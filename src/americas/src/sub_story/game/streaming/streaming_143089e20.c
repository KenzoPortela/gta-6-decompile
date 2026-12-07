#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143089e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1411e24b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_143089e20(struct s_143089e20_0 *a1, struct s_143089e70_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143089e70(a2);
    v2 = a1->f0x170_32;
    if ((uint8_t)v1 == 0) {
        if (v2 == 7) {
            sub_1411e24b0(a1, 0); return;
        }
    } else if (v2 != 7) {
        sub_141a31270(a1); return;
    }
    return;
}

int32_t sub_143089e70(struct s_143089e70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_143089e70_32 *v3;
    struct s_143089e70_33 *v4;
    struct s_143089e70_34 *v5;
    struct s_14014da20_0 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143089e70_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_143089e70_33 *)v3->f0x10c8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14501bbd0(v4->f0x14f0_32, v4->f0x1540_8) != 0) {
                return v1;
            }
        }
    }
    v5 = (struct s_143089e70_34 *)sub_144da6540(v2);
    if (v5 != NULL) {
        v6 = (struct s_14014da20_0 *)v5->f0x10e8_64;
        if (v6 != NULL) {
            if (sub_14014da20(v6, 0, 0, 0) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
