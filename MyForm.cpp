#include "MyForm.h"


using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute] 
int main(array<System::String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	SystemMonitor::MyForm form;

	Application::Run(% form);
	return 0;
}

void SystemMonitor::MyForm::DrawChart()
{
	x++;
	System::Single YSingle;

	YSingle = Convert::ToSingle(label2->Text);
	Y1[x] = (System::Int32)YSingle;
	panel1->Refresh();

	YSingle = Convert::ToSingle(label4->Text);
	Y2[x] = (System::Int32)YSingle;
	panel2->Refresh();

	YSingle = Convert::ToSingle(label6->Text);
	Y3[x] = (System::Int32)YSingle;
	panel3->Refresh();
}