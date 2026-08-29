#include <stdio.h>
#include <stdlib.h>

int main()
{
int l;

/*code 1*/
  for(int i=1;i<=4;i++)
  {
      for(int j=1;j<=4;j++)
        printf("*");
        printf("\n");
  }
 printf("\n");
 printf("\n");


/*code 2*/
 printf("Enter number of rows\n");
 scanf("%d",&l);
 for(int a=0;a<=l;a++)
 {
     for(int b=0;b<=l;b++)
     {
         if( a==0 || a==l-1 || b==0 || b==l-1)
         {
             printf("*");
         }
         else{
            printf(" ");
         }
     }
     printf("\n");
 }
 printf("\n");
 printf("\n");

 /*code 3*/
 for(int c=0;c<=3;c++)
 {
     for(int d=0;d<c;d++) //inner loop for spaces
         {
            printf(" ");
         }
     for(int d=0;d<=3;d++)
     {
         printf("*");
     }
     printf("\n");
 }
printf("\n");
printf("\n");


}
