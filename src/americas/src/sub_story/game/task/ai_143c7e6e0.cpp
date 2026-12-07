#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7e6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"

void class_14653d608::sub_143c7e6e0(void *a2, int32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v2;

    v1 = *(uint128_t *)(((char *)((void *)this)) + ((int64_t)a3 << 6) + 2848);
    *(uint128_t *)a2 = v1;
    v2 = (void *)this->f0xf20_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)(v2)) + 112);
        v4 = (uint32_t)v1;
        v5 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v3)));
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_shuffle32x4(v5, v3, 0, 1, 2, 7);
        v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
        v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
        v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    }
    return;
}
