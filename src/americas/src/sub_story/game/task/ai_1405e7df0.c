#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e7df0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"

uint64_t sub_1405e7df0(struct s_1405e7df0_0 *a1, struct s_1405e7df0_1 *a2, void *a3)
{
    struct s_1405e7df0_33 *v1;
    struct s_1405e7df0_34 *v2;
    uint32_t v3, v5, v7;
    struct s_1405e7df0_35 *v4;
    uint64_t v6, v9;
    struct s_1405e7df0_32 *v8;

    v1 = *(ptr_u *)(a2->f0x0_64 + 16);
    v2 = (struct s_1405e7df0_34 *)sub_1405e63c0(v1->f0x8_32, v1->f0x10_64, a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1405e7df0_35 *)v2->f0x8_64;
    v5 = 0;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    for (;;) {
        v7 = v4->f0x20_32;
        if (v7 > 63 || !((*(uint64_u *)a3 >> ((uint64_t)v7 & 0x3f)) & 1)) {
            v2 = (struct s_1405e7df0_34 *)(uint64_t)v7;
        } else {
            a2->f0x8_32 = v5;
            v8 = (struct s_1405e7df0_32 *)a2->f0x0_64;
            v2 = (struct s_1405e7df0_34 *)sub_14532b9f0(v8->f0x18_32, v8->f0x20_64, v4);
            if (v2 != NULL) {
                v2 = (struct s_1405e7df0_34 *)VCALL(a1, 24)(a1, a2, v2);
            }
        }
        v5 = v5 + 1;
        v4 = (void *)v4 + 48;
        v9 = v6 - 48;
        if (v6 == 48) break;
        v6 = v9;
    }
    return (uint64_t)v2;
}
