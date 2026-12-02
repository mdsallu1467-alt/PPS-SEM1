#include<stdio.h>
#include<string.h>
void main ()
{
    char str1[20];
    int i=0,n=0;
    printf("enter first string");
    fgets(str1,sizeof(str1),stdin);
    //gets(str1);
    //i=strlen(str1);
     while(str1[i]!='\0')
     {
         n++;
         i++;

     }
     printf("\n length = %d",n);

    printf("\n  length=%d",i);
}
