#pragma once

#include <Geode/Geode.hpp>
#include <Geode/modify/LevelTools.hpp>

class $modify(HookedLevelTools, LevelTools) {
    $override
    static bool verifyLevelIntegrity(std::string levelString, int levelID);

    $override
    static std::string getAudioTitle(int audioID);

    $override
    static std::string getAudioFileName(int audioID);

    $override
    static std::string nameForArtist(int artistID);

    $override
    static int artistForAudio(int audioID);

    $override
    static std::string urlForAudio(int audioID);

    $override
    static std::string ngURLForArtist(int artistID);

    $override
    static std::string ytURLForArtist(int artistID);

    $override
    static std::string fbURLForArtist(int artistID);

    $override
    static GJGameLevel* getLevel(int levelID, bool _save);

    static void setLevelInfo(GJGameLevel* level, int stars, GJDifficulty difficulty, int coinsRequired, int frameTime);
};
