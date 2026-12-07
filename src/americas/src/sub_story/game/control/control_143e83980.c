#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e83980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_143cd7ee0.h"
#include "americas/src/sub_story/game/peds/peds_143eb66f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e83980(struct s_143e83980_0 *a1)
{
    struct s_143e83980_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7, v8, v10;
    struct s_143eb66f0_0 *v9;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5b81b0768a340df4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e83980_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_58 = v7;
    *(uint64_u *)&local_58[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_143eb66f0_0 *)sub_14526e340(local_58);
    }
    v10 = sub_143eb66f0(v9, &local_48, v6, v5, v4, v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
