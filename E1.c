//Leia 10 notas (float) de um aluno e calcule a média, a maior nota e a menor nota. Cada operação deve ser implementada em uma função separada.
//Funções obrigatórias: lerNotas()  calcularMedia()  maiorNota()  menorNota()  exibirResultados()
#include <stdio.h>

float notas[10], menor = 10, maior = 0, media ;
int n;

void lernotas(){

    for(n=0; n<10; n++){

        scanf("%f", &notas[n]);
    
    }
return;
}

void calcularMedia(){

    float soma = 0;

    for(n=0; n<10; n++){

        soma += notas[n];

    }

    media = soma/10;
    printf("A media eh %.2f\n", media);

return;
}

void maiorNota(){

    for(n=0; n<10; n++){

        if(notas[n]>maior){maior=notas[n];}

    }
    printf("A maior nota eh %.2f\n", maior);

return;
}

void menorNota(){

    for(n=0; n<10; n++){

        if(notas[n]<menor){menor=notas[n];}

    }
    printf("A menor nota eh %.2f\n", menor);

return;
}

int exibirResultados(){

    printf("Notas:\n");
    lernotas();
    calcularMedia();
    maiorNota();
    menorNota();

    return 0;
}

int main(){

    exibirResultados();
    return 0;
}
