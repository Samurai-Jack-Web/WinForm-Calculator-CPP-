#pragma once

namespace Ћабаќј»ѕ19 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ ResultLabel;
	private: System::Windows::Forms::Button^ ACbutton;
	protected:

	private: System::Windows::Forms::Button^ PMbutton;
	private: System::Windows::Forms::Button^ PercentButton;
	private: System::Windows::Forms::Button^ DivideButton;
	private: System::Windows::Forms::Button^ Num7;
	private: System::Windows::Forms::Button^ Num8;
	private: System::Windows::Forms::Button^ Num9;
	private: System::Windows::Forms::Button^ MultiplyButton;
	private: System::Windows::Forms::Button^ Num4;
	private: System::Windows::Forms::Button^ Num5;
	private: System::Windows::Forms::Button^ Num6;
	private: System::Windows::Forms::Button^ MinusButton;
	private: System::Windows::Forms::Button^ Num1;
	private: System::Windows::Forms::Button^ Num2;
	private: System::Windows::Forms::Button^ Num3;
	private: System::Windows::Forms::Button^ PlusButton;
	private: System::Windows::Forms::Button^ Num0;
	private: System::Windows::Forms::Button^ FloatButton;
	private: System::Windows::Forms::Button^ ResultButton;
	private: float first_num;
	private: char user_action;
	private: bool is_equal = false;




















	private: System::Windows::Forms::Button^ ExitButton;

	protected:

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->ResultLabel = (gcnew System::Windows::Forms::Label());
			this->ACbutton = (gcnew System::Windows::Forms::Button());
			this->PMbutton = (gcnew System::Windows::Forms::Button());
			this->PercentButton = (gcnew System::Windows::Forms::Button());
			this->DivideButton = (gcnew System::Windows::Forms::Button());
			this->Num7 = (gcnew System::Windows::Forms::Button());
			this->Num8 = (gcnew System::Windows::Forms::Button());
			this->Num9 = (gcnew System::Windows::Forms::Button());
			this->MultiplyButton = (gcnew System::Windows::Forms::Button());
			this->Num4 = (gcnew System::Windows::Forms::Button());
			this->Num5 = (gcnew System::Windows::Forms::Button());
			this->Num6 = (gcnew System::Windows::Forms::Button());
			this->MinusButton = (gcnew System::Windows::Forms::Button());
			this->Num1 = (gcnew System::Windows::Forms::Button());
			this->Num2 = (gcnew System::Windows::Forms::Button());
			this->Num3 = (gcnew System::Windows::Forms::Button());
			this->PlusButton = (gcnew System::Windows::Forms::Button());
			this->Num0 = (gcnew System::Windows::Forms::Button());
			this->FloatButton = (gcnew System::Windows::Forms::Button());
			this->ResultButton = (gcnew System::Windows::Forms::Button());
			this->ExitButton = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// ResultLabel
			// 
			this->ResultLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 36, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ResultLabel->ForeColor = System::Drawing::Color::Transparent;
			this->ResultLabel->Location = System::Drawing::Point(12, 75);
			this->ResultLabel->Name = L"ResultLabel";
			this->ResultLabel->Size = System::Drawing::Size(276, 69);
			this->ResultLabel->TabIndex = 0;
			this->ResultLabel->Text = L"0";
			this->ResultLabel->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// ACbutton
			// 
			this->ACbutton->BackColor = System::Drawing::Color::Gray;
			this->ACbutton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->ACbutton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ACbutton->Location = System::Drawing::Point(22, 147);
			this->ACbutton->Name = L"ACbutton";
			this->ACbutton->Size = System::Drawing::Size(60, 60);
			this->ACbutton->TabIndex = 1;
			this->ACbutton->Text = L"ac";
			this->ACbutton->UseVisualStyleBackColor = false;
			this->ACbutton->Click += gcnew System::EventHandler(this, &MyForm::ACbutton_Click);
			// 
			// PMbutton
			// 
			this->PMbutton->BackColor = System::Drawing::Color::Gray;
			this->PMbutton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->PMbutton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->PMbutton->Location = System::Drawing::Point(88, 147);
			this->PMbutton->Name = L"PMbutton";
			this->PMbutton->Size = System::Drawing::Size(60, 60);
			this->PMbutton->TabIndex = 2;
			this->PMbutton->Text = L"+/-";
			this->PMbutton->UseVisualStyleBackColor = false;
			this->PMbutton->Click += gcnew System::EventHandler(this, &MyForm::PMbutton_Click);
			// 
			// PercentButton
			// 
			this->PercentButton->BackColor = System::Drawing::Color::Gray;
			this->PercentButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->PercentButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->PercentButton->Location = System::Drawing::Point(154, 147);
			this->PercentButton->Name = L"PercentButton";
			this->PercentButton->Size = System::Drawing::Size(60, 60);
			this->PercentButton->TabIndex = 3;
			this->PercentButton->Text = L"%";
			this->PercentButton->UseVisualStyleBackColor = false;
			this->PercentButton->Click += gcnew System::EventHandler(this, &MyForm::PercentButton_Click);
			// 
			// DivideButton
			// 
			this->DivideButton->BackColor = System::Drawing::Color::DarkOrange;
			this->DivideButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->DivideButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->DivideButton->Location = System::Drawing::Point(220, 147);
			this->DivideButton->Name = L"DivideButton";
			this->DivideButton->Size = System::Drawing::Size(60, 60);
			this->DivideButton->TabIndex = 4;
			this->DivideButton->Text = L"/";
			this->DivideButton->UseVisualStyleBackColor = false;
			this->DivideButton->Click += gcnew System::EventHandler(this, &MyForm::DivideButton_Click);
			// 
			// Num7
			// 
			this->Num7->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num7->Location = System::Drawing::Point(21, 213);
			this->Num7->Name = L"Num7";
			this->Num7->Size = System::Drawing::Size(60, 60);
			this->Num7->TabIndex = 5;
			this->Num7->Text = L"7";
			this->Num7->UseVisualStyleBackColor = false;
			this->Num7->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num8
			// 
			this->Num8->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num8->Location = System::Drawing::Point(87, 213);
			this->Num8->Name = L"Num8";
			this->Num8->Size = System::Drawing::Size(60, 60);
			this->Num8->TabIndex = 6;
			this->Num8->Text = L"8";
			this->Num8->UseVisualStyleBackColor = false;
			this->Num8->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num9
			// 
			this->Num9->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num9->Location = System::Drawing::Point(153, 213);
			this->Num9->Name = L"Num9";
			this->Num9->Size = System::Drawing::Size(60, 60);
			this->Num9->TabIndex = 7;
			this->Num9->Text = L"9";
			this->Num9->UseVisualStyleBackColor = false;
			this->Num9->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// MultiplyButton
			// 
			this->MultiplyButton->BackColor = System::Drawing::Color::DarkOrange;
			this->MultiplyButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->MultiplyButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->MultiplyButton->Location = System::Drawing::Point(220, 213);
			this->MultiplyButton->Name = L"MultiplyButton";
			this->MultiplyButton->Size = System::Drawing::Size(60, 60);
			this->MultiplyButton->TabIndex = 8;
			this->MultiplyButton->Text = L"*";
			this->MultiplyButton->UseVisualStyleBackColor = false;
			this->MultiplyButton->Click += gcnew System::EventHandler(this, &MyForm::MultiplyButton_Click);
			// 
			// Num4
			// 
			this->Num4->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num4->Location = System::Drawing::Point(22, 279);
			this->Num4->Name = L"Num4";
			this->Num4->Size = System::Drawing::Size(60, 60);
			this->Num4->TabIndex = 9;
			this->Num4->Text = L"4";
			this->Num4->UseVisualStyleBackColor = false;
			this->Num4->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num5
			// 
			this->Num5->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num5->Location = System::Drawing::Point(87, 279);
			this->Num5->Name = L"Num5";
			this->Num5->Size = System::Drawing::Size(60, 60);
			this->Num5->TabIndex = 10;
			this->Num5->Text = L"5";
			this->Num5->UseVisualStyleBackColor = false;
			this->Num5->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num6
			// 
			this->Num6->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num6->Location = System::Drawing::Point(154, 279);
			this->Num6->Name = L"Num6";
			this->Num6->Size = System::Drawing::Size(60, 60);
			this->Num6->TabIndex = 11;
			this->Num6->Text = L"6";
			this->Num6->UseVisualStyleBackColor = false;
			this->Num6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// MinusButton
			// 
			this->MinusButton->BackColor = System::Drawing::Color::DarkOrange;
			this->MinusButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->MinusButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->MinusButton->Location = System::Drawing::Point(220, 279);
			this->MinusButton->Name = L"MinusButton";
			this->MinusButton->Size = System::Drawing::Size(60, 60);
			this->MinusButton->TabIndex = 12;
			this->MinusButton->Text = L"-";
			this->MinusButton->UseVisualStyleBackColor = false;
			this->MinusButton->Click += gcnew System::EventHandler(this, &MyForm::MinusButton_Click);
			// 
			// Num1
			// 
			this->Num1->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num1->Location = System::Drawing::Point(22, 345);
			this->Num1->Name = L"Num1";
			this->Num1->Size = System::Drawing::Size(60, 60);
			this->Num1->TabIndex = 13;
			this->Num1->Text = L"1";
			this->Num1->UseVisualStyleBackColor = false;
			this->Num1->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num2
			// 
			this->Num2->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num2->Location = System::Drawing::Point(88, 345);
			this->Num2->Name = L"Num2";
			this->Num2->Size = System::Drawing::Size(60, 60);
			this->Num2->TabIndex = 14;
			this->Num2->Text = L"2";
			this->Num2->UseVisualStyleBackColor = false;
			this->Num2->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// Num3
			// 
			this->Num3->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num3->Location = System::Drawing::Point(154, 345);
			this->Num3->Name = L"Num3";
			this->Num3->Size = System::Drawing::Size(60, 60);
			this->Num3->TabIndex = 15;
			this->Num3->Text = L"3";
			this->Num3->UseVisualStyleBackColor = false;
			this->Num3->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// PlusButton
			// 
			this->PlusButton->BackColor = System::Drawing::Color::DarkOrange;
			this->PlusButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->PlusButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->PlusButton->Location = System::Drawing::Point(220, 345);
			this->PlusButton->Name = L"PlusButton";
			this->PlusButton->Size = System::Drawing::Size(60, 60);
			this->PlusButton->TabIndex = 16;
			this->PlusButton->Text = L"+";
			this->PlusButton->UseVisualStyleBackColor = false;
			this->PlusButton->Click += gcnew System::EventHandler(this, &MyForm::PlusButton_Click);
			// 
			// Num0
			// 
			this->Num0->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->Num0->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Num0->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Num0->Location = System::Drawing::Point(22, 411);
			this->Num0->Name = L"Num0";
			this->Num0->Size = System::Drawing::Size(125, 60);
			this->Num0->TabIndex = 17;
			this->Num0->Text = L"0";
			this->Num0->UseVisualStyleBackColor = false;
			this->Num0->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// FloatButton
			// 
			this->FloatButton->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->FloatButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->FloatButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->FloatButton->Location = System::Drawing::Point(154, 411);
			this->FloatButton->Name = L"FloatButton";
			this->FloatButton->Size = System::Drawing::Size(60, 60);
			this->FloatButton->TabIndex = 18;
			this->FloatButton->Text = L",";
			this->FloatButton->UseVisualStyleBackColor = false;
			this->FloatButton->Click += gcnew System::EventHandler(this, &MyForm::FloatButton_Click);
			// 
			// ResultButton
			// 
			this->ResultButton->BackColor = System::Drawing::Color::DarkOrange;
			this->ResultButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->ResultButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ResultButton->Location = System::Drawing::Point(220, 411);
			this->ResultButton->Name = L"ResultButton";
			this->ResultButton->Size = System::Drawing::Size(60, 60);
			this->ResultButton->TabIndex = 19;
			this->ResultButton->Text = L"=";
			this->ResultButton->UseVisualStyleBackColor = false;
			this->ResultButton->Click += gcnew System::EventHandler(this, &MyForm::ResultButton_Click);
			// 
			// ExitButton
			// 
			this->ExitButton->BackColor = System::Drawing::Color::Red;
			this->ExitButton->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->ExitButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->ExitButton->Location = System::Drawing::Point(258, 12);
			this->ExitButton->Name = L"ExitButton";
			this->ExitButton->Size = System::Drawing::Size(30, 30);
			this->ExitButton->TabIndex = 20;
			this->ExitButton->Text = L"X";
			this->ExitButton->UseVisualStyleBackColor = false;
			this->ExitButton->Click += gcnew System::EventHandler(this, &MyForm::ExitButton_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->ClientSize = System::Drawing::Size(300, 500);
			this->Controls->Add(this->ExitButton);
			this->Controls->Add(this->ResultButton);
			this->Controls->Add(this->FloatButton);
			this->Controls->Add(this->Num0);
			this->Controls->Add(this->PlusButton);
			this->Controls->Add(this->Num3);
			this->Controls->Add(this->Num2);
			this->Controls->Add(this->Num1);
			this->Controls->Add(this->MinusButton);
			this->Controls->Add(this->Num6);
			this->Controls->Add(this->Num5);
			this->Controls->Add(this->Num4);
			this->Controls->Add(this->MultiplyButton);
			this->Controls->Add(this->Num9);
			this->Controls->Add(this->Num8);
			this->Controls->Add(this->Num7);
			this->Controls->Add(this->DivideButton);
			this->Controls->Add(this->PercentButton);
			this->Controls->Add(this->PMbutton);
			this->Controls->Add(this->ACbutton);
			this->Controls->Add(this->ResultLabel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L" ";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	 Button^ button = safe_cast<Button^>(sender);
	 if(this->ResultLabel->Text == "0" || is_equal) {
		this->ResultLabel->Text = button->Text;
		is_equal = false;
		}
	 else
		this->ResultLabel->Text = this->ResultLabel->Text + button->Text;
	}
private: System::Void ExitButton_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}




