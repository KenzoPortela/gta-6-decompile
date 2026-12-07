#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444cbe70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/stats/stats_1444d1da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444cbe70(struct s_1444cbe70_0 *a1)
{
    struct s_1444cbe70_32 *v1;
    v256_t v2, v3, v4;
    bool v5;
    uint128_t local_a8;
    uint8_t local_98[128];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc554e190c71cc675;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cbe70_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 16);
    v3 = *(v256_u *)((void *)v1 + 48);
    v4 = *(v256_u *)((void *)v1 + 80);
    v5 = v1->f0x90_32 != 0;
    *(v256_u *)&local_98[96] = *(v256_u *)((void *)v1 + 112);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    local_a8 = *(uint128_u *)v1;
    sub_1444d1da0(&local_a8, local_98, v5);
    return sub_144d9dab0(&g_14aad44e0);
}
