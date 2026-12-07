#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021ee50.h"

int8_t sub_14021ee50(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2, v4, v8, v9, v10, v11, v12;
    float v3;
    uint64_t v5, v6, v7, v14;
    uint8_t v13;

    v1 = *(uint32_u *)&g_1476d5020;
    if (v1 - a2 > 3) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7));
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return 1;
    }
    v4 = v_fmul32x4(v2, v2);
    v5 = *(uint32_u *)&g_1476d4fb0;
    v6 = a2 - v1;
    for (;;) {
        v7 = ((uint32_t)(v5 + v6) & 3) << 5;
        v8 = *(uint128_t *)(g_1476d4f30 + v7);
        v9 = *(uint128_t *)(g_1476d4f40 + v7);
        v10 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v9), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v9, v8), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        v14 = (uint32_t)v6 + 1;
        if ((v13 & ((uint32_t)v6 != -1)) == 0) {
            return v13;
        }
        v6 = v14;
    }
}
