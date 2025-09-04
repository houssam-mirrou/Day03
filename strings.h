#include <stdio.h>
#include <stdlib.h>
#define MAX 300
#include <string.h>


/*
    Challenge 1 : Affichage d'une Chaîne
    Écrivez un programme C qui lit une chaîne de caractères entrée par 
    l'utilisateur et l'affiche à l'écran.
*/
void print_read(){
    char str[MAX];
    printf("Donner votre chaine du charactere : \n");
    scanf("%s",&str);
    printf("%s",str);
}

/*
    Challenge 2 : Longueur de la Chaîne
    Écrivez un programme C qui calcule et affiche la longueur d'une chaîne 
    de caractères sans utiliser la fonction strlen()
*/

int calculer_len (char tab[]){
    int i=0,n=0;
    while(tab[i] != '\0'){
        i++;
        n++;
    }
    printf("la languer du chaine est : %d \n",n);
    return n;
}

/*
    Challenge 3 : Concaténation de Chaînes
    Écrivez un programme C qui lit deux chaînes de caractères et les 
    concatène en une seule chaîne. Affichez la chaîne résultante.
*/

void concate(){
    char chaine_1[MAX] ;
    char chaine_2[MAX] ;
    char chaine_3[MAX] ;
    printf("Donner votre premier chaine : ");
    scanf("%s",&chaine_1);
    printf("Donner la deuxieme chaine : ");
    scanf("%s",&chaine_2);
    int n=0,m=0;
    int i=0;
    while(chaine_1[i] != '\0'){
        n++;
        i++;
    }
    i=0;
    while(chaine_2[i] != '\0'){
        m++;
        i++;
    }
    for(i=0;i<n;i++){
        chaine_3[i]=chaine_1[i];
    }
    int j=i;
    int k=0;
    for(j=i;j<n+m;j++){
        chaine_3[j]=chaine_2[k];
        k++;
    }
    printf("%s\n",chaine_3);

}

/* 
    Challenge 4 : Comparaison de Chaînes
    Écrivez un programme C qui lit deux chaînes de caractères et compare si
    elles sont égales ou non. Affichez un message indiquant si les chaînes 
    sont égales ou différentes. 
*/

int len (char tab[]){
    int i=0,n=0;
    while(tab[i]!='\0'){
        i++;
        n++;
    }
    return n;
}

void comparaison(){
    char chaine_1[MAX] ;
    char chaine_2[MAX] ;
    printf("Donner votre premier chaine : ");
    scanf("%s",&chaine_1);
    printf("Donner la deuxieme chaine : ");
    scanf("%s",&chaine_2);
    int n = len(chaine_1);
    int m = len(chaine_2);
    int i,j;
    int comp = 0;
    if(n>m){
        printf("La premier chaine est supperieur a la duexiem.\n");
    }
    else if (n<m){
        printf("La deuxiem chaine est supperieur a la premier.\n");
    }
    else {
        for(i=0,j=0;i<n;i++,j++){
            if(chaine_1[i] > chaine_2[j]){
                comp=1;
                break;
            }
            if(chaine_1[i] < chaine_2[j]){
                comp=-1;
                break;
            }
        }
        if (comp==0){
            printf("il s ont les memes .\n ");
        } 
        else if (comp == 1){
            printf("la premier chaine est supperieur de la duxiem");
        }
        else{
            printf("la deuxiem chaine est supperieur de la premier");
        }
    }
}

/*
    Challenge 5 : Inversion de Chaîne
    Écrivez un programme C qui lit une chaîne de caractères et affiche la
    chaîne inversée. 
    Par exemple, si la chaîne est "abcd", le programme doit afficher "dcba".
*/

