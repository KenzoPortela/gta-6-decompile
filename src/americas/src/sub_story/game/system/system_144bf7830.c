#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bf7830.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c05160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bf7830(struct s_144bf7830_0 *a1)
{
    struct s_144bf7830_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3020d780c1cffdd7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf7830_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_14526e340(local_18);
        v1 = (struct s_144bf7830_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_18 = *(uint128_u *)v1;
    v5 = sub_144c05160(local_18, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
