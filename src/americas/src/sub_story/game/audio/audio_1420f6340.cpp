#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6340.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t class_146627b50::vf11()
{
    uint32_t v1, v2;

    v1 = this->f0x8c_32;
    if (v1 - 2 > 7) {
        if (v1 > 1) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = (uint8_t)sub_1451cca70(this->f0x90_16);
    }
    return v2;
}
