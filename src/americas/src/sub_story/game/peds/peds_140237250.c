#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140237250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/task/ai_14524e470.h"
#include "americas/src/sub_story/game/peds/peds_1453a5190.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/script/script_1454adc70.h"
#include "americas/src/sub_story/game/physics/physics_14559b5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140237250(struct s_140237250_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm10;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v9, v10, v12, v72, v93;
    struct s_140237250_33 *v3;
    int32_t v4;
    uint64_t v5, v13, v14, v15, v22, v24, v50, v51, v61, v65, v66, v67, v68, v70, v75, v80, v83, v85,
        v87, v89;
    struct class_14651ccc0 *v7, *v69;
    uint16_t v8, v23, v71, v76;
    uint128_t v11, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v95, v96;
    struct s_140237250_34 *v16;
    struct s_140237250_36 *v17;
    void *v54, *v56, *v58, *v74, *v81, *v82, *v86, *v88, *v91;
    v256_t v55, v57, v59, v60, v62, v63;
    uint8_t v64, v78, v79, v92;
    struct s_140237250_40 *v73, *v90;
    struct s_140237250_41 *v77;
    struct s_140237250_42 *v84;
    float v94;
    uint32_t local_284;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[8];
    uint8_t local_268[64];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint8_t local_148[112];

    a1->f0x26e_8 = a1->f0x26e_8 & 0xf7;
    v1 = (uint16_t)a3;
    v2 = v1 >> 8;
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0x3f800000;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    v3 = (struct s_140237250_33 *)sub_144ece020(a1);
    v4 = (uint16_t)(v1 >> 8);
    local_274 = v4;
    if (v3 == NULL) {
        v5 = 0;
        v6 = v2;
    } else {
        local_280 = (uint64_t)a2;
        local_284 = v2;
        v7 = (struct class_14651ccc0 *)a1->f0x8_64;
        v8 = v3->f0x4_16;
        v9 = ((uint32_t)(uint8_t)(((uint8_t)(a3 >> 8) << 4) | ((uint8_t)a3 & 0xf)) << 24) | ((uint32_t)((uint8_t)a3 == 0) << 18);
        v10 = v3->f0x0_32;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)(uint8_t)a3 / (float)v4), 0, 32),   &v11);
        v12 = v9 | (uint16_t)v11;
        if ((uint8_t)sub_1411774d0(v10, v8) == 0) {
            v7->vt->vf13(v7, local_268, v3, v12);
            v13 = *(uint64_u *)local_268;
            *(uint64_u *)local_270 = v13;
            if (f32_lessgreater(as_f32((uint32_t)(v13 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v13 >> 32)), 0.0f)) {
                sub_144433140(v3->f0x0_64, local_270);
                xmm10 = *(uint32_u *)&local_270[4];
                xmm6 = *(uint32_u *)local_270;
            } else {
                xmm10 = (uint32_t)(v13 >> 32);
                xmm6 = (uint32_t)v13;
            }
        } else {
            *(uint64_u *)local_270 = 0;
            xmm10 = 0;
            xmm6 = 0;
        }
        v14 = v3->f0x0_64;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = NULL;
        } else {
            v16 = *(ptr_u *)v15;
        }
        sub_1450f6d40(local_268, v16, v12);
        v17 = *(ptr_u *)(v16->f0x8_64 + 32);
        if (v17 == NULL) {
            v18 = 0;
            v19 = 0x3f800000;
            v20 = 0x3f80000000000000;
            v21 = u128(0x3f800000, 0x0);
        } else {
            v22 = v14 >> 32;
            if ((uint16_t)(v14 >> 32) == 0xfffe) {
                v18 = 0;
                v19 = 0x3f800000;
                v20 = 0x3f80000000000000;
                v21 = u128(0x3f800000, 0x0);
            } else if (v17->f0x10_8 != 6) {
                v18 = 0;
                v19 = 0x3f800000;
                v20 = 0x3f80000000000000;
                v21 = u128(0x3f800000, 0x0);
            } else {
                v23 = (uint16_t)sub_1403dc2f0(v16, v22);
                if (v23 == 0xffff) {
                    v18 = 0;
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                } else if (v23 >= v17->f0x9a_16) {
                    v18 = 0;
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                } else {
                    v24 = v17->f0x78_64 + ((uint32_t)v23 << 6);
                    v18 = *(uint128_t *)(v24 + 48);
                    v19 = *(uint128_t *)v24;
                    v20 = *(uint128_t *)(v24 + 16);
                    v21 = *(uint128_t *)(v24 + 32);
                }
            }
        }
        v25 = *(uint128_t *)&local_268[16];
        v26 = *(uint128_t *)&local_268[32];
        v27 = *(uint128_t *)local_268;
        v28 = *(uint128_t *)&local_268[48];
        v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
        v30 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = rcpps(v34);
        v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
        v37 = (uint32_t)v29;
        v38 = v_fmul32x4(v36, v19);
        v39 = v_fmul32x4(v36, v20);
        v40 = v_fmul32x4(v36, v21);
        v41 = (uint32_t)v38;
        v42 = (uint32_t)v39;
        v43 = (uint32_t)v40;
        *(uint128_t *)local_268 = v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27)));
        v44 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v28)));
        v45 = v_shuffle32x4(v44, v28, 0, 1, 2, 7);
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v47 = v_fround_rtz32x4(v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46)));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        v49 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        *(uint128_t *)&local_268[48] = v49;
        *(uint128_t *)&local_268[16] = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27))), v25, 0, 1, 2, 7);
        *(uint128_t *)&local_268[32] = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v27))), v26, 0, 1, 2, 7);
        if (f32_lessgreater(as_f32((uint32_t)xmm10), 0.0f) || f32_unordered(as_f32((uint32_t)xmm10), 0.0f)) {
            local_1b8 = *(uint128_t *)((void *)v3 + 96);
            local_1c8 = *(uint128_t *)((void *)v3 + 80);
            v50 = (uint64_t)&local_1c8;
            v51 = (uint64_t)&local_1b8;
        } else {
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1d8 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v49);
            sub_14026e850(local_208, v16, v14, &local_1d8, v12);
            sub_14026fee0(local_1e8, v16, v14, v12);
            v50 = (uint64_t)local_208;
            v51 = (uint64_t)local_1e8;
        }
        sub_145431f90(local_148, local_268, v50, v51);
        v53 = (uint32_t)xmm6;
        a2 = (void *)local_280;
        v6 = local_284;
        *(uint128_t *)&local_148[96] = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v54 = (void *)v3 + 16;
        v55 = *(v256_u *)v54;
        v56 = (void *)v3 + 48;
        v57 = *(v256_u *)v56;
        v58 = (void *)v3 + 80;
        *(v256_u *)&local_1a8[64] = *(v256_u *)v58;
        *(v256_u *)&local_1a8[32] = v57;
        *(v256_u *)local_1a8 = v55;
        v59 = *(v256_u *)&local_148[32];
        v60 = *(v256_u *)&local_148[64];
        *(v256_u *)v54 = *(v256_u *)local_148;
        *(v256_u *)v58 = v60;
        *(v256_u *)v56 = v59;
        v5 = f32_unordered(as_f32((uint32_t)xmm6), 0.0f) ? (uint64_t)local_1a8 : (f32_lessgreater(as_f32((uint32_t)xmm6), 0.0f) ? (uint64_t)local_1a8 : 0);
    }
    local_1f8 = *(uint128_t *)a2;
    VCALL(a1, 35)(a1, &local_1f8, v5);
    v61 = sub_144ece020(a1);
    if (v61 != 0) {
        v62 = *(v256_u *)local_148;
        v63 = *(v256_u *)&local_148[32];
        *(v256_u *)(v61 + 80) = *(v256_u *)&local_148[64];
        *(v256_u *)(v61 + 48) = v63;
        *(v256_u *)(v61 + 16) = v62;
        sub_14097bc00(a1, local_148);
    }
    if ((uint16_t)(uint8_t)a3 == (uint16_t)v6) {
        v64 = a1->f0x26e_8 & 2;
        local_278 = a3;
        if (v64 != 0) {
            if (((uint32_t)a1->f0x524_16 & 0xfffe) != 0) {
                v65 = 32;
                v66 = 1;
                do {
                    v67 = *(uint64_u *)(a1->f0x528_64 + v65) + 56;
                    sub_14524e470(*(uint64_u *)v67, 0, 1);
                    v66 = v66 + 1;
                    v68 = *(uint64_u *)v67 + 207;
                    *(uint8_t *)v68 = *(uint8_t *)v68 & 0xf8;
                    v65 = v65 + 32;
                } while (v66 < a1->f0x524_16);
            }
            sub_1454adc70(a1->f0x8_64, 1);
            sub_140db9190(a1);
        } else {
            sub_140234c80(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v69 = (struct class_14651ccc0 *)a1->f0x8_64;
        *(uint32_u *)local_268 = 0xffffffff;
        *(uint8_t *)&local_268[4] = 1;
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v71 = *(uint16_u *)v70;
            if (v71 != 0) {
                v72 = v71;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v72 = *(uint16_u *)v70;
            }
            *(uint16_u *)v70 = v72 + 1;
            v73 = (struct s_140237250_40 *)v69->f0x38_64;
            if (v73 != NULL) {
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(uint64_u *)v74 + 4842;
                v76 = *(uint16_u *)v75;
                v77 = *(ptr_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v78 = v77->f0x8_8;
                v79 = v78;
                if (v76 != 0) {
                    local_284 = v6;
                    v80 = v73->f0xa8_64;
                    if (v78 == 0) {
                        v81 = (void *)*(uint64_t __seg_gs *)0x58;
                        local_280 = (uint64_t)a2;
                        v79 = 0;
                        v82 = (void *)(*(uint64_u *)v81 + 4848);
                        v83 = 0;
                        do {
                            if (v79 == 0) {
                                sub_1455db994();
                                v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v79 = v84->f0x8_8;
                            }
                            if (*(uint64_u *)v82 == v80) {
                                a2 = (void *)local_280;
                                goto L_b53;
                            }
                            v85 = *(uint16_u *)v75;
                            v83 = v83 + 1;
                            v82 = v82 + 16;
                        } while (v83 < v85);
                        v6 = local_284;
                        a2 = (void *)local_280;
                        goto L_b49;
                    }
                    v86 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v83 = 0;
                    while (*(uint64_u *)v86 != v80) {
                        v83 = v83 + 1;
                        if (v76 == v83) {
                            v6 = local_284;
                            *(uint32_u *)local_268 = v76;
                            *(uint16_u *)v75 = v76 + 1;
                            v85 = v76;
                            goto L_b51;
                        }
                        v86 = v86 + 16;
                    }
                L_b53:
                    v6 = local_284;
                    *(uint32_u *)local_268 = (uint16_t)v83;
                    v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v83 << 4) + 4856;
                    *(uint16_u *)v87 = *(uint16_u *)v87 + 1;
                    goto L_b54;
                }
                v85 = 0;
            L_b49:
                *(uint16_u *)v75 = v85 + 1;
                *(uint32_u *)local_268 = (uint16_t)v85;
                if (v79 == 0) {
                    sub_1455db994();
                }
            L_b51:
                v88 = (void *)v73->f0xa8_64;
                v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v85 << 4);
                *(ptr_u *)(v89 + 4848) = v88;
                *(uint16_u *)(v89 + 4856) = 1;
                sub_1400716e0(v88 + 8);
            }
        }
    L_b54:
        *(ptr_u *)&local_268[8] = v69;
        v90 = (struct s_140237250_40 *)v69->f0x38_64;
        *(ptr_u *)&local_268[16] = v90;
        do {
            v69->vt->vf69(v69);
            if (v90 == NULL) break;
            v90 = (struct s_140237250_40 *)v90->f0xa0_64;
            if (v90 == NULL) break;
            v69 = (struct class_14651ccc0 *)v90->f0x80_64;
        } while (v69 != NULL);
        sub_140735f40(local_268);
        VCALL(a1, 6)(a1);
        v91 = (void *)a1 + 16;
        v92 = local_278;
        *(uint64_u *)local_268 = 0x3f800000;
        *(uint64_u *)&local_268[8] = 0;
        v93 = ((uint32_t)(uint8_t)(((uint8_t)v6 << 4) | (v92 & 0xf)) << 24) | ((uint32_t)(v92 == 0) << 18);
        *(uint64_u *)&local_268[16] = 0x3f80000000000000;
        *(uint64_u *)&local_268[24] = 0;
        *(uint64_u *)&local_268[32] = 0;
        *(uint64_u *)&local_268[40] = 0x3f800000;
        *(uint128_t *)&local_268[48] = 0;
        v94 = (float)(int32_t)local_274;
        v95 = insert128(xmm6, as_u32(v94 * *(float_u *)a2), 0, 32);
        __unknown("unlifted vcvtps2ph",   insert128(xmm10, as_u32((float)(int32_t)(uint32_t)v92 / v94), 0, 32),   &v96);
        sub_1453a5190(v91, a1, sub_14559b5b0(a1, local_268, v93 | (uint16_t)v96), v95);
    }
    a1->f0x26e_8 = a1->f0x26e_8 & 0xef;
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    a1->f0x2fc_f32 = f32_min_x86(f32_fma(*(float_u *)a2, 0.01f, a1->f0x2fc_f32), 0.05f);
    return;
}
