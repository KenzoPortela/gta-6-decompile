#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void class_146342a00::sub_141fd0b90()
{
    struct s_141fd0b90_32 *v1;
    struct s_141fd0b90_33 *v2;
    struct s_140bc37f0_0 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_141fd0b90_32 *)this->f0x10_64;
    v2 = (struct s_141fd0b90_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140bc37f0_0 *)v2->f0x10e8_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_140bc37f0(v3);
        }
    } else {
        v4 = 0;
    }
    v5 = sub_14527f5c0(v1, 0, 0, 1);
    if (v4 == 0 && (uint8_t)v5 != 0 && this->f0x282_8 == 1) {
        this->vt->vf155(this, __noarg, 0, 1);
    }
    this->f0x282_8 = v4;
    return;
}
