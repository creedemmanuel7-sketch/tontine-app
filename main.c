#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * PROJET #4 : SIMULATEUR DE TONTINE (Version Propre)
 * --------------------------------------------------
 */

typedef struct {
    char nom[50];
    float cotisation;
    int a_deja_recu;
} Participant;

void viderTampon() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    int nb_participants = 0;
    float total_pot = 0;

    printf("=== SIMULATEUR DE TONTINE ===\n");
    printf("Combien de personnes participent a cette tontine ? : ");
    if (scanf("%d", &nb_participants) != 1 || nb_participants <= 0) {
        printf("Erreur : Entrez un nombre entier superieur a 0.\n");
        return 1;
    }

    Participant membres[nb_participants];

    // SAISIE DES MEMBRES
    for (int i = 0; i < nb_participants; i++) {
        printf("\n--- Membre %d ---\n", i + 1);
        
        printf("Nom : ");
        viderTampon(); // Important pour nettoyer apres le scanf du nombre
        fgets(membres[i].nom, 50, stdin);
        membres[i].nom[strcspn(membres[i].nom, "\n")] = 0; // Enlever le retour a la ligne

        printf("Cotisation mensuelle (FCFA) : ");
        if (scanf("%f", &membres[i].cotisation) != 1) {
            printf("Erreur : Entrez un nombre valide pour la cotisation.\n");
            return 1;
        }
        // Récupère la cotisation du membre avec scanf
        
        // Ajoute cette cotisation au 'total_pot'
        total_pot += membres[i].cotisation;
        
        membres[i].a_deja_recu = 0;
    }

    // AFFICHAGE DES RÉSULTATS
    printf("\n--- RESULTATS DE LA SIMULATION ---\n");
    printf("Le pot total mensuel est de : %.2f FCFA\n", total_pot);
    printf("-------------------------------------------\n");

    for (int mois = 1; mois <= nb_participants; mois++) {
        int index = (mois - 1) % nb_participants;
        
        printf("MOIS %d | Beneficiaire : %-15s | Montant : %.2f FCFA\n", 
               mois, membres[index].nom, total_pot);
    }

    printf("\nOperation terminee. Tout le monde a percu sa tontine.\n");
    
    return 0;
}
