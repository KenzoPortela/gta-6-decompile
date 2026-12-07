#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144504dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144513750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144504dd0(struct s_144504dd0_0 *a1)
{
    struct s_144504dd0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4c941fa2c85614fe;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504dd0_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x58_32;
    v4 = v1->f0x50_32;
    v5 = v1->f0x48_32;
    v6 = v1->f0x38_32;
    local_38 = *(uint128_u *)((void *)v1 + 40);
    local_48 = *(uint128_u *)((void *)v1 + 24);
    local_58 = *(uint128_u *)((void *)v1 + 8);
    v7 = sub_144513dd0(v1->f0x0_32, &local_58, &local_48, &local_38, v6 != 0, v2 != 0, v5, v4 != 0, v3 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
