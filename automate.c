#include <stdio.h>
#include <stdlib.h>

typedef struct { //struct qui défini un tableau de contrainte
    int n; // le nombre de sommet
    int* cout; // le cout de chaque arrête : cout[1] = 2
    int* n_pred; // le nombre au total de sommet predecesseur
    int** pred; // tableau des predecesseur 
      // pred[1] = [9,7,8,4] i.e les predecesseur de 1 son 9,7,8 et 4
} TableauContrainte ;

typedef struct {
    int n; // nombre de sommets
    int A; // nombre d'arrêtes
    int** matrice; // matrice d'adjacence
} Graphe;