void inverser(){
    char chaine[MAX] ;
    printf("Donner votre chaine : ");
    scanf("%s",&chaine);
    int n =len(chaine);
    int i=0;
    for(i=n;i>=0;i--){
        printf("%c",chaine[i]);
    }
    printf("\n");
}
/*
    Challenge 6 : Compte des Occurrences d'un Caractère
    Écrivez un programme C qui lit une chaîne de caractères et un caractère, 
    puis compte et affiche combien de fois le caractère apparaît dans la chaîne.
*/
void nbr_occ(){
    char chaine[MAX] ;
    printf("Donner votre chaine : ");
    scanf("%s",&chaine);
    int n =len(chaine);
    int i=0;
    char c;
    printf("Donner votre character : ");
    int cpt=0;
    scanf("%c",&c);
    for(i=n;i>=0;i--){
        if(chaine[i] == c){
            cpt++;
        }
    }
    printf("le nombre d'occurence est : %d \n",cpt);
}

/*
    Challenge 7 : Conversion en Majuscules
    Écrivez un programme C qui lit une chaîne de caractères et convertit 
    tous les caractères en majuscules. Affichez la chaîne modifiée.
*/

void converssion_maj(){
    char chaine[MAX] ;
    printf("Donner votre chaine : ");
    scanf("%s",&chaine);
    int n =len(chaine);
    int i=0;
    int diff = (int) ('A' - 'a');
    for(i=0;i<n;i++){
        chaine[i] = (char) ((int)chaine[i] + diff);
    }
    printf("%s",chaine);
}

/*
    Challenge 8 : Conversion en Minuscules
    Écrivez un programme C qui lit une chaîne de caractères et 
    convertit tous les caractères en minuscules. Affichez la chaîne modifiée.
*/

void conver_min(){
    char chaine[MAX] ;
    printf("Donner votre chaine : ");
    scanf("%s",&chaine);
    int n =len(chaine);
    int i=0;
    int diff = (int) ('A' - 'a');
    for(i=0;i<n;i++){
        chaine[i] = (char) ((int)chaine[i] - diff);
    }
    printf("%s",chaine);
}

/*
    Challenge 9 : Suppression des Espaces
    Écrivez un programme C qui lit une chaîne de caractères et
    supprime tous les espaces. Affichez la chaîne résultante.
*/

void suppression(){
    char chaine[MAX] ;
    printf("Donner votre chaine : ");
    fgets(chaine,sizeof(chaine),stdin);
    int n =len(chaine);
    int i=0;
    char text[MAX];
    int j=0;
    while(i<n){
        if(chaine[i]!=' '){
            text[j]=chaine[i];
            j++;
        }
        i++;
    }
    text[i]='\0';
    strcpy(chaine,text);
    printf("%s",chaine);
}

/*
    hallenge 10 : Trouver un Sous-String
    Écrivez un programme C qui lit une chaîne de caractères principale 
    et une sous-chaîne, puis vérifie si la sous-chaîne est présente dans 
    la chaîne principale. Affichez un message indiquant si la sous-chaîne 
    est trouvée ou non.
*/

void trouver(){
    char chaine_1[MAX] ;
    char chaine_2[MAX] ;
    printf("Donner votre premier chaine : ");
    scanf("%s",&chaine_1);
    printf("Donner la deuxieme chaine : ");
    scanf("%s",&chaine_2);
    int n = len(chaine_1);
    int m = len(chaine_2);
    if(n<m){
        return;
    }
    int i=0;
    int j=0;
    int temp=0;
    int k=0;
    while(i<n){
        if(chaine_1[i] == chaine_2[j]){
            temp=i;
            while(j<m){
                if(chaine_1[temp] != chaine_2[j]){
                    break;
                }
                else{
                    j++;
                    temp++;
                }
            }
            if(j==m){
                k=1;
            }
            else{
                k=0;
            }
            j=0;
        }
        if(k==1){
            break;
        }
        i++;
    }
    if(k==1){
        printf("la chaine est un substring de la premier.\n");
    }
    else{
        printf("la chaine n'est pas une substring de la premier.\n");
    }
}