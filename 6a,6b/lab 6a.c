#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node *next;
};
void CreateList(struct Node **head){
int n,value;
struct Node *newNode,*temp;
*head=NULL;
printf("Enter number of nodes:");
scanf("%d",&n);
for(int i=0;i<n;i++){
printf("Enter data for node %d:",i+1);
scanf("%d",&value);
newNode=(struct Node *)malloc(sizeof(struct Node));
newNode->data=value;
newNode->next=NULL;
if(*head==NULL){
*head=newNode;
temp=*head;
}else{
temp->next=newNode;
temp=temp->next;
}
}
}
void display(struct Node *head){
struct Node *temp=head;
if(head==NULL){
printf("List is Empty.\n");
return;}
while(temp!=NULL){
printf("%d->",temp->data);
temp=temp->next;
}
printf("NULL\n");
}
void SortList(struct Node *head){
if(head==NULL||head->next==NULL){
    return ;
}
struct Node *temp,*curr;
int swap;
for(temp=head;temp->next!=NULL;temp=temp->next){
    for(curr=temp->next;curr!=NULL;curr=curr->next){
        if(temp->data>curr->data){
            swap=temp->data;
            temp->data=curr->data;
            curr->data=swap;
        }
    }
}
}
void ReverseList(struct Node **head){
struct Node *prev,*curr;
prev=NULL;
curr=*head;
struct Node *next=NULL;
while(curr!=NULL){
    next=curr->next;
    curr->next=prev;
    prev=curr;
    curr=next;

}
*head=prev;
}
struct Node *Concatenate(struct Node *head1,struct Node *head2){
if((head1)==NULL)return head2;
if(head2==NULL) return head1;
struct Node *temp=head1;
while(temp->next!=NULL){
        temp=temp->next;
}
temp->next=head2;
return head1;
}
int main(){
struct Node *list1=NULL,*list2=NULL;
int choice ;
printf("\n====SLL OPERATIONS====\n");
printf("1.Create List1\n2.Create List2\n3.Display List\n4.Sort List\n5.Reverse\n6.Concatenate lists\n");
while(1){
    printf("\nEnter ur choice(1-6): ");
    scanf("%d",&choice);
    switch(choice){
    case 1: CreateList(&list1);
            break;
    case 2:CreateList(&list2);
            break;
    case 3: printf("\nLIST 1 ELEMENTS:");
            display(list1);
            printf("\nLIST 2 ELEMENTS");
            display(list2);
            break;
    case 4: SortList(list1);
            printf("\nLIST 1 AFTER SORTING:");
            display(list1);
            SortList(list2);
            printf("\nLIST 2 AFTER SORTING:");
            display(list2);
            break;
    case 5: ReverseList(&list1);
            printf("REVERSED LIST 1: ");
            display(list1);
            break;
    case 6: struct Node *result=Concatenate(list1,list2);
            printf("AFTER CONCATENATION: ");
            display(result);
            break;
    default: printf("INVALID CHOICE !\n");

            }
}
return 0;
}
