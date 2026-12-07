#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1630.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"

void sub_1401a1630(float a1, struct s_1401a1630_1 *a2)
{
    uint32_t v1;
    float v2, v11;
    uint128_t v3, v4, v9, v12, v13;
    uint64_t v5, v6;
    void *v7, *v8, *v10;

    v1 = a2->f0x78_32;
    if (v1 != 0) {
        v2 = *(float_u *)&g_14760e6d8;
        v3 = (uint128_t)as_u32(a1);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v6 = 0;
        for (;;) {
            v7 = (void *)a2 + v6;
            v8 = v7 + 24;
            v9 = *(uint64_u *)v8;
            *(uint64_u *)v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v4), v9, v9), 0xc0490fdb), 0x40490fdb00000000);
            v10 = v7 + 32;
            v11 = *(float_u *)v10;
            *(float_u *)v10 = f32_min_x86(f32_max_x86(f32_fma(a1, v2 - v11, v11), 0.017453292f), 3.1241395f);
            v6 = v6 + 12;
            if (v5 == v6) {
                v12 = a2->f0x10_64;
                a2->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v4, v_fsub32x4(0x40490fdbc0490fdb, v12), v12), 0xc0490fdb), 0x40490fdb00000000);
                sub_145067ea0(a2); return;
            }
        }
    }
    v13 = (uint128_t)as_u32(a1);
    v4 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v12 = a2->f0x10_64;
    a2->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v4, v_fsub32x4(0x40490fdbc0490fdb, v12), v12), 0xc0490fdb), 0x40490fdb00000000);
    sub_145067ea0(a2); return;
}
