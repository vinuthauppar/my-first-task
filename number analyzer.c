#include<stdio.h>
int main(){
int num;
printf("enter a number:");
scanf("%d",&num);

printf("\n---number analyzer---\n");
if(num>0){
  printf("the number is positive\n");
  }
    else if(num<0){
      printf("the number is negative\n");
      }
        else {
        printf("the number is zero\n");
        }

        if(num%2==0){
          printf("the number is even\n");
          }
            else{
               printf("the number is odd\n");
               }

                return 0;
                }
