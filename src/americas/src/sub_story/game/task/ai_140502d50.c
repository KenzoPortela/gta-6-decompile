#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140502d50.h"

void sub_140502d50(struct s_140502d50_0 *a1, struct s_140502d50_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32;
    v4 = a1->f0x10_f32 - v2;
    v3 = v1 - a1->f0x14_f32;
    a2->f0x0_f32 = v3;
    a2->f0x4_f32 = v4;
    a2->f0x8_f32 = f32_fma(-v4, v1, -(v3 * v2));
    v5 = a1->f0x14_f32;
    v6 = a1->f0x10_f32;
    v8 = a1->f0x20_f32 - v6;
    v7 = v5 - a1->f0x24_f32;
    a2->f0xc_f32 = v7;
    a2->f0x10_f32 = v8;
    a2->f0x14_f32 = f32_fma(-v8, v5, -(v7 * v6));
    v9 = a1->f0x24_f32;
    v10 = a1->f0x20_f32;
    v11 = v9 - a1->f0x4_f32;
    v12 = a1->f0x0_f32 - v10;
    a2->f0x18_f32 = v11;
    a2->f0x1c_f32 = v12;
    a2->f0x20_f32 = f32_fma(-v12, v9, -(v11 * v10));
    return;
}
