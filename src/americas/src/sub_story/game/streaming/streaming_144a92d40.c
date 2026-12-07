#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a92d40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/peds/peds_144a9dd60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a92d40(struct s_144a92d40_0 *a1)
{
    struct s_144a92d40_32 *v1;
    uint32_t v2, v3, v5;
    bool v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x14ced5c3f9075dfd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a92d40_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x20_32 != 0;
    v5 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_144a9dd60(&local_28, v3, v5 != 0, v4, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
