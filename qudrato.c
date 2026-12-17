*******************************************************************************/
#include <stdio.h>

int main()
{   int x,p,a;

    printf("inserisci il lato del quadrato ");
    scanf("%d", &x);
    
    p=x*4;
    a=x*x;
    
    printf("L'area del quadrato è %d \n Il perimetro del quadrato è %d ", a, p);
}
