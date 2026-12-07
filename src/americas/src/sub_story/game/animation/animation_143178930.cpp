#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143178930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/animation/animation_143178850.h"

void class_1463cf580::vf2(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_9;

    this->f0x20_8 = this->f0x20_8 | 1;
    if (a2 != NULL) {
        local_9 = 1;
        sub_1408819c0(a2, 0x8c96e9e1, &local_9, (a4 & 0xffffffffffff0000) | 0x8000);
        v1 = ((uint64_t)(sub_14074f4f0(a2->f0x9c_32)));
        if (v1 != 0) {
            if ((uint8_t)sub_140070800(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 80))), ((void *)(v1))) == 0) {
                sub_140dd2c40(((void *)(v1))); return;
            }
        }
    }
    return;
}
