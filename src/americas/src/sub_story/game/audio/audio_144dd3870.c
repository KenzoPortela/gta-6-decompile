#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd3870.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_140745530.h"

int8_t sub_144dd3870(struct s_144dd3870_0 *a1, struct s_144dd3870_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_144dd3870_32 *v1;
    uint64_t v2, v13, v14, v16;
    void *v3, *v5, *v12;
    float v4, v9, v10, v21;
    uint128_t v6, v7, v8, v18, v19, v20;
    uint32_t v11;
    struct s_144dd3870_33 *v15;
    uint8_t v17, v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144dd3870_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x1b8_8 & 2) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 > 23), 1)) {
        return 0;
    }
    v2 = a3;
    v3 = (void *)a6;
    switch (v2) {
    case 0:
        v4 = as_f32(v1->f0xec_32);
        break;
    case 1:
        v4 = as_f32(v1->f0x11c_32);
        break;
    case 2:
        v4 = as_f32(v1->f0x12c_32);
        break;
    case 3:
        v4 = as_f32(v1->f0x1b0_32);
        break;
    case 4:
        v4 = as_f32(v1->f0x170_32);
        break;
    case 5:
        v4 = as_f32(v1->f0x190_32);
        break;
    case 6:
        v4 = as_f32(v1->f0x174_32);
        break;
    case 7:
        v4 = as_f32(v1->f0x194_32);
        break;
    case 8:
        v4 = as_f32(v1->f0x178_32);
        break;
    case 9:
        v4 = as_f32(v1->f0x198_32);
        break;
    case 10:
        v5 = (void *)a2->f0x48_64;
        if (v5 == NULL) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_144dd3ed0)(v5, &local_58, 0);
        ((void (*)(FD_ANYARGS))sub_144dd3ed0)(v1, &local_68, 0);
        v6 = v_fsub32x4(local_68, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v4 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
        break;
    case 11: case 12:
        if (__builtin_expect(!!(a4 == 0), 1)) {
            return 0;
        }
        v11 = a5;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            return 0;
        }
        v12 = (void *)a1->f0x50_64;
        v13 = a2->f0x48_64;
        v14 = a2->f0x50_64;
        v15 = (struct s_144dd3870_33 *)a8;
        sub_144dd3b80(&local_78, a4, v1, v12, v13, v14, a1);
        ((void (*)(FD_ANYARGS))sub_144dd3b80)(&local_88, v11, v1, v12, v13, v14, a2,   &v16);
        v3 = (void *)a6;
        v17 = a3 != 12;
        v18 = v_shuffle32x4(v_fmul32x4(local_78, local_88), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        *(uint32_u *)v3 = v20;
        if (((v15 == NULL) | v17) != 0) goto L_b6;
        v15->f0x0_32 = v20;
        v21 = v15->f0x4_f32;
        if (v21 == 100000000.0f) goto L_b6;
        v4 = (as_f32((uint32_t)v20) - v21) / *(float_u *)&g_14abbef4c;
        break;
    case 13:
        v4 = as_f32(v1->f0x1b4_32);
        break;
    case 14:
        v4 = as_f32(v1->f0x100_32);
        break;
    case 15:
        v4 = as_f32(v1->f0xc4_32);
        break;
    case 16:
        v4 = as_f32(v1->f0x114_32);
        break;
    case 17:
        v4 = as_f32(v1->f0xe8_32);
        break;
    case 18:
        v4 = as_f32(v1->f0x118_32);
        break;
    case 19:
        v4 = as_f32(v1->f0xcc_32);
        break;
    case 20:
        v4 = as_f32(v1->f0x10c_32);
        break;
    case 21:
        v4 = as_f32(v1->f0x104_32);
        break;
    case 22:
        v4 = as_f32(v1->f0xc8_32);
        break;
    case 23:
        v4 = as_f32(v1->f0x108_32);
        break;
    default:
        __unreachable();
    }
    *(float_u *)v3 = v4;
