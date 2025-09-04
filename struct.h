#include <stdio.h>
#include <stdlib.h>
#define LARGE 200
/*
    Challenge 1 : Définition et Utilisation de Structure
    Écrivez un programme C qui définit une structure pour représenter 
    une personne avec les champs nom, prenom, et age. 
    Créez une variable de cette structure, assignez des valeurs aux champs, 
    et affichez ces valeurs.
*/

typedef struct personne
{
    char nom[LARGE];
    char prenom [LARGE];
    int age;
} personne ;

void perssone(){
    personne p;
    printf("Donner votre nom : ");
    scanf("%s",p.nom);
    printf("Donner votre prenom : ");
    scanf("%s",p.prenom);
    printf("Donner votre age : ");
    scanf("%d",&p.age);
    printf("Votre nom est : %s .\nVotre prenom est : %s\nVotre age est %d.\n"
    ,p.nom,p.prenom,p.age);

}

/*
Challenge 2 : Structure avec Tableau
    Écrivez un programme C qui définit une structure pour représenter 
    un étudiant avec les champs nom, prenom, et un tableau d'entiers pour 
    stocker les notes. Assignez des valeurs aux champs et aux notes, 
    puis affichez les informations de l'étudiant.
*/

typedef struct etudiant {
    char nom[LARGE];
    char prenom [LARGE];
    int note[LARGE];
    int n;
} etudiant ;

void remplir_etudiant(){
    etudiant etud;
    printf("Donner le nom : ");
    scanf("%s",etud.nom);
    printf("Donner le prenom : ");
    scanf("%s",etud.prenom);
    printf("Donner le nombre des note : ");
    scanf("%d",&etud.n);
    int i;
    for(i=0;i<etud.n;i++){
        printf("Donner la %d note : ",i+1);
        scanf("%d",&etud.note[i]);
    }
    printf("Votre nom est : %s .\nVotre prenom est : %s\n"
        ,etud.nom,etud.prenom);
    for(i=0;i<etud.n;i++){
        printf("la %d note : %d\n",i,etud.note[i]);
    }
}

/*
    Challenge 3 : Passage de Structure en Argument
    Écrivez un programme C qui définit une structure pour représenter 
    un rectangle avec les champs longueur et largeur. 
    Écrivez une fonction qui prend une variable de cette structure en 
    argument et calcule l'aire du rectangle. 
    Affichez l'aire dans le programme principal.
*/

typedef struct rectangle {
    float largeur;
    float longueur;
} rectangle;

float calculer_air(rectangle r){
    return r.largeur * r.longueur;
}

void remplit_calcule(){
    rectangle r;
    printf("Donner la largeur : ");
    scanf("%f",&r.largeur);
    printf("Donner la longueur ");
    scanf("%f",&r.longueur);
    printf("l'air dans le rectangle : ",calculer_air(r));
}

/*
    Challenge 4 : Structure avec Pointeurs
    Écrivez un programme C qui définit une structure pour représenter un 
    point dans un plan avec les champs x et y. 
    Utilisez des pointeurs pour créer une variable de cette structure et 
    modifiez ses valeurs. Affichez les valeurs du point.
*/

typedef struct point
{
    float x;
    float y;
} point;
typedef point* pt;

void affiche_point(){
    pt pnt;
    pnt = (pt) malloc(sizeof(pt));

    printf("donner x : ");
    scanf("%f",&pnt->x);
    printf("donner y : ");
    scanf("%f",&pnt->y);
    printf("( %.2f , %.2f )\n",pnt->x,pnt->y);
}

/*
    Challenge 5 : Structure et Fonction de Retour
    Écrivez un programme C qui définit une structure pour représenter 
    un livre avec les champs titre, auteur, et année. 
    Écrivez une fonction qui retourne une variable de cette structure 
    initialisée avec des valeurs données. Affichez les informations du livre 
    dans le programme principal
*/

typedef struct livre {
    char titre[LARGE];
    char auteur [LARGE];
    int annee;
} livre;

livre retourner_livre(){
    livre l;
    printf("Donner le titre du livre : ");
    scanf("%s",l.titre);
    printf("Donner l'auteur du livre : ");
    scanf("%s",l.auteur);
    printf("Donner l annee du production : ");
    scanf("%d",&l.annee);
    return l;
}

void afficher_livre(){
    livre l =retourner_livre();
    printf("Titre : %s , Auteur : %s , Annee : %d\n",l.titre,l.auteur,l.annee);
}