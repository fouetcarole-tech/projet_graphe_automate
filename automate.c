#include <stdio.h>
#include <stdlib.h>
#include <string.h>   
#include <errno.h>
#include "ordonnancement.h"

typedef struct { //struct qui défini une tache comme décrit dans l'énoncé
    int id;
    int duree;
    int nb_pred;
    int* preds; // NULL si vide
} Tache ;

typedef struct { // struct qui défini un tableau
    int n; // nombre de sommets
    Tache* tache: //sommets 0 fictif réservé au sommet alpha
} Tableau;

int* CharToInt(char* l,int len) { // fonction qui transforme un tableau de charactère (i.e ["4","3","4"] ) en tableau de int (i.e [4,3,4] )
  int* t = malloc(sizeof(int)*len);
  int x = 0;
  for (int i = 0; i < len; i ++){
    if (l[i] != ' '){
      int n = l[i] - '0';
      t[x] = n;
      x ++;
    }
  }
}

Tache lire_tache_tableau_contrainte(FILE* f,int nieme_ligne) { // fonction qui lit une tache (ligne) du fichier du tableau de contrainte et renvoie cet tache
  int len = 10;
  char* l =(char*) malloc(sizeof(char)*len);
  fgets(l,sizeof(l),f)) 
  int* l_int = CharToInt(l,len);
    
  if (sizeof(l_int) > 2) {
    int np_pred = sizeof(l_int) - 2;
    int* preds = malloc(sizeof(int)*nb_pred);
      
    for (int i = 0; i < nb_pred ; i ++){
      preds[i] = l_int[i + 2];
    }
    Tache tache = {nieme_ligne;l_int[1];nb_pred;preds};  
      
  } else { 
    Tache tache = {nieme_ligne;l_int[1];0;NULL}
  } 
  return tache;
}
  
// PS : il faut faire une fonction qui lit chaque tache du tableau de contrainte (fichier) et qui renvoie le tableau associé (le type tableau)
