#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a82850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/physics/physics_14213ce40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a82850(struct s_144a82850_0 *a1)
{
    struct s_144a82850_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14213ce40_1 *v5;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x650f4a03c4c6f56c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a82850_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14213ce40_1 *)sub_14526e340(local_28);
    }
    sub_14213ce40(local_28, v5, v2);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
