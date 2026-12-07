#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446aa470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/frontend/frontend_143537400.h"
#include "americas/src/sub_story/game/task/ai_143537560.h"
#include "americas/src/sub_story/game/frontend/frontend_143537720.h"
#include "americas/src/sub_story/game/peds/peds_1446aa410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1446aa470(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v11 = v_fmul32x4(v10, v10);
    return a4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}

uint64_t sub_1446aa540(struct s_1446aa540_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    float v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a6;
    v2 = (void *)a5;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))))) {
        v6 = v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)v2);
    } else {
        v5 = a7;
        v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    }
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a4;
    v10 = a1->f0x50_32;
    if (a1->f0x60_32 == 1) {
        v11 = a1->f0x54_f32;
        if (v11 >= 0.0f) {
            v10 = (uint128_t)as_u32(v11);
        }
    }
    v12 = v_fsub32x4(v7, v8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v_fadd32x4(v6, v9), v8)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = *(uint128_t *)v2;
    local_68 = v9;
    local_78 = v19;
    local_58 = v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    return sub_1446aa6a0(&local_58, &local_68, &local_78, v10);
}

uint64_t sub_1446aa6a0(void *a1, void *a2, struct s_1446aa6a0_2 *a3, float a4)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v7, v8;
    float v6;

    v1 = *(uint64_u *)atan2f;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v3 = ((fn_t)v1)(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = ((fn_t)v1)(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32,   &v5);
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3);
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32));
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
    return (v4 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)));
}

uint64_t sub_1446aa760(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    float v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x50_32;
        if (a1->f0x60_32 == 1) {
            v3 = a1->f0x54_f32;
            if (v3 >= 0.0f) {
                v2 = (uint128_t)as_u32(v3);
            }
        }
        v4 = *(uint128_u *)a2;
        local_28 = *(uint128_t *)a3;
        v5 = *(uint128_t *)a4;
        local_18 = v4;
        local_38 = v5;
        v1 = sub_1446aa6a0(&local_18, &local_28, &local_38, v2);
    }
    return v1;
}

