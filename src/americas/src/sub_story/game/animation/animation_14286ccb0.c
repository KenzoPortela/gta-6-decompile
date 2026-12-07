#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14286ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

void sub_14286ccb0(struct s_14286ccb0_0 *a1, struct s_14286ccb0_1 *a2, struct s_14286ccb0_2 *a3)
{
    uint32_t v1, v4, v5, v6;
    uint8_t v2;
    struct s_14286ccb0_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    a1->f0x8_32 = *(uint32_u *)&g_14a943768;
    if (a3 == NULL) {
        a1->f0x4_32 = 0;
        return;
    }
    if (a1->f0x4_32 != 0) {
        a1->f0x4_32 = 0;
        return;
    }
    if (a3->f0x1f4_32 - 1 <= 1) {
        v5 = (uint32_t)sub_14141a500(a3);
        if (v5 >= 2501) {
            v6 = v5 + 1000;
            a1->f0x4_32 = v6 > 1500 ? v6 : 1500;
            return;
        }
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0xc_16 = 0;
    a1->f0x4_64 = 0;
    a1->f0xe_8 = 1;
    return;
}
