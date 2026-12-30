#include <stdio.h>

int main(){

int i;   
int s;
int a;
int b=5;

for ( i = 0; i <=5; i++)
{
    for ( s = 0; s < b-i ; s++)
    {
        printf(" ");
    }
    
    for ( a = 0; a <= i; a++)
    {
        printf("*");
    }
    printf("\n");

    
}

  return 0;
}