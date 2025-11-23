#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

void linha(char ch, int total){
    for(int cont =0;cont <total;cont++){
        printf("%c",ch);
    }
}

void troca(int * a,int * b){
    int aux = *a;
    *a=*b;
    *b=aux;
}

void troca2(int & a,int & b){
    int aux = a;
    a=b;
    b=aux;
}

int dobro(int numero) {
    numero = numero * 2;
    return numero;
}

int calculoBinario(int decimal){
    int binario = 0, fator = 1, r;

    do {
        r = decimal % 2;
        decimal /= 2;

        binario = binario + (r * fator);
        fator *= 10;
    }while (decimal > 0);

    return binario;

}

float calculoSalario(float salarioBruto) {
    float salarioLiquido, taxa;

    if (salarioBruto < 0){
        taxa = 0.0;
    } else if (salarioBruto < 1000){
        taxa = 0.10;
    } else if (salarioBruto < 1500){
        taxa = 0.15;
    } else if (salarioBruto < 2000){
        taxa = 0.20;
    } else {
        taxa = 0.30;
    }

    salarioLiquido = salarioBruto * (1 - taxa);
    return salarioLiquido;
}

int capicua(int numero){
    int resultado = 0, r, aux;

    do {

        r = numero % 10;
        numero = numero / 10;
        resultado = resultado * 10 + r;

    }while (numero > 0);

    return resultado;

}

int calculoFatorial(int n) {
    int fatorial, aux;

    if (n <= 1) {
       return 1;
    }

    return n * calculoFatorial(n - 1);
}

int menu(){
    system("cls");
    int opcao;
    cout << "Ficha de Exercicios Balau - ICC - Engenharia Informatica" << endl;
    cout << "" << endl;
    cout << "\tSair 0" << endl;
    cout << "\tExercicio 1" << endl;
    cout << "\tExercicio 2" << endl;
    cout << "\tExercicio 3" << endl;
    cout << "\tExercicio 4" << endl;
    cout << "\tExercicio 5" << endl;
    cout << "\tExercicio 6" << endl;
    cout << "\tExercicio 7" << endl;
    cout << "\tExercicio 8" << endl;
    cout << "\tExercicio 9" << endl;
    cout << "\tExercicio 10" << endl;
    cout << "\tExercicio 11" << endl;
    cout << "\tExercicio 12" << endl;
    cout << "\tExercicio 13" << endl;
    cout << "\tExercicio 14" << endl;
    cout << "\tExercicio 15" << endl;
    cout << "\tExercicio 16" << endl;
    cout << "\tExercicio 17" << endl;
    cout << "\tExercicio 18" << endl;
    cout << "\tExercicio 19" << endl;
    cout << "\n";

    fflush(stdin);
    cout <<endl<< "\tEscolha opção: ";
    cin >> opcao;
    return opcao;
}