void sub_1446aa7c0(struct s_1446aa7c0_0 *a1, void *a2)
{
    void *v1, *v2, *v5, *v6, *v11, *v25, *v27, *v47, *v50, *v59, *v60;
    v256_t v3, v4;
    uint128_t v7, v26, v28, v29, v31, v32, v33, v35, v36, v49, v51, v53, v58, v68, v70;
    int8_t v8, v17, v37, v61, v62;
    uint32_t v9, v10, v16, v22, v39, v41, v44, v48, v52;
    int64_t v12, v19, v40;
    struct s_1446aa7c0_33 *v13, *v30, *v38;
    struct s_1446aa7c0_32 *v14;
    uint16_t v15, v21, v43;
    bool v18, v23, v24, v34, v45, v46;
    struct s_1446aa7c0_34 *v20;
    struct s_1446aa7c0_35 *v42;
    struct s_1446aa7c0_36 *v54;
    float v55, v57, v64, v65, v66, v67, v69, v71, v72;
    int8_t v56;
    int32_t v63;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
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
    uint8_t local_c8[64];

    v1 = (void *)a1 + 128;
    v2 = (void *)a1 + 112;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    a1->f0x90_32 = a1->f0x94_32;
    a1->f0x94_32 = 0xffffffff;
    a1->f0x60_32 = 2;
    v3 = *(v256_u *)(a2 + 32);
    v4 = *(v256_u *)(a2 + 48);
    v5 = (void *)a1 + 16;
    *(v256_u *)v5 = *(v256_u *)a2;
    v6 = (void *)a1 + 48;
    *(v256_u *)v6 = v3;
    *(v256_u *)&a1->f0x40_32 = v4;
    v7 = *(uint128_t *)v5;
    sub_14014cfe0(local_c8);
    *(uint128_t *)local_c8 = v7;
    *(uint32_u *)&local_c8[16] = a1->f0x40_32;
    v8 = a1->f0x5d_8;
    sub_1403fc0d0(local_c8, v8);
    if (v8 == 0 && a1->f0x5e_8 == 1) {
        *(uint32_u *)&local_c8[52] = 1;
    }
    sub_14014cec0(local_c8);
    v9 = *(uint32_u *)&local_c8[60];
    v10 = *(uint32_u *)&local_c8[56];
    local_19c = v10;
    local_1ac = v9;
    if ((uint8_t)sub_1446aada0(&local_19c) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    if ((uint8_t)sub_1446aada0(&local_1ac) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (uint64_t)v10 & 0xffff;
    if (__builtin_expect(!!(v12 == 0xffff), 1)) {
        v13 = NULL;
    } else if ((uint32_t)v12 > 4799) {
        v13 = NULL;
    } else {
        v14 = *(ptr_u *)(v11 + (v12 << 3) + 3120);
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x8_16;
            v16 = v10 >> 16;
            v17 = v15 != 0;
            v18 = v14->f0x48_16 != 0;
            if (v16 >= v15 || (v17 | v18) == 0) {
                v13 = NULL;
            } else {
                v13 = (struct s_1446aa7c0_33 *)((uint64_t)v16 * 52 + v14->f0x0_64);
            }
        }
    }
    v19 = (uint64_t)v9 & 0xffff;
    if (__builtin_expect(!!(v19 == 0xffff), 1)) {
        a1->f0x60_32 = 2;
        return;
    }
    if ((uint32_t)v19 > 4799) {
        a1->f0x60_32 = 2;
        return;
    }
    v20 = *(ptr_u *)(v11 + (v19 << 3) + 3120);
    if (v20 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v21 = v20->f0x8_16;
    v22 = v9 >> 16;
    v23 = v21 != 0;
    v24 = v20->f0x48_16 != 0;
    if (v22 >= v21 || (v23 | v24) == 0 || v13 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v25 = (void *)v20->f0x0_64;
    if (v25 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v26 = *(uint128_u *)v13;
    v27 = (void *)a1 + 32;
    v28 = *(uint128_t *)v27;
    v29 = *(uint128_t *)v5;
    v30 = v25 + (uint64_t)v22 * 52;
    v31 = *(uint128_u *)v30;
    v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v31, v26), v28), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (__builtin_expect(!!(v34), 0)) {
        v35 = v31;
        v31 = v26;
        v26 = v35;
    }
    v36 = a1->f0x50_32;
    local_128 = v29;
    local_138 = v28;
    local_118 = v26;
    v37 = (uint8_t)sub_1446aa6a0(&local_118, &local_128, &local_138, v36);
    v38 = (uint8_t)v34 != v37 ? v30 : v13;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        v31 = v26;
    }
    local_1a0 = 0xffffffff;
    local_1a8 = 0;
    local_d8 = *(uint128_t *)v27;
    local_e8 = *(uint128_t *)v5;
    sub_1446aade0(a1, v38, &local_1a0, &local_1a8, &local_e8, &local_d8);
    v39 = local_1a0;
    v40 = (uint64_t)v39 & 0xffff;
    if (v40 == 0xffff || (uint32_t)v40 > 4799) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    v42 = *(ptr_u *)(v11 + (v40 << 3) + 3120);
    if (v42 == NULL) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    v43 = v42->f0x8_16;
    v44 = v39 >> 16;
    v45 = v43 != 0;
    v46 = v42->f0x48_16 != 0;
    if (v44 >= v43 || (v45 | v46) == 0) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    v47 = (void *)v42->f0x0_64;
    if (v47 == NULL) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    v48 = a1->f0x58_32;
    v49 = *(uint128_t *)v5;
    v50 = v47 + (uint64_t)v44 * 52;
    v51 = *(uint128_u *)v50;
    local_158 = v51;
    local_148 = v31;
    local_168 = v49;
    if ((uint8_t)sub_1446aa470(&local_148, &local_158, &local_168, v48) == 0) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    v52 = a1->f0x48_32;
    v53 = *(uint128_t *)v6;
    local_f8 = *(uint128_t *)v27;
    local_108 = *(uint128_t *)v5;
    local_188 = v51;
    local_178 = v31;
    local_198 = v53;
    if ((uint8_t)sub_1446aa540(a1, &local_178, &local_188, &local_108, &local_f8, &local_198, v52) == 0) {
        v41 = 2;
        a1->f0x60_32 = v41;
        return;
    }
    a1->f0x94_32 = *(uint32_u *)(v50 + 20);
    *(uint128_t *)v1 = *(uint128_u *)v50;
    a1->f0x90_32 = v38->f0x14_32;
    *(uint128_t *)v2 = v31;
    v54 = (struct s_1446aa7c0_36 *)local_1a8;
    if (v54 == NULL) {
        v41 = 1;
        a1->f0x60_32 = v41;
        return;
    }
    v55 = v54->f0x8_f32;
    a1->f0xac_8 = 3.0f > v55;
    v56 = v54->f0x14_32;
    if ((v56 & 0x20) != 0) {
        v57 = v55 * 0.5f;
        a1->f0xad_8 = 6.0f > v55;
        a1->f0x98_f32 = v57;
        a1->f0xa0_f32 = v57;
        v58 = insert128(0x3f000000, as_u32(0.5f * v54->f0x8_f32), 0, 32);
        v59 = (void *)a1 + 164;
        v60 = (void *)a1 + 156;
    } else {
        v61 = v54->f0x1a_8;
        v62 = v54->f0x1b_8;
        if (v62 == 0) {
            v63 = v61;
        } else {
            if (__builtin_expect(!!(v61 != 0), 1)) {
                v64 = v54->f0xc_f32;
                v65 = (float)(int32_t)(uint32_t)v61;
                v66 = (float)(int32_t)(uint32_t)v62;
                v67 = v55 * v65;
                a1->f0xad_8 = 6.0f > v64 + f32_fma(v66, v55, v67);
                a1->f0xa0_f32 = f32_fma(0.5f, v64, v67);
                a1->f0x98_f32 = f32_fma(0.5f, v54->f0xc_f32, v66 * v54->f0x8_f32);
                v68 = v_fmul32x4((uint128_t)v54->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v65), 0, 32));
                v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                a1->f0xa4_f32 = v69;
                v70 = v_fmul32x4((uint128_t)v54->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v66), 0, 32));
                v58 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                a1->f0x9c_32 = v58;
                v59 = (void *)a1 + 164;
                v60 = (void *)a1 + 156;
                goto L_b43;
            }
            v63 = v62;
        }
        v71 = (float)v63;
        v72 = v55 * 0.5f * v71;
        a1->f0xad_8 = 6.0f > v72 + v72;
        a1->f0x98_f32 = v72;
        a1->f0xa0_f32 = v72;
        v58 = insert128(__clobbered_xmm4, as_u32(v71 * 0.5f * v54->f0x8_f32), 0, 32);
        v59 = (void *)a1 + 164;
        v60 = (void *)a1 + 156;
    }
    a1->f0x9c_32 = v58;
    a1->f0xa4_32 = v58;
    v69 = as_f32((uint32_t)v58);
