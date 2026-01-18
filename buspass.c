#include <stdio.h>
#include <string.h>

#define max 5

struct student
{
    char name[30];
};

struct student queue[max];
int front = 0, rear = 0;

/* Enqueue operation */
void addStudent()
{
    if ((rear + 1) % max == front)
    {
        printf("\nQueue is FULL. Cannot add more students.\n");
    }
    else
    {
        rear = (rear + 1) % max;
        printf("Enter student name or roll number: ");
        scanf("%s", queue[rear].name);
        printf("Student added successfully.\n");
    }
}

/* Dequeue operation */
void distributePass()
{
    if (front == rear)
    {
        printf("\nQueue is EMPTY. No students waiting.\n");
    }
    else
    {
        front = (front + 1) % max;
        printf("Bus pass distributed to: %s\n", queue[front].name);
    }
}

/* Display queue */
void showWaitingStudents()
{
    int i;

    if (front == rear)
    {
        printf("\nNo students waiting.\n");
    }
    else
    {
        printf("\nWaiting Students:\n");
        i = (front + 1) % SIZE;
        while (i != (rear + 1) % SIZE)
        {
            printf("%s\n", queue[i].name);
            i = (i + 1) % SIZE;
        }
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n--- Bus Pass Distribution System ---\n");
        printf("1. Add Student (Enqueue)\n");
        printf("2. Distribute Bus Pass (Dequeue)\n");
        printf("3. Show Waiting Students\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            distributePass();
            break;
        case 3:
            showWaitingStudents();
            break;
        case 4:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}