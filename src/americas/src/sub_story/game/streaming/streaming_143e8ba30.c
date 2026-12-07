#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8ba30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8ba30(struct s_143e8ba30_0 *a1)
{
    struct s_143e8ba30_32 *v1;
    uint32_t v2, v3, v4, v5, v7;
    bool v6;
    uint64_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x89db83537c66be27;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8ba30_32 *)a1->f0x0_64;
    v2 = v1->f0x58_32;
    local_38 = *(uint128_u *)((void *)v1 + 72);
    v3 = v1->f0x40_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x28_32 != 0;
    v7 = v1->f0x20_32;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_58 = *(uint128_u *)v1;
    v8 = sub_143ea06c0(&local_58, &local_48, v7 != 0, v6, v5 != 0, v4 != 0, v3 != 0, &local_38, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
