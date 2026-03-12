#include "MyForm.h"
#include <cmath>

using namespace std;
using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) // ^>^ - автоматическа€ очистка пам€ти
{
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles(); // подключение различных визуальных стилей
	Ћабаќј»ѕ19::MyForm form; // слева namespace файла .h
	Application::Run(% form);
}