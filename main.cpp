/******************************************************************************
	Copyright (c) Jorge Mesa. 2026
	Motor3D App-IA v1.0
  MIT License (Posible Proyecto a crear de verdad)
******************************************************************************/

#include <modelo_de_lenguaje.hpp>
#include <librerias_cpp.hpp>

vector<PromptDeEscenario> *PromptsDeEscenario;
vector<PromptDeModelos3D> *PromptsDeEscenario; 
vector<PromptDeOtrasCosas> *PromptDeOtrasCosas;

inline int ReescribirPrompt(char prompt[]){
	PromptsDeEscenario = BuscarEscenariosEnElPrompt();
	PromptsDeModelos3D = BuscarModelos3DEnElPrompt();
	PromptDeOtrasCosas = BuscarCualquierOtraCosaEnElPrompt();
}

int main(){
	char prompt_introducido[1024];
	memset(prompt_introducido, 0, 1024);
	cout << "Prompt para crear el juego 3D: ";
	cin >> prompt_introducido;

	
	//El procesamiento mas externo se hace aqui en main();
	CargarModeloDeLenguaje(MODELO_SMALL);	
	LimpiarPrompt(prompt_introducido); //Pone todo en minusculas y normaliza el prompt.
	ReescribirPrompt(prompt_introducido);
	
	//Empieza a crear el juego 3D.
	Motor3D *Motor3D = InstanciarMotor3D();
	Motor3D->generar_juego3d(PromptsDeEscenario, PromptsDeModelos3D, PromptDeOtrasCosas);
	Motor3D->exportar_como_aplicacion_windows("C:/apps3d/", "aplicacion.exe");

	//Finaliza
	cout << "El juego se exporto correctamente" << endl;
}

