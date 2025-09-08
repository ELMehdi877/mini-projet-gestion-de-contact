#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct contact {
    char nom[20],numero[20],email[30];
};
int main(){
    struct contact P[20];
    char recherche[20],modifie[20],suprime[20];
    int i=0,op,n,j,h=0,b=0;
    do{
        printf("----------------------------------------------------\n");
        printf("|1- Ajouter un contact |\n");
        printf("----------------------------------------------------\n");
        printf("|2- modifier un comtact |\n");
        printf("----------------------------------------------------\n");
        printf("|3- Supprimer un numero |\n");
        printf("----------------------------------------------------\n");
        printf("|4- Afficher tous les contacts |\n");
        printf("----------------------------------------------------\n");
        printf("|5- recherche un contact |\n");
        printf("----------------------------------------------------\n");
        printf("\n\t*******************************\n");
        printf("\t      choisie l'operation : ");
        scanf("%d",&op);
        printf("\t*******************************\n\n");
        printf("----------------------------------------------------\n");
        getchar();
        switch(op){
            case 1:
            printf("entrer le Nom de la personne : ");
            fgets(P[i].nom,sizeof(P[i].nom),stdin);
            P[i].nom[strcspn(P[i].nom, "\n")] = '\0';

            printf("entrer le Numero de telephone de la personne : ");
            fgets(P[i].numero,sizeof(P[i].numero),stdin);
            P[i].numero[strcspn(P[i].numero, "\n")] = '\0';

            printf("entrer l'email de la personne : ");
            fgets(P[i].email,sizeof(P[i].email),stdin);
            P[i].email[strcspn(P[i].email, "\n")] = '\0';

            i++;
            break;
            case 2 :
            printf("donner Nom : ");
            gets(modifie);
            b=0;
            for ( j = 0; j < i; j++)
            {
              if (strcmp(P[j].nom,modifie) == 0)
              {
                printf("donner le nouveau numero : ");
                fgets(P[j].numero,sizeof(P[j].numero),stdin);
                P[j].numero[strcspn(P[j].numero, "\n")] = '\0';
                printf("donner le nouveau email : ");
                fgets(P[j].email,sizeof(P[j].email),stdin);
                P[j].email[strcspn(P[j].email, "\n")] = '\0';
                b=1;
              }
            }
            if (b==0)
            {
              printf("\nce contact %s n'existe pas \n",modifie);
            }
            
            break;
            case 3 :
            printf("donner Nom : ");
            fgets(suprime,sizeof(suprime),stdin);
            suprime[strcspn(suprime, "\n")] = '\0';
            b=0;
            for ( j = 0; j < i; j++)
            {
              if (strcmp(P[j].nom, suprime) == 0){
                for (int k = j; k < i; k++)
                {
                  P[k] = P[k + 1];
                }
                i--;
                b=1;
              }
            }
            if (b==0)
            {
              printf("\nce contact %s n’existe pas \n", suprime);
            }
            
            
            break;
            case 4 :
              for(int j=0;j<i;j++){
                      printf("Nom : %s \nNumero : %s\nEmail : %s\n", P[j].nom ,P[j].numero ,P[j].email);
                      printf("----------------------------------------------\n");
              }
              break;
            case 5 :
            b=0;
            printf("donner le Nom : ");
            fgets(recherche,sizeof(recherche),stdin);
            recherche[strcspn(recherche, "\n")] = '\0';
            for(int j=0;j<i;j++){
                if(strcmp(P[j].nom,recherche)==0){
                    printf("Nom : %s \nNumero : %s\nEmail : %s\n",P[j].nom,P[j].numero,P[j].email);
                    b=1;
                }
            }
            if (b==0)
            {
              printf("\nce contact %s n’existe pas \n", recherche);
            }
            break;
          }
        printf("\n\n\t*****************************************\n");
        printf("\t    tu peut continue 1 = Oui ; Non = 0 : ");
        scanf("%d",&n);
        printf("\t*****************************************\n\n");
        getchar();
    }while(n!=0);
    return 0;
}