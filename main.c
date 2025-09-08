#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nom[20];
    int numero;
    char adresse[30];
}contact;
int main(){
    contact per[100];
    int A=1, choix;
    int nbr_contact=0;

    while(A==1){
    printf("-----------------------------------------------\n") ;
    printf("--------1. Ajouter un contact:-----------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("--------2. Modifier un contact:----------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("--------3. Supprimer un contact:---------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("--------4. Afficher les contacts:--------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("--------5. Rechercher un contact:--------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("--------6. Quitter:----------------------------\n") ;
    printf("-----------------------------------------------\n") ;
    printf("tapez votre choix:");
    scanf("%d",&choix);

    switch(choix){
        case 1:{
            
             
             
            
            printf("entrer le nom:") ; 
            scanf(" %[^\n]s",per[nbr_contact].nom);
            int address_valid =0;
            while (address_valid==0)
            {
                int b=0;
                int i,j;
                printf(" Entrer addres de votre contact ");
                scanf(" %[^\n]s", per[nbr_contact].adresse);
                for(i=0;i<nbr_contact+1;i++){
                for(j=0;j<strlen(per[i].adresse);j++){
                if(per[i].adresse[j]=='@'){
                   b=1;
                   address_valid = 1;
                   break; 
                }
                }}
                if(b==0){
                printf("Contact %d ne contient pas @ .\n", i);
                }
            }
            
             printf("entrer le numero:") ;
             scanf("%d",&per[nbr_contact].numero);
             nbr_contact++;
            
            break;
        }
        case 2:{
           char modif_contact[100];
           int x=0;
           int i;
           if(nbr_contact==0){
            printf("ajoutter des contactes !! \n ") ;
           }
           else{
           printf("tapez s'il vous plait le nom du contact que vous voullez modiffier:");
           scanf(" %[^\n]s",modif_contact);
           for(i=0;i<nbr_contact;i++){
           if(strcmp(modif_contact,per[i].nom)==0){
            printf("tapez le nouveau nom: ");
            scanf(" %[^\n]s",per[i].nom);
            printf("tapez le nouveau numero: ");
            scanf(" %d", &per[i].numero);
            printf("tapez le nouvelle adresse: ");
            scanf(" %[^\n]s",per[i].adresse);
            printf("le contact a eté modifier avec succé.") ;
            x=1;
            break;
           }
           }
           if(x==0){
            printf("le nom que vous avez entrez  est introuvable !!! \n") ;
           }
        }
        break;
    }
        case 3:{
        char titre_supprimer[100];
        int trouve=0, j;
        int i;
            if(nbr_contact==0){
                printf("il se trouve aucun contact pour le moment \n");
               }
            else{
               printf("entrez le titre du contact que vous voullez supprimer:");
               scanf(" %[^\n]s",titre_supprimer);
          
           
            for(i=0;i<nbr_contact;i++){
            if(strcmp(per[i].nom,titre_supprimer)==0){
            for(j=i;j<nbr_contact-1;j++){
                per[j]=per[j+1];
            }
            nbr_contact--;
            printf("le contact a eté supprimé \n");
            trouve=1;
            break;
        }
            }
            if(trouve!=1){
              printf("le contact non trouver \n");
            }
        }  
        break;   
    }
        case 4:{
            int i;
             if(nbr_contact==0){
                 printf("vous avez besoin d'ajoutter les contactes que vou voullez afficher ");
            }
            else{
                for(i=0;i<nbr_contact;i++){
                printf("pour le contacte %d",i+1);
                printf("le nom : %s ",per[i].nom) ;
                  printf("l'adresse: %s ",per[i].adresse) ;
                    printf("le nom : %d ",per[i].numero) ;
                                    
               
            break;}



            }
            break;
        }
             case 5:{
             char contact_recher[100];
             int i;
             int z=0;
             if(nbr_contact==0){
                printf("le carnet est vide. \n") ; 
             }
             else{
             printf("entrez le nom du contact rechrché:") ;
            scanf("  %[^\n]s",contact_recher);
             for(i=0;i<nbr_contact;i++){
             if(strcmp(contact_recher,per[i].nom)==0){
                printf("le nom : %s\n",per[i].nom);
                printf("l'adresse email :\n %s",per[i].adresse);
                printf("l'adresse email :\n %d",per[i].numero);
                z=1;
                break;
             }
             }
              if(z==0){
                printf("le nom pas trouvé. \n") ;
              }
            }
            break;
             }
             case 6:
             {
                int reponse;
                printf(" vous avez choiser de sortir clique sur 1 pour confirmer :\n ");
                printf("cliquer sur 2 pour annuller: ");
                scanf("%d",&reponse);
                if(reponse==1){
                  A=0;
                }
                 break;
             }
             default:
              printf("ressayer!! \n");
        }
    

         
    }
    return 0;
    }