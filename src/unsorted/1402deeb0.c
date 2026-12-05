#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004550.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c0ec0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/1403c9820.h"
#include "unsorted/140ef85b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f578f0.h"
#include "unsorted/144f57960.h"
#include "unsorted/1451a1160.h"
#include "unsorted/1451a28e0.h"
#include "unsorted/1451a2980.h"
#include "unsorted/145302f20.h"
#include "unsorted/1458073f0.h"
#include "unsorted/145ede9e0.h"

int32_t sub_1402deeb0(uint32_t a1, uint32_t a2)
{
    return (uint16_t)a1 | ((a2 - a1) << 16);
}

uint64_t sub_1402deec0(struct s_1402deec0_0 *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (rax & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) + a1->f0xc_f32);
}

uint64_t sub_1402deef0(void *a1, struct s_1402deef0_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a1 + 80);
    v3 = *(uint128_t *)(a1 + 96);
    v4 = *(uint128_t *)(a1 + 128);
    v5 = *(uint128_t *)(a1 + 112);
    v6 = *(uint128_t *)(a1 + 144);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v9, 0, 2, 4, 6), v_shuffle32x4(v11, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v6, v1);
    v14 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = a2->f0xc_32;
    return (rax & 0xffffffffffffff00) | (((v_fcmp_uge32x4(0, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 3, 0, 7, 4), v5, 2, 0, 7, 7), v4, 0, 1, 2, 7)), v_fadd32x4(v_shuffle32x4(v10, v12, 0, 2, 4, 6), v_shuffle32x4(v10, v12, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7)) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f));
}

int32_t sub_1402defd0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint8_t local_c8[32];
    uint8_t local_a8[152];

    v1 = sub_1403c9820(local_a8, a1, a3);
    if ((int32_t)v1 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)local_c8 + v2;
            v4 = *(uint32_u *)(v3 + 36);
            v5 = *(uint32_u *)(v3 + 32);
            v6 = *(uint32_u *)(v3 + 40);
            v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(*(uint128_t *)(a3 + 16), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            v8 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
            v9 = rcpps(v8);
            *(uint128_t *)(a2 + v2) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v7);
            v2 = v2 + 16;
        } while ((uint64_t)(uint32_t)v1 << 4 != v2);
    }
    return v1;
}

