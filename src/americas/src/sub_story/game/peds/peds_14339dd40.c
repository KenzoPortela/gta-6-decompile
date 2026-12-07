#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14339dd40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339dd40(struct s_14339dd40_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xd6ff9582, a1->f0x2c_32);
        sub_144e90390(v2, 0xf3805b5, a1->f0x30_32);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
