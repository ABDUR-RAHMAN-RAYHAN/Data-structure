#include<stdio.h>
#include<stdlib.h>
using namespace std;
struct Node
{
    int data;
    struct Node* next;
};
typedef struct Node node;

void menu();
node* createNode();
void printList(node* head);
node* insert_head(node* head, node* nn);
void insert_tail(node* nn);
node* insertAtNthPosition(node* head, node* nn, int n, int position);
void delete_head();
int ListSize();
node* delete_tail(node *head);
node* delete_nth(node *head, int n, int position);
node* head = NULL;
node* tail=NULL;
int main()
{
    node* nn;
    int choice,Qsize;
    printf("Enter Queue size: ");
    scanf("%d",&Qsize);
    menu();
    scanf("%d",&choice);

    while(choice!=0)
    {
        if(choice==1)
        {
            int n;
            n=ListSize();
            if(n==Qsize)
            {
                printf("Queue overflow\n\n");
            }
            else
            {
                node* nn=createNode();
                insert_tail(nn);

            }
        }
        else if(choice==2)
        {
            int n;
            n=ListSize();
            if(n==0)
            {
                printf("Queue underflow\n\n");
            }
            else
            {
                delete_head();

            }
        }
        else if(choice==3)
        {
            int n=ListSize();
            printf("Queue size: %d\n",n);
        }
        else if(choice==4)
        {
            if (head == NULL)
            {
                printf("Queue is empty!\n");
            }
            else
            {

                printf("Front element: %d\n",head->data);
            }
        }

        else
        {
            printf("Invalid Choice!\n");
        }
        menu();
        scanf("%d",&choice);
    }

    printf("\nYour pressed the Exit button!\nbye...\n");
}

node* createNode()
{
    node* nn=new node();
    printf("Enter data:");
    scanf("%d",&nn->data);
    nn->next = NULL;
    return nn;
}



void insert_tail(node* nn)
{
    node* temp = tail;
    if(temp==NULL)
    {

        head=tail=nn;
        tail->next=head;
    }
    else
    {
        tail->next=nn;
        nn->next=head;
        tail=nn;
    }
    printf("%d inserted in Tail!\n\n",nn->data);

}


void delete_head()
{
    if(head == tail)
    {
        printf("%d deleted!\n\n", head->data);
        delete head;
        head = tail = NULL;
    }
    else
    {
        node *temp;
        temp = head;

        head = head->next;
        tail->next=head;
        printf("%d deleted!\n\n",temp->data);
        delete(temp);
    }


}

int ListSize()
{
    node* temp= head;
    if(temp==NULL){
        return 0;
    }
    int counter=1;
    while(temp->next!=head)
    {
        counter++;
        temp=temp->next;
    }
    return counter;
}


void menu()
{
    printf("1. Enqueue\n");
    printf("2. Dequeue\n");
    printf("3. QueueSize\n");
    printf("4. Front Element\n");
    printf("0. Exit\n");
    printf("Enter your choice:");
}

