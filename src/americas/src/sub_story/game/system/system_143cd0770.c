#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd0770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143ce33c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd0770(struct s_143cd0770_0 *a1)
{
    struct s_143cd0770_32 *v1;
    uint128_t v2;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1d08d64cd52a2376;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd0770_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x38_64;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    v7 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    v8 = sub_143ce3430(&local_28, v2, v7, v6, v5, v4, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
