#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c5450(struct s_1444c5450_0 *a1)
{
    struct s_1444c5450_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8;
    uint128_t v7;
    uint64_t v9, v10, v11, v12;
    uint8_t local_98[16];
    uint128_t local_88;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x18c6d4aab7600333;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5450_32 *)a1->f0x0_64;
    local_88 = *(uint128_u *)((void *)v1 + 112);
    v2 = v1->f0x60_32;
    v3 = v1->f0x58_32;
    v4 = v1->f0x50_32;
    v5 = v1->f0x48_32;
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    v8 = v1->f0x68_32;
    v9 = v1->f0x40_64;
    v10 = v1->f0x10_64;
    v11 = v1->f0x18_64;
    *(uint64_u *)local_98 = v10;
    *(uint64_u *)&local_98[8] = v11;
    if (v10 == 0) {
        v12 = 0;
    } else {
        v12 = sub_14526e340(local_98);
        v1 = (struct s_1444c5450_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_98 = *(uint128_u *)v1;
    sub_1444e8880(local_98, v12, v7, v6, v9, v5, v4, v3, v2, v8, &local_88);
    return sub_144d9dab0(&g_14aad44e0);
}
