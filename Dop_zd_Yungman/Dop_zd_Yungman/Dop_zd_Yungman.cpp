// Dop_zd_Yungman.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

struct EventSystem 
{
    void (*handlers[100])();
    int count = 0;
};
void registerHandler(EventSystem& system, void(*handler)())
{
    if (system.count < 100)
    {
        system.handlers[system.count] = handler;
        system.count++;
    }
    else 
    {
        std::cout << "Обработчиков больше 100" << std::endl;
    }
}
void triggerEvent(const EventSystem& system)
{
    for (int i = 0; i < system.count; i++)
    {
        system.handlers[i];
    }
}
void onUserLogin()
{
    std::cout << "Пользователь вошел в систему" << std::endl;
}
void  onUserLogout()
{
    std::cout << "Пользователь вышел из системы" << std::endl;
}
void  onError()
{
    std::cout << "Произошла ошибка!" << std::endl;
}

int main()
{
    setlocale(0, "rus");
    EventSystem evensystem;
    //int (*f[])() = { onUserLogin,onUserLogout,onError };
    registerHandler(evensystem, &onUserLogin);
    registerHandler(evensystem, &onUserLogout);
    registerHandler(evensystem, &onError);

}
