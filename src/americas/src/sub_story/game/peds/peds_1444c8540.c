#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444c8540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1444ddb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c8540(struct s_1444c8540_0 *a1)
{
    struct s_1444c8540_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    uint128_t v8;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcb50c32eb2e09e03;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c8540_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x58_32;
    v4 = v1->f0x50_32;
    v5 = v1->f0x48_32;
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    v8 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v9 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_1444ddb80(&local_38, v9, &local_28, v8, v7, v6 != 0, v2 != 0, v5, v4, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
