
// Leandro Vasconcelos - 2025 Trabalho de Simulador de Loja em C
//  Este programa simula uma Loja com um número aleatório de produtos e cliente.s.
//  cada cliente compra um produto aleatório da loja.
#include <stdio.h>
#include <stdlib.h> // Necessário para rand() e srand()
#include <time.h>   // Necessário para time()

// --- Constantes definidas pelo problema ---
#define MAX_PRODUTOS 200
#define MAX_CLIENTES 50

// Usamos centavos para facilitar a geração de preços aleatórios (R$ 5,00 e R$ 100,00)
#define MIN_PRECO_CENTS 500
#define MAX_PRECO_CENTS 10000

int main()
{
    // 1. Inicializa o gerador de números aleatórios
    // Isso garante que os números sejam diferentes a cada execução
    srand(time(NULL));

    // 2. Define aleatoriamente o número de produtos (de 1 a 200)
    // (rand() % MAX_PRODUTOS) gera um número de 0 a 199. Somamos 1.
    int num_produtos = (rand() % MAX_PRODUTOS) + 1;

    // 3. Cria um array para armazenar os preços e os gera aleatoriamente
    float precos_produtos[MAX_PRODUTOS];

    // Calcula a faixa de preços em centavos
    int range_cents = (MAX_PRECO_CENTS - MIN_PRECO_CENTS) + 1;

    printf("--- Simulador de Loja ---\n");
    printf("Gerando %d produtos com precos entre R$ 5,00 e R$ 100,00...\n", num_produtos);

    for (int i = 0; i < num_produtos; i++)
    {
        // Gera um preço aleatório em centavos (de 500 a 10000)
        int preco_cents = (rand() % range_cents) + MIN_PRECO_CENTS;

        // Converte centavos para reais (float) e armazena
        precos_produtos[i] = (float)preco_cents / 100.0;

        // Descomente a linha abaixo se quiser ver o preço de cada produto gerado
        // printf("Produto %d: R$ %.2f\n", i + 1, precos_produtos[i]);
    }
    printf("Produtos e preços gerados com sucesso.\n\n");

    // 4. Define aleatoriamente o número de clientes (de 1 a 50)
    int num_clientes = (rand() % MAX_CLIENTES) + 1;

    printf("Simulando %d clientes...\n", num_clientes);

    // 5. Simula a compra de cada cliente
    float total_vendas = 0.0;

    for (int i = 0; i < num_clientes; i++)
    {
        // Cada cliente compra UM produto.
        // Sorteamos o ÍNDICE do produto que ele vai comprar.
        // O índice vai de 0 até (num_produtos - 1).
        int indice_produto_comprado = rand() % num_produtos;

        // Pega o preço do produto sorteado
        float preco_da_compra = precos_produtos[indice_produto_comprado];

        // Adiciona o preço ao total de vendas
        total_vendas += preco_da_compra;

        printf("Cliente %d comprou o Produto %d (R$ %.2f)\n",
               i + 1,                       // (i+1) para mostrar Cliente 1, 2, 3...
               indice_produto_comprado + 1, // (indice+1) para mostrar Produto 1, 2, 3...
               preco_da_compra);
    }

    // 6. Exibe o relatorio final
    printf("\n====== Relatorio Final do Dia ======\n");
    printf("Total de produtos na loja: %d\n", num_produtos);
    printf("Total de clientes atendidos: %d\n", num_clientes);
    printf("Vendas totais do dia: R$ %.2f\n", total_vendas);
    printf("===================================\n");

    return 0;
}