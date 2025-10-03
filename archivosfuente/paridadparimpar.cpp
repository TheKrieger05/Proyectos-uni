#include<iostream>
#include<string>
#include "../headers/paridadparimpar.h"
#include <vector>

void ParidadParImpar::metodo(){
    bool parimpar;
    int opc;
    std::vector<std::string>cadenas;
    std::string rawString;
    std::cout<<"Tipo de paridad: "<<std::endl;
    std::cout<<"0.  Par"<<std::endl;
    std::cout<<"1.  Impar"<<std::endl;
    std::cout<<"--> ";std::cin>>parimpar;
    std::cout<<"Cantidad de cadenas a enviar: ";std::cin>>opc;
    do{
        std::cout<<"Insertar cadena binaria: ";std::cin>>rawString;
        try{
            int uno;
            for(char i : rawString){
                if(i != '0' && i != '1')
                    throw 1;
                uno = (i=='1' ? uno += 1 : uno);
            }
            if(!parimpar){
                if(!(uno % 2))
                    rawString += '0';
                else
                    rawString += '1';
            }else{
                if(!(uno % 2))
                    rawString += '1';
                else
                    rawString += '0';
            }            
            cadenas.push_back(rawString);
            uno = 0;
        }catch(int e){
            switch(e){
                case 1:
                    std::cout<<"La cadena introducida no es binaria"<<std::endl;
            }
        }
        opc--;
    }while(opc!=0);
    for(int i=0; i<cadenas.size(); i++)
        std::cout<<cadenas[i]<<std::endl;
}