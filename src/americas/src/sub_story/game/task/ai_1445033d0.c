#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445033d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_1445157a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1445033d0(struct s_1445033d0_0 *a1)
{
    struct s_1445033d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe9977585d8076023;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445033d0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140350170(local_20);
        v1 = (struct s_1445033d0_32 *)a1->f0x0_64;
    }
    v6 = sub_1445157a0(v1->f0x0_8, v5, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