L_b6:
    v22 = 1;
    if (a7 != 0) {
        *(uint32_u *)v3 = (uint128_t)*(uint32_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    return v22;
}

void sub_144dd3b80(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v18, *v20;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    bool v8;
    uint32_t v13;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v4 = 0;
        v5 = u128(0x3f800000, 0x0);
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
    } else {
        v4 = *(uint128_t *)(a3 + 112);
        v5 = *(uint128_t *)(a3 + 96);
        v6 = *(uint128_t *)(a3 + 64);
        v7 = *(uint128_t *)(a3 + 80);
    }
    v8 = v3 == NULL;
    if (v8) {
        v9 = 0;
        v10 = 0x3f800000;
        v11 = u128(0x3f800000, 0x0);
        v12 = 0x3f80000000000000;
    } else {
        v9 = *(uint128_t *)(v3 + 112);
        v10 = *(uint128_t *)(v3 + 64);
        v11 = *(uint128_t *)(v3 + 96);
        v12 = *(uint128_t *)(v3 + 80);
    }
    v13 = a2 - 1;
    if (__builtin_expect(!!(v13 > 18), 0)) {
        v14 = 0;
        *(uint128_t *)a1 = v14;
        return;
    }
    v16 = *(uint128_t *)v2;
    v15 = (uint32_t)v4;
    v17 = *(uint128_t *)(v2 + 48);
    v18 = v2 + 16;
    v19 = *(uint128_t *)v18;
    v20 = v2 + 32;
    v21 = *(uint128_t *)v20;
    switch ((uint64_t)v13) {
    case 0:
        v22 = u128(0x3f800000, 0x0);
        *(uint128_t *)a1 = v22;
        return;
    case 1:
        v23 = 0x3f80000000000000;
        *(uint128_t *)a1 = v23;
        return;
    case 2:
        v24 = 0x3f800000;
        *(uint128_t *)a1 = v24;
        return;
    case 3:
        v25 = (uint32_t)v7;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v28 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v28, v21, v_fmuladd32x4(v27, v19, v_fmul32x4(v16, v26)));
        *(uint128_t *)a1 = v29;
        return;
    case 4:
        v30 = (uint32_t)v6;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
        v33 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v33, v21, v_fmuladd32x4(v32, v19, v_fmul32x4(v16, v31)));
        *(uint128_t *)a1 = v29;
        return;
    case 5:
        v34 = (uint32_t)v5;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v37 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v37, v21, v_fmuladd32x4(v36, v19, v_fmul32x4(v16, v35)));
        *(uint128_t *)a1 = v29;
        return;
    case 6:
        v38 = (uint32_t)v12;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v41, v21, v_fmuladd32x4(v40, v19, v_fmul32x4(v16, v39)));
        *(uint128_t *)a1 = v29;
        return;
    case 7:
        v42 = (uint32_t)v10;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v45 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v45, v21, v_fmuladd32x4(v44, v19, v_fmul32x4(v16, v43)));
        *(uint128_t *)a1 = v29;
        return;
    case 8:
        v46 = (uint32_t)v11;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
        v49 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v49, v21, v_fmuladd32x4(v48, v19, v_fmul32x4(v16, v47)));
        *(uint128_t *)a1 = v29;
        return;
    case 9:
        if (v8) {
            v50 = 0;
            v51 = (uint32_t)v50;
            v52 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v21, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v16, v17)))));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
            *(uint128_t *)a1 = v57;
            return;
        }
        v50 = *(uint128_t *)(v3 + 112);
        v51 = (uint32_t)v50;
        v52 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v21, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v16, v17)))));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        *(uint128_t *)a1 = v57;
        return;
    case 10:
        if (a4 == NULL) {
            v50 = 0;
            v51 = (uint32_t)v50;
            v52 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v21, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v16, v17)))));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
            *(uint128_t *)a1 = v57;
            return;
        }
        v50 = *(uint128_t *)(a4 + 112);
        v51 = (uint32_t)v50;
        v52 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v21, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v16, v17)))));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        *(uint128_t *)a1 = v57;
        return;
    case 11:
        v58 = *(uint128_t *)(a3 + 192);
        *(uint128_t *)a1 = v58;
        return;
    case 12:
        v52 = *(uint128_t *)(a3 + 192);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        *(uint128_t *)a1 = v57;
        return;
    case 13:
        v59 = (uint32_t)v9;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v60 = 0;
        } else {
            v60 = *(uint128_t *)(v1 + 112);
        }
        v61 = (uint32_t)v60;
        v52 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v17))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6)), v21, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v16, v17)))));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        *(uint128_t *)a1 = v57;
        return;
    case 14:
        if (v8) {
            v14 = 0;
            *(uint128_t *)a1 = v14;
            return;
        }
        v62 = *(uint128_t *)(v3 + 192);
        *(uint128_t *)a1 = v62;
        return;
    case 15:
        if (v8) {
            v14 = 0;
            *(uint128_t *)a1 = v14;
            return;
        }
        v52 = *(uint128_t *)(v3 + 192);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        *(uint128_t *)a1 = v57;
        return;
    case 16:
        v57 = *(uint128_t *)v18;
        *(uint128_t *)a1 = v57;
        return;
    case 17:
        v57 = *(uint128_t *)v2;
        *(uint128_t *)a1 = v57;
        return;
    case 18:
        v57 = *(uint128_t *)v20;
        *(uint128_t *)a1 = v57;
        return;
    default:
        __unreachable();
    }
}

void sub_144dd3ed0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)(a1 + 16);
    v2 = *(uint128_t *)(a1 + 32);
    v3 = *(uint128_t *)(a1 + 48);
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(a1 + 112));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (uint32_t)v4;
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a1, v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3))));
    return;
}