void *sub_1402df060(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v52;
    int32_t v2, v37;
    void *v3, *v4, *v21, *v22, *v23, *v24, *v25, *v30, *v33, *v44, *v48, *v53, *v54;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28,
        v29, v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47, v49, v50, v51;
    uint8_t local_329;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a7;
    *(uint8_t *)a1 = a4;
    v2 = a6;
    v3 = a3 + 48;
    v4 = a3 + 16;
    local_329 = a4;
    local_310 = (uint64_t)v3;
    *(uint8_t *)(a1 + 1) = v1;
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(*(uint128_t *)v3, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    local_a8 = v11;
    v12 = v_fsub32x4(*(uint128_t *)v4, v5);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    local_b8 = v17;
    sub_1402df630(a3, &local_a8, &local_b8, v2);
    v18 = *(uint128_t *)v4;
    v19 = *(uint128_t *)v3;
    local_e8 = *(uint128_t *)a3;
    local_d8 = v19;
    local_f8 = v18;
    sub_1451a28e0(&local_308, &local_d8, &local_e8, &local_f8);
    v20 = local_308;
    v21 = a3 + 32;
    v22 = a1 + 96;
    v23 = a1 + 32;
    local_318 = (uint64_t)v21;
    v24 = a1 + 112;
    local_328 = (uint64_t)v24;
    local_320 = (uint64_t)a1 + 48;
    v25 = a1 + 80;
    *(uint128_t *)v25 = v20;
    *(uint128_t *)(a1 + 16) = *(uint128_t *)a3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v26 = *(uint128_t *)a3;
        v27 = *(uint128_t *)v4;
        local_258 = v_fadd32x4(v26, *(uint128_u *)a2);
        local_248 = v26;
        local_268 = v27;
        sub_1451a28e0(&local_308, &local_248, &local_258, &local_268);
        *(uint128_t *)v22 = local_308;
        *(uint128_t *)v23 = *(uint128_t *)v4;
        v28 = *(uint128_t *)v4;
        v29 = *(uint128_t *)v21;
        local_288 = v_fadd32x4(v28, *(uint128_u *)a2);
        local_278 = v28;
        local_298 = v29;
        sub_1451a28e0(&local_308, &local_278, &local_288, &local_298);
        v30 = (void *)local_318;
        *(uint128_t *)local_328 = local_308;
        *(uint128_t *)local_320 = *(uint128_t *)v30;
        v31 = *(uint128_t *)v21;
        v32 = *(uint128_t *)v3;
        local_2b8 = v_fadd32x4(v31, *(uint128_u *)a2);
        local_2a8 = v31;
        local_2c8 = v32;
        sub_1451a28e0(&local_308, &local_2a8, &local_2b8, &local_2c8);
        v33 = (void *)local_310;
        *(uint128_t *)(a1 + 128) = local_308;
        *(uint128_t *)(a1 + 64) = *(uint128_t *)v33;
        v34 = *(uint128_t *)v3;
        v35 = *(uint128_t *)a3;
        local_2e8 = v_fadd32x4(v34, *(uint128_u *)a2);
        local_2d8 = v34;
        local_2f8 = v35;
        sub_1451a28e0(&local_308, &local_2d8, &local_2e8, &local_2f8);
        v36 = local_308;
    } else {
        v37 = a5;
        v38 = *(uint128_t *)a3;
        v39 = *(uint128_t *)v4;
        local_118 = v17;
        local_108 = v11;
        sub_1451a2980(&local_c8, a2, 0, &local_108, &local_118, v37);
        v40 = local_c8;
        local_138 = v38;
        local_128 = v40;
        local_148 = v39;
        sub_1451a28e0(&local_308, &local_128, &local_138, &local_148);
        *(uint128_t *)v22 = local_308;
        *(uint128_t *)v23 = *(uint128_t *)v4;
        v41 = *(uint128_t *)v4;
        v42 = *(uint128_t *)v21;
        local_168 = v17;
        local_158 = v11;
        sub_1451a2980(&local_c8, a2, 1, &local_158, &local_168, v37);
        v43 = local_c8;
        local_188 = v41;
        local_178 = v43;
        local_198 = v42;
        sub_1451a28e0(&local_308, &local_178, &local_188, &local_198);
        v44 = (void *)local_318;
        *(uint128_t *)local_328 = local_308;
        *(uint128_t *)local_320 = *(uint128_t *)v44;
        v45 = *(uint128_t *)v21;
        v46 = *(uint128_t *)v3;
        local_1b8 = v17;
        local_1a8 = v11;
        sub_1451a2980(&local_c8, a2, 2, &local_1a8, &local_1b8, v37);
        v47 = local_c8;
        local_1d8 = v45;
        local_1c8 = v47;
        local_1e8 = v46;
        sub_1451a28e0(&local_308, &local_1c8, &local_1d8, &local_1e8);
        v48 = (void *)local_310;
        *(uint128_t *)(a1 + 128) = local_308;
        *(uint128_t *)(a1 + 64) = *(uint128_t *)v48;
        v49 = *(uint128_t *)a3;
        v50 = *(uint128_t *)v3;
        local_208 = v17;
        local_1f8 = v11;
        sub_1451a2980(&local_c8, a2, 3, &local_1f8, &local_208, v37);
        v51 = local_c8;
        local_228 = v50;
        local_218 = v51;
        local_238 = v49;
        sub_1451a28e0(&local_308, &local_218, &local_228, &local_238);
        v36 = local_308;
    }
    v52 = local_329;
    v53 = a1 + 144;
    *(uint128_t *)v53 = v36;
    if (v52 != 0) {
        *(uint128_t *)v25 = *(uint128_u *)v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v22 = *(uint128_u *)v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v24 = *(uint128_u *)v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = a1 + 128;
        *(uint128_t *)v54 = *(uint128_u *)v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v53 = *(uint128_u *)v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return a1;
}

uint128_t sub_1402df630(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3;
    void *v4, *v5, *v6;

    if (!(a4 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = (uint128_t)as_u32(a4);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v3), v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), *(uint128_u *)a1);
        v4 = a1 + 16;
        *(uint128_t *)v4 = v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v4);
        v5 = a1 + 32;
        *(uint128_t *)v5 = v_fmuladd32x4(v3, v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v5);
        v6 = a1 + 48;
        v1 = v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3), *(uint128_u *)v6);
        *(uint128_t *)v6 = v1;
    }
    return v1;
}

