#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_145434920.h"

void sub_14242a080(struct s_14242a080_0 *a1, struct s_14242a0d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14242a080_32 *v3;

    if (a2 != NULL) {
        v1 = (uint32_t)sub_14242a0d0((void *)a1 + 80, a2);
        if (v1 < a1->f0x54_32) {
            v2 = (uint64_t)a1 + (uint64_t)v1 * 88 + 88;
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_144dd1d70(v3->f0x30_64);
                *(uint64_u *)v2 = 0;
            }
        }
    }
    return;
}

int32_t sub_14242a0d0(struct s_14242a0d0_0 *a1, struct s_14242a0d0_1 *a2)
{
    uint32_t v1, v8;
    struct s_14242a0d0_32 *v2, *v4, *v6;
    uint64_t v3, v5, v7;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 * 88;
        v6 = (void *)a1 + v5 + 8;
        v4 = v2;
        for (;;) {
            if (v4->f0x0_64 != 0 && a2->f0x0_64 != 0) {
                v7 = sub_145434920(v4);
                if ((uint32_t)v7 == (uint32_t)sub_145434920(a2)) break;
            }
            if (v5 == 88) {
                v4 = v6;
                break;
            }
            v4 = (void *)v4 + 88;
            v5 = v5 - 88;
        }
        v3 = a1->f0x4_32;
    }
    if ((uint64_t)v4 == v3 * 88 + (uint64_t)v2) {
        v8 = 0xffffffff;
    } else {
        v8 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xba2e8ba3;
    }
    return v8;
}
