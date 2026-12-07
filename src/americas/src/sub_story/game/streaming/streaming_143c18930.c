#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c18930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1418b3180.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c18930(struct s_143c18930_0 *a1)
{
    struct s_143c18930_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4a67294cc5d220df;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c18930_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    local_38 = *(uint128_u *)((void *)v1 + 8);
    v5 = sub_1418b3180(v1->f0x0_32, &local_38, &local_28, v4, v3 != 0, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
