#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a84070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_144ab12b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a84070(struct s_144a84070_0 *a1)
{
    struct s_144a84070_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8cb2bc12796d1755;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a84070_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_14526e340(local_28);
    }
    v7 = sub_144ab12b0(v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
