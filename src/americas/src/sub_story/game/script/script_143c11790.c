#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c11790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c29520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143c11790(struct s_143c11790_0 *a1)
{
    struct s_143c11790_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    struct s_141743130_1 *v7;
    struct s_143c29520_0 *v10;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8c75f7d783aee16e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c11790_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    local_38 = *(uint128_u *)((void *)v1 + 32);
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_141743130_1 *)sub_14526e340(local_48);
        v1 = (struct s_143c11790_32 *)a1->f0x0_64;
    }
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_48 = v8;
    *(uint64_u *)&local_48[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_143c29520_0 *)sub_14526e340(local_48);
    }
    sub_143c29520(v10, v7, &local_38, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
