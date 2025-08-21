#include <vector>
#include <iostream>

#define GLAD_GL_IMPLEMENTATION
#include <glad/gl.h>
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>





class game{
public:
    void run(){
        initWindow();
        mainLoop();
        terminateWindow();
    }
private:

    GLFWwindow* window;

    void initWindow(){

        if (!glfwInit())
        {
            std::cerr << "Error: failed to initialize glfw!";
        }

        window = glfwCreateWindow(640, 480, "My Title", NULL, NULL);
        if (!window)
        {
            std::cerr << "Error: failed to initialize window!";
        }

        glfwMakeContextCurrent(window);
        gladLoadGL(glfwGetProcAddress);
        glfwSetKeyCallback(window, key_callback);
    }

    void terminateWindow(){
        glfwTerminate();
        glfwDestroyWindow(window);
    }
    static void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods){
        if (key == GLFW_KEY_ESCAPE && action == GLFW_PRESS)
            glfwSetWindowShouldClose(window, GLFW_TRUE);
    }

    void mainLoop(){
        while(!glfwWindowShouldClose(window)){
            int width, height;
            glfwGetFramebufferSize(window, &width, &height);
            const float ratio = width / (float) height;

            glViewport(0, 0, width, height);
            glClear(GL_COLOR_BUFFER_BIT);



            glfwSwapBuffers(window);
            glfwPollEvents();
        }
    }

};

int main(){
    game app;
    app.run();
    return 0;
}
