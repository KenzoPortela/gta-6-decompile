#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d9f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006dac0.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

void sub_14006d9f0(struct s_14006d9f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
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
    *(uint32_u *)&local_3c8[768] = (uint32_t)sub_141024b60((uint32_t)v1);
    if ((a1->f0x680_8 & 0xa) != 0) {
        v2 = (uint8_t)sub_1453f62a0(a1->f0x120_8);
    } else {
        v2 = (uint8_t)a3 ^ 1;
    }
    *(uint128_t *)local_3e8 = 0;
    *(uint64_u *)&local_3e8[16] = 0xfffcffff;
    *(uint8_t *)&local_3e8[24] = v2 | 0x74;
    sub_14006dac0(a1, a2, a1->f0xb0_64, local_3e8, local_3c8);
    sub_144de1380(local_4e);
    return;
}
