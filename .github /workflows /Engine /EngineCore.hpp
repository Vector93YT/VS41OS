#pragma once
#include <memory>
#include "Logger.hpp"
#include "Timer.hpp"
#include "Renderer.hpp"
#include "InputManager.hpp"
#include "SceneManager.hpp"

namespace VS41OS {
    class EngineCore {
    public:
        static EngineCore& getInstance() {
            static EngineCore instance;
            return instance;
        }

        bool initialize(void* metalDevice, void* viewLayer);
        void update(float deltaTime);
        void render();
        void shutdown();

        Renderer& getRenderer() { return *renderer_; }
        InputManager& getInputManager() { return *inputManager_; }
        SceneManager& getSceneManager() { return *sceneManager_; }

    private:
        EngineCore() = default;
        ~EngineCore() = default;

        std::unique_ptr<Renderer> renderer_;
        std::unique_ptr<InputManager> inputManager_;
        std::unique_ptr<SceneManager> sceneManager_;
        bool isInitialized_ = false;
    };
}
