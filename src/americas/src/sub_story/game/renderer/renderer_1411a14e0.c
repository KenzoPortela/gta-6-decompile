#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a14e0.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"

void sub_1411a14e0(struct s_1411a14e0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;

    v1 = a5;
    a1->f0x8_32 = 0;
    a1->f0x40_32 = a4;
    a1->f0x44_32 = v1;
    v2 = a4 * v1;
    v3 = *(uint128_t *)&a1->f0x40_32;
    a1->f0x30_f32 = f32_max_x86(*(float_u *)a3 / as_f32((uint32_t)v_sitof32x4(v3)), 2.0f);
    a1->f0x34_f32 = f32_max_x86(*(float_u *)a3 / as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5))), 2.0f);
    if (v2 > a1->f0x1a_16) {
        sub_1411a1610((void *)a1 + 16, v2, a1->f0x18_16);
    }
    a1->f0x18_16 = v2;
    memset(a1->f0x10_64, 0, (uint32_t)(uint16_t)v2 << 2);
    v4 = *(uint128_u *)&a1->f0x30_32;
    v5 = (uint128_t)as_u32((float)(int32_t)a1->f0x40_32 * 0.5f);
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v4, v4, 0, 1, 0, 0), *(uint128_u *)a2);
    return;
}
