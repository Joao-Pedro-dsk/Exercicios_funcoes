//Leia 15 inteiros.
//Implemente funções para: verificar se um número existe no vetor, contar quantas vezes aparece e exibir o vetor em ordem inversa
//Funções obrigatórias: lerVetor()  buscar()  contar()  exibirInverso()
#include <stdio.h>

int vetor[15];

void lerVetor(){

    int n;

    for(n = 0; n<15; n++){

        scanf("%d", &vetor[n]);

    }
return;
}

void buscar(){

    int n, b;

    printf("Buscar que numero?\n");
    scanf("%d", &b);
    for(n = 0; n<15; n++){

        if(vetor[n] = b){

            printf("O numero existe no vetor.\n");
            break;
        }
        else{

            printf("O numero nao existe no vetor.\n");

        }

    }
return;
}

void contar(){

    int n, c = 0, b;

    printf("Contar que numero?\n");
    scanf("%d", &b);
    for(n = 0; n<15; n++){

        if(vetor[n] == b){c++;}

    }
    printf("O numero aparece %d vezes.\n", c);

return;
}

void exibirInverso(){

    int n;

    for(n = 14; n>0; n--){

        printf("%d\n", vetor[n]);

    }
return;
}

int main(){

    int n;

    printf("1:lervetor\n2:buscar\n3:contar\n4:exibirinverso\n");
    scanf("%d", &n);

    switch(n){

        case 1:
        lerVetor();
        break;

        case 2:
        buscar();
        break;

        case 3:
        contar();
        break;

        case 4:
        exibirInverso();
        break;

        default:
        main();

    }
    main();
return 0;
}