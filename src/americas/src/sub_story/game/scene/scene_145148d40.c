#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145148d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140279f10.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e63090.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_14526b400.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"

void sub_145148d40(struct s_145148d40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v19, v20, v38, v46, v47;
    void *v3, *v4, *v5, *v7, *v15, *v27, *v31, *v34;
    uint128_t v6, v8, v9, v10, v12, v13, v14, v17, v28, v32, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    float v11, v16, v18, v68, v69;
    uint32_t v21, v22, v23, v24, v25, v26, v29, v30, v33, v35, v36, v37, v43, v45;
    struct s_145148d40_32 *v39;
    struct s_145149940_0 *v40;
    v256_t v41, v42;
    uint8_t v44;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a1->f0x8f4_32;
    v2 = (int64_t)v1 + 1;
    v3 = (void *)a1 + ((int64_t)v1 << 6);
    v4 = (void *)a1 + 3008;
    *(uint128_t *)v4 = *(uint128_t *)a2;
    a1->f0xbf4_32 = *(uint32_u *)(v3 + 44);
    v5 = (void *)a1 + (v2 << 6);
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 3024;
    *(uint128_t *)v7 = v6;
    a1->f0xbf8_32 = *(uint32_u *)(v5 + 44);
    v8 = v_fsub32x4(v6, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
    a1->f0xbf0_f32 = v11;
    if (!(v11 > 0.0f)) {
        v12 = *(uint128_t *)(v3 + 16);
    } else {
        v13 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
        v14 = rcpps(v13);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
    }
    *(uint128_t *)((void *)a1 + 3040) = v12;
    a1->f0xbfc_32 = 0;
    v15 = (void *)a1 + 2896;
    if (__builtin_expect(!!(a1->f0xc08_8 == 1 && a1->f0xbb0_32 == 2 && v1 >= 1), 0)) {
        if (!(a1->f0xc00_f32 > 0.0f)) {
            a1->f0xc00_64 = 0x3f8000003f000000;
            v16 = a1->f0xba0_f32 * 0.5f;
            a1->f0xbf0_f32 = v16;
            local_118 = *(uint128_t *)v4;
            sub_145149660(v15, &local_f8, &local_118);
            local_108 = 0;
            v17 = local_f8;
            local_128 = v17;
            sub_1451494e0(v15, local_1b8, &local_108, &local_128);
            a1->f0xbfc_f32 = f32_max_x86(*(float_u *)local_1b8 - v16, 0.0f);
            return;
        }
    }
    a1->f0xc08_8 = 0;
    a1->f0xc00_64 = 0x3f80000000000000;
    sub_145149440(v15);
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    if ((int32_t)v2 >= (int32_t)(a1->f0x940_32 - 1)) {
        return;
    }
    if (__builtin_expect(!!(200.0f > *(float_u *)(v5 + 40)), 1)) {
        if (__builtin_expect(!!((*(uint8_t *)(v5 + 58) & 2) != 0), 0)) {
            v18 = *(float_u *)(v5 + 52) - (float)(int32_t)*(int8_t *)(v5 + 56);
            if (!(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.01f)) {
                v19 = (uint64_t)(uint32_t)v1 << 6;
                sub_144e2cc80(local_198);
                *(uint32_u *)local_1b8 = *(uint32_u *)(v5 + 32);
                *(uint32_u *)&local_1b8[4] = *(uint32_u *)(v3 + 32);
                *(uint8_t *)&local_1b8[8] = *(uint8_t *)(v3 + 56);
                v20 = v19 + (uint64_t)a1;
                *(uint32_u *)&local_1b8[12] = *(uint32_u *)(v20 + 160);
                *(uint8_t *)&local_1b8[16] = *(uint8_t *)(v20 + 184);
                sub_1453bc000(local_1b8);
                if ((uint8_t)sub_1451c15c0(local_198) == 0) {
                    v21 = *(uint32_u *)&g_14a1e78d0;
                    if (v21 != 0) {
                        v22 = *(uint32_u *)local_1b8;
                        v23 = v21 - 1;
                        v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                        v27 = *(ptr_u *)&g_14a1e78d8;
                        v26 = (v25 >> 16) ^ v25;
                        v28 = (uint8_t)v26 & 0x7f;
                        v29 = v26 >> 7;
                        for (;;) {
                            v30 = v29 & v23;
                            v31 = v27 + (uint64_t)v30 * 1552;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v33 != 0) {
                                v34 = v31 + 16;
                                v35 = (uint16_t)v33;
                                do {
                                    v36 = ctz32(v35);
                                    if (*(uint32_u *)(v34 + v36 * 96) != v22) goto continue_145149338;
                                    v37 = (v30 << 4) | v36;
                                    if (v37 == -1) goto break_b19;
                                    v38 = (v36 & 0xf) * 96 + ((uint64_t)v27 + (uint64_t)(v37 >> 4) * 1552);
                                    v39 = (struct s_145148d40_32 *)sub_1453bc390(*(uint32_u *)(v38 + 36), *(uint64_u *)(v38 + 40), *(uint32_u *)&local_1b8[4], (uint32_t)*(int8_t *)&local_1b8[8]);
                                    if (v39 == NULL) goto break_b19;
                                    v40 = (struct s_145149940_0 *)sub_14526b400(v39->f0xc_32, v39->f0x10_64, *(uint32_u *)&local_1b8[12], *(uint8_t *)&local_1b8[16], 0);
                                    if (v40 == NULL) goto break_b19;
                                    if ((uint8_t)sub_145149880(v40) == 0) goto break_b19;
                                    v41 = *(v256_u *)v40;
                                    v42 = *(v256_u *)((void *)v40 + 32);
                                    *(v256_u *)&local_198[48] = *(v256_u *)((void *)v40 + 48);
                                    *(v256_u *)&local_198[32] = v42;
                                    *(v256_u *)local_198 = v41;
                                    goto break_b19;
                                continue_145149338:
                                    v43 = (v35 - 1) & v35;
                                    v35 = v43;
                                } while (v35 != 0);
                            }
                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                            v29 = v30 + 1;
                        }
                    }
                }
            break_b19:
                if ((uint8_t)sub_1451c15c0(local_198) == 0) {
                    sub_14076f0a0(*(uint32_u *)&local_1b8[4], *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[12], (uint32_t)*(int8_t *)&local_1b8[8], (int32_t)*(int8_t *)&local_1b8[16], local_198, 0);
                }
                if ((uint8_t)sub_1451c15c0(local_198) != 0) {
                    v44 = *(uint8_t *)&local_198[72];
                    if (v44 == 0) {
                        v45 = 0;
                    } else {
                        v46 = 0;
                        v47 = (uint64_t)local_c8;
                        do {
                            sub_145149940(local_198, local_1c8, (uint32_t)v46);
                            v46 = v46 + 1;
                            *(uint128_t *)v47 = *(uint128_t *)local_1c8;
                            v47 = v47 + 16;
                        } while (v44 != v46);
                        v45 = v44;
                    }
                    sub_145149460(v15, local_c8, v45, 2);
                    a1->f0xc08_8 = 1;
                    a1->f0xc04_32 = 0x3f000000;
                    local_138 = *(uint128_t *)v4;
                    sub_145149660(v15, &local_d8, &local_138);
                    local_e8 = 0;
                    v48 = local_d8;
                    local_148 = v48;
                    sub_1451494e0(v15, local_1c8, &local_e8, &local_148);
                    a1->f0xbfc_32 = *(uint32_u *)local_1c8;
                }
            }
        }
        if (a1->f0xc08_8 == 0) {
            v49 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 6));
            *(uint128_t *)local_198 = *(uint128_t *)v7;
            v50 = *(uint128_t *)&local_1b8[16];
            *(uint128_t *)&local_1b8[16] = *(uint128_t *)v4;
            v51 = *(uint128_t *)local_198;
            v52 = v_fsub32x4(v50, v51);
            v53 = v_fsub32x4(v49, v50);
            v54 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 6) + 128), v51);
            v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
            v60 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v59, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v53), v50);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            *(uint128_t *)&local_198[16] = v_fmuladd32x4(v59, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v54), v51);
            sub_145149460(v15, local_1b8, 4, 1);
            a1->f0xc08_8 = 1;
        }
    } else if ((a1->f0xc08_8 & 1) == 0) {
        return;
    }
    v68 = a1->f0xba0_f32;
    if (__builtin_expect(!!(a1->f0xbb0_32 != 1), 0)) {
        v69 = v68 * 0.5f;
    } else {
        v69 = v68;
    }
    a1->f0xbf0_f32 = v69;
    return;
}

