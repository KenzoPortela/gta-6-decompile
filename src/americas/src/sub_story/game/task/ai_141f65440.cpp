#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65440.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"

uint64_t class_146186520::vf3(struct s_14003aff0_32 *a2, struct class_1462e6510 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x20_32;
    this->f0x8_32 = v1;
    if (a3->f0x30_8 != 4) {
        v2 = v1;
    } else {
        a3->f0x96_16 = ((uint32_t)a3->f0x96_16 & 0xfffffff0) + 1;
        v2 = sub_14014f6f0(a3);
        if ((uint8_t)v2 != 0) {
            return sub_14066f2f0(this, ((struct s_1400016d0_33 *)(a3)));
        }
    }
    return v2;
}