L_b43:
    if (v56 < 0) {
        *(float_u *)v59 = v69 + 2.0f;
        *(float_u *)v60 = as_f32((uint32_t)v58) + 2.0f;
        v41 = 1;
    } else {
        v41 = 1;
    }
    a1->f0x60_32 = v41;
    return;
}

int8_t sub_1446aada0(void *a1)
{
    uint16_t v1;
    struct s_1446aada0_32 *v2;

    if (*(uint16_u *)a1 != 0xffff) {
        v1 = *(uint16_u *)a1;
        if (v1 <= 4799) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
            if (v2 != NULL) {
                return (v2->f0x48_16 | v2->f0x8_16) != 0;
            }
        }
    }
    return 0;
}

void sub_1446aade0(struct s_1446aade0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v22, *v23, *v33, *v34;
    float v2, v30, v31;
    uint32_t v3, v4, v11, v15, v19, v36, v39, v40;
    uint32_t v5, v35, v37;
    uint64_t v6, v7, v13, v14, v16, v38;
    struct s_1446aade0_32 *v8;
    uint8_t v9, v20, v21;
    uint128_t v10, v24, v25, v26, v27, v28, v29;
    struct s_1446aade0_33 *v12;
    struct s_1446aade0_35 *v17;
    uint16_t v18;
    struct s_1446aa760_0 *v32;
    uint8_t local_2b8[52];
    uint8_t local_284[344];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint32_u *)a3 = 0xffffffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    *(uint64_u *)&local_284[4] = a4;
    v1 = *(ptr_u *)&g_14a9e88c0;
    *(ptr_u *)&local_284[12] = a3;
    *(ptr_u *)&local_284[20] = a1;
    *(uint32_u *)&local_2b8[44] = 0;
    *(uint32_u *)&local_2b8[40] = 1;
    *(uint64_u *)&local_284[28] = 0;
    *(uint32_u *)&local_284[36] = 0;
    *(uint64_u *)&local_284[60] = 0;
    *(uint32_u *)&local_284[68] = 0;
    *(uint64_u *)&local_284[76] = 0;
    *(uint32_u *)&local_284[84] = 0;
    *(uint64_u *)&local_284[92] = 0;
    *(uint32_u *)&local_284[100] = 0;
    *(uint64_u *)&local_284[108] = 0;
    *(uint32_u *)&local_284[116] = 0;
    *(uint64_u *)&local_284[124] = 0;
    *(uint32_u *)&local_284[132] = 0;
    *(uint64_u *)&local_284[140] = 0;
    *(uint32_u *)&local_284[148] = 0;
    *(uint64_u *)&local_284[156] = 0;
    *(uint32_u *)&local_284[164] = 0;
    *(uint64_u *)&local_284[172] = 0;
    *(uint32_u *)&local_284[180] = 0;
    *(uint64_u *)&local_284[188] = 0;
    *(uint32_u *)&local_284[196] = 0;
    *(uint64_u *)&local_284[204] = 0;
    *(uint32_u *)&local_284[212] = 0;
    *(uint64_u *)&local_284[220] = 0;
    *(uint32_u *)&local_284[228] = 0;
    *(uint64_u *)&local_284[236] = 0;
    *(uint32_u *)&local_284[244] = 0;
    *(uint64_u *)&local_284[252] = 0;
    *(uint32_u *)&local_284[260] = 0;
    *(uint64_u *)&local_284[268] = 0;
    *(uint32_u *)&local_284[276] = 0;
    *(uint64_u *)&local_284[284] = 0;
    *(uint32_u *)&local_284[292] = 0;
    *(uint64_u *)&local_284[300] = 0;
    *(uint32_u *)&local_284[308] = 0;
    *(uint64_u *)&local_284[316] = 0;
    *(uint32_u *)&local_284[324] = 0;
    *(uint64_u *)&local_284[332] = 0;
    *(uint32_u *)&local_284[340] = 0;
    *(ptr_u *)&local_284[44] = a2;
    *(uint32_u *)&local_284[52] = 0;
    v2 = a1->f0x44_f32;
    v3 = 1;
    v4 = 0;
    do {
        *(uint32_u *)&local_2b8[36] = v3 - 1;
        v5 = v4 == 19 ? 0 : v4 + 1;
        *(uint32_u *)&local_2b8[48] = v5;
        v6 = (uint64_t)local_2b8 + ((int64_t)v5 << 4);
        v7 = v6 + 80;
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x2c_8;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v10 = *(uint128_u *)v8;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v7;
                v13 = (uint64_t)v1 + ((uint64_t)v12->f0x14_16 << 3) + 3120;
                v14 = (uint64_t)((int16_t)v12->f0x26_16 + v11) << 5;
                v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v13 + 16) + v14 + 4);
                *(uint32_u *)local_284 = v15;
                v16 = (uint64_t)v15 & 0xffff;
                if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b16;
                v17 = *(ptr_u *)(v1 + (v16 << 3) + 3120);
                if (v17 == NULL) goto continue_b16;
                v18 = v17->f0x8_16;
                v19 = v15 >> 16;
                v20 = v18 != 0;
                v21 = v17->f0x48_16 != 0;
                if (v19 >= v18 || (v20 | v21) == 0) goto continue_b16;
                v22 = (void *)v17->f0x0_64;
                if (v22 == NULL) goto continue_b16;
                v23 = v22 + (uint64_t)v19 * 52;
                v24 = *(uint128_u *)v23;
                local_108 = v10;
                v25 = *(uint128_t *)a6;
                local_f8 = v24;
                local_118 = v25;
                if (__builtin_expect(!!((uint8_t)sub_1446aa6a0(&local_f8, &local_108, &local_118, 1.5707964f) != 0), 0)) {
                    v26 = v_fsub32x4(v24, v10);
                    *(uint32_u *)&local_2b8[44] = *(uint32_u *)&local_2b8[44] + 1;
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = as_f32(rsqrtss((uint32_t)v29));
                    v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v29), 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32))) + *(float_u *)(v6 + 88);
                    if (!(v2 > v31)) {
                        v32 = *(ptr_u *)&local_284[20];
                        v33 = (void *)a5;
                        local_d8 = *(uint128_t *)a6;
                        local_e8 = *(uint128_t *)v33;
                        if (__builtin_expect(!!((uint8_t)sub_1446ab270(v32, local_284, &local_e8, &local_d8) != 0), 1)) {
                            v34 = *(ptr_u *)&local_284[12];
                            *(uint64_u *)*(uint64_u *)&local_284[4] = v14 + *(uint64_u *)(*(uint64_u *)v13 + 16);
                            *(uint32_u *)v34 = v15;
                            return;
                        }
                    } else {
                        v35 = *(uint32_u *)&local_2b8[36];
                        if (v35 <= 19) {
                            v36 = *(uint32_u *)&local_2b8[40];
                            v37 = v36 == 19 ? 0 : v36 + 1;
                            *(uint32_u *)&local_2b8[40] = v37;
                            *(uint32_u *)&local_2b8[36] = v35 + 1;
                            v38 = (uint64_t)local_2b8 + ((int64_t)v37 << 4);
                            *(ptr_u *)(v38 + 80) = v23;
                            *(float_u *)(v38 + 88) = v31;
                        }
                    }
                }
            continue_b16:
                v39 = v11 + 1;
                v11 = v39;
            } while (v9 != v11);
        }
        v40 = *(uint32_u *)&local_2b8[36];
        v4 = *(uint32_u *)&local_2b8[48];
        if (__builtin_expect(!!(v40 == 0), 1)) {
            return;
        }
        v3 = v40;
    } while (*(int32_u *)&local_2b8[44] < 20);
    return;
}

