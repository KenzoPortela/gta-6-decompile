#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ca710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/task/ai_1444d51b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ca710(struct s_1444ca710_0 *a1)
{
    struct s_1444ca710_32 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x884d7bdb6025e978;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca710_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_1444d51b0(&local_28, v5, v3, v2, v4 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
