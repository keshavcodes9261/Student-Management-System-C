#include<stdio.h>
int subject1;
int subject2;
int subject3;
int sum=0;
float percentage;
 char r;
 int  rollnumber;
 int   age;


void addstudent(){
printf("===STUDENT INFORMATION===\n");
printf("ENTER STUDENT NAME:\n");
scanf(" %c",&r);
printf("ENTER ROLL NO:\n");
scanf("%d",&rollnumber);



printf("ENTER AGE:\n");
 scanf("%d",&age);

printf("STUDENT ADDED SUCEESFULLY");}
void displaystudent(){
    printf("%c STUDENT NAME:\n",r);
    printf("%d ROLL NO:\n",rollnumber);
    printf("%d AGE:\n",age);
}


    void calculatemarks(){
 printf("CALUCATE MARKS SELECTED\n");
            printf("ENTER MARKS OF FIRST SUBJECT:\n");
            scanf("%d",&subject1);
            printf("ENTER MARKS OF SECOND SUBJECT:\n");
            scanf("%d",&subject2);
            printf("ENTER MARKS OF THIRD SUBJECT:");
            scanf("%d",&subject3);
            sum=sum+subject1+subject2+subject3;
            printf("TOTAL MARKS :%d\n",sum);
            percentage=(sum/300.0)*100;
           printf("%f",percentage);
    }


   void  checkresult(){
       printf("CHECK RESULT SELECTED:");{
                if(percentage>=40){
                if(percentage>=90)
                printf("A");
                else if(percentage>=75){
                printf("B");
                }
                else if(percentage>=60){
                printf("C");}
                else if(percentage>=40){
                printf("D");}
                
            printf("PASS"); }
                else {
                printf("FAIL");}
       }
   }


int main(){
    int variable=0;
    int i=1;

    printf("================\n   MAIN MENU\n=================\n\n");

    for(i=1; variable!=5; i++){
    printf("WELCOME TO STUDENT MANAGEMENT SYSTEM\n");
    printf("1.ADD STUDENT\n");
    printf("2.DISPLAY STUDENT DETAILS\n");
    printf("3.CALCULATE MARKS\n");
    printf("4.CHECK RESULT\n");
    printf("5.EXIT\n\n");

    printf("*ENTER YOUR CHOICE:");
    scanf("%d",&variable);

    switch(variable){
        case 1:
        addstudent();
        break;

        case 2:
        printf("DISPLAY STUDENT DETAIL SELECTED:\n");
         displaystudent();
         break;

        case 3:
        calculatemarks();
        break;

        case 4:
        checkresult();
         break;

        case 5:
        printf("THANKS FOR USING SYSTEM");
         break;

        default:
        printf("INVALID CHOICE\n");
         continue;
    }
    }
    return 0;
}