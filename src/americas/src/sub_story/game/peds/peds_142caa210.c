#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142caa210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/stats/stats_143b6e510.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_142caa210(struct s_142caa210_0 *a1, struct s_145302dc0_1 *a2, struct s_142caa210_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    void *v4;
    struct s_142caa210_32 *v6;

    v1 = atomic_cas32((uint64_t)a1, 0, 1);
    if (-v1 != 0) {
        return;
    }
    v2 = a1->f0x70_64 == (uint64_t)a2 ? a1->f0xe4_32 + 1 : 0;
    a1->f0xe4_32 = v2;
    ((void (*)(FD_ANYARGS))sub_145302dc0)((void *)a1 + 112, a2, (uint8_t)v2);
    v3 = a1->f0x60_32;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x1d_64 = a3->f0xd_64;
    sub_1453c60b0((void *)a1 + 40, (void *)a3 + 24);
    a1->f0x40_64 = a3->f0x30_64;
    *(uint128_u *)((void *)a1 + 91) = *(uint128_u *)((void *)a3 + 75);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a3 + 64);
    if ((~a1->f0x60_32 & 0x3fffff) == 0) {
        a1->f0x60_32 = v3;
        if ((~v3 & 0x3fffff) == 0) goto L_142caa2bc;
    }
    if (a1->f0xe4_32 == 0 && (~a3->f0x50_32 & 0x3fffff) == 0) {
    L_142caa2bc:
        a1->f0x60_32 = 0x3fffff;
    }
    v4 = (void *)a1 + 200;
    sub_143b6e510(v4);
    if (a1->f0x70_64 != 0) {
        v5 = a1->f0x60_32;
        if ((~v5 & 0x3fffff) != 0) {
            v6 = (struct s_142caa210_32 *)sub_144e929d0(v5);
            if (v6 != NULL) {
                sub_1400f2130(v4, v6->f0x60_64);
            }
        }
    }
    a1->f0xe8_32 = *(uint32_u *)&g_14abbef40;
    return;
}
