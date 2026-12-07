#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14522b4e0(void *a1, struct s_14522b4e0_1 *a2)
{
    float v1, v13, v14, v15;
    void *v2, *v25;
    uint128_t v3, v4, v5, v6, v9, v11, v26, v27, v28;
    uint32_t v7, v12, v17, v20, v24, v32;
    uint64_t v8, v10, v16, v18, v19, v29, v31, v33;
    struct s_14522b4e0_32 *v21;
    int32_t v22, v23;
    struct s_14522b6e0_1 *v30;
    uint32_t local_c4;
    uint8_t local_c0[24];

    v1 = a2->f0x20_f32;
    v2 = (void *)a2 + 16;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 4, -1, -1);
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fadd32x4(v3, v4);
    v7 = (uint32_t)sub_144e91d50(v5);
    v8 = sub_144e91d50(v6);
    v9 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    v10 = sub_144e91d80(v9);
    v11 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v12 = (uint32_t)sub_144e91d80(v11);
    if ((uint32_t)v10 > v12) {
        return;
    }
    if (v7 > (uint32_t)v8) {
        return;
    }
    v13 = v1 * v1;
    v14 = as_f32((uint32_t)v3) - v1;
    v15 = as_f32((uint32_t)v3) + v1;
    v16 = (uint32_t)v10;
    v17 = v7;
    for (;;) {
        v18 = v17;
        v19 = (uint32_t)v16 * 60;
        for (;;) {
            v20 = v18 + v19;
            if (__builtin_expect(!!(v20 <= 4799), 0)) {
                v21 = *(ptr_u *)(a1 + ((uint64_t)v20 << 3) + 32);
                if (v21 != NULL && v21->f0x8_16 != 0) {
                    *(uint64_u *)&local_c0[8] = v19;
                    *(uint32_u *)&local_c0[4] = v17;
                    *(ptr_u *)&local_c0[16] = a1;
                    sub_14522bd40(a1, v20, v9, v11, local_c0, &local_c4);
                    v22 = *(uint32_u *)local_c0;
                    v23 = local_c4;
                    if (v22 < v23) {
                        v24 = v22;
                        do {
                            v25 = (void *)(v21->f0x0_64 + ((uint64_t)v24 << 6));
                            v26 = *(uint128_t *)(v25 + 32);
                            if (v14 > as_f32((uint32_t)v26) || as_f32((uint32_t)v26) > v15) goto continue_b14;
                            v27 = v_fsub32x4(v26, *(uint128_u *)v2);
                            v28 = v_fmul32x4(v27, v27);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= v13) goto continue_b14;
                            v29 = a2->f0x0_64;
                            v30 = (struct s_14522b6e0_1 *)a2->f0x28_64;
                            if (__builtin_expect(!!(v29 == (uint64_t)sub_14522b6e0), 1)) {
                                v31 = ((int8_t (*)(FD_ANYARGS))sub_14522b6e0)(v25, v30, 224);
                            } else {
                                v31 = ((fn_t)v29)(v25, v30, sub_14522b6e0);
                            }
                            if ((uint8_t)v31 == 0) {
                                return;
                            }
                        continue_b14:
                            v32 = v24 + 1;
                            v24 = v32;
                        } while ((uint32_t)v23 != v24);
                    }
                    v19 = *(uint64_u *)&local_c0[8];
                    a1 = *(ptr_u *)&local_c0[16];
                    v17 = *(uint32_u *)&local_c0[4];
                }
            }
            v33 = (uint32_t)(v18 + 1);
            if ((uint32_t)v18 == (uint32_t)v8) break;
            v18 = v33;
        }
        if ((uint32_t)v16 != v12) {
            v16 = (uint32_t)(v16 + 1);
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14522b6e0(struct s_14522b6e0_0 *a1, struct s_14522b6e0_1 *a2)
{
    uint64_t rax;
    struct s_14522b6e0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v11, *v12, *v21;
    uint64_t v4, v6, v7, v16, v19, v20;
    uint32_t v8, v10, v13, v14, v15, v17, v18;
    struct s_14522b6e0_33 *v9;
    float v22, v26, v27;
    uint128_t v23, v24, v25;
    uint64_t local_110;
    uint8_t local_104[20];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14522b6e0_32 *)((rax & 0xffffffffffffff00) | 1);
    if (as_f32((uint32_t)((uint128_t)as_u32(a2->f0x28_f32 - a1->f0x28_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2->f0x54_f32) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint64_u *)&g_14ab7f678;
    v5 = (void *)a2 + 16;
    *(uint64_u *)&local_104[12] = v2;
    local_110 = v4;
    *(ptr_u *)&local_104[4] = v3;
    v6 = 0;
    v7 = v2;
    do {
        v8 = *(uint32_u *)(v3 + (v6 << 2));
        if ((uint16_t)v8 > 4799) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v8;
            goto continue_b20;
        }
        v9 = *(ptr_u *)(local_110 + ((uint64_t)(uint16_t)v8 << 3) + 32);
        if (v9 == NULL) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v8;
            goto continue_b20;
        }
        v10 = v8 >> 16;
        if (v10 >= v9->f0x18_16) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v10;
            goto continue_b20;
        }
        v11 = (void *)v9->f0x10_64;
        if (v11 == NULL) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v10;
            goto continue_b20;
        }
        v12 = v11 + (uint64_t)v10 * 24;
        v13 = *(uint32_u *)(v12 + 12);
        if ((a2->f0x64_32 & v13) != 0) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v13;
            goto continue_b20;
        }
        v14 = a2->f0x60_32;
        if (v14 != 0 && (v14 & v13) == 0) {
            v1 = (struct s_14522b6e0_32 *)(uint64_t)v13;
            goto continue_b20;
        }
        v15 = *(uint32_u *)(v12 + 4);
        v1 = (struct s_14522b6e0_32 *)(uint64_t)(uint16_t)v15;
        if (__builtin_expect(!!((uint16_t)v15 > 4799), 1)) {
            v16 = 0;
        } else {
            v1 = *(ptr_u *)(local_110 + ((uint64_t)v1 << 3) + 32);
            if (v1 == NULL) {
                v16 = 0;
            } else {
                v17 = v15 >> 16;
                if (v17 >= v1->f0x8_16) {
                    v16 = 0;
                } else {
                    v16 = (v17 << 6) + v1->f0x0_64;
                }
            }
        }
        v18 = a2->f0x4_32;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 4;
            v20 = 0;
            do {
                v21 = v5 + v20;
                local_d8 = 0;
                local_b8 = *(uint128_t *)v21;
                v1 = (struct s_14522b6e0_32 *)sub_1451ec360(&local_b8, &local_d8, v12, a1, v16, 0x3dcccccd, local_ec, local_104);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v22 = f32_min_x86(a2->f0x50_f32, *(float_u *)local_104);
                    a2->f0x50_f32 = v22;
                    if (0.0f >= v22) {
                        return 0;
                    }
                } else {
                    v23 = *(uint128_t *)v21;
                    local_e8 = v23;
                    ((int32_t (*)(FD_ANYARGS))sub_14522b9d0)(local_110, v12, &local_e8, &local_c8, 0, 0,   &v1);
                    v24 = v_fsub32x4(local_c8, v23);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                    v27 = as_f32(rsqrtss(as_u32(v26)));
                    a2->f0x50_f32 = f32_min_x86(a2->f0x50_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)));
                }
                v20 = v20 + 16;
            } while (v19 != v20);
        }
        v7 = *(uint64_u *)&local_104[12];
        v3 = *(ptr_u *)&local_104[4];
    continue_b20:
        v6 = v6 + 1;
    } while (v6 != v7);
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_14522b9d0(void *a1, struct s_14522b9d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v28, v29;
    uint32_t v3, v5, v7, v9, v48;
    struct s_14522b9d0_32 *v4;
    void *v6, *v10;
    struct s_14522b9d0_33 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59;
    bool v31, v32;
    uint8_t v33, v49;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a2->f0x0_32;
    if ((uint16_t)v3 > 4799) {
        return v3;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v3 << 3) + 32);
    if (v4 == NULL) {
        return v3;
    }
    v5 = v3 >> 16;
    if (v5 >= v4->f0x8_16) {
        return v5;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = a2->f0x4_32;
    if ((uint16_t)v7 > 4799) {
        return v5;
    }
    v8 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v7 << 3) + 32);
    if (v8 == NULL) {
        return v5;
    }
    v9 = v7 >> 16;
    if (v9 >= v8->f0x8_16) {
        return v5;
    }
    v10 = (void *)v8->f0x0_64;
    if (v10 == NULL) {
        return v5;
    }
    v11 = *(uint128_t *)a3;
    v12 = *(uint128_t *)(v6 + (v5 << 6) + 32);
    v13 = v_fsub32x4(*(uint128_t *)(v10 + (v9 << 6) + 32), v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v12), v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
    v21 = rsqrtps(v18);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v13);
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = -v1;
    v29 = f32_fma((float)(int32_t)(uint32_t)a2->f0x8_8, 0.25f, v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v31 = f32_unordered(v2, 0.0f);
    v32 = f32_lessgreater(v2, 0.0f);
    if (__builtin_expect(!!(v32 || v31 || 0.0f > v29), 0)) {
        v33 = a2->f0x9_8;
        v34 = (uint128_t)as_u32(f32_max_x86(0.0f, v29));
        v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v30);
        v36 = v_fsub32x4(v20, v35);
        v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma((float)(int32_t)(uint32_t)v33, 0.25f, v28)));
        v38 = v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v38, v_fsub32x4(v11, v36)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = rcpps(v43);
        v45 = v_fmuladd32x4(v38, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v43) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36);
        *(uint128_t *)a4 = v45;
        if (__builtin_expect(!!(!v32 && !f32_unordered(v2, 0.0f)), 0)) {
            return (uint32_t)v33;
        }
        v46 = (uint128_t)as_u32(1.0f - v2);
        v47 = v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
        v48 = v33;
    } else {
        v49 = a2->f0x9_8;
        v50 = v_fmul32x4(v30, v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0));
        v51 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma((float)(int32_t)(uint32_t)v49, 0.25f, v28)));
        v52 = v_fmuladd32x4(v30, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
        v53 = v_fsub32x4(v20, v50);
        v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_shuffle32x4(v_fmul32x4(v52, v_fsub32x4(v11, v53)), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v59 = rcpps(v58);
        v47 = v_fmuladd32x4(v52, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53);
        v48 = v49;
    }
    *(uint128_t *)a4 = v47;
    return v48;
}

