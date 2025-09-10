#include <stdio.h>
#include <string.h>

int main() {
    char happy[100] = "heureux";
    char sad[100] = "triste";
    char neutrel[100] = "rein";
    char sentire[100];

    printf("comment vous sentire aujourd'hui ?\n");
    fgets(sentire, sizeof(sentire), stdin);


    int i;
    int taille = strlen(sentire);

    for (i = 0; i < taille; i++)
    {
        
            if (strcmp(sentire, happy) == 0) {
        printf("je suis heureux pour toi . !\n");
        }
            else if (strcmp(sentire, sad) == 0) {
                printf("je suis triste pour toi . !\n");
                printf("ne t'inquiete pas tout va bien se passer . !\n");
            }
            else if (strcmp(sentire, neutrel) == 0) {
                printf("il faut etre motiver dans la vie.\n");
            }
            else {
                printf("je ne comprend pas ce que tu veux dire . !\n");
            }
        }
        
        
    }
    
    

  

    return 0;
}