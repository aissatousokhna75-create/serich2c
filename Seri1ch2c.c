#include <stdio.h>
int main ()
{
    int A,B,somme,difference,quotient_entier,reste;
    float quotient_reel;
    printf("veuillez saisir un entier \n");
    scanf("%d", &A);
    printf("veuillez saisir un autre entier \n");
    scanf("%d", &B);
    somme=A+B;
    printf("%d+%d=%d \n",A, B,somme);
    difference=A-B;
    printf("%d-%d=%d \n",A,B,difference);
    quotient_entier=A/B;
    printf("%d/%d=%d \n",A,B,quotient_entier);
    quotient_reel= (float) A/B;
    printf("%d/%d=%.2f \n",A,B,quotient_reel);
    reste=A%B;
    printf("%d%%%d=%d \n",A,B,reste);


    return 0;

}

