#include <stdio.h>
#include <string.h>

// Estrutura que guarda as informações de cada carta
struct Carta {
    char estado[50];              // Nome do estado
    char codigo[10];              // Código da carta
    char nome[50];                // Nome da cidade
    int populacao;                // População da cidade
    float area;                   // Área em km²
    float pib;                    // PIB em milhões
    int pontos_turisticos;        // Quantos pontos turísticos tem
    float densidade;              // Densidade populacional (calculada)
    float pib_per_capita;         // PIB per capita (calculado)
};

int main() {
    // Cadastro das duas cartas (dados fixos, já definidos no código)
    struct Carta carta1 = {"São Paulo", "SP01", "São Paulo", 12300000, 1521.11, 2500000.0, 10, 0, 0};
    struct Carta carta2 = {"Rio de Janeiro", "RJ01", "Rio de Janeiro", 6000000, 1182.0, 1500000.0, 8, 0, 0};

    // Calculando a densidade populacional (população / área)
    carta1.densidade = carta1.populacao / carta1.area;
    carta2.densidade = carta2.populacao / carta2.area;

    // Calculando o PIB per capita (PIB / população)
    carta1.pib_per_capita = carta1.pib / carta1.populacao;
    carta2.pib_per_capita = carta2.pib / carta2.populacao;

    // Escolhendo o atributo que vai ser comparado
    // 1 = População | 2 = Área | 3 = PIB | 4 = Densidade Populacional | 5 = PIB per capita
    int atributo = 4;  // Aqui escolhi comparar pela densidade populacional

    // Mostrando na tela os dados das cartas
    printf("=== COMPARACAO DE CARTAS SUPER TRUNFO ===\n\n");

    printf("Carta 1: %s (%s)\n", carta1.nome, carta1.estado);
    printf("Populacao: %d\n", carta1.populacao);
    printf("Area: %.2f km²\n", carta1.area);
    printf("PIB: %.2f\n", carta1.pib);
    printf("Densidade: %.2f hab/km²\n", carta1.densidade);
    printf("PIB per Capita: %.2f\n", carta1.pib_per_capita);
    printf("Pontos Turisticos: %d\n\n", carta1.pontos_turisticos);

    printf("Carta 2: %s (%s)\n", carta2.nome, carta2.estado);
    printf("Populacao: %d\n", carta2.populacao);
    printf("Area: %.2f km²\n", carta2.area);
    printf("PIB: %.2f\n", carta2.pib);
    printf("Densidade: %.2f hab/km²\n", carta2.densidade);
    printf("PIB per Capita: %.2f\n", carta2.pib_per_capita);
    printf("Pontos Turisticos: %d\n\n", carta2.pontos_turisticos);

    printf("=========================================\n");

    // Comparando os atributos com if e if-else
    if (atributo == 1) {
        printf("Comparacao: Populacao\n");
        if (carta1.populacao > carta2.populacao)
            printf("Vencedora: %s (%.d habitantes)\n", carta1.nome, carta1.populacao);
        else if (carta2.populacao > carta1.populacao)
            printf("Vencedora: %s (%.d habitantes)\n", carta2.nome, carta2.populacao);
        else
            printf("Empate!\n");
    }
    else if (atributo == 2) {
        printf("Comparacao: Area\n");
        if (carta1.area > carta2.area)
            printf("Vencedora: %s (%.2f km²)\n", carta1.nome, carta1.area);
        else if (carta2.area > carta1.area)
            printf("Vencedora: %s (%.2f km²)\n", carta2.nome, carta2.area);
        else
            printf("Empate!\n");
    }
    else if (atributo == 3) {
        printf("Comparacao: PIB\n");
        if (carta1.pib > carta2.pib)
            printf("Vencedora: %s (PIB %.2f)\n", carta1.nome, carta1.pib);
        else if (carta2.pib > carta1.pib)
            printf("Vencedora: %s (PIB %.2f)\n", carta2.nome, carta2.pib);
        else
            printf("Empate!\n");
    }
    else if (atributo == 4) {
        printf("Comparacao: Densidade Populacional (MENOR vence)\n");
        if (carta1.densidade < carta2.densidade)
            printf("Vencedora: %s (%.2f hab/km²)\n", carta1.nome, carta1.densidade);
        else if (carta2.densidade < carta1.densidade)
            printf("Vencedora: %s (%.2f hab/km²)\n", carta2.nome, carta2.densidade);
        else
            printf("Empate!\n");
    }
    else if (atributo == 5) {
        printf("Comparacao: PIB per Capita\n");
        if (carta1.pib_per_capita > carta2.pib_per_capita)
            printf("Vencedora: %s (%.2f)\n", carta1.nome, carta1.pib_per_capita);
        else if (carta2.pib_per_capita > carta1.pib_per_capita)
            printf("Vencedora: %s (%.2f)\n", carta2.nome, carta2.pib_per_capita);
        else
            printf("Empate!\n");
    }
    else {
        // Caso o número do atributo esteja errado
        printf("Atributo invalido!\n");
    }

    printf("=========================================\n");

    return 0;
}
