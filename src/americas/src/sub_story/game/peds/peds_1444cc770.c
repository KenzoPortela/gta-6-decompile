#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444cc770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/stats/stats_1444d13a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444cc770(struct s_1444cc770_0 *a1)
{
    struct s_1444cc770_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x11c13dd5c42ef056;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cc770_32 *)a1->f0x0_64;
    sub_1444d13a0(v1->f0x0_32, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
