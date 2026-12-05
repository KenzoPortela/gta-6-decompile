#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c7180.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140513ef0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140901c60.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145149940.h"
#include "unsorted/1452e73e0.h"
#include "unsorted/1452e7400.h"
#include "unsorted/145418d30.h"

void sub_1411c7180(struct s_1411c7180_0 *a1, struct s_140913b10_1 *a2, struct s_1411c7180_2 *a3, void *a4)
{
    struct s_1411c7180_32 *v1, *v33;
    int32_t v2, v34;
    uint32_t v3, v19, v20;
    void *v4, *v9, *v10, *v36;
    struct s_1411c7180_33 *v5;
    float v6, v18, v39, v40, v42;
    uint128_t v7, v8, v12, v13, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v35, v37, v38, v41, v43;
    uint64_t v11;
    struct s_1411c7180_34 *v14;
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
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    a1->f0xbbb_8 = 0;
    v1 = (struct s_1411c7180_32 *)a1->f0xda0_64;
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + (uint64_t)(v3 - 1) * 80;
    if (*(uint32_u *)(v4 + 24) != a3->f0x14_32 - 1) {
        return;
    }
    if (*(uint8_t *)(v4 + 16) != 1 || a1->f0xbba_8 != 1) {
        v5 = (void *)a1 + 3040;
    } else {
        v5 = v4 + 48;
    }
    v6 = a1->f0xb5c_f32;
    v7 = *(uint128_t *)v5;
    v8 = v_shuffle32x4(v7, (uint128_t)as_u32(v6 + v5->f0x8_f32), 0, 1, 4, 3);
    if (0.0f == v6) {
        v8 = v7;
    }
    v9 = (void *)v1 + (int64_t)v2 * 80 - 64;
    v10 = (void *)a1 + (uint64_t)(a1->f0xdac_32 - 1) * 12;
    v11 = sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    if (v11 != 0) {
        v12 = *(uint128_t *)(v11 + 3056);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
            v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b18;
        }
    }
    if (*(uint8_t *)(a4 + 9377) != 1) {
        sub_145149940(v9, &local_d8, 0);
        v13 = v_fsub32x4(v8, local_d8);
    } else if (*(uint8_t *)(a4 + 9376) != 1) {
        sub_145149940(v9, &local_d8, 0);
        v13 = v_fsub32x4(v8, local_d8);
    } else {
        v14 = (struct s_1411c7180_34 *)sub_14073b020(a4 + 9104);
        if (v14->f0xd0_8 == 0) {
            sub_145149940(v9, &local_d8, 0);
            v13 = v_fsub32x4(v8, local_d8);
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v14, a2,   &v15);
            v16 = cosf(v15);
            v17 = as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = v14->f0xd4_f32;
            if (a1->f0xb28_8 != 0) {
                v18 = f32_min_x86(1.5f, v18);
            }
            v13 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, -1, -1), v17, 0, 1, -1, 4));
            if (*(int32_u *)(a1->f0xda0_64 + 4) <= 0) goto L_b19;
        }
    }
L_b18:
    local_e8 = v13;
    sub_145149940(v9, local_f8, 0);
    local_108 = v8;
    sub_140514830(a1, &local_1b8, &local_108, local_f8, &local_e8, 0);
    v13 = local_1b8;