int8_t sub_1446ab270(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v9;
    void *v3;
    struct s_1446ab270_32 *v4;
    uint16_t v5;
    bool v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1446aada0(a2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if ((uint32_t)v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (void *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    v9 = sub_1446aa760(a1, v3, &local_48, &local_38);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    return 0;
}

void sub_1446ab330(struct s_1446ab330_0 *a1)
{
    a1->f0x90_64 = 0xffffffffffffffff;
    a1->f0x60_32 = 2;
    return;
}

void sub_1446ab350(struct s_1446ab350_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0xa4_32;
    *(uint32_u *)a3 = a1->f0x9c_32;
    return;
}

int8_t sub_1446ab370(float a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    if (a1 * a1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        v3 = 1;
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v3 = -1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v3;
}

void sub_1446ab3c0(struct s_1446ab3c0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v5, v16, v17, v22, v26, v29;
    float v2, v7, v12, v13, v14;
    struct s_143537400_0 *v4;
    uint128_t v6, v8, v9, v10, v11;
    void *v15, *v19, *v25, *v30;
    uint64_t v18, v31;
    struct s_1446ab3c0_32 *v20;
    uint16_t v21, v28;
    bool v23, v24;
    struct s_1446ab3c0_33 *v27;
    uint8_t local_104[20];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x94_32;
    v2 = a1->f0x44_f32;
    *(uint64_u *)&local_104[4] = a3;
    *(uint64_u *)&local_104[12] = a2;
    *(uint32_u *)local_104 = v1;
    local_e8 = *(uint128_t *)((void *)a1 + 128);
    if (!(v2 > 0.0f)) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_143537400_0 *)a5;
        v5 = *(uint32_u *)a4 + 1;
        v6 = local_e8;
        v7 = v2;
        do {
            v3 = *(uint32_u *)local_104;
            sub_143537400(v4, local_104, &local_e8, local_ec, v5);
            if (*(uint16_u *)local_104 == 0xffff) break;
            *(uint32_u *)a4 = v5;
            v8 = local_e8;
            v9 = v_fsub32x4(v8, v6);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = v7 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12));
            v5 = v5 + 1;
            v6 = v8;
            v7 = v14;
        } while (v7 > 0.0f);
    }
    v15 = (void *)a6;
    local_c8 = *(uint128_t *)a7;
    local_d8 = *(uint128_t *)v15;
    if ((uint8_t)sub_1446ab270(a1, local_104, &local_d8, &local_c8) == 0) {
        v16 = 0xffffffff;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v17 = *(uint32_u *)local_104;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    if ((uint32_t)v18 > 4799) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v19 = *(ptr_u *)&g_14a9e88c0;
    v20 = *(ptr_u *)(v19 + (v18 << 3) + 3120);
    if (v20 == NULL) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v21 = v20->f0x8_16;
    v22 = v17 >> 16;
    v23 = v21 != 0;
    v24 = v20->f0x48_16 != 0;
    if (v22 >= v21 || (v23 | v24) == 0) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v25 = (void *)v20->f0x0_64;
    if (v25 == NULL) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v26 = v3 & 0xffff;
    if (v26 == 0xffff || v26 > 4799) {
        v16 = v17;
        *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
        return;
    }
    v27 = *(ptr_u *)(v19 + ((uint64_t)v26 << 3) + 3120);
    if (v27 == NULL) {
        v16 = v17;
    } else {
        v28 = v27->f0x8_16;
        v29 = v3 >> 16;
        if (((v29 < v28) & ((v27->f0x48_16 | v28) != 0)) != 1) {
            v16 = v17;
        } else {
            v30 = (void *)v27->f0x0_64;
            if (v30 == NULL) {
                v16 = v17;
            } else {
                v31 = sub_144eb5520(v19, v30 + (uint64_t)v29 * 52, v25 + (uint64_t)v22 * 52);
                *(uint64_u *)*(uint64_u *)&local_104[4] = v31;
                v16 = v17;
            }
        }
    }
    *(uint32_u *)*(uint64_u *)&local_104[12] = v16;
    return;
}

void sub_1446ab690(struct s_1446ab690_0 *a1, void *a2, void *a3)
{
    uint128_t xmm3;
    void *v1, *v5, *v20, *v26, *v27;
    uint32_t v2, v4, v6, v9, v13, v17;
    uint64_t v3, v12, v14;
    struct s_1446ab690_32 *v7;
    uint16_t v8, v16;
    uint8_t v10, v28, v29;
    bool v11, v18, v19;
    struct s_1446ab690_33 *v15;
    struct s_1446ab690_34 *v21;
    float v22, v24, v31, v32, v33, v34, v36, v38, v39;
    int8_t v23;
    uint128_t v25, v35, v37;
    int32_t v30;
    uint8_t local_74[4];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 128;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v1;
    v2 = a1->f0x94_32;
    a1->f0x90_32 = v2;
    *(uint32_u *)local_74 = 0xffffffff;
    local_70 = 0;
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        v4 = v2;
    } else if ((int32_t)a1->f0xa8_32 < 0) {
        v4 = v2;
    } else {
        local_38 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)a2;
        sub_1446ab3c0(a1, local_74, &local_70, (void *)a1 + 168, v3, &local_48, &local_38);
        if (*(uint16_u *)local_74 != 0xffff) {
            v5 = *(ptr_u *)&g_14a9e88c0;
            xmm3 = __clobbered_xmm3;
            goto L_b12;
        }
        v4 = a1->f0x94_32;
        xmm3 = __clobbered_xmm3;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = v4 & 0xffff;
    if (v6 != 0xffff && v6 <= 4799) {
        v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 3120);
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v4 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 < v8 && (v10 | v11) != 0) {
                v12 = v7->f0x0_64;
                if (v12 != 0) {
                    local_58 = *(uint128_t *)a3;
                    local_68 = *(uint128_t *)a2;
                    sub_1446aade0(a1, v12 + (uint64_t)v9 * 52, local_74, &local_70, &local_68, &local_58);
                    xmm3 = __clobbered_xmm3;
                }
            }
        }
    }