void sub_145149440(void *a1)
{
    *(v256_u *)(a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_145149460(struct s_145149460_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (!(a3 == 0)) {
        v1 = a3;
        v2 = v1 << 4;
        v3 = 0;
        do {
            *(uint128_t *)((void *)a1 + v3) = *(uint128_t *)(a2 + v3);
            v3 = v3 + 16;
        } while (v2 != v3);
        a1->f0x40_32 = a3;
        a1->f0x60_32 = a4;
        if (a3 >= 4) {
            sub_140279f10(a1); return;
        }
    } else {
        a1->f0x40_32 = 0;
        a1->f0x60_32 = a4;
        v1 = a3;
    }
    v4 = v1 + 1;
    v5 = (void *)a1 + (v1 << 4);
    v6 = v4;
    for (;;) {
        v4 = v4 + 1;
        *(uint64_u *)v5 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v5 + 8) = 0x7f7fffff7f7fffff;
        v5 = v5 + 16;
        if (v6 == 4) {
            sub_140279f10(a1); return;
        }
        v6 = v4;
    }
}

void sub_1451494e0(struct s_1451494e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    int32_t v2;
    uint32_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x44_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)a4);
    local_98 = *(uint128_t *)a3;
    sub_144e63280(a1, &local_b8, &local_98);
    if (v2 >= 1) {
        v4 = (uint128_t)as_u32((float)v2);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        v7 = v2;
        v8 = 0;
        for (;;) {
            v1 = v_fadd32x4(v1, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v6, v_fneg32x4(v6)), v3));
            local_a8 = v1;
            sub_144e63280(a1, &local_c8, &local_a8);
            v9 = v_fsub32x4(local_b8, local_c8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v8 = v_fadd32x4(v8, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12));
            local_b8 = local_c8;
            if (v7 == 1) {
                *(uint128_t *)a2 = v8;
                return;
            }
            v7 = v7 - 1;
        }
    }
    v8 = 0;
    *(uint128_t *)a2 = v8;
    return;
}

