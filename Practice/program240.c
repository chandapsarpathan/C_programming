#include<stdio.h>

int main()
{
   char Arr[50]={'\0'};

   printf("Enter string:\n");
   scanf("%s",Arr);     // ISSUE

   printf("Entered string is:%s",Arr);


    return 0;
}