L_b12:
    v13 = *(uint32_u *)local_74;
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff || (uint32_t)v14 > 4799) {
        a1->f0x60_32 = 2;
        return;
    }
    v15 = *(ptr_u *)(v5 + (v14 << 3) + 3120);
    if (v15 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    v16 = v15->f0x8_16;
    v17 = v13 >> 16;
    v18 = v16 != 0;
    v19 = v15->f0x48_16 != 0;
    if (v17 >= v16) {
        a1->f0x60_32 = 2;
        return;
    }
    if ((v18 | v19) == 0) {
        a1->f0x60_32 = 2;
        return;
    }
    v20 = (void *)v15->f0x0_64;
    if (v20 == NULL) {
        a1->f0x60_32 = 2;
        return;
    }
    *(uint128_t *)v1 = *(uint128_u *)(v20 + (uint64_t)v17 * 52);
    a1->f0x94_32 = v13;
    v21 = (struct s_1446ab690_34 *)local_70;
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x8_f32;
    a1->f0xac_8 = 3.0f > v22;
    v23 = v21->f0x14_32;
    if (__builtin_expect(!!((v23 & 0x20) != 0), 0)) {
        a1->f0xad_8 = 6.0f > v22;
        v24 = v22 * 0.5f;
        a1->f0x98_f32 = v24;
        a1->f0xa0_f32 = v24;
        v25 = insert128(0x3f000000, as_u32(0.5f * v21->f0x8_f32), 0, 32);
        v26 = (void *)a1 + 164;
        v27 = (void *)a1 + 156;
    } else {
        v28 = v21->f0x1a_8;
        v29 = v21->f0x1b_8;
        if (v29 == 0) {
            v30 = v28;
        } else {
            if (v28 != 0) {
                v31 = v21->f0xc_f32;
                v32 = (float)(int32_t)(uint32_t)v28;
                v33 = (float)(int32_t)(uint32_t)v29;
                v34 = v22 * v32;
                a1->f0xad_8 = 6.0f > v31 + f32_fma(v33, v22, v34);
                a1->f0xa0_f32 = f32_fma(0.5f, v31, v34);
                a1->f0x98_f32 = f32_fma(0.5f, v21->f0xc_f32, v33 * v21->f0x8_f32);
                v35 = v_fmul32x4((uint128_t)v21->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v32), 0, 32));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                a1->f0xa4_f32 = v36;
                v37 = v_fmul32x4((uint128_t)v21->f0x8_64, insert128(u128(0x3f0000003f000000, 0x3f0000003f000000), as_u32(v33), 0, 32));
                v25 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                a1->f0x9c_32 = v25;
                v26 = (void *)a1 + 164;
                v27 = (void *)a1 + 156;
                goto L_b29;
            }
            v30 = v29;
        }
        v38 = (float)v30;
        v39 = v22 * 0.5f * v38;
        a1->f0xad_8 = 6.0f > v39 + v39;
        a1->f0x98_f32 = v39;
        a1->f0xa0_f32 = v39;
        v25 = insert128(xmm3, as_u32(v38 * 0.5f * v21->f0x8_f32), 0, 32);
        v26 = (void *)a1 + 164;
        v27 = (void *)a1 + 156;
    }
    a1->f0x9c_32 = v25;
    a1->f0xa4_32 = v25;
    v36 = as_f32((uint32_t)v25);
