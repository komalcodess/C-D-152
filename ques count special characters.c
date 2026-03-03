#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int special(char *p)
{
    int count=0,len;
    len=strlen(p);
    for(int i=0;i<len;i++)
    {
        if(! ((*(p+i)>='A' && *(p+i)<='Z') || (*(p+i)>= 'a' && *(p+i)<= 'z') ||  (*(p+i) >= '0' && *(p+i) <= '9') ||  (*(p+i) == '\n')))
            count++;
    }
    return count;
}


int main()
{
    char str[100];
    printf("Enter the string: ");
    fgets(str,100,stdin);
    char *p=str;

    int result=special(p);
    printf("Number of special characters: %d", result);


}