void sub_145149660(struct s_145149660_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    int32_t v2;
    uint32_t v9;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x44_32;
    local_d8 = 0;
    sub_144e63280(a1, &local_f8, &local_d8);
    if (v2 < 1) {
        v3 = 0;
        *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return;
    }
    v4 = (uint128_t)as_u32(1.0f / (float)v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = 0;
    v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v9 = v2;
    v3 = 0;
    do {
        v7 = v_fadd32x4(v7, v5);
        local_e8 = v7;
        sub_144e63280(a1, &local_108, &local_e8);
        v10 = local_f8;
        v11 = v_fsub32x4(local_108, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v10), v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_fsub32x4(v_fmuladd32x4(v18, v11, v10), v1);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v22, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v8 = v22;
            v3 = v_fmuladd32x4(v6, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18), v7);
        }
        local_f8 = local_108;
        v9 = v9 - 1;
    } while (v9 != 0);
    *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

int32_t sub_145149880(struct s_145149940_0 *a1)
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_145149940(a1, &local_38, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_38)) & 7) == 0) {
        return 0;
    }
    sub_145149940(a1, &local_48, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_48)) & 7) != 0) {
        sub_145149940(a1, &local_58, 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_58)) & 7) != 0) {
            sub_145149940(a1, &local_68, 3);
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_68)) & 7) != 0);
        }
    }
    return 0;
}
