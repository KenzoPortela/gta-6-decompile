#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144552430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

void sub_144552430(struct s_144552430_0 *a1, struct s_144552430_1 *a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    struct s_144552430_32 *v5;
    uint8_t local_408[24];
    uint8_t local_3e8[25];
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = sub_140301c00(*(uint64_u *)(a1->f0xb0_64 + 32));
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint32_u *)&local_3c8[676] = 0;
    v2 = sub_141024b60((uint32_t)v1);
    *(uint32_u *)&local_3c8[768] = v2;
    if ((a1->f0x680_8 & 0xa) == 0) {
        v3 = 117;
    } else {
        v4 = sub_1453f62a0(a1->f0x120_8);
        v3 = (uint8_t)v4 | 0x74;
    }
    *(uint128_t *)local_3e8 = 0;
    *(uint64_u *)&local_3e8[16] = 0xfffcffff;
    *(uint8_t *)&local_3e8[24] = v3;
    v5 = (struct s_144552430_32 *)a1->f0xb0_64;
    *(uint64_u *)&local_408[16] = a2->f0x10_64;
    *(uint128_t *)local_408 = *(uint128_u *)a2;
    sub_1443e06a0(a1, local_408, v5, local_3e8, local_3c8);
    sub_144de1380(local_4e);
    return;
}
