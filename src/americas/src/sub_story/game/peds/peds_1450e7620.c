#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e7620.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

void *sub_1450e7620(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v12;
    uint64_t v7, v8, v11;
    int32_t v13;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    local_bc = 0;
    v4 = v_fsub32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)a2);
    local_78 = v4;
    v5 = *(uint128_t *)a2;
    local_98 = v3;
    local_a8 = v2;
    local_b8 = v1;
    local_88 = v5;
    if (__builtin_expect(!!((uint8_t)sub_1450e77b0(&local_b8, &local_a8, &local_98, &local_88, &local_78, &local_bc) != 0), 0)) {
        v6 = local_bc;
        v7 = (uint32_t)(v_fcmp_olt32x4(0, v6) & v_fcmp_olt32x4(v6, 0x3f800000));
    } else {
        v7 = 0;
    }
    if (((uint8_t)v7 & 1) != 0) {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v9 = *(uint128_t *)(a1 + 48);
        local_bc = 0;
        local_78 = v4;
        v10 = *(uint128_t *)a2;
        local_98 = v1;
        local_b8 = v3;
        local_a8 = v9;
        local_88 = v10;
        v11 = sub_1450e77b0(&local_b8, &local_a8, &local_98, &local_88, &local_78, &local_bc);
        v12 = local_bc;
        v13 = v_fcmp_olt32x4(0, v12) & v_fcmp_olt32x4(v12, 0x3f800000);
        v8 = ((uint64_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)v11);
    }
    return (void *)v8;
}

int8_t sub_1450e77b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v28,
        v36, v37, v38, v39, v40;
    void *v2, *v3;
    uint8_t v15, v25;
    float v22, v23, v31, v32, v34, v35;
    bool v24;
    uint32_t v26, v27;
    uint64_t v29, v30, v33;
    uint8_t local_e8[96];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = v_fsub32x4(*(uint128_t *)a2, v1);
    v5 = v_fsub32x4(*(uint128_t *)a3, v1);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = *(uint128_t *)a4;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    local_68 = v12;
    local_78 = *(uint128_t *)v2;
    local_88 = v_shuffle32x4(v11, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0, 1, 2, 7);
    if (__builtin_expect(!!((uint8_t)sub_1450e7a40(&local_68, &local_78, &local_88, v3, 1) == 0), 0)) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)v3;
        v17 = *(uint128_t *)a1;
        v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)v2, *(uint128_u *)a4);
        v19 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fsub32x4(*(uint128_t *)a2, v17);
        v21 = v_fsub32x4(*(uint128_t *)a3, v17);
        v22 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 7, 7));
        v23 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), v22), as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2) & 0x7fffffff));
        v24 = f32_unordered(v23, as_f32((uint32_t)v19));
        if (f32_lessgreater(v23, as_f32((uint32_t)v19)) || v24) {
            v25 = f32_lessgreater(v23, v22) | f32_unordered(v23, v22);
            v26 = v25;
            v27 = (uint32_t)(v23 == v22) << 1;
            v28 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v17, v_shuffle32x4(v17, v17, 2, 0, 6, 7));
        } else {
            v26 = 1;
            v27 = 2;
            v28 = v_shuffle32x4(v17, v17, 2, 1, 6, 7);
        }
        *(uint128_t *)&local_e8[80] = v21;
        v29 = v27 << 2;
        v30 = (uint64_t)local_e8 + (v26 << 2);
        v31 = *(float_u *)(v30 + 80);
        *(uint128_t *)&local_e8[64] = v20;
        v32 = *(float_u *)(v30 + 64);
        v33 = (uint64_t)local_e8 + v29;
        v34 = *(float_u *)(v33 + 80);
        v35 = *(float_u *)(v33 + 64);
        *(uint128_t *)&local_e8[48] = v18;
        v36 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v34), 0, 4, 2, 3);
        v37 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v33 + 48), (uint128_t)*(uint32_u *)(v30 + 48), 0, 4, 2, 3), v28);
        v38 = (uint128_t)as_u32(1.0f / f32_fma(v35, v31, -(v34 * v32)));
        v39 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v35), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v_shuffle32x4(v36, v36, 1, 0, 6, 7)))), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v40 = v_fcmp_ole32x4(0, v39);
        v15 = (1.0f >= as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)) + as_f32((uint32_t)v39)) & ((~v_shuffle32x4(v40, v40, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
    }
    return v15;
}
