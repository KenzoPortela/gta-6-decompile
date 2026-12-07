#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142108350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t sub_142108350(struct class_146660100 *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v4, v6, v8;
    uint64_t v3;
    int32_t v7;

    v1 = a1->f0x1f0_8;
    v2 = a1->f0x1a0_32;
    v3 = sub_14501bbd0(v2, v1);
    if ((uint8_t)v3 != 0) {
        v3 = sub_1413397d0(v2, v1);
        if (v3 == 0) {
            return (a1->f0x132_8 & 8) >> 3;
        }
    }
    v4 = a1->f0x130_32;
    v5 = 1;
    if (((uint8_t)v4 & 0x30) != 0) {
        return v5;
    }
    if (!((v4 >> 18) & 1) || a1->f0x3c4_8 != 1) {
        return 0;
    }
    if (a1->f0x3c5_8 == 0) {
        v6 = a1->f0x3bc_32;
        v7 = *(uint32_u *)&g_14abbef40;
    } else {
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x3bc_32 = v8;
        a1->f0x3c5_8 = 0;
        v6 = v8;
        v7 = v8;
    }
    if ((int32_t)(v6 + a1->f0x3c0_32) > v7) {
        return v5;
    }
    return 0;
}
