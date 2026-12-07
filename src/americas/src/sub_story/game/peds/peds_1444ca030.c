#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ca030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1444d7060.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ca030(struct s_1444ca030_0 *a1)
{
    struct s_1444ca030_32 *v1;
    uint32_t v2, v5;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8be4b2446849ef14;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca030_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    local_28 = *(uint128_u *)((void *)v1 + 64);
    local_38 = *(uint128_u *)((void *)v1 + 48);
    v3 = v1->f0x20_32;
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x28_32;
    local_48 = *(uint128_u *)v1;
    local_58 = v4;
    sub_1444d7060(&local_48, &local_58, v3, v5, &local_38, &local_28, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