private: System::Void PlusButton_Click(System::Object^ sender, System::EventArgs^ e) {
	math_action('+');
}
private: System::Void MinusButton_Click(System::Object^ sender, System::EventArgs^ e) {
	math_action('-');
}
private: System::Void MultiplyButton_Click(System::Object^ sender, System::EventArgs^ e) {
	math_action('*');
}
private: System::Void DivideButton_Click(System::Object^ sender, System::EventArgs^ e) {
	math_action('/');
}
private: System::Void math_action(char action) {
	this->first_num = System::Convert::ToDouble(this->ResultLabel->Text);
	this->user_action = action;
	this->ResultLabel->Text = "0";
}
private: System::Void ResultButton_Click(System::Object^ sender, System::EventArgs^ e) {
	if(user_action == ' ')
		return;

	float second_num = System::Convert::ToDouble(this->ResultLabel->Text);
	float result;
	switch (this->user_action) {
		case'+': result = this->first_num + second_num; break;
		case'-': result = this->first_num - second_num; break;
		case'*': result = this->first_num * second_num; break;
		case'%': result = this->first_num * second_num / 100; break;
		case'/': result = this->first_num / second_num;
			if (second_num == 0)
			 MessageBox::Show(this, "ƒеление на 0 невозможно.", "ќшибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			else 
			result = this->first_num / second_num;
		break;
	}
	this->is_equal = true;
	this->ResultLabel->Text = System::Convert::ToString(result);
}
private: System::Void ACbutton_Click(System::Object^ sender, System::EventArgs^ e) {
	this->ResultLabel->Text = "0";
	this->first_num = 0;
	this->user_action = ' ';
	is_equal = false;
}
private: System::Void PMbutton_Click(System::Object^ sender, System::EventArgs^ e) {
	double num = System::Convert::ToDouble(this->ResultLabel->Text);
	num *= -1;
	this->ResultLabel->Text = System::Convert::ToString(num);
}
private: System::Void PercentButton_Click(System::Object^ sender, System::EventArgs^ e) {
	math_action('%');
}
private: System::Void FloatButton_Click(System::Object^ sender, System::EventArgs^ e) {
	if(!this->ResultLabel->Text->Contains(","))
	this->ResultLabel->Text = this->ResultLabel->Text + ",";
}
};
}
