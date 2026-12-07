#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e6a5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/task/ai_1413c4e20.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a70270.h"
#include "americas/src/sub_story/game/network/network_141a702d0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"

void sub_145e6a5f0(struct class_146660100 *a1, struct s_14026a8d0_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_14026a8d0_0 *v3;
    uint8_t v4;

    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    v1 = a1->f0x5c0_64;
    if (v1 != 0) {
        v2 = a1->f0x540_32;
        if (v2 == 0x5891fda9 || v2 == 0xdd676155) {
            sub_141a71850(a1, 6); return;
        }
    }
    v3 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_141349460(a2, v3, __noarg, __noarg);
    }
    v5 = a1->f0x130_32;
    if ((v5 >> 30) & 1) {
        if ((v4 | (uint8_t)sub_141711170(a1, 0xffffffff, 1)) != 1) {
            sub_1413c4e20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_141a70400(a1, a2); return;
        }
        v6 = a1->f0x130_32;
    } else {
        v6 = v5;
    }
    if ((v6 >> 25) & 1 || (v1 != 0 && a1->f0x540_32 != 0xdd676155)) {
        sub_1413c4e20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_141a70400(a1, a2); return;
    }
    sub_141a71850(a1, 6); return;
}
