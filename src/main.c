#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX_WORDS 1000
#define MAX_LENGH 50

int main(){
     FILE *filen = fopen("ressource/bdd_wordle.txt", "r");
     if (!file){
        printf("erreur ouverture fichier\n");
      return 1;
     }
    char mots[MAX_WORDS][MAX_LENGH];
   int count = 0;
  while (fscanf(file, "%s", mots[count]) != EOF){
    count++;
  }
   fclose(file);

   char lettre_incluse, lettre_exclue;
   char sbstring[20];

 printf("lettre a inclure :");
scanf("%C", &lettre_incluse);

printf("lettre a exclure : ");
scanf("%c", &lettre_exclue);

printf("substring a chercher : ");
scanf("%s", substring);

printf("\nResultats :\n");

 for(int i=0; i< count; i++){
  if(contient_lettre(mots[i], lettre_incluse) && (exclure_lettre(mots[i], lettre_exclue) && (contient_substring(mots[i], substring)){
    printf("%s", mots[i]);
  }
  }
  return 0;
}
