#include<stdio.h>
#include<string.h>

int main()
{
    char str[]="jay Ganesh";
    int iRet=0;

    iRet=strlen(str);

    printf("Length of String is:%d\n",iRet);

    iRet=sizeof(str);

    printf("Size of str:%d",iRet);

    return 0;
}
