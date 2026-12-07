#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8c290.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8c290(struct s_143e8c290_0 *a1)
{
    struct s_143e8c290_32 *v1;
    uint32_t v2, v3, v4, v5, v8;
    bool v6, v7;
    uint64_t v9;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbc7cefea7da35c12;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8c290_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    local_28 = *(uint128_u *)((void *)v1 + 64);
    v3 = v1->f0x10_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32 != 0;
    v7 = v1->f0x18_32 != 0;
    v8 = v1->f0x30_32;
    local_38 = *(uint128_u *)v1;
    v9 = sub_143ea0030(&local_38, v3, v7, v6, v5 != 0, v8 != 0, v4 != 0, &local_28, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
