#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_TITLE_LENGTH 100
#define MAX_DESCRIPTION_LENGTH 500

typedef struct {
    int id;
    char title[MAX_TITLE_LENGTH];
    char description[MAX_DESCRIPTION_LENGTH];
    int priority;
} Task;

Task* create_task(int id, const char* title, const char* description, int priority) {
    Task* new_task = (Task*)malloc(sizeof(Task));
    if (new_task == NULL) {
        fprintf(stderr, "Error allocating memory for new task\n");
        return NULL;
    }
    new_task->id = id;
    strncpy(new_task->title, title, MAX_TITLE_LENGTH);
    strncpy(new_task->description, description, MAX_DESCRIPTION_LENGTH);
    new_task->priority = priority;
    return new_task;
}

void free_task(Task* task) {
    free(task);
}

void print_task(const Task* task) {
    if (task == NULL) {
        fprintf(stderr, "Invalid task\n");
        return;
    }
    printf("Task ID: %d\n", task->id);
    printf("Title: %s\n", task->title);
    printf("Description: %s\n", task->description);
    printf("Priority: %d\n", task->priority);
}

int main() {
    Task* tasks[MAX_TASKS];
    int task_count = 0;

    // Create a new task
    Task* task1 = create_task(1, "Finish project", "Complete the final project for the course", 1);
    if (task1 != NULL) {
        tasks[task_count++] = task1;
    }

    // Print all tasks
    for (int i = 0; i < task_count; i++) {
        print_task(tasks[i]);
    }

    // Free all tasks
    for (int i = 0; i < task_count; i++) {
        free_task(tasks[i]);
    }

    return 0;
}