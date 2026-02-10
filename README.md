# Simulateur de Tontine en C 💰

Un programme interactif développé en Langage C pour simuler et gérer les cycles d'une tontine.

## 📝 Description
Ce programme permet de :
1. **Définir dynamiquement** le nombre de participants.
2. **Saisir les informations** de chaque membre (nom et cotisation).
3. **Calculer automatiquement** le pot total mensuel.
4. **Simuler les tours** mois par mois en désignant chaque bénéficiaire grâce à l'algorithme du modulo.

## 🧠 Concepts techniques
- **Structures (`struct`)** : Pour gérer les profils des participants.
- **Tableaux dynamiques** : Utilisation de la taille saisie par l'utilisateur pour le tableau de membres.
- **Opérateur Modulo `%`** : Utilisé pour assurer la rotation cyclique des bénéficiaires.
- **Gestion du tampon** : Utilisation de `viderTampon()` pour une saisie utilisateur fluide.

## 🚀 Lancement
```bash
gcc main.c -o tontine
./tontine
```

---
*Projet #4 du défi "Un Projet par Jour"*
*Créé par Crédo ADJIGNON - Étudiant en IA & Big Data*
