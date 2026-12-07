#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445d030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1444876b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445d030(struct s_14445d030_0 *a1)
{
    struct s_14445d030_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8;
    struct s_140069300_1 *v7;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x50b18f26e9c848cf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445d030_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_30 = v5;
    *(uint64_u *)&local_30[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_140069300_1 *)sub_140350170(local_30);
    }
    v8 = sub_1444876b0(v7, v4, v3 != 0, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