uint128_t sub_1402df690(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v2;
    float v30;

    v1 = *(uint128_t *)a3;
    if (*(uint8_t *)a1 != 0) {
        v2 = 0xbf800000;
    } else {
        v2 = 0x3f800000;
    }
    v3 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)a2);
    v4 = *(uint128_t *)(a1 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) && (v9 = *(uint128_t *)(a1 + 96), v10 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7), v11 = v_shuffle32x4(v_fmul32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) && (v14 = *(uint128_t *)(a1 + 112), v15 = v_shuffle32x4(v_fmul32x4(v14, v3), 0, 0, 1, 2, 7), v16 = v_shuffle32x4(v_fmul32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) && (v19 = *(uint128_t *)(a1 + 128), v20 = v_shuffle32x4(v_fmul32x4(v19, v3), 0, 0, 1, 2, 7), v21 = v_shuffle32x4(v_fmul32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))))) {
        v24 = *(uint128_t *)(a1 + 144);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v3), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v29) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v1 = insert128(v29, as_u32(v30), 0, 32);
        if (!(0.0f > v30)) {
            return v1;
        }
    }
    return v1;
}

void sub_1402df820(void *a1, struct s_1402df820_1 *a2)
{
    uint128_t v1, v5, v9, v13, v17;
    uint32_t v2, v6, v10, v14, v18;
    uint64_t v3, v7, v11, v15, v19;
    void *v4, *v8, *v12, *v16, *v20;

    v1 = *(uint128_t *)(a1 + 80);
    v2 = a2->f0x4_32;
    if (v2 == a2->f0x0_32) {
        sub_145ede9e0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a2->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v3 + 1;
    *(uint128_u *)(v4 + ((uint64_t)(uint32_t)v3 << 4)) = v1;
    v5 = *(uint128_t *)(a1 + 96);
    v6 = a2->f0x4_32;
    if (v6 == a2->f0x0_32) {
        sub_145ede9e0(a2, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a2->f0x4_32;
    } else {
        v7 = v6;
    }
    v8 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v7 + 1;
    *(uint128_u *)(v8 + ((uint64_t)(uint32_t)v7 << 4)) = v5;
    v9 = *(uint128_t *)(a1 + 112);
    v10 = a2->f0x4_32;
    if (v10 == a2->f0x0_32) {
        sub_145ede9e0(a2, (v10 > 1 ? v10 >> 1 : 1) + v10);
        v11 = a2->f0x4_32;
    } else {
        v11 = v10;
    }
    v12 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v11 + 1;
    *(uint128_u *)(v12 + ((uint64_t)(uint32_t)v11 << 4)) = v9;
    v13 = *(uint128_t *)(a1 + 128);
    v14 = a2->f0x4_32;
    if (v14 == a2->f0x0_32) {
        sub_145ede9e0(a2, (v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = a2->f0x4_32;
    } else {
        v15 = v14;
    }
    v16 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v15 + 1;
    *(uint128_u *)(v16 + ((uint64_t)(uint32_t)v15 << 4)) = v13;
    v17 = *(uint128_t *)(a1 + 144);
    v18 = a2->f0x4_32;
    if (v18 == a2->f0x0_32) {
        sub_145ede9e0(a2, (v18 > 1 ? v18 >> 1 : 1) + v18);
        v19 = a2->f0x4_32;
    } else {
        v19 = v18;
    }
    v20 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v19 + 1;
    *(uint128_u *)(v20 + ((uint64_t)(uint32_t)v19 << 4)) = v17;
    return;
}

uint64_t sub_1402dfa20(void *a1, struct s_1402dfa20_1 *a2)
{
    uint128_t v1, v9, v16, v23, v30;
    uint32_t v2, v4, v5, v10, v11, v12, v17, v18, v19, v24, v25, v26, v31, v32, v33;
    void *v3, *v6, *v7, *v13, *v14, *v20, *v21, *v27, *v28, *v34, *v35;
    uint64_t v8, v15, v22, v29, v36, v37;

    v1 = *(uint128_t *)(a1 + 80);
    v2 = a2->f0x4_32;
    v3 = (void *)a2 + 16;
    if (__builtin_expect(!!(v2 == a2->f0x0_32), 0)) {
        v4 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v4 < 41) {
            v5 = v2;
            v6 = v3;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
            v5 = a2->f0x4_32;
        }
        if (v5 != 0) {
            memcpy(v6, a2->f0x8_64, (uint64_t)v5 << 4);
        }
        v7 = (void *)a2->f0x8_64;
        if (__builtin_expect(!!(((v7 == NULL) | (v3 == v7)) == 0), 1)) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v6;
        a2->f0x0_32 = v4;
        v8 = a2->f0x4_32;
    } else {
        v8 = v2;
        v6 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v8 + 1;
    *(uint128_u *)(v6 + ((uint64_t)(uint32_t)v8 << 4)) = v1;
    v9 = *(uint128_t *)(a1 + 96);
    v10 = a2->f0x4_32;
    if (v10 == a2->f0x0_32) {
        v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        if (v11 < 41) {
            v12 = v10;
            v13 = v3;
        } else {
            v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 4);
            v12 = a2->f0x4_32;
        }
        if (v12 != 0) {
            memcpy(v13, a2->f0x8_64, (uint64_t)v12 << 4);
        }
        v14 = (void *)a2->f0x8_64;
        if (((v14 == NULL) | (v3 == v14)) == 0) {
            sub_144d9c130(v14);
        }
        a2->f0x8_64 = (uint64_t)v13;
        a2->f0x0_32 = v11;
        v15 = a2->f0x4_32;
    } else {
        v15 = v10;
        v13 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v15 + 1;
    *(uint128_u *)(v13 + ((uint64_t)(uint32_t)v15 << 4)) = v9;
    v16 = *(uint128_t *)(a1 + 112);
    v17 = a2->f0x4_32;
    if (v17 == a2->f0x0_32) {
        v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        if (v18 < 41) {
            v19 = v17;
            v20 = v3;
        } else {
            v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
            v19 = a2->f0x4_32;
        }
        if (v19 != 0) {
            memcpy(v20, a2->f0x8_64, (uint64_t)v19 << 4);
        }
        v21 = (void *)a2->f0x8_64;
        if (((v21 == NULL) | (v3 == v21)) == 0) {
            sub_144d9c130(v21);
        }
        a2->f0x8_64 = (uint64_t)v20;
        a2->f0x0_32 = v18;
        v22 = a2->f0x4_32;
    } else {
        v22 = v17;
        v20 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v22 + 1;
    *(uint128_u *)(v20 + ((uint64_t)(uint32_t)v22 << 4)) = v16;
    v23 = *(uint128_t *)(a1 + 128);
    v24 = a2->f0x4_32;
    if (v24 == a2->f0x0_32) {
        v25 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        if (v25 < 41) {
            v26 = v24;
            v27 = v3;
        } else {
            v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 4);
            v26 = a2->f0x4_32;
        }
        if (v26 != 0) {
            memcpy(v27, a2->f0x8_64, (uint64_t)v26 << 4);
        }
        v28 = (void *)a2->f0x8_64;
        if (((v28 == NULL) | (v3 == v28)) == 0) {
            sub_144d9c130(v28);
        }
        a2->f0x8_64 = (uint64_t)v27;
        a2->f0x0_32 = v25;
        v29 = a2->f0x4_32;
    } else {
        v29 = v24;
        v27 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v29 + 1;
    *(uint128_u *)(v27 + ((uint64_t)(uint32_t)v29 << 4)) = v23;
    v30 = *(uint128_t *)(a1 + 144);
    v31 = a2->f0x4_32;
    if (v31 == a2->f0x0_32) {
        v32 = (v31 > 1 ? v31 >> 1 : 1) + v31;
        if (v32 < 41) {
            v33 = v31;
            v34 = v3;
        } else {
            v34 = (void *)sub_144d9c140(4, (uint64_t)v32 << 4);
            v33 = a2->f0x4_32;
        }
        if (v33 != 0) {
            memcpy(v34, a2->f0x8_64, (uint64_t)v33 << 4);
        }
        v35 = (void *)a2->f0x8_64;
        if (((v35 == NULL) | (v3 == v35)) == 0) {
            sub_144d9c130(v35);
        }
        a2->f0x8_64 = (uint64_t)v34;
        a2->f0x0_32 = v32;
        v36 = a2->f0x4_32;
    } else {
        v36 = v31;
        v34 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v36 + 1;
    v37 = (uint64_t)(uint32_t)v36 << 4;
    *(uint128_u *)(v34 + v37) = v30;
    return v37;
}

int8_t sub_1402dfdf0(struct s_1402dfdf0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4, v6;
    struct s_1400c0ec0_0 *v2;
    struct s_1402dfdf0_32 *v3;
    bool v5;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a5;
    if (__builtin_expect(!!(((a2 != 0) & (a6 >> 1)) == 1), 0)) {
        v2 = (struct s_1400c0ec0_0 *)sub_144f57960(a1, v1);
        if (v2 != NULL) {
            local_2c = 0xffffffff;
            *(uint64_u *)local_38 = 0;
            sub_1400c0ec0(v2, a1, local_38, &local_2c);
            v3 = *(ptr_u *)local_38;
            v4 = local_2c;
            if (((v4 < 256) & ((v3 == a3) & (v3 != NULL))) == 1) {
                sub_144eba120(v3->f0x118_64, v3->f0x168_64, &local_30, 0, v4, 0);
                v5 = local_30 == a4;
                return v5;
            }
        }
        return 0;
    }
    sub_144eba120(a1->f0x118_64, a1->f0x168_64, local_38, a2, v1, 1);
    v6 = *(uint32_u *)local_38;
    if (a3 != NULL) {
        return (a3 == a1) & (v6 == a4);
    }
    v5 = v6 == 0;
    return v5;
}

void sub_1402dff10(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1, *v77;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(a1 + 144);
    v3 = *(uint128_t *)(a1 + 96);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v6), v7, v_fmul32x4(v4, v5));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = *(uint128_t *)(a1 + 112);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v4, v_fmul32x4(v15, v7));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = *(uint128_t *)(a1 + 128);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v_fneg32x4(v24), v5, v_fmul32x4(v6, v25));
    v27 = v_fmuladd32x4(v_fneg32x4(v25), v15, v_fmul32x4(v24, v16));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = rsqrtps(v32);
    v35 = rsqrtps(v33);
    v36 = *(uint128_t *)(a1 + 16);
    v37 = *(uint128_t *)(a1 + 32);
    v38 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v39 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    v40 = v_fadd32x4(v_fadd32x4(v39, v38), v_fadd32x4(v22, v13));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = *(uint128_t *)(a1 + 48);
    v46 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    v47 = (uint128_t)as_u32(a4);
    v48 = v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)a3);
    v49 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v13), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v48), v46), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v37, v48), v46), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
    v57 = v_fmuladd32x4(v13, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36);
    v58 = v_shuffle32x4(v_fmul32x4(v49, v22), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v45, v48), v46), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))));
    v63 = v_fmuladd32x4(v22, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v37);
    v64 = v_shuffle32x4(v_fmul32x4(v49, v38), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))));
    v67 = v_fmuladd32x4(v38, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v45);
    v68 = *(uint128_t *)(a1 + 64);
    v69 = v_shuffle32x4(v_fmul32x4(v49, v39), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v68, v48), v46), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))));
    v74 = v_fmuladd32x4(v39, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v68);
    v75 = v_fmin_x86_32x4(v74, v_fmin_x86_32x4(v67, v_fmin_x86_32x4(v63, v_fmin_x86_32x4(v57, v_fmin_x86_32x4(v68, v_fmin_x86_32x4(v45, v_fmin_x86_32x4(v37, v_fmin_x86_32x4(v36, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    v76 = v_fmax_x86_32x4(v74, v_fmax_x86_32x4(v67, v_fmax_x86_32x4(v63, v_fmax_x86_32x4(v57, v_fmax_x86_32x4(v68, v_fmax_x86_32x4(v45, v_fmax_x86_32x4(v37, v_fmax_x86_32x4(v36, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    *(uint128_t *)a2 = v75;
    v77 = a2 + 16;
    *(uint128_t *)v77 = v76;
    v78 = *(uint128_t *)v1;
    *(uint128_t *)a2 = v_fadd32x4(v75, v78);
    *(uint128_t *)v77 = v_fadd32x4(v78, v76);
    return;
}

uint64_t sub_1402e0270(struct s_1402e0270_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v98;
    uint32_t v3;
    bool v4;
    float v14, v15, v28, v31, v40, v41, v42, v50, v51, v52, v53, v54, v65, v72, v73, v74, v75, v76, v77,
        v87, v94, v95, v96, v97, v99;
    uint64_t v16, v17, v100;
    uint8_t local_c0[24];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x84_32;
    v4 = v3 != 2;
    if (!v4 || v3 == 32) {
        v5 = *(uint128_t *)a1;
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_fsub32x4(v7, v5);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fmul32x4(v8, v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v15 = v14 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v4) {
            if (!(0.0f > v15)) {
                v16 = v3;
                v17 = (v16 & 0xffffffffffffff00) | 1;
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            v17 = 0;
            return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
        }
        if (0.0f > v15) {
            if (!(0.0f > v15)) {
                v16 = v3;
                v17 = (v16 & 0xffffffffffffff00) | 1;
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            v17 = 0;
            return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
        }
        sub_145302f20(a1, local_c0);
        v18 = v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_fneg32x4(v9));
        v19 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
        v28 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21));
        v29 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)) & as_u32(as_f32((uint32_t)v27) * as_f32((uint32_t)v25))), v28));
        v30 = v_fmuladd32x4(v_fmul32x4(v27, v18), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v7);
        v31 = *(float_u *)&local_c0[4];
        v32 = v_fsub32x4(v30, v5);
        v33 = v_fmul32x4(v32, v6);
        v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = *(float_u *)local_c0;
        if (0.0f >= f32_fma(v41, as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), v31)) {
            v17 = v3;
        } else {
            v42 = *(float_u *)&local_c0[8];
            v17 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v42 == 0.0f), 1)) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            v43 = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fmuladd32x4(v_fneg32x4(v6), v45, v32);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = as_f32(rsqrtss((uint32_t)v49));
            v51 = *(float_u *)&local_c0[20];
            v52 = f32_max_x86(as_f32((uint32_t)v45) - *(float_u *)&local_c0[12], 0.0f) * v42;
            v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52)));
            v54 = f32_fma(f32_fma(v53, 2.0f, -3.0f), v53 * v53 * (v51 - *(float_u *)&local_c0[16]), v51) * as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(as_f32((uint32_t)v49) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v49) * (v50 * v50), 0.5f), v50, v50)), 0, 32)));
            if (0.0f > v54) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            if (1.0f > f32_min_x86(1.0f, v54)) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
        }
        v55 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v6);
        v56 = v_fadd32x4(v_fsub32x4(v55, v5), v30);
        v57 = v_fmul32x4(v56, v6);
        v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_shuffle32x4(v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.0f >= f32_fma(v41, as_f32((uint32_t)(~insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v64))), 0, 32))), v31))), 1)) {
            v65 = *(float_u *)&local_c0[8];
            v17 = (v17 & 0xffffffffffffff00) | 1;
            if (v65 == 0.0f) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            v66 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fmuladd32x4(v_fneg32x4(v6), v68, v56);
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            v73 = as_f32(rsqrtss(as_u32(v72)));
            v74 = *(float_u *)&local_c0[20];
            v75 = v65 * f32_max_x86(as_f32((uint32_t)v68) - *(float_u *)&local_c0[12], 0.0f);
            v76 = as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75)));
            v77 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(f32_fma(f32_fma(-0.5f, v73 * v73 * v72, 0.5f), v73, v73) * v72)) * f32_fma(f32_fma(v76, 2.0f, -3.0f), (v74 - *(float_u *)&local_c0[16]) * (v76 * v76), v74);
            if (0.0f > v77) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
            if (1.0f > f32_min_x86(1.0f, v77)) {
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
            }
        }
        v78 = v_fsub32x4(v30, v_fadd32x4(v55, v5));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmul32x4(v78, v6);
        v84 = v_shuffle32x4(v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if (0.0f >= f32_fma(as_f32((uint32_t)(~insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v86))), 0, 32))), v41, v31)) {
            v17 = 0;
            return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
        }
        v87 = *(float_u *)&local_c0[8];
        if (v87 != 0.0f) {
            v88 = v_shuffle32x4(v83, 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fmuladd32x4(v_fneg32x4(v90), v6, v78);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
            v95 = as_f32(rsqrtss(as_u32(v94)));
            v96 = f32_max_x86(as_f32((uint32_t)v90) - *(float_u *)&local_c0[12], 0.0f) * v87;
            v97 = *(float_u *)&local_c0[20];
            v98 = ~insert128(v90, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v96)), 0, 32);
            v99 = f32_fma(f32_fma(as_f32((uint32_t)v98), 2.0f, -3.0f), as_f32((uint32_t)v98) * as_f32((uint32_t)v98) * (v97 - *(float_u *)&local_c0[16]), v97) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v94) & as_u32(f32_fma(f32_fma(v95 * v95 * v94, -0.5f, 0.5f), v95, v95) * v94));
            v17 = (uint32_t)(v_fcmp_olt32x4(insert128(v98, as_u32(v99), 0, 32), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v99)), 0, 32), 0x3f800000));
            return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
        }
        v17 = (v17 & 0xffffffffffffff00) | 1;
        return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
    }
    v100 = v3;
    v17 = (v100 & 0xffffffffffffff00) | 1;
    return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
}

