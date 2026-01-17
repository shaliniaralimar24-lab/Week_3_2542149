#include <stdio.h>
#include <string.h>
#define max 5
struct Student
{
    int roll;
    char name[30];
};
struct Student queue[max];
int front=0, rear=0, count=0;
void enqueue();
void dequeue();
void display();
int main()
{
    int ch;
    do
    {
        printf("\n--- Bus Pass Distribution System ---\n");
        printf("1. Add Student (Enqueue)\n");
        printf("2. Distribute Bus Pass (Dequeue)\n");
        printf("3. Show Waiting Students\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: printf("Exiting system...\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
    } while(ch!=4);
}
void enqueue()
{
    if (count==max)
    {
        printf("Queue is full! Cannot add more students.\n");
    }
    else
    {
        printf("Enter Roll Number: ");
        scanf("%d", &queue[rear].roll);
        printf("Enter Student Name: ");
        scanf("%s", queue[rear].name);
        rear=(rear+1)%max;
        count++;
        printf("Student added to waiting list.\n");
    }
}
void dequeue()
{
    if(count==0)
    {
        printf("No students waiting for bus pass.\n");
    }
    else
    {
        printf("Bus Pass Distributed to:\n");
        printf("Roll No: %d\n", queue[front].roll);
        printf("Name   : %s\n", queue[front].name);
        front=(front+1)%max;
        count--;
    }
}
void display()
{
    if(count==0)
    {
        printf("No students in waiting list.\n");
    }
    else
    {
        int i,j=front;
        printf("\nWaiting Students:\n");

        for(i=0;i<count;i++)
        {
            printf("Roll No: %d | Name: %s\n",
                   queue[j].roll,
                   queue[j].name);
            j=(j+1)%max;
        }
    }
}