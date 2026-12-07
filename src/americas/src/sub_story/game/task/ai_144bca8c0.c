#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bca8c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144beb910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bca8c0(struct s_144bca8c0_0 *a1)
{
    struct s_144bca8c0_32 *v1;
    uint32_t v2, v4, v5, v6, v9;
    uint128_t v3;
    uint64_t v7, v8, v10;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x58807e9b3cc54789;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bca8c0_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x48_32;
    v5 = v1->f0x38_32;
    v6 = v1->f0x30_32;
    v7 = v1->f0x28_64;
    v8 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    v9 = v1->f0x18_32;
    local_38 = *(uint128_u *)v1;
    v10 = sub_144beb910(&local_38, v3, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v9 != 0), v8, v7, v6 != 0, v5 != 0, v2 != 0, v4 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
