#include <stdio.h>

int main() {
    // Variáveis da carta
    char estado[50];
    char codigo[10];
    char cidade[50];
    int populacao;
    float pib;
    float area;
    int pontosTuristicos;

    // Variáveis derivadas
    float densidade;
    float pibPerCapita;

    // Entrada de dados
    printf("=== Cadastro de Carta - Super Trunfo ===\n");

    printf("Digite o estado: ");
    scanf(" %[^\n]", estado);

    printf("Digite o codigo da cidade (ex: C01): ");
    scanf(" %s", codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", cidade);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &pib);

    printf("Digite a area (em km²): ");
    scanf("%f", &area);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos);

    // Cálculos
    densidade = populacao / area;
    pibPerCapita = pib * 1000000000 / populacao; // PIB convertido para valor absoluto

    // Saída formatada
    printf("\n=== Carta Registrada ===\n");
    printf("Estado: %s\n", estado);
    printf("Codigo: %s\n", codigo);
    printf("Cidade: %s\n", cidade);
    printf("Populacao: %d habitantes\n", populacao);
    printf("PIB: %.2f bilhoes\n", pib);
    printf("Area: %.2f km²\n", area);
    printf("Pontos Turisticos: %d\n", pontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("PIB per Capita: %.2f R$\n", pibPerCapita);

    return 0;

   //let so atualização
}
