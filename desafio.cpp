#include <iostream>
#include <locale.h>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

    struct Equipment {
        string name;
        string code_machine;
        string description;
        int id = 0;
    };

    void cadastrarEquipamento(vector<Equipment>& equipamentos);
    void listarEquipamentos(const vector<Equipment>& equipamentos);
    void removerEquipamento(vector<Equipment>& equipamentos);

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    vector<Equipment> equipamentos;
    int action;

    do{

        cout << "-----------------------------" << endl;
        cout << "Sistema de Gerenciamento de Equipamentos" << endl;
        cout << "-----------------------------" << endl;
        cout << "Digite (1) para adicionar um equipamento, (2)para listar os equipamentos , (3)para remover um equipamento  ou (4) para sair: ";
        cin >> action;

        switch (action)
        {
        case 1:
            {
                cadastrarEquipamento(equipamentos);
                break;
            }
        
        case 2:
            {
                listarEquipamentos(equipamentos);
                break;
            }

        case 3:
            {
                removerEquipamento(equipamentos);
                break;
            }
        
        default:
            {
                std::cout << "Digite um Número Válido." << endl;
                break;
            }
        }

    }while( action != 4 );

    return 0;
}

void cadastrarEquipamento(vector<Equipment>& equipamentos){
    
    Equipment novo;
    cin.ignore();

    std::cout << "Digite o Nome do Equipamento: ";
    getline(cin, novo.name);

        if (novo.name.empty() || novo.name.length() > 50) {
            std::cout << "Nome do equipamento inválido." << std::endl;
            return;
        }

    std::cout << "Digite o Código do Equipamento: ";
    getline(cin, novo.code_machine);

        if (novo.code_machine.empty() || novo.code_machine.length() > 20) {
            std::cout << "Código do equipamento inválido." << std::endl;
            return;
        }

    std::cout << "Digite a Descrição do Equipamento: ";
    getline(cin, novo.description);

        if (novo.description.empty() || novo.description.length() > 100) {
            std::cout << "Descrição do equipamento inválida." << std::endl;
            return;
        }

    novo.id = equipamentos.size() + 1;


    equipamentos.push_back(novo);

}

void listarEquipamentos(const vector<Equipment>& equipamentos){
    
    for (const auto& equipamento : equipamentos) {
        std::cout << "-----------------------------" << endl;
        std::cout << "Nome do Equipamento: " << equipamento.name << endl;
        std::cout << "Código do Equipamento: " << equipamento.code_machine << endl;
        std::cout << "Descrição do Equipamento: " << equipamento.description << endl;
        std::cout << "ID do Equipamento: " << equipamento.id << endl;
        std::cout << "-----------------------------" << endl;
    }
}

void removerEquipamento(vector<Equipment>& equipamentos){
    
    int id;
    std::cout << "Digite o ID do Equipamento que deseja remover: ";
    std::cin >> id;

    int index = -1;
    for (size_t i = 0; i < equipamentos.size(); ++i) {
        if (equipamentos[i].id == id) {
            index = static_cast<int>(i);
            break;
        }
    }

    if (index != -1) {
        equipamentos.erase(equipamentos.begin() + index);
        std::cout << "Equipamento removido com sucesso!" << std::endl;
    } else {
        std::cout << "Equipamento com ID " << id << " não encontrado." << std::endl;
    }
}