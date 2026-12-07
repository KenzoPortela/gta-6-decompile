#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013cb0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a60.h"
#include "americas/src/sub_story/game/vfx/vfx_145836640.h"

void sub_142013cb0(struct s_142013cb0_0 *a1, struct s_142013cb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t v6;
    float v7;

    v1 = (uint32_t)sub_14074bdc0(a1->f0x8_8, a2);
    if (v1 != 59) {
        v2 = v1 - 64;
        if (v2 > 20) {
            return;
        }
        if (((uint32_t)0x60101 >> (v2 & 0x1f)) & 1) {
            a1->f0x38_32 = 0;
            return;
        }
        if (v1 != 84) {
            return;
        }
        a1->f0x38_32 = 0;
        v3 = a2->f0x10_32;
        if (v3 != a1->f0x40_32) {
            if (a1->f0x44_32 != 0) {
                sub_145836640(a1);
                v4 = a2->f0x10_32;
            } else {
                v4 = v3;
            }
            a1->f0x40_32 = v4;
        }
        a1->f0x3c_f32 = a1->f0x3c_f32 + a2->f0x14_f32;
        if (a1->f0x44_32 != 0) {
            return;
        }
        v5 = *(uint32_u *)&g_14a943768;
        a1->f0x44_32 = v5 + (v5 == 0);
        return;
    }
    v6 = a2->f0x28_8;
    if ((v6 & 2) != 0) {
        if ((v6 & 0x18) == 0 || (v6 & 1) == 0) {
            return;
        }
        v7 = a1->f0x38_f32 + a2->f0x20_f32;
        a1->f0x38_f32 = v7;
        sub_141176e90((void *)a1 + 40, v7); return;
    }
    a1->f0x38_32 = 0;
    return;
}
