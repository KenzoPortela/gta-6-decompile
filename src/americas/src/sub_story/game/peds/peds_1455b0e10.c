#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0e10.h"
#include "americas/src/sub_story/game/system/system_140281040.h"

void sub_1455b0e10(struct s_1455b0e10_0 *a1, void *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3, *v7;
    int32_t v2, v5, v12;
    bool v4;
    uint128_t v6, v9, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    uint64_t v8, v10;
    float v20;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = v3 == NULL;
    if (!v4) {
        *(uint128_t *)v3 = 0;
    }
    v5 = a1->f0x8_16;
    if (__builtin_expect(!!(v5 <= v2), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (v2 + 1 >= v5) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = *(uint128_t *)a4;
    v7 = (void *)a1->f0x0_64;
    v8 = -v5;
    v9 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v10 = v2 + 2;
    v11 = *(uint128_t *)(v7 + (uint64_t)v2 * 80);
    v12 = as_u32(f32_max_x86(as_f32((uint32_t)v9) + a3, 0.0f));
    for (;;) {
        v13 = *(uint128_t *)(v7 + (uint64_t)(uint32_t)(v10 - 1) * 80);
        v14 = v_fsub32x4(v13, v11);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17)));
        if (v20 > as_f32(v12)) break;
        if ((uint32_t)v10 == v5) break;
        if ((uint32_t)(v8 + v10 + 1) == 1) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v10 = (uint32_t)v10 + 1;
        v11 = v13;
        v12 = as_u32(as_f32(v12) - v20);
    }
    v21 = v12;
    v22 = (uint32_t)v6;
    v23 = v_fcmp_olt32x4(0, v17);
    v24 = v23 & v_fmul32x4(v19, v14);
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v24);
    v26 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24);
    v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
    v28 = v_fadd32x4(v26, v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v28, 1, 0, 4, 4), v28, 0, 2, 6, 5), 0, 0, 1, 6, 3);
    *(uint128_t *)a2 = v_fmuladd32x4(v29, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v11), *(uint128_u *)v1));
    if (v4) {
        return;
    }
    *(uint128_t *)v3 = v29;
    return;
}
