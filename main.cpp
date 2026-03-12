#include <iostream>
#include <string>

int main()
{
    std::cout << "type an mathematical expression: ";
    std::string input{};
    std::getline(std::cin >> std::ws, input);
    std::cout << input << std::endl;



    return 0;
}
/*
 *  Criar uma calculadora que recebe uma expressão numerica e a resolve,
 *  a calculadora irá trabalhar com numeros do tipo "double", as quatro
 *  operações básicas, potência, raiz dentro de uma precisão de
 *  até 6 numeros após a vírgula
 *
 *  Quais os requisitos para esse programa?
 *  -Receber a expressão numerica em uma única entrada do usuário
 *  -A entrada será recebida como uma "string"
 *  -Separar os valores e operações da "string"
 *  -Converter os caracteres para numeros e operações correspondentes*
 *  -Organizar a expressão para então poder resolver
 *  -Armazenar o resultado
 *  -Mostrar o resultado na tela
 */