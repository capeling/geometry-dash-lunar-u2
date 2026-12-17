#pragma once

#include <Geode/Geode.hpp>
#include <Geode/modify/MusicDownloadManager.hpp>

class $modify(HookedMusicDownloadManager, MusicDownloadManager) {
    $override
    std::string pathForSFXFolder(int sfxID);

    $override
    std::string pathForSongFolder(int songID);
};
