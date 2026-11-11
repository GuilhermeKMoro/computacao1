#include <stdio.h>
#define TAM 5

int main ()
{
    int vet[TAM];
    int i, j;
    int repetido;
    
    for(i = 0; i < TAM; i++)
    {
        repetido = 0;
        
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
        
        for(j = 0; j < i; j++)
        {
           if(vet[i] == vet[j])
           {
                repetido = 1;
           }
        }
        
        while(repetido == 1)
        {
            printf("Numero repetido! Digite outro: ");
            scanf("%d", &vet[i]);
            
            repetido = 0;
            
            for(j = 0; j < i; j++)
            {
                if(vet[i] == vet[j])
                {
                    repetido = 1;
                }
            }
        }
    }
    
    printf("\nVetor preenchido:\n");
    
    for(i = 0; i < TAM; i++)
    {
        printf("%d", vet[i]);
    }
    
    return 0;
    }
