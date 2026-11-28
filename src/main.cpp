#include <Geode/modify/PauseLayer.hpp>
using namespace geode::prelude;

class $modify(PathPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        auto btn = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Path"), this,
            menu_selector(PathPauseLayer::onPath));

        if (auto menu = typeinfo_cast<CCMenu*>(this->getChildByID("right-button-menu"))) {
            menu->addChild(btn);
            menu->updateLayout();
        } else {
            auto menu = CCMenu::create();
            menu->addChild(btn);
            menu->setPosition(60, 30);
            this->addChild(menu);
        }
    }

    void onPath(CCObject*) {
        log::info("Pathfinder avviato dal menu di pausa");
    }
};