L_b29:
    if (v23 > -1) {
        return;
    }
    *(float_u *)v26 = v36 + 2.0f;
    *(float_u *)v27 = as_f32((uint32_t)v25) + 2.0f;
    return;
}

void sub_1446aba50(struct s_1446aba50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12;
    struct s_143537400_0 *v7, *v9;
    void *v8;
    uint128_t local_b8;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL || a1->f0x60_32 != 1) {
        return;
    }
    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, &local_b8);
    if (!(a3 == NULL)) {
        v6 = *(uint128_t *)a3;
    } else {
        v1 = *(uint128_t *)(a2 + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    }
    v7 = (struct s_143537400_0 *)a1->f0x0_64;
    if (v7 != NULL) {
        v8 = (void *)a1 + 168;
        if ((uint8_t)sub_143537720(v7, v8, a1->f0x94_32) == 0) {
            v9 = (struct s_143537400_0 *)a1->f0x0_64;
            local_38 = local_b8;
            sub_143537650(v9, (void *)a1 + 148, (void *)a1 + 128, v8, local_9c, &local_38);
            goto L_b10;
        }
    }
    v10 = a1->f0x4c_32;
    v11 = *(uint128_t *)((void *)a1 + 128);
    local_88 = local_b8;
    local_78 = v11;
    local_98 = v6;
    if ((uint8_t)sub_1446ab370(v10, &local_78, &local_88, &local_98) == 0) {
        return;
    }
L_b10:
    v12 = local_b8;
    local_48 = v6;
    local_58 = v12;
    sub_1446ab690(a1, &local_58, &local_48);
    return;
}
