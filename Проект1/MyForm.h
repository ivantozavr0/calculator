#pragma once

#include <cmath>
#include <cstring>
#include <iostream>
#include "landfill.h"


namespace Проект1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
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
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ tb_TB;
	protected:

	protected:
	private: System::Windows::Forms::Button^ btn_1;
	private: System::Windows::Forms::Button^ btn_2;
	private: System::Windows::Forms::Button^ btn_0;



	private: System::Windows::Forms::Button^ btn_3;
	private: System::Windows::Forms::Button^ btn_4;
	private: System::Windows::Forms::Button^ btn_5;
	private: System::Windows::Forms::Button^ btn_6;
	private: System::Windows::Forms::Button^ btn_7;
	private: System::Windows::Forms::Button^ btn_8;
	private: System::Windows::Forms::Button^ btn_9;
	private: System::Windows::Forms::Button^ btn_minus;
	private: System::Windows::Forms::Button^ btn_divide;









	private: System::Windows::Forms::Button^ btn_point;
	private: System::Windows::Forms::Button^ btn_erase;



	private: System::Windows::Forms::Button^ btn_plus;
	private: System::Windows::Forms::Button^ btn_equal;
	private: System::Windows::Forms::Button^ btn_swap;
	private: System::Windows::Forms::Button^ btn_sqrt;
	private: System::Windows::Forms::Button^ btn_multi;







	private: System::Windows::Forms::Label^ lbl_label;
	private: System::Windows::Forms::Label^ lbl_Lab;



	protected:

	protected:




	private:
		/// <summary>
		/// Требуется переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Обязательный метод для поддержки конструктора - не изменяйте
		/// содержимое данного метода при помощи редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->tb_TB = (gcnew System::Windows::Forms::TextBox());
			this->btn_1 = (gcnew System::Windows::Forms::Button());
			this->btn_2 = (gcnew System::Windows::Forms::Button());
			this->btn_0 = (gcnew System::Windows::Forms::Button());
			this->btn_3 = (gcnew System::Windows::Forms::Button());
			this->btn_4 = (gcnew System::Windows::Forms::Button());
			this->btn_5 = (gcnew System::Windows::Forms::Button());
			this->btn_6 = (gcnew System::Windows::Forms::Button());
			this->btn_7 = (gcnew System::Windows::Forms::Button());
			this->btn_8 = (gcnew System::Windows::Forms::Button());
			this->btn_9 = (gcnew System::Windows::Forms::Button());
			this->btn_minus = (gcnew System::Windows::Forms::Button());
			this->btn_divide = (gcnew System::Windows::Forms::Button());
			this->btn_point = (gcnew System::Windows::Forms::Button());
			this->btn_erase = (gcnew System::Windows::Forms::Button());
			this->btn_plus = (gcnew System::Windows::Forms::Button());
			this->btn_equal = (gcnew System::Windows::Forms::Button());
			this->btn_swap = (gcnew System::Windows::Forms::Button());
			this->btn_sqrt = (gcnew System::Windows::Forms::Button());
			this->btn_multi = (gcnew System::Windows::Forms::Button());
			this->lbl_label = (gcnew System::Windows::Forms::Label());
			this->lbl_Lab = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// tb_TB
			// 
			resources->ApplyResources(this->tb_TB, L"tb_TB");
			this->tb_TB->Name = L"tb_TB";
			// 
			// btn_1
			// 
			this->btn_1->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_1, L"btn_1");
			this->btn_1->Name = L"btn_1";
			this->btn_1->UseVisualStyleBackColor = false;
			this->btn_1->Click += gcnew System::EventHandler(this, &MyForm::btn_1_Click);
			// 
			// btn_2
			// 
			this->btn_2->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_2, L"btn_2");
			this->btn_2->Name = L"btn_2";
			this->btn_2->UseVisualStyleBackColor = false;
			this->btn_2->Click += gcnew System::EventHandler(this, &MyForm::btn_2_Click);
			// 
			// btn_0
			// 
			this->btn_0->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_0, L"btn_0");
			this->btn_0->Name = L"btn_0";
			this->btn_0->UseVisualStyleBackColor = false;
			this->btn_0->Click += gcnew System::EventHandler(this, &MyForm::btn_0_Click);
			// 
			// btn_3
			// 
			this->btn_3->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_3, L"btn_3");
			this->btn_3->Name = L"btn_3";
			this->btn_3->UseVisualStyleBackColor = false;
			this->btn_3->Click += gcnew System::EventHandler(this, &MyForm::btn_3_Click);
			// 
			// btn_4
			// 
			this->btn_4->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_4, L"btn_4");
			this->btn_4->Name = L"btn_4";
			this->btn_4->UseVisualStyleBackColor = false;
			this->btn_4->Click += gcnew System::EventHandler(this, &MyForm::btn_4_Click);
			// 
			// btn_5
			// 
			this->btn_5->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_5, L"btn_5");
			this->btn_5->Name = L"btn_5";
			this->btn_5->UseVisualStyleBackColor = false;
			this->btn_5->Click += gcnew System::EventHandler(this, &MyForm::btn_5_Click);
			// 
			// btn_6
			// 
			this->btn_6->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_6, L"btn_6");
			this->btn_6->Name = L"btn_6";
			this->btn_6->UseVisualStyleBackColor = false;
			this->btn_6->Click += gcnew System::EventHandler(this, &MyForm::btn_6_Click);
			// 
			// btn_7
			// 
			this->btn_7->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_7, L"btn_7");
			this->btn_7->Name = L"btn_7";
			this->btn_7->UseVisualStyleBackColor = false;
			this->btn_7->Click += gcnew System::EventHandler(this, &MyForm::btn_7_Click);
			// 
			// btn_8
			// 
			this->btn_8->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_8, L"btn_8");
			this->btn_8->Name = L"btn_8";
			this->btn_8->UseVisualStyleBackColor = false;
			this->btn_8->Click += gcnew System::EventHandler(this, &MyForm::btn_8_Click);
			// 
			// btn_9
			// 
			this->btn_9->BackColor = System::Drawing::Color::PaleGreen;
			resources->ApplyResources(this->btn_9, L"btn_9");
			this->btn_9->Name = L"btn_9";
			this->btn_9->UseVisualStyleBackColor = false;
			this->btn_9->Click += gcnew System::EventHandler(this, &MyForm::btn_9_Click);
			// 
			// btn_minus
			// 
			this->btn_minus->BackColor = System::Drawing::Color::Aqua;
			resources->ApplyResources(this->btn_minus, L"btn_minus");
			this->btn_minus->Name = L"btn_minus";
			this->btn_minus->UseVisualStyleBackColor = false;
			this->btn_minus->Click += gcnew System::EventHandler(this, &MyForm::btn_minus_Click);
			// 
			// btn_divide
			// 
			this->btn_divide->BackColor = System::Drawing::Color::Purple;
			resources->ApplyResources(this->btn_divide, L"btn_divide");
			this->btn_divide->Name = L"btn_divide";
			this->btn_divide->UseVisualStyleBackColor = false;
			this->btn_divide->Click += gcnew System::EventHandler(this, &MyForm::btn_divide_Click);
			// 
			// btn_point
			// 
			this->btn_point->BackColor = System::Drawing::Color::DarkCyan;
			resources->ApplyResources(this->btn_point, L"btn_point");
			this->btn_point->Name = L"btn_point";
			this->btn_point->UseVisualStyleBackColor = false;
			this->btn_point->Click += gcnew System::EventHandler(this, &MyForm::btn_point_Click);
			// 
			// btn_erase
			// 
			this->btn_erase->BackColor = System::Drawing::Color::Red;
			this->btn_erase->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			resources->ApplyResources(this->btn_erase, L"btn_erase");
			this->btn_erase->Name = L"btn_erase";
			this->btn_erase->UseVisualStyleBackColor = false;
			this->btn_erase->Click += gcnew System::EventHandler(this, &MyForm::btn_erase_Click);
			// 
			// btn_plus
			// 
			this->btn_plus->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			resources->ApplyResources(this->btn_plus, L"btn_plus");
			this->btn_plus->Name = L"btn_plus";
			this->btn_plus->UseVisualStyleBackColor = false;
			this->btn_plus->Click += gcnew System::EventHandler(this, &MyForm::btn_plus_Click);
			// 
			// btn_equal
			// 
			this->btn_equal->BackColor = System::Drawing::Color::DarkCyan;
			resources->ApplyResources(this->btn_equal, L"btn_equal");
			this->btn_equal->Name = L"btn_equal";
			this->btn_equal->UseVisualStyleBackColor = false;
			this->btn_equal->Click += gcnew System::EventHandler(this, &MyForm::btn_equal_Click);
			// 
			// btn_swap
			// 
			this->btn_swap->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			resources->ApplyResources(this->btn_swap, L"btn_swap");
			this->btn_swap->Name = L"btn_swap";
			this->btn_swap->UseVisualStyleBackColor = false;
			this->btn_swap->Click += gcnew System::EventHandler(this, &MyForm::btn_swap_Click);
			// 
			// btn_sqrt
			// 
			this->btn_sqrt->BackColor = System::Drawing::Color::Yellow;
			resources->ApplyResources(this->btn_sqrt, L"btn_sqrt");
			this->btn_sqrt->Name = L"btn_sqrt";
			this->btn_sqrt->UseVisualStyleBackColor = false;
			this->btn_sqrt->Click += gcnew System::EventHandler(this, &MyForm::btn_sqrt_Click);
			// 
			// btn_multi
			// 
			this->btn_multi->BackColor = System::Drawing::Color::Blue;
			resources->ApplyResources(this->btn_multi, L"btn_multi");
			this->btn_multi->Name = L"btn_multi";
			this->btn_multi->UseVisualStyleBackColor = false;
			this->btn_multi->Click += gcnew System::EventHandler(this, &MyForm::btn_multi_Click);
			// 
			// lbl_label
			// 
			resources->ApplyResources(this->lbl_label, L"lbl_label");
			this->lbl_label->Name = L"lbl_label";
			// 
			// lbl_Lab
			// 
			resources->ApplyResources(this->lbl_Lab, L"lbl_Lab");
			this->lbl_Lab->Name = L"lbl_Lab";
			// 
			// MyForm
			// 
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::None;
			this->BackColor = System::Drawing::SystemColors::ControlDark;
			resources->ApplyResources(this, L"$this");
			this->Controls->Add(this->lbl_Lab);
			this->Controls->Add(this->lbl_label);
			this->Controls->Add(this->btn_multi);
			this->Controls->Add(this->btn_sqrt);
			this->Controls->Add(this->btn_swap);
			this->Controls->Add(this->btn_equal);
			this->Controls->Add(this->btn_plus);
			this->Controls->Add(this->btn_erase);
			this->Controls->Add(this->btn_point);
			this->Controls->Add(this->btn_divide);
			this->Controls->Add(this->btn_minus);
			this->Controls->Add(this->btn_9);
			this->Controls->Add(this->btn_8);
			this->Controls->Add(this->btn_7);
			this->Controls->Add(this->btn_6);
			this->Controls->Add(this->btn_5);
			this->Controls->Add(this->btn_4);
			this->Controls->Add(this->btn_3);
			this->Controls->Add(this->btn_0);
			this->Controls->Add(this->btn_2);
			this->Controls->Add(this->btn_1);
			this->Controls->Add(this->tb_TB);
			this->ForeColor = System::Drawing::SystemColors::WindowText;
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"MyForm";
			this->ShowIcon = false;
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		static int flag = 0, equal = 1, error = 0, point = 1;
		char action = 0;
		double nmb = 0;

	private: System::Void btn_1_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(1);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(1, number);
	}

	private: System::Void btn_2_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(2);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(2, number);
	}

	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void btn_3_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(3);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(3, number);
	}

	private: System::Void btn_4_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(4);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(4, number);
	}

	private: System::Void btn_5_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(5);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(5, number);
	}

	private: System::Void btn_6_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(6);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(6, number);
	}

	private: System::Void btn_7_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(7);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(7, number);
	}

	private: System::Void btn_8_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(8);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(8, number);
	}

	private: System::Void btn_9_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(9);
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(9, number);
	}

	private: System::Void btn_plus_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 0 || action == '%')
			standart(1);
	}

	private: System::Void btn_equal_Click(System::Object^ sender, System::EventArgs^ e) {
		double result;
		if (error == 0)
		{
			result = System::Convert::ToDouble(tb_TB->Text);
			if (action != 0 && action != '%' && flag < 3 && flag != 0)
			{
				lbl_label->Text = "";
				result = 0;
			}
			if (action != 0 && action != '%' && flag >= 3)
			{
				lbl_label->Text = "";
				result = 1;
			}
			lbl_label->Text = "";
			tb_TB->Text = couting(result);
		}
		flag = 0;
		action = 0;
		nmb = 0;
	}

	private: System::Void btn_point_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
			tb_TB->Text = System::Convert::ToString(0);
		double number = System::Convert::ToDouble(tb_TB->Text);
		if (System::Convert::ToDouble(tb_TB->Text) >= 0 && point == 1)
			point = 10;
		if (System::Convert::ToDouble(tb_TB->Text) <= 0 && point == -1)
			point = -10;
		if (abs(point) == 10 && equal != 1)
			tb_TB->Text = System::Convert::ToString(number) + System::Convert::ToString(",");
		if (abs(point) == 10 && number == 0)
			tb_TB->Text = System::Convert::ToString(number) + System::Convert::ToString(",");
	}

	private: System::Void btn_erase_Click(System::Object^ sender, System::EventArgs^ e) {
		if (equal == 1)
		{
			tb_TB->Text = System::Convert::ToString(0);
			lbl_label->Text = "";
			nmb = 0;
		}
		if (tb_TB->Text->Length == 2 && Convert::ToDouble(tb_TB->Text) < 0 || (tb_TB->Text->Length == 3 && tb_TB->Text[2] == ',' && Convert::ToDouble(tb_TB->Text) < 0))
		{
			tb_TB->Text = System::Convert::ToString(0);
			lbl_label->Text = "";
			point *= -1;
		}
		double number = System::Convert::ToDouble(tb_TB->Text);
		if (abs(point) <= 10)
		{
			if (number >= 0)
				point = 1;
			else
				point = -1;
			number = (int)(number / 10);
			tb_TB->Text = System::Convert::ToString(number);
			if (number == 0)
				equal = 1;
		}
		else
		{
			System::String^ str = tb_TB->Text;
			int index = str->Length - 1;
			str = str->Remove(index);
			point = ariphmetic(point, 10, '/');
			tb_TB->Text = str;
		}
	}

	private: System::Void btn_minus_Click(System::Object^ sender, System::EventArgs^ e) {
		if (action == '-')
			return;
		if (error == 0 || action == '%')
			standart(2);
	}

	private: System::Void btn_multi_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 0 || action == '%')
			standart(3);
	}

	private: System::Void btn_divide_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 0 || action == '%')
			standart(4);
	}

	private: System::Void btn_swap_Click(System::Object^ sender, System::EventArgs^ e) {
		int zero = 0;
		if ((error == 0 || action == '%') && abs(point) == 1)
		{
			double result = -1 * System::Convert::ToDouble(tb_TB->Text);
			tb_TB->Text = System::Convert::ToString(result);
		}
		/*if ((error == 1 && point == 10) && Int32::TryParse(tb_TB->Text, zero))
			tb_TB->Text = "-" + tb_TB->Text;*/
		if (((error == 0 || action == '%') && point > 1) || (error == 1 && tb_TB->Text[0] == '0'))
			tb_TB->Text = "-" + tb_TB->Text;
		if (((error == 0 || action == '%') && point < -1) || (error == 1 && point == -10 && tb_TB->Text[1] == '0'))
		{
			String^ str = tb_TB->Text;
			str += "1";
			double result = -1 * System::Convert::ToDouble(str);
			str = Convert::ToString(result);
			int size = str->Length - 1;
			str = str->Remove(size);
			tb_TB->Text = str;
		}
		if ((error == 0 || action == '%') || (error == 1 && tb_TB->Text[0] == '0') || (error == 1 && tb_TB->Text[1] == '0'))
			point = ariphmetic(-1, point, '*');
	}

	private: System::Void btn_sqrt_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 0)
		{
			double result = System::Convert::ToDouble(tb_TB->Text);
			tb_TB->Text = radical(result);
		}
		equal = 1;
		point = 1;
	}

	private: System::Void btn_0_Click(System::Object^ sender, System::EventArgs^ e) {
		if (error == 1)
		{
			point = 1;
			tb_TB->Text = System::Convert::ToString(0);
		}
		double number = System::Convert::ToDouble(tb_TB->Text);
		tb_TB->Text = stuffing(0, number);
	}




	private: System::String^ stuffing(double digit, double number) {
		System::String^ value;
		error = 0;
		if (action == '%' && point < 0)
			point = ariphmetic(-1, point, '*');
		action = 0;
		if (equal == 1)
		{
			equal = 0;
			double buff = digit / (double)point;
			if (point == 10)
				point = ariphmetic(point, 10, '*');
			if (point == 100 && digit == 0)
				return value = System::Convert::ToString(0) + System::Convert::ToString(",") + System::Convert::ToString(0);
			return value = System::Convert::ToString(buff);
		}
		if (abs(point) == 1 && abs(number) < pow(10, 8))
		{
			number = ariphmetic(10, number, '*');
			number = ariphmetic(number, digit * point, '+');
			return value = System::Convert::ToString(number);
		}
		if (tb_TB->Text->Length < 9)
		{
			point = ariphmetic(10, point, '*');
			return value = tb_TB->Text + System::Convert::ToString(digit);
		}
		return tb_TB->Text;
	}

	private: System::String^ couting(double result)
	{
		equal = 1;
		point = 1;
		switch (flag)
		{
		case 1:
			return System::Convert::ToString(ariphmetic(nmb, result, '+'));
			break;
		case 2:
			return System::Convert::ToString(ariphmetic(nmb, result, '-'));
			break;
		case 3:
			return System::Convert::ToString(ariphmetic(nmb, result, '*'));
			break;
		case 4:
			if (result == 0)
			{
				error = 1;
				return "Error!";
			}
			else
				return System::Convert::ToString(ariphmetic(nmb, result, '/'));
			break;
		}
		return System::Convert::ToString(result);
	}

	private: void standart(int digit) {
		System::String^ str = "";
		double current = System::Convert::ToDouble(tb_TB->Text);
		if (flag == 4)
			divide();
		else
			nmb = checklist(flag, action, nmb, current);
		if (error == 0 || action == '%')
		{
			str = System::Convert::ToString(nmb) + operation(digit);
			flag = digit;
		}
		lbl_label->Text = str;
		equal = 1;
		point = 1;
	}
	 
	private: void divide()
	{
		if (action != '/')
		{
			if (System::Convert::ToDouble(tb_TB->Text) != 0)
				nmb /= System::Convert::ToDouble(tb_TB->Text);
			else
			{
				tb_TB->Text = System::Convert::ToString("Error!");
				error = 1;
				nmb = 0;
				flag = 0;
			}
		}
	}

	private: System::String^ operation(int digit)
	{
		System::String^ str;
		switch (digit)
		{
			case 1:
				str = " +";
				action = '+';
				break;
			case 2:
				str = " -";
				action = '-';
				break;
			case 3:
				str = " *";
				action = '*';
				break;
			case 4:
				action = '/';
				str = " /";
				break;
		}
		return str;
	}

	private: System::String^ radical(double result)
	{
		if (result < 0)
		{
			error = 1;
			flag = 0;
			nmb = 0;
			lbl_label->Text = "";
			return "Error!";
		}
		else
		{
			result = sqrt(result);
			action = '%';
			return System::Convert::ToString(result);
		}
	}

	private: System::Void tb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
};
}