#include <Geode/Geode.hpp>
#include <Geode/binding/GJGameState.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(MyPlayLayer, PlayLayer) {
	
	void showCompleteEffect() {

		bool enable = Mod::get()->getSettingValue<bool>("enable");

		if (enable) {
			auto cameraShakeFactor = m_gameState.m_cameraShakeFactor;
			PlayLayer::showCompleteEffect();
			m_gameState.m_cameraShakeFactor = cameraShakeFactor;
		}
		else {
			PlayLayer::showCompleteEffect();
		}
	}
};