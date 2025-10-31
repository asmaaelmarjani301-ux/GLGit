#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "enzyme.h"

struct enzyme {
    char *nom;
    int poids;
};

// Crée une enzyme vide
ptr_enzyme creerenzyme() {
    ptr_enzyme enz = (ptr_enzyme) malloc(sizeof(struct enzyme));
    if (enz == NULL) {
        perror("Erreur allocation memoire");
        exit(EXIT_FAILURE);
    }
    enz->nom = NULL; // initialisation
    enz->poids = 0;
    return enz;
}

// Crée une enzyme avec nom et poids donnés
ptr_enzyme creer_enzyme(char *_nom, int _poids) {
    ptr_enzyme enz = creerenzyme();
    enz->nom = (char *) malloc(strlen(_nom) + 1);
    if (enz->nom == NULL) {
        perror("Erreur allocation memoire");
        exit(EXIT_FAILURE);
    }
    strcpy(enz->nom, _nom);
    enz->poids = _poids;
    return enz;
}

// Saisie d'une enzyme
ptr_enzyme saisie_enzyme() {
    char buffer[30];
    int poids;

    printf("Veuillez entrer le nom : ");
    scanf("%29s", buffer);  // éviter dépassement

    printf("Veuillez entrer le poids : ");
    scanf("%d", &poids);

    // Création de l’enzyme avec les valeurs saisies
    return creer_enzyme(buffer, poids);
}

// Affichage d'une enzyme
void affiche(ptr_enzyme enz) {
    if (enz != NULL)
        printf("Enzyme: %s, poids : %d\n", enz->nom, enz->poids);
}

// Sauvegarde dans un fichier
void sauvegarde(ptr_enzyme enz, FILE* out) {
    if (enz != NULL && out != NULL)
        fprintf(out, "%s %d ", enz->nom, enz->poids);
}
