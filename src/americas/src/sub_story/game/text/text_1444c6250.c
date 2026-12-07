#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c6160.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_1444c6250(struct s_1444c6250_0 *a1)
{
    struct s_1444c6250_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint128_t v3;
    uint64_t v7, v8;
    struct s_145224ba0_1 *v9;
    uint8_t local_68[16];
    uint128_t local_58;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x48c6231afb8fe7cd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6250_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x50_32;
    v5 = v1->f0x48_32;
    v6 = v1->f0x40_32;
    local_58 = *(uint128_u *)((void *)v1 + 32);
    v7 = v1->f0x10_64;
    v8 = v1->f0x18_64;
    *(uint64_u *)local_68 = v7;
    *(uint64_u *)&local_68[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_145224ba0_1 *)sub_140350170(local_68);
        v1 = (struct s_1444c6250_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_68 = *(uint128_u *)v1;
    sub_1444e61b0(local_68, v9, &local_58, v3, v2, v6, v5, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
