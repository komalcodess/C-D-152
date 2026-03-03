#include <stdio.h>
#include <stdlib.h>
void operations(int n, int *p)
{

    for(int i=0;i<n;i++)
    {
        if(*(p+i)>0)
        {
            *(p+i)-=2;
        }
        else if(*(p+i)<0)
        {
             *(p+i)+=1;
        }

    }
}

int main()
{
    int n;
    printf("Enter the number of integers: ");
    scanf("%d",&n);
    int arr[n];
    int *p=arr;
    printf("Enter all the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }

    operations(n,p);

    printf("The arris now is: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",*(p+i));
    }
}
