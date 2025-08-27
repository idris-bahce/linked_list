#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;   
} Node;

//Reverse list with recursion
void reverse_with_recursion(Node **head, Node *p){
    
    if (p->next == NULL) {  
        *head = p;
        return;
    }
    reverse_with_recursion(head, p->next);
    Node *temp = p->next;
    temp->next = p;
    p->next = NULL;
}

//Printing list reversed with recursion
void print_reversed_recursive(Node *head){
    if(head == NULL){
        printf("\n");
        return;
    }
    print_reversed_recursive(head->next);
    printf("%d ", head->data);
}

//Printing with recursion
void print_recursive(Node *head){
    if(head == NULL){
        printf("\n");
        return;
    }
    printf("%d ", head->data);
    print_recursive(head->next);
}

//Reverse the linked list
void reverse_list(Node **head){
    Node *prev = NULL;
    Node *current = *head;
    Node *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *head = prev;
}

//Index starts from 1:
void delete_node_by_index(int index, Node **head){
    Node *temp = *head;

    if (index == 1)
    {
        *head = temp->next;
        free(temp);
        return;
    }
    
    for (int i = 0; i < index - 2; i++) // (index - 1)th Node
    {
        temp = temp->next;
    }
    
    Node *temp2 = temp->next; //indexth Node
    temp->next = temp2->next; //(index + 1)th Node
    free(temp2);
}

//Index starts from 1:
void insert_by_index(int inserted, int index, Node **head){
    Node *temp1 = *head;

    Node *temp2 = (Node*)malloc(sizeof(Node));
    temp2->data = inserted;
    temp2->next = NULL;

    if (index == 1)
    {
        temp2->next = temp1;
        *head = temp2;
        return;
    }
    

    for (int i = 0; i < index - 2; i++)
    {
        temp1 = temp1->next;
    }
    
    temp2->next = temp1->next;
    temp1->next = temp2;
    
}

void insert_middle(int inserted, int after_value, Node **head){

    Node *temp = *head;

    while (temp != NULL)
    {
        if (temp->data == after_value)
        {
            Node *temp2 = (Node*)malloc(sizeof(Node));
            temp2->data = inserted;
            Node *temp3 = temp->next;
            temp->next = temp2;
            temp2->next = temp3;
        }
        temp = temp->next;
    }
    
}

void insert_beginning(int n, Node **head){
    Node *temp = (Node*)malloc(sizeof(Node));
    temp->data = n;
    temp->next = *head;
    *head = temp;
}

void print_nodes(Node *head){
    Node *temp = head;
    printf("List is: ");
    while (temp != NULL)
    {
        printf(" %d", temp->data);
        temp = temp->next;
    }
    printf("\n");
    
}

int main(){

    Node *head = NULL;

    printf("Give numbers, if you want to quit give a character:");
    int n;
    while (scanf("%d", &n) == 1)
    {
        insert_beginning(n, &head);
        print_nodes(head);
    }
    while (getchar() != '\n');
    
    /*
    int after_value;
    printf("After which value you want to insert:");
    scanf("%d", &after_value);
    while (getchar() != '\n');

    int inserted;
    printf("What do you want to insert:");
    scanf("%d", &inserted);

    insert_middle(inserted, after_value, &head);
    print_nodes(head);
    */

    /*
    int index;
    printf("In which index you want to insert:");
    scanf("%d", &index);
    while (getchar() != '\n');

    int inserted;
    printf("What do you want to insert:");
    scanf("%d", &inserted);

    insert_by_index(inserted, index, &head);
    print_nodes(head);

    int index;
    printf("Which index you want to delete:");
    scanf("%d", &index);
    while (getchar() != '\n');

   
    delete_node_by_index(index, &head);
    print_nodes(head);
    reverse_list(&head);
    */

    reverse_with_recursion(&head, head);
    print_nodes(head);
    return 0;
}