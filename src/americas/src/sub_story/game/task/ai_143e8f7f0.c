#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143e8f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e8f7f0(struct s_143e8f7f0_0 *a1)
{
    struct s_143e8f7f0_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v5, v8;
    struct s_1420a0320_0 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x40ee23f48ccdcc65;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8f7f0_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x28_64;
    v5 = v1->f0x30_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1420a0320_0 *)sub_14526e340(local_38);
        v1 = (struct s_143e8f7f0_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x20_32;
    *(uint128_t *)local_38 = *(uint128_u *)((void *)v1 + 16);
    local_28 = *(uint128_u *)v1;
    v8 = sub_143e974a0(&local_28, local_38, v7, v6, v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
