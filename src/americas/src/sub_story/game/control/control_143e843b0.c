#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e843b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb40b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e843b0(struct s_143e843b0_0 *a1)
{
    struct s_143e843b0_32 *v1;
    uint128_t v2, v3, v7;
    uint32_t v4, v5, v6, v8, v9;
    bool v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf485d0741c588bd1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e843b0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 112);
    v3 = *(uint128_u *)((void *)v1 + 96);
    v4 = v1->f0x58_32;
    v5 = v1->f0x50_32;
    v6 = v1->f0x48_32;
    v7 = *(uint128_u *)((void *)v1 + 56);
    v8 = v1->f0x30_32;
    v9 = v1->f0x20_32;
    v10 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v7;
    local_68 = v2;
    local_58 = v3;
    sub_143eb40b0(&local_38, &local_28, v9, v10, v8, &local_48, v6 != 0, v5, v4 != 0, &local_58, &local_68);
    return sub_144d9dab0(&g_14aad44e0);
}
