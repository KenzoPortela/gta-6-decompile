#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444cb240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_1459b7200.h"

uint64_t sub_1444cb240(struct s_1444cb240_0 *a1)
{
    struct s_1444cb240_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9904591efcc89b2e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cb240_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_1459b7200(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
