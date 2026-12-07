#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144bd88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144be15b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bd88b0(struct s_144bd88b0_0 *a1)
{
    struct s_144bd88b0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7, v8;
    struct s_144be15b0_0 *v9;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29c0e72b968ea831;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd88b0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 32);
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x10_32;
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_58 = v7;
    *(uint64_u *)&local_58[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_144be15b0_0 *)sub_14526e340(local_58);
    }
    local_48 = v2;
    sub_144be15b0(v9, v6, v5, &local_48, v4 != 0, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
