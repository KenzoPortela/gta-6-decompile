#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d8f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_1401a1630.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"

void sub_14249d8f0(float a1, struct s_14249d8f0_1 *a2)
{
    uint32_t v1;
    float v2, v9;
    uint128_t v3;
    uint64_t v4, v5;
    void *v6, *v7, *v8;

    v1 = a2->f0x78_32;
    if (v1 != 0) {
        v2 = *(float_u *)&g_14760e6d8;
        v3 = (uint128_t)as_u32(a1);
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = (void *)a2 + v5;
            v7 = v6 + 24;
            *(uint64_u *)v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)v7, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), 0xc0490fdb), 0x40490fdb00000000);
            v8 = v6 + 32;
            *(float_u *)v8 = f32_min_x86(f32_max_x86(f32_fma(a1, *(float_u *)v8 - v2, v2), 0.017453292f), 3.1241395f);
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    v9 = f32_min_x86(f32_max_x86(f32_fma(a1, 3.1415927f + a2->f0x10_f32, -3.1415927f), -3.1415927f), 0.0f);
    a2->f0x10_f32 = v9;
    a2->f0x14_f32 = f32_min_x86(f32_max_x86(f32_fma(a1, v9 + -3.1415927f, 3.1415927f), 0.0f), 3.1415927f);
    sub_145067ea0(a2); return;
}
