#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144bf8b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c40.h"

uint64_t sub_144bf8b40(struct s_144bf8b40_0 *a1)
{
    struct s_144bf8b40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140a60be0_0 *v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xaadf1c2c629b28bf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf8b40_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 != 0) {
        v5 = (struct s_140a60be0_0 *)sub_14526e340(local_18);
    } else {
        v5 = NULL;
    }
    sub_1459c7c40(v5, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
