#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c13ff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_1458db430.h"

uint64_t sub_143c13ff0(struct s_143c13ff0_0 *a1)
{
    struct s_143c13ff0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1458db430_0 *v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf3e7324a20472da9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13ff0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 != 0) {
        v5 = (struct s_1458db430_0 *)sub_140350170(local_18);
    } else {
        v5 = NULL;
    }
    sub_1458db430(v5, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
