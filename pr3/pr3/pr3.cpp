#define _CRT_SECURE_NO_WARNINGS 
#include <iostream>
#include <cstring> 

union Info {
    char polyclinic_address[50];
    bool status;
};

struct Sotryd {
    char surname[50];
    char gender;
    int days;
    Info info;
};

int main() {
    setlocale(0, "rus");
    Sotryd sotryd[7] = {
        {"Иванов",   'M', 15},
        {"Петров",   'M', 25},
        {"Сидорова", 'F', 10},
        {"Кузнецов", 'M', 5},
        {"Смирнов",  'M', 30},
        {"Васильев", 'M', 20},
        {"Попов",    'M', 18}
    };

    sotryd[0].info.status = false;

    strcpy(sotryd[1].info.polyclinic_address, "Ленина 5");

    sotryd[2].info.status = true;

    sotryd[3].info.status = false;

    strcpy(sotryd[4].info.polyclinic_address, "Мира 12");

    sotryd[5].info.status = true;

    sotryd[6].info.status = false;

    int count = 7;
    Sotryd filter_sotryd[10];
    int filter_count = 0;

    for (int i = 0; i < count; i++) {
        if (sotryd[i].gender == 'M' && sotryd[i].days <= 21) {
            if (!sotryd[i].info.status) {
                filter_sotryd[filter_count++] = sotryd[i];
            }
        }
    }

    for (int i = 0; i < filter_count - 1; i++) {
        for (int j = 0; j < filter_count - i - 1; j++) {
            if (strcmp(filter_sotryd[j].surname, filter_sotryd[j + 1].surname) > 0) {
                Sotryd temp = filter_sotryd[j];
                filter_sotryd[j] = filter_sotryd[j + 1];
                filter_sotryd[j + 1] = temp;
            }
        }
    }

    std::cout << "Упорядоченный список холостых мужчин с не более 21 дня больничного:\n";
    for (int i = 0; i < filter_count; i++) {
        std::cout << filter_sotryd[i].surname << "\n";
    }

    return 0;
}