void sub_14522bd40(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v8, *v9, *v12, *v17;
    struct s_14522bd40_33 *v3;
    uint16_t v4;
    uint64_t v6, v7, v10, v13, v14;
    int64_t v11, v16;
    uint32_t v15;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 32);
    v4 = v3->f0x8_16;
    v5 = (void *)v3->f0x0_64;
    v6 = (uint32_t)v4 << 6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = v6 + (uint64_t)v5;
    if (v4 == 0) {
        v8 = v5;
        v9 = v5;
    } else {
        v10 = v4;
        v8 = v5;
        v11 = v4;
        do {
            v10 = v10 >> 1;
            v12 = v8 + (v10 << 6);
            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v12 + 36), a3) != 0) {
                v10 = ~v10 + v11;
                v8 = v12 + 64;
            }
            v11 = v10;
        } while (v11 > 0);
        v9 = v8;
    }
    v13 = (uint64_t)v8 - (uint64_t)v5;
    v14 = (int64_t)(v7 - (uint64_t)v8) >> 6;
    *(uint32_u *)v2 = (uint32_t)(v13 >> 6);
    if ((int64_t)v14 < 1) {
        v15 = v13 >> 6;
        *(uint32_u *)v1 = v15;
        return;
    }
    v16 = v14;
    do {
        v14 = v14 >> 1;
        v17 = v9 + (v14 << 6);
        if ((uint8_t)sub_14513c4f0(a4, *(uint32_u *)(v17 + 36)) == 0) {
            v14 = ~v14 + v16;
            v9 = v17 + 64;
        }
        v16 = v14;
    } while (v16 > 0);
    v15 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 6);
    *(uint32_u *)v1 = v15;
    return;
}
