#include <stdio.h>

int main()
{
    float G, A, B, L, P;
    printf("SEJA BEM VIDO AO MEU PROGRAMA\n");
    printf("DIGITE O LITROS ABASTECIDO: ");
    scanf("%f",&L);
    printf("DIGITE 1 PARA CALCULAR O ALCOOL;\nDIGITE 2 PARA CALCULAR GASOLINA;\n");
    scanf("%f",&B);
    

    
    if(B==1 || B==2)
    {    if(B==1)
            if(L>20)
            {
                L=L*3.50;
                P=(L*5)/100;
                L=L-P; 
                
                printf("%.1f$",L);
            }
            else
            {
                L=L*3.50;
                P=(L*3)/100;
                L=L-P;
                
                printf("%.1f$",L);
            }
        if(B==2)  
             if(L>20)
            {
                L=L*5.50;
                P=(L*5)/100;
                L=L-P;
                
                printf("%.1f$",L);
            }
            else
            {
                L=L*5.50;
                P=(L*3)/100;
                L=L-P;
                
                printf("%.1f$",L);
                
            }
    }       
    else
        printf("ERRO!");
}
