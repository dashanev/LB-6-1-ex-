#pragma once
#include <vector>

namespace LB61ex {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button1;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(56, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->Size = System::Drawing::Size(199, 324);
			this->dataGridView1->TabIndex = 0;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(302, 149);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(114, 50);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Обчислити";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(452, 369);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {// 1. Ініціалізація та налаштування
    // Створення об'єкта для генерації випадкових чисел
		Random^ rand = gcnew Random();
		// Динамічний одновимірний масив для зберігання чисел
		std::vector<int> vec;

		// Очищення DataGridView від попередніх даних
		this->dataGridView1->Rows->Clear();
		this->dataGridView1->Columns->Clear();

		// Додаємо один стовпець
		this->dataGridView1->Columns->Add("Column1", "Елемент");

		const int arraySize = 10; // Розмір масиву (можна взяти з TextBox)

		// 2. Створення та заповнення масиву
		for (int i = 0; i < arraySize; i++) {
			// Генеруємо випадкові числа (наприклад, від -30 до 30), 
			// щоб мати і додатні, і від'ємні
			int num = rand->Next(-30, 30);
			vec.push_back(num); // Додаємо елемент у std::vector

			// Виведення елемента у DataGridView1
			this->dataGridView1->Rows->Add(gcnew array<Object^>{ num });
		}

		// -----------------------------------------------------
		// 3. ОБЧИСЛЕННЯ СЕРЕДНЬОГО АРИФМЕТИЧНОГО ДОДАТНИХ ЕЛЕМЕНТІВ
		// -----------------------------------------------------

		// Змінні для підрахунку
		long long positiveSum = 0; // Сума всіх додатних елементів
		int positiveCount = 0;     // Кількість додатних елементів

		// Обхід масиву
		for (int i = 0; i < vec.size(); i++) {
			int element = vec[i];

			// Перевіряємо, чи елемент є СТРОГО ДОДАТНИМ (більше нуля)
			if (element > 0) {
				positiveSum += element; // Накопичуємо суму
				positiveCount++;        // Збільшуємо лічильник
			}
		}

		// 4. Обчислення результату та виведення
		String^ message;

		if (positiveCount > 0) {
			// Обчислення середнього: ділимо суму на кількість. 
			// Приведення до (double) обов'язкове для отримання дробового результату.
			double average = (double)positiveSum / positiveCount;

			// Форматування результату. :F2 означає 2 знаки після коми.
			message = String::Format("Середнє арифметичне додатних елементів: {0:F2}", average);
		}
		else {
			// Якщо додатних елементів немає (count == 0)
			message = "У масиві немає додатних елементів (або всі вони нуль чи від'ємні).";
		}

		// 5. Виведення результату у MessageBox
		MessageBox::Show(message, "Результат обчислення", MessageBoxButtons::OK, MessageBoxIcon::Information);

		// Звільнення пам'яті (для std::vector це робиться автоматично при виході з області видимості, 
		// але якщо б це був чистий динамічний масив C, потрібне було б delete[])
	}
	};
}
