#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b2d760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_141b2d760(struct s_141b2d760_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141b2d7b0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141b2d7b0_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_141b2d7b0(v3, a2, 1); return;
        }
    }
    return;
}

void sub_141b2d7b0(struct s_141b2d7b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_141b2d7b0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_141b2d7b0_32 *)sub_144eda700(a1->f0x9c_32);
    if ((uint8_t)a3 == 0) {
        if (v1 == NULL) {
            return;
        }
        v2 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 1552;
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    } else {
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
            v1 = (struct s_141b2d7b0_32 *)sub_144eda700(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
            a3 = __clobbered_r8;
        }
        v3 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 1552;
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    if (v1->f0x610_32 == 0) {
        v4 = (a3 & 0xffffffffffffff00) | (uint8_t)(v1->f0x614_32 != 0);
    } else {
        v4 = (a3 & 0xffffffffffffff00) | 1;
    }
    sub_140a7c530(v1, 15, v4); return;
}
