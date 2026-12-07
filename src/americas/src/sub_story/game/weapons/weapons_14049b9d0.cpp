#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14049b9d0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t class_14619c820::vf7()
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f862f0();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        if (this->f0x8_8 == 1) {
            return sub_14049ba00();
        }
        v2 = 0;
    }
    return v2;
}
