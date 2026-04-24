// -------------------------------------------------------------------------
// DISCIPLINA: Algoritmos I
// PROFESSOR: Alessandro Joao Brassanini
// TRABALHO: N1
// ALUNO: Eduardo de Souza Lemos, Luan de Paulo Salles, Izaías Lanes Arcanjo
// OBJETIVO: Resolver equacoes do 1 e 2 grau
// -------------------------------------------------------------------------

#include <stdio.h>
#include <math.h>

// Faz uma linha pra organizar melhor a tela
void linha() {
    for(int i = 0; i < 50; i++) {
        printf("=");
    }
    printf("\n");
}

// Serve pra dar uma pausa e o usuario conseguir ler
void pausar() {
    printf("\nPressione ENTER para continuar...");
    getchar(); // pega o ENTER que ficou do scanf
    getchar(); // espera o usuario apertar ENTER
}

// Resolve equacoes do tipo ax + b = 0
void equacaoPrimeiroGrau() {
    float a, b, x;

    linha();
    printf("EQUACAO DO 1 GRAU\n");
    linha();

    printf("Formato: ax + b = 0\n\n");

    printf("Digite o valor de a: ");
    scanf("%f", &a);

    printf("Digite o valor de b: ");
    scanf("%f", &b);

    // Se a for 0, nao da pra resolver como 1 grau
    if(a == 0) {
        printf("\nNao e uma equacao do 1 grau (a = 0).\n");
    } else {
        printf("\nEquacao: %.2fx + %.2f = 0\n", a, b);

        // Mostrando como chega no resultado
        printf("\n1) %.2fx = %.2f\n", a, -b);
        printf("2) x = %.2f / %.2f\n", -b, a);

        x = -b / a;

        printf("3) x = %.2f\n", x);

        // So pra dar um detalhe a mais
        if(x > 0)
            printf("Raiz positiva.\n");
        else if(x < 0)
            printf("Raiz negativa.\n");
        else
            printf("Raiz igual a zero.\n");
    }

    pausar();
}

// Resolve equacoes do tipo ax² + bx + c = 0
void equacaoSegundoGrau() {
    float a, b, c, delta, x1, x2;

    linha();
    printf("EQUACAO DO 2 GRAU\n");
    linha();

    printf("Formato: ax^2 + bx + c = 0\n\n");

    printf("Digite o valor de a: ");
    scanf("%f", &a);

    printf("Digite o valor de b: ");
    scanf("%f", &b);

    printf("Digite o valor de c: ");
    scanf("%f", &c);

    // Se a for 0, nao e equacao do 2 grau
    if(a == 0) {
        printf("\nNao e uma equacao do 2 grau (a = 0).\n");
    } else {
        printf("\nEquacao: %.2fx^2 + %.2fx + %.2f = 0\n", a, b, c);

        // Calculando o delta
        delta = (b * b) - (4 * a * c);

        printf("\n1) Delta = %.2f\n", delta);

        // Agora verifica o tipo de resultado
        if(delta < 0) {
            printf("Nao existem raizes reais.\n");
        }
        else if(delta == 0) {
            x1 = -b / (2 * a);
            printf("Tem apenas uma raiz:\n");
            printf("x = %.2f\n", x1);
        }
        else {
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);

            printf("Tem duas raizes:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f\n", x2);
        }
    }

    pausar();
}

// Parte com as informacoes do trabalho
void sobrePrograma() {
    linha();
    printf("SOBRE O PROGRAMA\n");
    linha();

    printf("Sistema para resolver equacoes do 1 e 2 grau.\n\n");

    printf("Aluno: Eduardo de Souza Lemos, Luan de Paulo Salles, Izaias Lanes Arcanjo\n");
    printf("Disciplina: Algoritmos I\n");
    printf("Professor: Alessandro Joao Brassanini\n");
    printf("Trabalho: N1\n");

    pausar();
}

int main() {
    int opcao = -1;

    // Mensagem inicial simples
    printf("=== Sistema de resolucao de equacoes ===\n");

    while(opcao != 0) {

        linha();
        printf("MENU PRINCIPAL\n");
        linha();

        printf("1 - Equacao do 1 grau\n");
        printf("2 - Equacao do 2 grau\n");
        printf("3 - Sobre\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                equacaoPrimeiroGrau();
                break;

            case 2:
                equacaoSegundoGrau();
                break;

            case 3:
                sobrePrograma();
                break;

            case 0:
                printf("\nEncerrando programa...\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
                pausar();
        }
    }

    return 0;
}
