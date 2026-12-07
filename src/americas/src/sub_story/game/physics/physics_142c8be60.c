#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8be60.h"

void sub_142c8be60(void *a1, void *a2, struct s_142c8be60_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint8_t v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v1 = 0;
    *(uint32_u *)v2 = 0;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = *(uint128_t *)(a1 + 48);
    v7 = a3->f0x44_32;
    if ((v7 & 3) == 0) {
        v8 = v3;
        v9 = v6;
        v10 = v4;
        v11 = v5;
    } else {
        v11 = *(uint128_t *)(a2 + 32);
        v9 = *(uint128_t *)(a2 + 48);
        v8 = *(uint128_t *)a2;
        v10 = *(uint128_t *)(a2 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, u128(0x3f800000, 0x0)) & v_fcmp_oeq32x4(0, v9) & (v_fcmp_oeq32x4(v10, 0x3f80000000000000) & v_fcmp_oeq32x4(0x3f800000, v8))) & 7) != 0) {
            if ((v7 & 1) == 0) {
                v12 = v3;
                v13 = v6;
                v14 = v4;
                v15 = v5;
            } else {
                v12 = v8;
                v13 = v9;
                v14 = v10;
                v15 = v11;
            }
            if (__builtin_expect(!!((v7 & 2) != 0), 0)) {
                v3 = v12;
                v6 = v13;
                v4 = v14;
                v5 = v15;
            } else {
                v8 = v3;
                v9 = v6;
                v10 = v4;
                v11 = v5;
                v3 = v12;
                v6 = v13;
                v4 = v14;
                v5 = v15;
            }
        } else {
            v8 = v3;
            v9 = v6;
            v10 = v4;
            v11 = v5;
        }
    }
    v16 = a3->f0x0_32;
    v17 = a3->f0x4_32;
    v18 = a3->f0x8_32;
    v19 = v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v6)));
    *(uint128_t *)a4 = v19;
    *(uint128_t *)a4 = v_fadd32x4(v19, *(uint128_u *)((void *)a3 + 16));
    v20 = a3->f0x20_32;
    v21 = a3->f0x24_32;
    v22 = a3->f0x28_32;
    v23 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9)));
    *(uint128_t *)v1 = v23;
    *(uint128_t *)v1 = v_fadd32x4(v23, *(uint128_u *)((void *)a3 + 48));
    *(uint32_u *)v2 = a3->f0x40_32;
    return;
}
