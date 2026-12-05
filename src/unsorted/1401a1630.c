#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a1630.h"
#include "unsorted/1401a1530.h"
#include "unsorted/145065a00.h"

void sub_1401a1630(float a1, struct s_1401a1630_1 *a2)
{
    uint32_t v1;
    float v2, v10;
    uint128_t v3, v4, v8, v11, v12;
    uint64_t v5;
    void *v6, *v7, *v9;

    v1 = a2->f0x78_32;
    if (v1 != 0) {
        v2 = *(float_u *)&g_14760e6d8;
        v3 = (uint128_t)as_u32(a1);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = 0;
        for (;;) {
            v6 = (void *)a2 + v5;
            v7 = v6 + 24;
            v8 = *(uint64_u *)v7;
            *(uint64_u *)v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v4), v8, v8), 0xc0490fdb), 0x40490fdb00000000);
            v9 = v6 + 32;
            v10 = *(float_u *)v9;
            *(float_u *)v9 = f32_min_x86(f32_max_x86(f32_fma(a1, v2 - v10, v10), 0.017453292f), 3.1241395f);
            v5 = v5 + 12;
            if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) == v5) {
                v11 = a2->f0x10_64;
                a2->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v4, v_fsub32x4(0x40490fdbc0490fdb, v11), v11), 0xc0490fdb), 0x40490fdb00000000);
                sub_145067ea0(a2); return;
            }
        }
    }
    v12 = (uint128_t)as_u32(a1);
    v4 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v11 = a2->f0x10_64;
    a2->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v4, v_fsub32x4(0x40490fdbc0490fdb, v11), v11), 0xc0490fdb), 0x40490fdb00000000);
    sub_145067ea0(a2); return;
}
