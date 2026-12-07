#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"

int8_t class_1463ccba0::vf11(void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_u *)(((char *)((void *)this)) + 80);
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 96));
    v4 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = this->f0x4c_32;
    v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    if (a3 != 0) {
        v11 = 0x40000000;
    } else {
        v11 = 0x42c80000;
    }
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v11, 0, 1, 4, 3), v2, 0, 1, 2, 4);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v10)) & 7) == 0), 0)) {
        v13 = movemask32x4(v_fcmp_ole32x4(v10, v12));
        if (__builtin_expect(!!((~(uint8_t)v13 & 7) == 0), 0)) {
            return 1;
        }
    }
    return 0;
}
