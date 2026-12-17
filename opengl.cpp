#include "include/glad/glad.h"
#include <GLFW/glfw3.h>
#include <iostream>

enum FailedWindowErrors
{
  failedToCreateWindow    = -1,
  failedToIntialiazedGLAD = -1,
};

int main()
{

  // Getting started with opengl GLFW window
  // Intialized GLFW 
  glfwInit();
  // Request opengl version and core profiles
  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

  // Intialize GLFW window frame object / creating context for opengl
  GLFWwindow* window {glfwCreateWindow(800, 600, "Opengl GLFW Window", nullptr, nullptr)};
  if (!window)
  {
    std::cerr << "Failed to create GLFW window\n";
    glfwTerminate();
    return failedToCreateWindow;
  }

  // Making environment / context current for calling opengl functions from graphic card driver
  glfwMakeContextCurrent(window);

  // Intialize GLAD library to load opengl function pointers
  if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
  {
    std::cerr << "Failed to intialiaze GLAD\n";
    return failedToIntialiazedGLAD;
  }

  // Configure rendering viewport
  glViewport(100, 200, 800, 600);

  // Run everthing inside while-loop redering until user interuption occurs
  // Main game loop / engine
  while (!glfwWindowShouldClose(window))
  {
    // set fram color
    glClearColor(0.01f, 0.1f, 0.1f, 1.0f); 
    // clear colorbuffer on every frame
    glClear(GL_COLOR_BUFFER_BIT);
    // swap front and back buffers window
    glfwSwapBuffers(window);
    // detect user input
    glfwPollEvents();
  }

  // Close GLFW window cleanly and perform some other cleanup / release resources
  glfwDestroyWindow(window);
  glfwTerminate(); 

  return 0;
}

