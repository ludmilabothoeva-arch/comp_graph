// BLL_lab1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#define GLEW_DLL
#define GLFW_DLL

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
    glfwInit();
     //проверка инициализации
    if (!glfwInit()) {
        fprintf(stderr, "ERROR: could not start GLFW3.\n");
        return 1;
    }

    //указание версии OpenG
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);
    //glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
    //glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    //контекст окна
    GLFWwindow* MyWindow = glfwCreateWindow(512, 512, "MyWindow", NULL, NULL);

    //проверка создания окна и его закрытие при ошибке
    if (!MyWindow) {
        glfwTerminate();
        return 1;
    }

    //позволяет GLEW использовать новейшие техники для управления функционалом OpenGL
    glewExperimental = GL_TRUE;
    //завершение инициализации
    glfwMakeContextCurrent(MyWindow);

    //Инициализация GLEW
    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "ERROR: %s\n", glewGetErrorString(ret));
        return 1;
    }

    while (!glfwWindowShouldClose(MyWindow)) {

        //обработка взаимодействий с окном
        glfwPollEvents();
        
        glClearColor(0.8, 0.2, 0.7, 0);
        glClear(GL_COLOR_BUFFER_BIT);
        

        glColor3f(0.3, 0.6, 0.1);
        glBegin(GL_POLYGON);
        glVertex3f(0.0, 0.5, 0.0);   
        glVertex3f(-0.4, 0.2, 0.0);  
        glVertex3f(-0.4, -0.4, 0.0);
        glVertex3f(0.4, -0.4, 0.0); 
        glVertex3f(0.4, 0.2, 0.0);   
        glEnd();

        //Для смены кадра один раз
        glfwSwapBuffers(MyWindow);
    }
    glfwTerminate();
}


