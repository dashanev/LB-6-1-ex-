#include "MyForm.h" // Змініть на фактичну назву вашого файлу форми (наприклад, MyForm.h)

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
    // Увімкнення візуальних стилів для форми
    Application::EnableVisualStyles();
    // Вимкнення сумісності тексту за замовчуванням
    Application::SetCompatibleTextRenderingDefault(false);

    // Створення об'єкта вашої форми
    // Змініть 'LB61ex' на фактичне ім'я простору імен вашого проекту,
    // якщо воно відрізняється від імені проекту. 
    // У даному прикладі використовуємо ім'я проекту:
    // LB61ex::MyForm form; 

    // Якщо ви не використовували namespace в MyForm.h, можна спрощено:
    // MyForm form; 

    // Якщо ваша форма знаходиться в просторі імен LB6lex, використовуйте:
    LB61ex::MyForm form; // <<-- Спробуйте цей варіант, виходячи з вашого MyForm.h

    // Запуск форми
    Application::Run(% form);

    return 0;
}