#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c;
    printf("Enter Three numbers");
    scanf("%d%d%d",&a,&b,&c);

    if ((a>b)||(a>c))
    {
        printf("Maximum value is %d",a);
    }
    else if ((b>a)||(b>c))
    {
        printf("Maximum value is %b",b);
    }

    else
    {
        printf("Maximum value is c");
    }




    return 0;
}
