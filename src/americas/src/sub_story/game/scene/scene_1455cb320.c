#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455cb320.h"

void sub_1455cb320(struct s_1455cb320_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2;
    void *v3, *v10;
    uint128_t v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v6;

    if (a1->f0x5c_32 <= a2) {
        return;
    }
    v1 = a2;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + 48) + v1 * 144 + 72) != 0) {
        return;
    }
    v2 = v1 * 208 + a1->f0x60_64;
    v3 = (void *)(v2 + 32);
    *(v256_u *)v2 = *(v256_u *)v3;
    v4 = *(uint128_t *)(a3 + 16);
    *(uint128_t *)v3 = v4;
    v5 = *(uint128_t *)a3;
    *(uint128_t *)(v2 + 48) = v5;
    if (a4 != 0) {
        *(v256_u *)v2 = *(v256_u *)v3;
        v6 = 4;
    } else {
        v6 = 0;
    }
    v7 = v_fadd32x4(v5, v5);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v10 = (void *)(v2 + 204);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfb) | v6;
    v14 = v_fmuladd32x4(v11, v7, v_fmul32x4(v12, v9));
    v15 = *(uint128_t *)(v2 + 80);
    v16 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v8, v7));
    v17 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v8, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_shuffle32x4(v17, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_shuffle32x4(v16, v_shuffle32x4(v17, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = *(uint128_t *)(v2 + 64);
    v21 = v_shuffle32x4(v14, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_fmul32x4(v_fadd32x4(v15, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = (uint32_t)v22;
    v24 = v_fmul32x4(v_fsub32x4(v15, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4)));
    v26 = (uint32_t)v24;
    v27 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)(v2 + 96) = v_fsub32x4(v25, v27);
    *(uint128_t *)(v2 + 112) = v_fadd32x4(v25, v27);
    a1->f0x6b_8 = a1->f0x6b_8 | 3;
    return;
}
