#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_1444c6040(struct s_1444c6040_0 *a1)
{
    struct s_1444c6040_32 *v1;
    uint128_t v2, v4;
    uint32_t v3, v5, v6, v7;
    uint64_t v8, v9;
    struct s_145224ba0_1 *v10;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x152651b84d5e9bbb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6040_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 88);
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x50_32;
    v6 = v1->f0x48_32;
    v7 = v1->f0x40_32;
    v8 = v1->f0x20_64;
    v9 = v1->f0x28_64;
    *(uint64_u *)local_88 = v8;
    *(uint64_u *)&local_88[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_145224ba0_1 *)sub_140350170(local_88);
        v1 = (struct s_1444c6040_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_88 = *(uint128_u *)((void *)v1 + 16);
    local_68 = *(uint128_u *)v1;
    local_78 = v2;
    sub_1444e6460(&local_68, local_88, v10, v4, v3, v7, v6, v5, &local_78);
    return sub_144d9dab0(&g_14aad44e0);
}