int32_t sub_1402e0870(struct s_1402e0870_0 *a1, struct s_1402e0870_1 *a2, struct s_1402e0870_2 *a3)
{
    int32_t v1, v12;
    uint32_t v2, v3, v4, v7, v15;
    struct s_1402e0870_33 *v5;
    uint64_t v6, v11, v13, v18, v21;
    uint8_t v8, v9;
    struct s_1400c0ec0_0 *v10;
    struct s_1402e0870_35 *v14;
    bool v16, v17;
    void *v19, *v20;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_64[24];
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = a2->f0x180_32;
    if (__builtin_expect(!!(v1 == 48), 0)) {
        return 0;
    }
    *(ptr_u *)&local_64[4] = a3;
    a2->f0x180_32 = v1 + 1;
    *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3)) = a1;
    v2 = a3->f0x4_32;
    v3 = *(uint32_u *)(a1->f0x118_64 + 44);
    if ((uint8_t)sub_1402e0aa0(a1) != 0) {
        v4 = v2;
        return sub_1402deeb0(v4, v2);
    }
    if (v3 == 0) {
        v4 = v2;
        return sub_1402deeb0(v4, v2);
    }
    *(uint32_u *)&local_64[20] = v2;
    v5 = (struct s_1402e0870_33 *)a1->f0x20_64;
    *(ptr_u *)&local_64[12] = a2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + 48) + (v6 << 2));
        local_6c = 0;
        *(uint32_u *)local_64 = 0xffffffff;
        local_68 = 0xffffffff;
        sub_144f578f0(v5->f0xe0_64, v7, local_64, &local_68, &local_6c);
        v8 = local_6c;
        if ((v8 & 4) != 0) goto continue_b6;
        if ((uint8_t)sub_1451a1160(a1, v7) != 0) goto continue_b6;
        v9 = v8 & 2;
        if (v9 != 0) {
            v10 = (struct s_1400c0ec0_0 *)sub_140ef8720(a1, 0, (uint32_t)v6);
            if (v10 != NULL) {
                local_48 = 0;
                sub_1400c0ec0(v10, a1, &local_48, local_4c);
                v11 = local_48;
                if (v11 != 0) {
                    v12 = *(uint32_u *)(*(uint64_u *)&local_64[12] + 384);
                    if (v12 != 0) {
                        v13 = 0;
                        do {
                            if (*(uint64_u *)(*(uint64_u *)&local_64[12] + v13) == v11) goto continue_b6;
                            v13 = v13 + 8;
                        } while ((uint64_t)((int64_t)v12 << 3) != v13);
                    }
                    sub_1402e0870(v11, *(uint64_u *)&local_64[12], *(uint64_u *)&local_64[4]);
                    goto continue_b6;
                }
            }
        }
        v14 = *(ptr_u *)&local_64[4];
        v15 = v14->f0x4_32;
        v16 = *(uint32_u *)local_64 == 0;
        v17 = local_68 == 0;
        if (v15 == v14->f0x0_32) {
            sub_1458073f0(v14, (v15 > 1 ? v15 >> 1 : 1) + v15);
            v14 = *(ptr_u *)&local_64[4];
            v18 = v14->f0x4_32;
        } else {
            v18 = v15;
        }
        v19 = (void *)v14->f0x8_64;
        v14->f0x4_32 = v18 + 1;
        v20 = v19 + ((uint64_t)(uint32_t)v18 << 4);
        *(ptr_u *)v20 = a1;
        *(uint16_u *)(v20 + 8) = v6;
        *(uint8_t *)(v20 + 10) = (v16 | v17) & (v9 == 0);
    continue_b6:
        v6 = v6 + 1;
    } while (v6 != v3);
    v4 = *(uint32_u *)&local_64[20];
    v21 = *(uint32_u *)(*(uint64_u *)&local_64[4] + 4);
    return sub_1402deeb0(v4, v21);
}

int8_t sub_1402e0aa0(struct s_1402e0aa0_0 *a1)
{
    struct s_1402e0aa0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402e0aa0_32 *)a1->f0x188_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xc4_8 & 2) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
