#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144bf7630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_144c056e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"

uint64_t sub_144bf7630(struct s_144bf7630_0 *a1)
{
    struct s_144bf7630_32 *v1;
    uint64_t v2, v3, v5;
    struct s_145750f80_2 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe97a422a2ef46064;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf7630_32 *)a1->f0x0_64;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_145750f80_2 *)sub_14526e340(local_18);
        v1 = (struct s_144bf7630_32 *)a1->f0x0_64;
    }
    v5 = sub_144c056e0(v1->f0x0_32, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
