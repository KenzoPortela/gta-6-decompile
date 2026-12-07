#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c06d60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c35520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c06d60(struct s_143c06d60_0 *a1)
{
    struct s_143c06d60_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;
    bool v12;
    uint64_t v13;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcde1a593d6456087;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c06d60_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x38_32;
    v6 = v1->f0x28_32;
    v7 = v1->f0x20_32;
    v8 = v1->f0x58_32;
    v9 = v1->f0x60_32;
    v10 = v1->f0x30_32;
    v11 = v1->f0x10_32;
    v12 = v1->f0x18_32 != 0;
    local_38 = *(uint128_u *)v1;
    v13 = sub_143c35520(&local_38, v11, v12, v7, v6, v10 != 0, v5, v4, v3, v2, v8 != 0, v9 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v13;
    return sub_144d9dab0(&g_14aad44e0);
}
