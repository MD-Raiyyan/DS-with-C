#include<stdio.h>
#include<ctype.h>
#define Max 20
int stack[Max];
int top = -1;
void push(char c){
    if(top == Max -1){
        printf("\n");
    }else{
        stack[++top] = c;
    }
}
char pop(){
    if(top == -1){
        return '\0';
    }
    else{
        return stack[top--];
    }
}
int prececdence(char c){
    if (c == '('){
        return 0;
    }
    else if(c == '+' || c == '-'){
        return 1;
    }
    else if (c == '/' || c == '*' || c == '%'){
        return 2;
    }
    else{
    return 0;}
}
int main(){
    char EXPR[Max];
    char *e , x;
    e = EXPR;
    printf("Enter the expression\n");
    scanf("%19s",EXPR);
    while(*e != '\0'){
        if(!prececdence(*e)){printf("%c",*e);}
        
        else if(*e == '('){
            push(*e);
        }
        else if(*e == ')'){
            while((x = pop())!= '('){
                printf("%c",x);
            }
        }
        else{
            while(top != -1 && prececdence(stack[top])>=prececdence(*e)){
                printf("%c",pop());
            }push(*e);
        }
        e++;
    }
    while(top != -1){
        printf("%c",pop());
    }
}