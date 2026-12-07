#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e844a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_143e843b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb4010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e844a0(struct s_143e844a0_0 *a1)
{
    struct s_143e844a0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    uint128_t v5;
    bool v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x389f90d37989ab34;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e844a0_32 *)a1->f0x0_64;
    v2 = v1->f0x58_32;
    v3 = v1->f0x50_32;
    v4 = v1->f0x48_32;
    v5 = *(uint128_u *)((void *)v1 + 56);
    v6 = v1->f0x30_32;
    v7 = v1->f0x20_32;
    v8 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v5;
    sub_143eb4010(&local_38, &local_28, v7, v8, v6, &local_48, v4 != 0, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
