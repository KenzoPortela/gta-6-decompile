#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145536e00.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/audio/audio_1411d8b90.h"
#include "americas/src/sub_story/game/stats/stats_1418bea80.h"
#include "americas/src/sub_story/game/stats/stats_1418bea90.h"

void sub_145536e00(struct s_145536e00_0 *a1)
{
    struct s_145536e00_32 *v1;
    uint32_t v2, v5;
    void *v3;
    int32_t v4;

    if (a1->f0x1c4_8 != 8) {
        return;
    }
    v1 = (struct s_145536e00_32 *)a1->f0x50_64;
    a1->f0x1f8_64 = a1->f0x5c_64;
    a1->f0x200_8 = a1->f0xb8_32 != 0;
    a1->f0x201_8 = a1->f0xa8_32 != 0;
    a1->f0x204_f32 = (float)(int64_t)(uint64_t)v1->f0x14_32 / (float)(int64_t)(uint64_t)v1->f0x18_32;
    a1->f0x208_32 = v1->f0x8_32;
    v2 = *(uint32_u *)&g_149dd6ea4;
    v3 = (void *)&g_149dd6e90;
    v4 = 0;
    while (v2 != (uint32_t)v4) {
        *(uint32_u *)((void *)a1 + ((int64_t)v4 << 2) + 8) = *(uint32_u *)v3;
        v5 = v4 + 1;
        v3 = v3 + 4;
        v4 = v5;
    }
    a1->f0x18_32 = v2;
    sub_1418bea90(a1, 0.0);
    BinkPause(a1->f0x50_64, 1);
    BinkSetWillLoop(a1->f0x50_64, a1->f0x1c9_8);
    a1->f0x1e5_8 = a1->f0x1c9_8;
    a1->f0x1bc_32 = 0;
    sub_1418bea80(a1); return;
}
