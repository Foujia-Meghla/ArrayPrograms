#include <stdio.h>
#define MAX_SIZE 1000

int main()
{
    int i, a[MAX_SIZE], n;

    printf("Enter size of array:");
    scanf("%d", &n);
    
    printf("Enter %d elements in the array:",n);
    for (i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    printf("\nElements in array are:");
    for(i=0;i<n;i++)
    {
    printf("%d",a[i]);
    }
    return 0;
}
   