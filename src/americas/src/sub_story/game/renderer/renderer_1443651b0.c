#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"

void sub_1443651b0(void *a1, struct s_1443651b0_1 *a2, struct s_1443651b0_2 *a3)
{
    uint128_t v1, v5, v7, v9, v11, v12, v13, v15, v17, v18;
    v256_t v2, v3, v4;
    void *v6, *v8, *v10, *v14, *v16;
    float v19;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v2 = *(v256_u *)a3;
        v3 = *(v256_u *)((void *)a3 + 32);
        v4 = *(v256_u *)((void *)a3 + 64);
        *(v256_u *)((void *)a2 + 80) = *(v256_u *)((void *)a3 + 80);
        *(v256_u *)((void *)a2 + 64) = v4;
        *(v256_u *)((void *)a2 + 32) = v3;
        *(v256_u *)a2 = v2;
        return;
    }
    if ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = *(uint128_t *)a2;
        v6 = (void *)a2 + 16;
        v7 = *(uint128_t *)v6;
        v8 = (void *)a2 + 32;
        v9 = *(uint128_t *)v8;
        v10 = (void *)a2 + 48;
        v11 = *(uint128_t *)v10;
        v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a2 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)a3, v5), v5);
        v13 = (uint32_t)v12;
        *(uint128_t *)v6 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)((void *)a3 + 16), v7), v7);
        *(uint128_t *)v8 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)((void *)a3 + 32), v9), v9);
        *(uint128_t *)v10 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)((void *)a3 + 48), v11), v11);
        v14 = (void *)a2 + 64;
        v15 = *(uint128_t *)v14;
        *(uint128_t *)v14 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)((void *)a3 + 64), v15), v15);
        v16 = (void *)a2 + 80;
        v17 = *(uint128_t *)v16;
        *(uint128_t *)v16 = v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)((void *)a3 + 80), v17), v17);
        v18 = a2->f0x60_64;
        a2->f0x60_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a3->f0x60_64, v18), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v18);
        v19 = a2->f0x68_f32;
        a2->f0x68_f32 = f32_fma(as_f32((uint32_t)v12), a3->f0x68_f32 - v19, v19);
    }
    return;
}
