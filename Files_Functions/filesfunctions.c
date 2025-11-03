#include <stdio.h>
#include <stdlib.h>

#define N 10  // Taille maximale

typedef struct {
    int tab[N];
    int tete;
    int queue;
} File;


File initialise() {
    File f;
    f.tete = 0;
    f.queue = 0;
    return f;
}

int est_vide(File f) {
    return f.tete == f.queue;
}


int est_pleine(File f) {
    return f.queue == N;
}

File enfiler(File f, int val) {
    if (est_pleine(f)) {
        printf("File pleine !\n");
        return f;
    }
    f.tab[f.queue] = val;
    f.queue++;
    return f;
}

File defiler(File f, int* val) {
    if (est_vide(f)) {
        printf("File vide !\n");
        exit(1);
    }
    *val = f.tab[f.tete];
    f.tete++;
    return f;
}

void afficher(File f) {
    if (est_vide(f)) {
        printf("File vide.\n");
        return;
    }

    printf("Contenu de la file : ");
    for (int i = f.tete; i < f.queue; i++) {
        printf("%d ", f.tab[i]);
    }
    printf("\n");
}

int main() {
    File f = initialise();
    int val;

    f = enfiler(f, 10);
    f = enfiler(f, 20);
    f = enfiler(f, 30);

    afficher(f);

    f = defiler(f, &val);
    printf("Élément défilé : %d\n", val);

    afficher(f);

    return 0;
}
