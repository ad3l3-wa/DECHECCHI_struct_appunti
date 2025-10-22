#include <stdio.h>
#include <stdlib.h>
//#define dimensione 10 //operazione del preprocessore, mi definisce una costante

//void stampa(void);
//int main(void) {
    //int *array = (int *) malloc(dimensione * sizeof(int));
    //int **array2 = &array; //è un puntatore che punta un array
    //int **array3 = (int **) malloc(dimensione * sizeof(int *));
    //for (int i = 0; i < dimensione; i++) {
        //array[i] =malloc(dimensione * sizeof(int));
    //}
    //for (int i = 0; i < dimensione; i++) {
        //array[i] = i;
   // }
    //stampa();
    //free(array);

//}
//void stampa() {
    //for (int i = 0; i < dimensione; i++) {
        //printf("%d\t", i);
    //}
    //printf("\n");
//}

typedef struct {
    char *nome;
    float prince;
    short grado; //short perchè int mi occuperebbe troppi byte inutile
}Cocktail;

void stampa(struct Cocktail *cocktail);

int main(void){
    Cocktail *mojito = malloc(sizeof(Cocktail));

    Cocktail listino[10];
    Cocktail *listino_malloc = malloc(sizeof(Cocktail)*10);

    mojito->nome = "mojito"; //quando prendo attributi di un puntatore uso la freccetta enon il punto
    mojito->prince = 3.50f;
    mojito->grado = 5;
    listino_malloc[0] = *mojito;
    stampa(mojito);
    free(mojito);


    return 0;
}
void stampa( Cocktail *cocktail) {
    printf("%s:\n", cocktail->nome);
    printf("prezzo: %.2f", cocktail->prince);
    printf("\n percentuale grado: %s",cocktail->grado);
}