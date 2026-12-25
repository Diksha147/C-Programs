/*
Program : Stack Operations - Push, Pop, Peek
Description : Menu driven program to perform push, pop and peek operations on stack using array.
Author : Diksha Singh
Language : C
*/
#define TRUE 1
#define FALSE 0
#define MAX 5
typedef struct
{
 int data[MAX];
 int top;
}stack;
//operations on stack
void initializestack(stack *s)
{
 s->top=0;
}
//to check weather stack is empty or not
int isempty(stack *s)
{
 if(s->top==0)
  return TRUE;
 else
 return FALSE;
}
//to check weather a stack is empty or not
int isfull(stack *s)
{
 if(s->top==MAX)
  return TRUE;
 else
  return FALSE;
}
//to get the element at the stack top
int peek(stack *s)
{
  return(s->data[s->top-1]);
}
//to push element in stack
void push(stack *s,int e)
{
 if(isfull(s)==TRUE)
  printf("stack overflow");
 else
  {
   s->data[s->top]=e;
   s->top++;
  }
}
//to pop element from stack
int pop(stack *s)
{
 int e=-1;
 if(isempty(s)==TRUE)
  printf("stack underflow");
 else
 {
  s->top--;
  e=s->data[s->top];
 }
 return e;
}
void main()
{
 stack s;
 int choice,key;
 char ch='Y';
 initializestack(&s);
 while(ch=='y'|| ch=='Y')
 {
  clrscr();
  printf("press 1 to PUSH\n");
  printf("press 2 to POP\n");
  printf("press 3 to PEEK\n");
  printf("enter your choice:\n");
  scanf("%d",&choice);
  switch(choice)
  {
   case 1:printf("enter any number:\n");
	  scanf("%d",&key);
	  push(&s,key);
	  break;
   case 2:key=pop(&s);
	  if(key!=-1)
	  printf("poped element=%d",key);
	  break;
   case 3:key=peek(&s);
	  printf("the element at top=%d",key);
	  break;
   case 4:exit(0);
   default:printf("\ninvalid choice");
   getch();
  }
  printf("\nto continue press y or Y:-");
  scanf(" %c",&ch);
 }
}