#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bd8fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_144be1080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bd8fc0(struct s_144bd8fc0_0 *a1)
{
    struct s_144bd8fc0_32 *v1;
    uint64_t v2, v3;
    struct s_144be1080_0 *v4;
    uint8_t local_28[16];
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1ce39aed1b36a1f5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd8fc0_32 *)a1->f0x0_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144be1080_0 *)sub_14526e340(local_28);
    }
    sub_144be1080(v4, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
