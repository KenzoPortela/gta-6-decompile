#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c26e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

int32_t sub_1451c26e0(struct s_1451c26e0_0 *a1, struct s_1451c26e0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2;
    int32_t v3;
    struct s_1451c26e0_32 *v4;

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        rbp = 0;
    } else {
        v1 = a2->f0x118_32;
        v2 = (uint16_t)((int16_t)v1 > 1 ? v1 : 1);
        for (;;) {
            v3 = (uint32_t)sub_144eb6c10(a2);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((int32_t)v2 < v3);
            if ((int32_t)v2 >= v3) break;
            v4 = (struct s_1451c26e0_32 *)sub_14509acd0(a2, v2);
            if (v4 == NULL || (v4->f0x14_8 & 2) == 0) goto continue_b5;
            if ((uint8_t)sub_144a65070(a1->f0x9c_32) != 0) break;
        continue_b5:
            v2 = v2 + 1;
        }
    }
    return rbp;
}
