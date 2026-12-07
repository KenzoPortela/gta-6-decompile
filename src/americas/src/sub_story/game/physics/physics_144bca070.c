#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bca070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_144bec6f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bca070(struct s_144bca070_0 *a1)
{
    struct s_144bca070_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_142b831e0_0 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa2bacc75e3178aaf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bca070_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x20_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_142b831e0_0 *)sub_14526e340(local_38);
    }
    local_28 = v2;
    sub_144bec6f0(v6, &local_28, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
