#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cce670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_1418d53e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_145dad990.h"

uint64_t sub_143cce670(struct s_143cce670_0 *a1)
{
    struct s_143cce670_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa1f27c0d57e673aa;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cce670_32 *)a1->f0x0_64;
    sub_145dad990(v1->f0x0_64, v1->f0x8_32 != 0, v1->f0x10_8);
    return sub_144d9dab0(&g_14aad44e0);
}