int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    setlocale(LC_ALL,"");

    int operador;
    int numero, soma, u, d, c, resultado, r, dc, a, b;
    char ch;

    for(;;){

        operador=menu();

        if(operador == 0)break;

        switch(operador){
            case 1:
                system("cls");
                cout << "Exercício 1\n" <<endl;
                cout << "Insira um número: ";
                cin >> numero;
                fflush(stdin);

                cout << dobro(numero);

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 2:
                system("cls");
                cout << "Exercício 2\n" << endl;
                cout << "Insira um numero: ";
                cin >> numero;

                if (numero %2 == 0) {
                    cout << "O numero que introduziu e par";
                }else {
                    cout << "O numero que introduziu e impar";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 3:
                system("cls");
                cout << "Exercício 3\n" << endl;
                cout << "Insira um numero para a contagem dos numeros inteiros: ";
                cin >> numero;

                soma = 0;

                while (numero > 0) {

                    soma = soma + numero;
                    cout << soma;
                    cout << "\n";
                    numero--;

                }

                cout << "\nA soma de todos os numeros inteiros do que meteu é: " << soma;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 4:
                system("cls");
                cout << "Exercício 4\n" << endl;
                cout << "\n";

                int numero;
                soma = 0;

                do{
                    cout << "Introduza numeros inteiros para somar (-1 para mostrar a soma e sair) " << endl;
                    cin >> numero;

                    if (numero >= 0){
                        soma = soma + numero;
                    }

                }while (numero != -1);

                cout << "A soma de todos os numeros que introduziu é: " << soma;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 5:
                system("cls");
                cout << "Exercício 5\n" << endl;
                cout << "\n";

                numero = 0;

                cout << "Introduza um número para inverter os algarismos (entre 100 e 999): \n";
                cin  >> numero;

                if (numero >= 100 && numero <= 999){

                    u = numero % 10;
                    d = (numero / 10) % 10;
                    c = numero / 100;

                    resultado = u * 100 + d * 10 + c;
                    cout << "O resultado é " << resultado;

                }else {
                    cout << "Erro!";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 6:
                system("cls");
                cout << "Exercício 6\n" << endl;
                cout << "\n";

                numero = 0;

                cout << "Introduza um numero positivo para inverter os seus algarismos: ";
                cin >> numero;

                if (numero > 0){

                    resultado = 0;

                    do{
                        r = numero % 10;
                        numero = numero / 10;
                        resultado = resultado * 10 + r;
                    }while (numero > 0);

                    cout << "O resultado é: " << resultado;

                }else {
                    cout << "Erro!";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 7:
                system("cls");
                cout << "Exercício 7\n" << endl;
                cout << "\n";

                numero = 0;

                cout << "Introduza um número de 3 algarismos: \n";
                cin >> numero;

                if (numero >= 100 && numero <= 999){

                    u = numero % 10;
                    d = (numero / 10) % 10;
                    c = numero / 100;
                    dc = (u * 5 + d * 3 + c) % 7;

                    resultado = numero * 10 + dc;

                    cout << "O resultado é " << resultado;
                }else {
                    cout << "Erro!";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 8:
                system("cls");
                cout << "Exercício 8\n" << endl;
                cout << "\n";
                cout << "Introduza 3 numeros aleatórios para ordena-los por ordem descendente:\n";
                cout << "\n";

                cout << "Primeiro numero: " << endl;
                cin >> a;
                cout << "Segundo número: " << endl;
                cin >> b;
                cout << "Terceiro número: " << endl;
                cin >> c;

                if (a > b){
                    if (b > c){
                        cout << "Ordem descendente: " << a << " " << b << " " << c;
                    }else if (a > c){
                        cout << "Ordem descendente: " << a << " " << c << " " << b;
                    }else {
                        cout << "Ordem descendente: " << c << " " << a << " " << b;
                    }
                }else if (b > c){
                    if (a > c){
                        cout << "Ordem descendente: " << b << " " << a << " " << c;
                    }else {
                        cout << "Ordem descendente: " << b << " " << c << " " << a;
                    }
                }else {
                    cout << "Ordem descendente: " << c << " " << b << " " << a;
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 9:
                system("cls");
                cout << "Exercício 9\n" << endl; //decidi usar uma função neste
                cout << "\n";

                cout << "Cálculo do salário liquido com base nas taxas:\n";
                cout << "\n";
                cout << "[..., 1000[ -> 10%\n[1000...1500[ -> 15%\n[1500...2000[ -> 20%\n[2000... -> 30%\n";
                cout << "\n";

                float bruto, liquido;

                cout << "Introduza salário bruto: ";
                cin >> bruto;

                liquido = calculoSalario(bruto);

                cout << "O seu salário liquido é: " << liquido;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 10:
                system("cls");
                cout << "Exercício 10\n" << endl;
                cout << "\n";
                int binario;

                cout << "Introduza um número para converter de decimal para binário: ";
                cin >> numero;

                binario = calculoBinario(numero);

                cout << "O seu numero decimal em binário: " << binario;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 11:
                system("cls");
                cout << "Exercício 11\n" << endl;
                cout << "\n";

                int limite, total, maximo, minimo, primeiro;
                float media;

                cout << "Introduza uma quantidade de números inteiros para apresentar a soma, média, máximo e minimo.\nO limite de números recebidos é definido por si.";
                cout << "\n";

                cout << "Introduza um limite de números: ";
                cin >> limite;

                total = limite;
                soma = 0;
                primeiro = 1;

                for (; limite > 0; limite--) {
                    cout << "Introduza o próximo número: " << endl;
                    cin >> numero;

                    if (primeiro == 1) {
                        maximo = numero;
                        minimo = numero;
                        primeiro = 0;

                    }else {
                        if (maximo < numero){

                            maximo = numero;

                        }

                        if (minimo > numero) {

                            minimo = numero;

                        }
                    }

                    soma = soma + numero;
                }

                media = (float)soma / total;

                cout << "O valor minimo é: " << minimo << endl;
                cout << "O valor máximo é: " << maximo << endl;
                cout << "A soma de todos os valores é: "<< soma << endl;
                cout << "A média de todos os valores é: "<< media << endl;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 12:
                system("cls");
                cout << "Exercício 12\n" << endl;
                cout << "\n";

                int original, aux;

                cout << "Introduza um número para verificar se o mesmo é capicua: " << endl;
                cin >> numero;

                original = numero;
                if (numero > 0) {
                    resultado = capicua(numero);

                    if (resultado == original) {

                    cout << "O número é capicua!\n";

                    }else {

                        cout << "O número não é capicua\n";
                    }


                }else{
                    cout << "ERRO!";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 13:
                system("cls");
                int fatorial;
                cout << "Exercício 13\n" << endl;
                cout << "\n";
                cout << "Introduza um número para calcular o fatorial do mesmo: " << endl;
                cin >> numero;

                fatorial = 1;

                for(; numero > 1; numero--){

                    fatorial = fatorial * numero;
                }

                cout << "O fatorial do numero que introduziu é: " << fatorial;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 14:
                system("cls");
                cout << "Exercício 14\n" << endl;
                cout << "\n";
                cout << "Introduza um número para calcular o fatorial do mesmo: " << endl;
                cin >> numero;

                if (numero < 0) {

                    cout << "Erro!";

                }else{

                    resultado = calculoFatorial(numero);
                    cout << "O fatorial do número que introduziu é: " << resultado;
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 15:
                system("cls");
                int base, expoente, potencia;

                cout << "Exercício 15\n" << endl;
                cout << "\n";
                cout << "Cálculo de uma potência de expoente inteiro\n";
                cout << "Introduza a base: " << endl;
                cin >> base;
                cout << "Introduza o expoente: " << endl;
                cin >> expoente;

                potencia = 1;

                for (; expoente > 0; expoente--) {
                    potencia = potencia * base;
                }

                if (expoente == 0){
                    cout << "A potência é: " << potencia;
                }else{
                    cout << "Erro!";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 16:
                system("cls");

                int primeiroNumero, segundoNumero, maior, menor;

                cout << "Exercício 16\n" << endl;
                cout << "\n" << endl;
                cout << "Cálculo do máximo divisor comum entre dois números\n";
                cout << "Introduza o primeiro número: " << endl;
                cin >> primeiroNumero;
                cout << "Introduza o segundo número " << endl;
                cin >> segundoNumero;

                if (primeiroNumero > segundoNumero){

                    maior = primeiroNumero;
                    menor = segundoNumero;

                }else{

                    maior = segundoNumero;
                    menor = primeiroNumero;

                }

                do{
                    r = maior % menor;
                    maior = menor;
                    menor = r;
                }while (menor > 0);

                cout << "O máximo divisor comum é " << maior << endl;

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 17:
                system("cls");

                int euros, selos5, selos3, quociente, r;

                cout << "Exercício 17\n" << endl;
                cout << "\n";
                cout << "Máquina de devolução de selos de 3 e 5 euros, consoante o dinheiro que introduzir na máquina.";
                cout << "\n";
                cout << "Introduza o dinheiro: " << endl;
                cin >> euros;

                if (euros >= 8){

                    quociente = euros / 8;
                    r = euros % 8;

                    switch(r){
                        case 0:
                            selos5 = quociente;
                            selos3 = quociente;

                            break;

                        case 1:
                            selos5 = quociente - 1;
                            selos3 = quociente + 2;

                            break;

                        case 2:
                            selos5 = quociente + 1;
                            selos3 = quociente - 1;

                            break;

                        case 3:
                            selos5 = quociente;
                            selos3 = quociente + 1;

                            break;

                        case 4:
                            selos5 = quociente - 1;
                            selos3 = quociente + 3;

                            break;

                        case 5:
                            selos5 = quociente + 1;
                            selos3 = quociente;

                            break;

                        case 6:
                            selos5 = quociente;
                            selos3 = quociente + 2;

                            break;

                        case 7:
                            selos5 = quociente + 2;
                            selos3 = quociente -1;

                            break;
                    }

                    cout << "Número de selos de 5: " << selos5 << endl;
                    cout << "Número de selos de 3: " << selos3 << endl;



                }else{

                    if(euros == 3){
                        selos5 = 0;
                        selos3 = 1;

                    }else{

                        if (euros == 5) {
                            selos5 = 0;
                            selos3 = 1;

                        }else {

                            if (euros == 6){
                                selos5 = 0;
                                selos3 = 2;

                            }else{

                                cout << "Devolver dinheiro...";
                            }

                        }

                    }

                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;

            case 18: {
                system("cls");

                int div = 2;

                cout << "Exercício 18\n" << endl;
                cout << "\n";
                cout << "Introduza um número para calcular se o mesmo é número primo: ";
                cin >> numero;

                do {
                    r = numero % div;
                    quociente = numero / div;

                    div++;

                } while (r != 0 && quociente >= div);

                if (numero == 2 || r != 0) {
                    cout << "O número que introduziu é número primo";
                } else {
                    cout << "O número que introduziu não é primo";
                }

                cout << "\nPressione qualquer tecla para voltar ao menu";
                getch();

                break;
            }

            case 19:
            {
                system("cls");

                int limite;
                int numero = 2;
                int div;
                int resto;
                int quociente;

                cout << "Exercício 19\n\n";
                cout << "Introduza um número e ele vai devolver os N primeiros números primos: ";
                cin >> limite;

                if (limite <= 0) {
                    cout << "\nValor de N inválido.\n";
                } else {

                    for (; limite > 0; numero++) {

                        div = 2;

                        do {
                            resto     = numero % div;
                            quociente = numero / div;
                            div++;
                        } while (resto != 0 && quociente >= div);

                        if (numero == 2 || resto != 0) {
                            cout << numero << " ";
                            limite--;
                        }
                    }
                }

                cout << "\n\nPressione qualquer tecla para voltar ao menu";
                getch();
                break;
}

            default:
                cout << "Opção Errado" << endl;
        }

        fflush(stdin);
        ch = getchar();
    }



    return 0;
}
