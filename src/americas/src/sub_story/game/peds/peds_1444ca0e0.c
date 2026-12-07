#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ca0e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1444d6c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ca0e0(struct s_1444ca0e0_0 *a1)
{
    struct s_1444ca0e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9;
    uint128_t v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x45f6fb2ef464c2c6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca0e0_32 *)a1->f0x0_64;
    v2 = v1->f0x70_32;
    v3 = v1->f0x68_32;
    v4 = v1->f0x60_32;
    v5 = v1->f0x58_32;
    v6 = v1->f0x50_32;
    local_38 = *(uint128_u *)((void *)v1 + 64);
    local_48 = *(uint128_u *)((void *)v1 + 48);
    v7 = v1->f0x20_32;
    v8 = *(uint128_u *)((void *)v1 + 16);
    v9 = v1->f0x28_32;
    local_58 = *(uint128_u *)v1;
    local_68 = v8;
    sub_1444d6c20(&local_58, &local_68, v7, v9, &local_48, &local_38, v6, v5, v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
