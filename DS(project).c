#include <stdio.h> 
#include<stdlib.h> 
#include <string.h> 
struct main_list 
{ 
char name[20]; 
int refernce_number; 
int seat_number; 
int meal_request_type; 
struct main_list *link; 
}; 
struct break_fast 
{ 
char name[20]; 
int refernce_number; 
int seat_number; 
struct break_fast *link; 
}; 
struct lunch 
{ 
char name[20]; 
int refernce_number; 
int seat_number; 
struct lunch*link; 
}; 
struct dinner 
{ 
char name[20]; 
int refernce_number; 
int seat_number; 
struct dinner*link; 
}; 
int n; 
struct dinner*add_dinner(struct dinner**head, 
struct main_list*ptr) 
{if(ptr->meal_request_type==3||ptr->meal_request_type==5||ptr->meal
_request_type==6||ptr->meal_request_type==7) 
{ 
struct  dinner*temp=malloc(sizeof(struct dinner)); 
strcpy(temp->name,ptr->name); 
temp->refernce_number=ptr->refernce_number; 
temp->seat_number=ptr->seat_number; 
temp->link=NULL; 
if(*head==NULL) 
{ 
*head=temp; 
} 
else 
{ 
struct dinner*current=*head; 
while(current->link!=NULL) 
{ 
current=current->link; 
} 
} 
current->link=temp; 
} 
return *head; 
else 
return *head; 
} 
struct main_list* add_end(struct main_list**ptr) 
{ 
struct main_list *temp=malloc(sizeof(struct main_list)); 
printf("enter the name of passenger : \n"); 
scanf("%s",temp->name); 
printf("enter the refernce_number: \n "); 
scanf("%d",&temp->refernce_number); 
printf(" enter the seat_number :\n"); 
scanf("%d",&temp->seat_number); 
printf("enter the meal type(breakfast only=1,lunch only=2, dinner 
only=3, breakfast+lunch=4,lunch+dinner=5,breakfast+dinner=6, all 
three=7) :\n"); 
scanf("%d",&temp->meal_request_type); 
temp->link=NULL; 
if(*ptr==NULL) 
{ 
*ptr=temp; 
} 
else 
{ 
struct main_list*current=*ptr; 
while(current->link!=NULL) 
{ 
current=current->link; 
} 
} 
current->link=temp; 
} 
return *ptr; 
struct lunch*add_lunch(struct lunch **head, 
struct main_list*ptr) 
{if(ptr->meal_request_type==2||ptr->meal_request_type==4||ptr->meal
_request_type==5||ptr->meal_request_type==7) 
{ 
struct  lunch*temp=malloc(sizeof(struct lunch)); 
strcpy(temp->name,ptr->name); 
temp->refernce_number=ptr->refernce_number; 
temp->seat_number=ptr->seat_number; 
temp->link=NULL; 
if(*head==NULL) 
{ 
*head=temp; 
} 
else 
{ 
struct lunch*current=*head; 
while(current->link!=NULL) 
{ 
current=current->link; 
} 
current->link=temp; 
} 
return *head; 
} 
else 
return *head; 
} 
struct break_fast*add_bf(struct break_fast **head, 
struct main_list*ptr) 
{ 
if(ptr->meal_request_type==1||ptr->meal_request_type==4||ptr->meal
_request_type==6||ptr->meal_request_type==7) 
{ 
struct break_fast*temp=malloc(sizeof(struct break_fast)); 
strcpy(temp->name,ptr->name); 
temp->refernce_number=ptr->refernce_number; 
temp->seat_number=ptr->seat_number; 
temp->link=NULL; 
if(*head==NULL) 
{ 
*head=temp; 
} 
else 
{ 
struct break_fast*current=*head; 
while(current->link!=NULL) 
{ 
current=current->link; 
} 
current->link=temp; 
} 
return *head; 
} 
else 
return *head; 
} 
void display1(struct break_fast*ptr) 
{int i=0; 
while(ptr!=NULL) 
{ 
printf("data of passenger %d \n",i+1); 
printf(" name of passenger : %s \n ",ptr->name); 
printf(" refernce_number : %d \n",ptr->refernce_number); 
printf("seat_nuber :%d \n",ptr->seat_number); 
ptr=ptr->link; 
i++; 
} 
} 
void display2(struct lunch*ptr) 
{int i=0; 
while(ptr!=NULL) 
{ 
printf("data of passenger %d \n",i+1); 
printf(" name of passenger : %s \n ",ptr->name); 
printf(" refernce_number : %d \n",ptr->refernce_number); 
printf("seat_nuber :%d \n",ptr->seat_number); 
ptr=ptr->link; 
i++; 
} 
} 
void display3(struct dinner*ptr) 
{int i=0; 
while(ptr!=NULL) 
{ 
printf("data of passenger %d \n",i+1); 
printf(" name of passenger : %s \n ",ptr->name); 
printf(" refernce_number : %d \n",ptr->refernce_number); 
printf("seat_nuber :%d \n",ptr->seat_number); 
ptr=ptr->link; 
i++; 
} 
} 
struct break_fast*del_bf(struct break_fast**head,int rn) 
{struct break_fast*current=*head; 
struct break_fast*prev=NULL; 
while(current->refernce_number!=rn) 
{ 
prev=current; 
current=current->link; 
} 
if(prev==NULL) 
{ 
prev=*head; 
*head=prev->link; 
free(prev); 
} 
else 
{ 
prev->link=current->link; 
free(current); 
} 
return *head; 
} 
struct lunch*del_lunch(struct lunch**head,int rn) 
{struct lunch*current=*head; 
struct lunch*prev=NULL; 
while(current->refernce_number!=rn) 
{ 
prev=current; 
current=current->link; 
} 
if(prev==NULL) 
{ 
prev=*head; 
*head=prev->link; 
free(prev); 
} 
else 
{ 
prev->link=current->link; 
free(current); 
} 
return *head; 
} 
struct dinner*del_dinner(struct dinner**head,int rn) 
{struct dinner*current=*head; 
struct dinner*prev=NULL; 
while(current->refernce_number!=rn) 
{ 
prev=current; 
current=current->link; 
} 
if(prev==NULL) 
{ 
prev=*head; 
*head=prev->link; 
free(prev); 
} 
else 
{ 
prev->link=current->link; 
free(current); 
} 
return *head; 
}   
int main() { 
printf("enter the number of passengers : \n"); 
scanf("%d",&n); 
struct main_list*head=NULL; 
struct main_list*ptr=head; 
for(int i=0;i<n;i++) 
{  head=add_end(&head);} 
ptr=head; 
struct break_fast*head1=NULL; 
struct lunch*head2=NULL; 
struct dinner*head3=NULL; 
while(ptr!=NULL) 
{ 
} 
head1=add_bf(&head1,ptr); 
head2=add_lunch(&head2,ptr); 
head3=add_dinner(&head3,ptr); 
ptr=ptr->link; 
ptr=head; 
int rn; 
int x; 
printf("do you want to cancel any meal_type enter :0 \n"); 
scanf("%d",&x); 
if(x==0) 
{ 
printf("enter your refernce_number: \n"); 
scanf("%d",&rn); 
head1= del_bf(&head1,rn); 
head2=del_lunch(&head2,rn); 
head3=del_dinner(&head3,rn); 
} 
printf("enter 1 for list of break_fast \n"); 
printf("enter 2 for list of lunch \n"); 
printf("enter 3 for list of dinner  \n"); 
scanf("%d",&x); 
if(x==1) 
display1(head1); 
if(x==2) 
display2(head2); 
if(x==3) 
display3(head3); 
} 