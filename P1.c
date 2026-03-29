#include<stdio.h>
#include<string.h>
#include<stdlib.h>


typedef struct ll{
    char data[20];
    struct ll* next;


}list;



list * add_contact(list *head ){
    list * temp=head;
    list *curr=(list *)malloc(sizeof(list));
    char data[20];

    scanf("%s",data);

    if(temp==NULL){
        strcpy(curr->data,data);
        curr->next=NULL;
        return curr;

    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    strcpy(curr->data,data);
    curr->next=NULL;
    temp->next=curr;
    return head;

}
void printlist(list *head){
    list *curr=head;
    while(curr!=NULL){
    printf("%s ",curr->data);
    curr=curr->next;
    }
    printf("\n");
}
list * delete_contact(list * head){
    char name[1000];
    list * curr=head;
    scanf("%s",name);
    if(head!=NULL&&strcmp(name,head->data)==0){
        curr=curr->next;
        free(head);
        return head;
    }

    if(head->next!=NULL&&strcmp(name,head->next->data)==0){
        list *temp=head->next;
        head->next=temp->next;
        free(temp);
        
        return head;
    }
    
    while(curr->next!=NULL&&strcmp(curr->next->data,name)!=0){
        curr=curr->next;
    }
    list *temp=curr->next;
    curr->next=curr->next->next;
    free(temp);
    return head;

}





int main(){
    char command[20];
    list *head=NULL;
    while(scanf("%s",command)==1){
        if(strcmp(command,"add")==0){
            head=add_contact(head);
        }
        else if(strcmp(command,"print")==0){
            printlist(head);
        }
        else if(strcmp(command,"delete")==0){
            delete_contact(head);

        }
        else if(strcmp(command,"find")==0){

        }
    }
    




        return 0;

}