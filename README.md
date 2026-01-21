# 🃏 Super Trunfo Países - Nível Avançado

Este é um simulador de jogo **Super Trunfo** baseado em atributos de países, desenvolvido em linguagem C. O projeto foi estruturado para demonstrar conceitos de lógica de programação, como estruturas de dados (`struct`), menus dinâmicos com `switch`, operadores ternários e lógica de comparação avançada.

## 🚀 Funcionalidades

- **Cadastro de Cartas**: Entrada de dados detalhada (Nome, População, Área, PIB e Pontos Turísticos).
- **Cálculo de Atributos Derivados**: O sistema calcula automaticamente a **Densidade Demográfica** (Habitantes por km²).
- **Menus Dinâmicos**: Ao escolher o primeiro atributo de comparação, ele é removido da lista para a escolha do segundo atributo.
- **Lógica de Comparação Dupla**:
  - Para a maioria dos atributos, vence o **maior** valor.
  - Para **Densidade Demográfica**, vence o **menor** valor.
- **Veredito por Soma**: Além da comparação individual, o sistema soma os dois atributos escolhidos para declarar o vencedor final da rodada.

---

## 📊 Atributos Disponíveis

| ID | Atributo | Regra de Vitória |
| :---: | :---: | :---: |
| 1 | População | Maior valor |
| 2 | Área (km²) | Maior valor |
| 3 | PIB (bilhões) | Maior valor |
| 4 | Pontos Turísticos | Maior valor |
| 5 | Densidade Demográfica | **Menor valor** |

---

## 🛠️ Como Compilar e Executar

Certifique-se de ter um compilador C (como o `gcc`) instalado em sua máquina.

1. **Clone o repositório**:
[https://github.com/eliasabrell/top_trump_in_c.git](https://github.com/eliasabrell/top_trump_in_c.git)

   ```bash
   git clone https://github.com/eliasabrell/top_trump_in_c.git
   cd top_trump_in_c
   ```

2. **Compile o programa:**

   ```bash
   gcc -o supertrunfo super_trunfo.c
   ```

3. **Execute o jogo:**

   ```bash
   ./supertrunfo
   ```

## 🎮 Exemplo de Uso

Ao iniciar o programa, você seguirá estes passos:

Cadastrar as Cartas: Insira o nome do país e seus valores numéricos.

Menu 1: Escolha o primeiro atributo (Ex: 1 para População).

Menu 2: O menu mostrará as opções restantes. Escolha o segundo (Ex: 5 para Densidade).

Resultado: O programa exibirá quem venceu em cada categoria e a soma total:

   ```plaintext

   ============================================
               RESULTADO DA RODADA
   ============================================

   Cartas: Brasil vs Japao

   Atributo 1 [Populacao]:

   - Brasil: 214.00 | Japao: 125.00
     Vencedor: Brasil

   Atributo 2 [Densidade]:

   - Brasil: 25.00 | Japao: 330.00
     Vencedor: Brasil (Menor densidade vence!)

   --------------------------------------------
   SOMA DOS ATRIBUTOS:
     Brasil: 239.00
     Japao: 455.00

   --------------------------------------------
   >>> VENCEDOR FINAL: Brasil <<<
   ============================================
   ```

### ✒️ Autor

[Elias Abreu](https://github.com/eliasabrell)

---