L_b19:
    sub_145149940(v9, &local_188, 0);
    v19 = *(uint32_u *)(v10 + 3504);
    if (v19 != -1) {
        v20 = v19;
    } else {
        v20 = a1->f0xb88_32;
    }
    sub_145149940(v9, &local_1b8, 1);
    sub_145149940(v9, &local_178, 0);
    v21 = v_fsub32x4(local_1b8, local_178);
    local_118 = v8;
    local_1a8 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_198 = v21;
    if ((uint8_t)sub_1411c77e0(a3, &local_118, &local_1a8, &local_188, &local_198, v20, 0x3cf5c28f) == 0) {
        v22 = local_1a8;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b));
        local_1a8 = v27;
        sub_145149940(v9, &local_1b8, 1);
        sub_145149940(v9, &local_178, 0);
        v28 = v_fsub32x4(local_1b8, local_178);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        sub_145149940(v9, &local_1b8, 0);
        local_128 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v28), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b)), local_1b8);
        sub_1405147d0(v9, &local_128);
    } else {
        sub_145149940(v9, &local_1b8, 0);
        local_138 = v_fadd32x4(local_1b8, local_198);
        sub_1405147d0(v9, &local_138);
        v27 = local_1a8;
    }
    local_148 = v_fadd32x4(v8, v27);
    sub_1411c7780(v9, &local_148);
    local_158 = v8;
    sub_1411c77b0(v9, &local_158);
    *(uint32_u *)(v10 + 3508) = a3->f0x14_32 - 1;
    *(uint128_t *)((void *)a1 + 3056) = local_1a8;
    a1->f0xbbb_8 = 1;
    v33 = (struct s_1411c7180_32 *)a1->f0xda0_64;
    v34 = v33->f0x4_32;
    if (v34 >= 2) {
        v35 = v_fsub32x4(v8, local_188);
        v36 = (void *)v33 + (int64_t)v34 * 80 - 144;
        v37 = sub_144f7b090(v35, v_shuffle32x4(v35, v35, 1, 1, 3, 3));
        sub_145149940(v36, &local_1b8, 3);
        sub_145149940(v36, &local_168, 0);
        v38 = v_fsub32x4(local_1b8, local_168);
        v39 = as_f32((uint32_t)v37) - as_f32((uint32_t)sub_144f7b090(v38, v_shuffle32x4(v38, v38, 1, 1, 3, 3)));
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v41 = fmodf(v40 + v39, 6.2831855f);
        v42 = as_f32((uint32_t)v41) - v40;
        v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) > 0.9075712f) {
            *(uint8_t *)(v10 + 3514) = 1;
        }
    }
    return;
}

void sub_1411c7780(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1452e73e0(a1, 2, &local_18, 1);
    return;
}

uint64_t sub_1411c77b0(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_1452e73e0(a1, 3, &local_18, 1);
}

int8_t sub_1411c77e0(struct s_1452e7400_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v22;
    uint8_t v3, v12, v27;
    uint128_t v4, v5, v6, v7, v13, v14, v15, v19, v20, v23, v24, v25, v26, v28, v29, v30;
    float v8, v9, v10, v16, v17, v18, v21, v31, v32, v33, v35;
    uint64_t v11, v34;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint8_t *)&g_14a94fcc0;
    v4 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)v1);
    v5 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    local_d8 = v4;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fmul32x4(v6, v6);
    local_c8 = v6;
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(v8 * f32_fma(f32_fma(-0.5f, v8 * (v9 * v9), 0.5f), v9, v9)));
    v11 = sub_1452e7400(a1, &local_d8, &local_c8, v2, 0xffffffff, 1, v3, v10 + v10, &local_f8);
    v12 = 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    v13 = local_f8;
    v14 = v_fsub32x4(v13, v4);
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(v8 > v16)) {
        return v12;
    }
    v17 = as_f32(a7);
    v18 = v17 * v17;
    if (!(v16 >= v18)) {
        return v12;
    }
    v19 = v_fsub32x4(v13, v5);
    v20 = v_fmul32x4(v19, v19);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= v18)) {
        return v12;
    }
    v21 = 1.0f - *(float_u *)&g_14a94fcb4;
    if (!(v21 >= 0.1f)) {
        v12 = 0;
    } else {
        v22 = as_u32(v21);
        for (;;) {
            v23 = v22;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_fmul32x4(v24, *(uint128_u *)a3);
            v26 = v_fmul32x4(v24, *(uint128_u *)v1);
            v27 = *(uint8_t *)&g_14a94fcc0;
            v28 = v_fadd32x4(v26, *(uint128_u *)a4);
            v29 = v_fsub32x4(v_fadd32x4(v25, *(uint128_u *)a2), v28);
            local_118 = v28;
            v30 = v_fmul32x4(v29, v29);
            local_108 = v29;
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31));
            v34 = sub_1452e7400(a1, &local_118, &local_108, v2, 0xffffffff, 1, v27, v33 + v33, local_e8);
            if ((uint8_t)v34 == 0) break;
            v35 = as_f32(v22) - *(float_u *)&g_14a94fcb4;
            if (!(v35 >= 0.1f)) {
                return 0;
            }
            v22 = as_u32(v35);
        }
        *(uint128_t *)a3 = v25;
        *(uint128_t *)v1 = v26;
        v12 = 1;
    }
    return v12;
}
