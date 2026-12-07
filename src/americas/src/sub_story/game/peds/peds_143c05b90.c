#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c05b90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/stats/stats_143c36900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c05b90(struct s_143c05b90_0 *a1)
{
    struct s_143c05b90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x54f86920946442c7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c05b90_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x68_32;
    v4 = v1->f0x60_32;
    v5 = v1->f0x58_32;
    v6 = v1->f0x48_32;
    local_38 = *(uint128_u *)((void *)v1 + 56);
    local_48 = *(uint128_u *)((void *)v1 + 40);
    v7 = v1->f0x20_32;
    local_58 = *(uint128_u *)((void *)v1 + 16);
    local_68 = *(uint128_u *)v1;
    sub_143c36900(&local_68, &local_58, v7, &local_48, &local_38, v6 != 0, v2 != 0, v5 != 0, v4 != 0, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
