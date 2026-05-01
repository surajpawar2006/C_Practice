#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *creatnode(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

void insertend(struct node **head, int value)
{
    struct node *newnode = creatnode(value);

    if (*head == NULL)
    {
        *head = newnode;
        return;
    }

    struct node *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
}

void insert_begining(struct node **head)
{ 
    int value;
    printf("\n\033[1;34mEnter value to insert at beginning:\033[0m ");
    scanf("%d", &value);

    struct node *newnode = creatnode(value);
    newnode->next = *head;
    *head = newnode;

    printf("\033[1;32m✔ Node inserted successfully at beginning!\033[0m\n");
}

void update(struct node **head)
{
    int oldvalue, newvalue;
    struct node *temp = *head;

    if (*head == NULL)
    {
        printf("\n\033[1;31m✖ Linked List is empty!\033[0m\n");
        return;      
    }

    printf("\nEnter value to search: ");
    scanf("%d", &oldvalue);

    while (temp != NULL)
    {
        if (temp->data == oldvalue)
        {
            printf("Enter new value: ");
            scanf("%d", &newvalue);
            temp->data = newvalue;
            printf("\033[1;32m✔ Node updated successfully!\033[0m\n");
            return;
        }
        temp = temp->next;
    }

    printf("\033[1;31m✖ Value not found in the list!\033[0m\n");
}

void delete_first(struct node **head)
{
    if (*head == NULL)
    {
        printf("\n\033[1;31m✖ Linked List is Empty!\033[0m\n");
        return;
    }
    struct node *temp = *head;
    *head = temp->next;
    free(temp);
    printf("\n\033[1;33m⚠ First Node Deleted Successfully!\033[0m\n");
}

void delete_end(struct node **head)
{
    if (*head == NULL)
    {
        printf("\n\033[1;31m✖ Linked List is Empty!\033[0m\n");
        return;
    }

    struct node *temp = *head, *prev = NULL;

    if (temp->next == NULL)
    { 
        free(temp);
        *head = NULL;
        printf("\033[1;33m⚠ Last Node Deleted Successfully!\033[0m\n");
        return;
    }

    while (temp->next != NULL)
    {   
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    free(temp);
    printf("\033[1;33m⚠ Last Node Deleted Successfully!\033[0m\n");
}

void display(struct node *head)
{
    printf("\n\033[1;36mCurrent Linked List:\033[0m ");
    if (head == NULL)
    {
        printf("\033[1;31mEmpty!\033[0m\n");
        return;
    }

    struct node *temp = head;
    while (temp != NULL)
    {
        printf("\033[1;33m%d\033[0m -> ", temp->data);
        temp = temp->next;
    }
    printf("\033[1;32mNULL\033[0m\n");
}

int main()
{
    struct node *head = NULL;
    int nodes, value, choice;

    printf("\n\033[1;34m=================================\033[0m\n");
    printf("\033[1;36m     LINKED LIST OPERATIONS     \033[0m\n");
    printf("\033[1;34m=================================\033[0m\n");

    while (1)
    {
        printf("\n\033[1;35m------------- MENU -------------\033[0m\n");
        printf("  1. Create Nodes\n");
        printf("  2. Insert at Beginning\n");
        printf("  3. Update Node\n");
        printf("  4. Delete Node at Front\n");
        printf("  5. Delete Node at End\n");
        printf("  6. Display Linked List\n");
        printf("  7. Exit\n");
        printf("\033[1;35m--------------------------------\033[0m\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter number of nodes: ");
            scanf("%d", &nodes);
            for (int i = 0; i < nodes; i++)
            {
                printf("Enter value for Node %d: ", i + 1);
                scanf("%d", &value);
                insertend(&head, value);
            }
            printf("\033[1;32m✔ Nodes Created Successfully!\033[0m\n");
            break;

        case 2:
            insert_begining(&head);
            break;
        
        case 3:
            update(&head);
            break;

        case 4:
            delete_first(&head);
            break;

        case 5:
            delete_end(&head);
            break;    

        case 6:
            display(head);
            break;

        case 7:
            printf("\n\033[1;31m✦ Exiting... Goodbye!\033[0m\n\n");
            exit(0);
            break;

        default:
            printf("\033[1;31m✖ Invalid Choice! Try Again.\033[0m\n");
            break;
        }
    }

    return 0;
}
