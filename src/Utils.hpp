#pragma once

#include "Manager.hpp"

using namespace geode::prelude;

namespace Utils {
    bool isSupportedExtension(const std::string_view extension);
	void stopMusicRemoveLowPass(Manager* manager = Manager::getSharedInstance());
}