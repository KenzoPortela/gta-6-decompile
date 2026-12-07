#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143cd46a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14208db90.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143cd46a0(struct s_143cd46a0_0 *a1)
{
    struct s_143cd46a0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1450a0e20_0 *v4;
    uint8_t local_28[16];
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9959d871b7a60e03;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd46a0_32 *)a1->f0x0_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1450a0e20_0 *)sub_14526e340(local_28);
    }
    v5 = sub_14208db90(v4, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
