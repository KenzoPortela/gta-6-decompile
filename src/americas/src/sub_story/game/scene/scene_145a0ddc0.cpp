#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddc0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void class_146333980::sub_145a0ddc0(uint32_t a2)
{
    uint32_t v1;

    if (sub_144e58980(a2) != 0) {
        v1 = this->f0x78_32;
        if (((uint8_t)v1 & 4) == 0) {
            this->f0x78_32 = v1 | 4;
        }
    }
    return;
}
