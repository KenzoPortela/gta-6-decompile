#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144461110.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/network/network_144481840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144461110(struct s_144461110_0 *a1)
{
    struct s_144461110_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1e5c6769e414bd3c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144461110_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144481840(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
