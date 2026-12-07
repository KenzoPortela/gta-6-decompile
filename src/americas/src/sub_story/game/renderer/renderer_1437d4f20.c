#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140fe30c0.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f00.h"
#include "americas/src/sub_story/game/camera/camera_1438662c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1437d4f20(struct s_1437d4f20_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v9, *v10, *v11, *v12, *v13, *v14, *v57, *v72, *v82, *v87;
    struct s_1437d4f20_32 *v3, *v55, *v70;
    uint128_t v4, v6, v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v56;
    struct s_1437d4f20_33 *v5;
    v256_t v8, v50, v51;
    uint32_t v52, v53, v73, v77, v83;
    uint64_t v54, v59, v64, v65, v66, v67, v68, v69, v71, v74, v75, v78, v84;
    struct s_1437d4f20_34 *v58;
    struct s_1437d4f20_35 *v60;
    uint16_t v61, v62, v63;
    struct s_1437d4f20_36 *v76;
    struct s_1437d4f20_37 *v79;
    struct s_1437d4f20_38 *v80;
    bool v81;
    uint8_t v85;
    struct s_1437d4f20_39 *v86;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 56;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == 0) {
        return;
    }
    v4 = *(uint128_t *)((void *)v3 + 128);
    v5 = (struct s_1437d4f20_33 *)a6;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = *(v256_u *)((void *)v3 + 80);
    a1->f0x40_64 = v3->f0x70_64;
    a1->f0x48_64 = v3->f0x78_64;
    *(v256_u *)&a1->f0x20_32 = v8;
    v9 = (void *)a1 + 80;
    *(uint128_t *)v9 = v7;
    if (v5 != NULL) {
        v10 = (void *)v5->f0x38_64;
        if (v10 == NULL) {
            v11 = (void *)v5 + 112;
            v12 = (void *)v5 + 80;
            v13 = (void *)v5 + 64;
            v14 = (void *)v5 + 96;
        } else {
            v11 = v10 + 128;
            v12 = v10 + 96;
            v13 = v10 + 80;
            v14 = v10 + 112;
        }
        v15 = *(uint128_t *)v11;
        v16 = *(uint128_t *)v12;
        v17 = *(uint128_t *)v13;
        v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = *(uint128_t *)v14;
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v24 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
        v25 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v27 = v_fmuladd32x4(v_fneg32x4(v19), v26, v_fmul32x4(v25, v18));
        v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v22, v26));
        v29 = v_fmuladd32x4(v_fneg32x4(v22), v18, v_fmul32x4(v23, v19));
        v30 = v_shuffle32x4(v_fmul32x4(v27, v21), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v35 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
        v36 = a1->f0x28_32;
        v37 = a1->f0x24_32;
        v38 = a1->f0x38_32;
        v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33) & v_fcmp_une32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
        v40 = a1->f0x48_32;
        v41 = v_fmul32x4(v39, v_shuffle32x4(v35, v34, 0, 4, 1, 5));
        v42 = v_fmul32x4(v39, v_shuffle32x4(v35, v34, 2, 6, 3, 7));
        v43 = v_fmul32x4(v39, v_shuffle32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v44 = a1->f0x20_32;
        v45 = a1->f0x30_32;
        v46 = a1->f0x34_32;
        v47 = a1->f0x40_32;
        v48 = a1->f0x44_32;
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v49 = (uint32_t)v24;
        *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        *(uint128_t *)v9 = v_fmuladd32x4(v43, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v41)));
    }
    v50 = *(v256_u *)&a1->f0x20_32;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)&a1->f0x40_32;
    *(v256_u *)((void *)a1 + 96) = v50;
    v51 = *(v256_u *)&a1->f0x40_32;
    *(v256_u *)((void *)a1 + 160) = *(v256_u *)&a1->f0x20_32;
    *(v256_u *)((void *)a1 + 192) = v51;
    a1->f0x10c_32 = 0;
    a1->f0x114_32 = a2;
    if (a2 != 2) {
        a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), a3);
    }
    v52 = a5;
    a1->f0x118_32 = a3;
    a1->f0x11c_8 = a4;
    sub_14546b690((void *)a1 + 288, v5);
    a1->f0x11d_8 = v5 != NULL;
    if (a1->f0x11c_8 == 1) {
        v53 = *(uint32_u *)(v1 + 156);
        if ((*(uint8_t *)(v1 + 48) & 0xfe) != 2) {
            if (sub_140fe30c0(v53) != 0) goto L_1437d5242;
            v54 = 31;
        } else {
            if (sub_145049640(v53) != 0) goto L_1437d5242;
            v54 = 21;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, *(uint16_u *)(v1 + 192), v54, 1, 1, 1, 1, 5);
    }
L_1437d5242:
    a1->f0x140_32 = v52;
    v55 = *(ptr_u *)v2;
    if (v55 == NULL) {
        *(uint128_t *)local_c8 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v56);
        sub_14026db50(local_c8, v55, (uint32_t)(uint16_t)v56 | 0x10000);
    }
    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)local_c8;
    v57 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v57 != NULL) {
        if ((uint8_t)sub_144f12550(v57, 0) != 0) {
            v58 = (struct s_1437d4f20_34 *)sub_144f124c0(v57, 0);
            if (v58 != NULL) {
                sub_144ffb0b0((void *)v58 + (uint64_t)v58->f0x10_32 * 48 + 24, 0xfa706d10, 1);
            }
        }
    }
    if (a1->f0x11d_8 != 0) {
        v59 = (uint64_t)local_c8;
    } else {
        v60 = *(ptr_u *)&g_14abbf348;
        v61 = v60->f0x10_16;
        v62 = v60->f0x14_16;
        v63 = v61 + 1;
        if (v61 != 0xffff) {
            v64 = (uint32_t)(((uint64_t)v63 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v65 = (uint64_t)local_c8 - v64;
            v66 = v65;
        } else {
            v65 = 0;
            v66 = (uint64_t)local_c8;
        }
        *(uint8_t *)&local_c8[63] = a4;
        *(uint32_u *)&local_c8[56] = a2;
        if (v62 == 0) {
            *(uint16_u *)(v66 - 16) = 0;
            v67 = 0;
            v68 = v66 - 48;
        } else {
            v69 = (uint32_t)(((uint64_t)v62 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v67 = v66 - v69;
            *(uint16_u *)(v67 - 16) = v62;
            v68 = v67 - 48;
        }
        sub_14527dee0(local_c8, v65, v63, v67, __unset(stack_28));
        v70 = *(ptr_u *)v2;
        v71 = v68 + 32;
        *(uint8_t *)v71 = 0;
        sub_1450a7260(local_c8, v70, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        v59 = v68 + 48;
        v72 = *(ptr_u *)&local_c8[24];
        v73 = *(uint32_u *)&local_c8[20];
        if (v73 != 0) {
            v74 = (uint64_t)v73 << 2;
            v75 = 0;
            v76 = *(ptr_u *)&g_14abbf348;
            do {
                v77 = *(uint32_u *)(v72 + v75);
                v78 = v76->f0x28_64 + ((uint32_t)(uint16_t)v77 << 4);
                if (*(uint16_u *)(v78 + 8) != (uint16_t)(v77 >> 16)) goto continue_b41;
                v79 = *(ptr_u *)v78;
                if (v79 == NULL || (v79->f0x154_8 & 1) == 0) goto continue_b41;
                v80 = (struct s_1437d4f20_38 *)v79->f0x48_64;
                v81 = v80 == NULL;
                if (v81 || !(((uint32_t)28 >> (v80->f0x30_32 & 0x1f)) & 1) || (v81 | (v80 == v1)) != 0) goto continue_b41;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1438662c0)(v1, v80, 28)   == 0) {
                    if ((uint8_t)sub_1437d4f00(v80) != 0) {
                        v82 = (void *)v80->f0x0_64;
                        v83 = a5;
                        v84 = *(uint32_u *)&local_c8[56];
                        v85 = *(uint8_t *)&local_c8[63];
                        *(ptr_u *)(v68 + 40) = v1;
                        *(uint32_u *)v71 = v83;
                        VTCALL(v82, 101)(v80, v84, 28, v85, v83, v1);
                        v76 = *(ptr_u *)&g_14abbf348;
                    }
                }
            continue_b41:
                v75 = v75 + 4;
            } while (v74 != v75);
        }
        sub_14527df60(local_c8);
    }
    a1->f0xe0_8 = 0;
    if (*(uint8_t *)(v1 + 48) != 4) {
        sub_1437d55b0(a1);
        return;
    }
    v86 = (struct s_1437d4f20_39 *)sub_144e258f0(v1);
    if (v86 != NULL && v86->f0x30_64 != 0) {
        a1->f0xe0_8 = 1;
        if (v86->f0x170_64 == 0) {
            v87 = (void *)v86->f0x0_64;
            *(uint32_u *)(v59 - 8) = 0;
            *(uint8_t *)(v59 - 16) = 0;
            VTCALL(v87, 138)(v86, 0, 0, 0);
        }
    }
    sub_1437d55b0(a1);
    return;
}

uint64_t sub_1437d55b0(struct s_1437d55b0_0 *a1)
{
    void *v1, *v17, *v24, *v54, *v62;
    struct s_1437d55b0_39 *v2;
    struct s_1437d55b0_40 *v3;
    struct s_1437d55b0_41 *v4;
    uint8_t v5, v6, v29;
    uint64_t v7, v12, v16, v18, v23, v27, v28, v53, v57, v59;
    struct s_1437d55b0_43 *v8;
    uint32_t v9, v10, v15, v22, v25, v26, v45, v50, v51, v52, v55, v56;
    uint16_t v11;
    struct s_1437d55b0_44 *v13;
    int16_t v14;
    uint128_t v19, v20, v21, v41, v42, v44, v46, v60, v61;
    struct s_1437d55b0_42 *v30, *v33;
    struct s_1437d55b0_45 *v31, *v34;
    struct s_1437d55b0_46 *v32;
    bool v35;
    struct s_1437d55b0_33 *v36;
    struct s_140328540_0 *v37;
    struct s_1437d55b0_34 *v38;
    v256_t v39, v47, v48, v58;
    int64_t v40, v63;
    struct s_1437d55b0_35 *v43;
    struct s_1437d55b0_38 *v49;
    uint8_t local_f0[22];
    uint8_t local_d8[22];
    uint8_t local_c0[22];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0xe0_8 == 1) {
        if (a1->f0xec_32 == 0) {
            v2 = (struct s_1437d55b0_39 *)sub_144e258f0(v1);
            if (v2 != NULL) {
                v3 = (struct s_1437d55b0_40 *)v2->f0x170_64;
                if (v3 != NULL) {
                    sub_1454526b0(local_f0, v2, 0);
                    v4 = *(ptr_u *)local_f0;
                    v5 = *(uint8_t *)&local_f0[8];
                    v6 = v5;
                    *(uint64_u *)local_d8 = 0;
                    *(uint8_t *)&local_d8[8] = 255;
                    *(uint32_u *)&local_d8[12] = 0xffffffff;
                    *(uint8_t *)&local_d8[16] = 0;
                    *(uint16_u *)&local_d8[20] = 0;
                    if (((v5 != 255) | (v4 != NULL)) == 1) {
                        do {
                            v7 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + (uint64_t)v6 * 432 + 386));
                            v8 = *(ptr_u *)local_f0;
                            if (v8 == NULL) {
                                v9 = 0;
                            } else {
                                v10 = v8->f0x10_32;
                                v9 = v10 + (v10 == 0);
                            }
                            v11 = (uint16_t)sub_140193d70(v2, v9 | ((uint64_t)(uint16_t)v7 << 32) | 0xffff000000000000, 1);
                            if (v11 == 0xffff) {
                                v12 = 0;
                            } else {
                                v13 = (struct s_1437d55b0_44 *)v2->f0x1a8_64;
                                v14 = *(uint16_u *)(v13->f0x28_64 + ((uint32_t)((uint64_t)v11 * 5) << 4) + 72);
                                if (v14 == -1) {
                                    v12 = 0;
                                } else {
                                    v12 = *(uint32_u *)(v13->f0x20_64 + (int64_t)v14 * 112 + 8);
                                }
                            }
                            v15 = (uint32_t)sub_14010a630(v2, v12);
                            v16 = v3->f0x1d8_64;
                            if (v16 != 0) {
                                v17 = (void *)(v16 + (uint64_t)*(uint16_u *)(v3->f0x1c8_64 + (uint64_t)v15 * 6) * 10);
                                if (v15 == (uint32_t)*(int16_u *)(v17 + 6)) {
                                    v18 = sub_144e34fb0(v3, 0, v17);
                                    v19 = *(uint128_t *)v18;
                                    v20 = *(uint128_t *)(v18 + 16);
                                    v21 = *(uint128_t *)(v18 + 32);
                                    v22 = a1->f0xec_32;
                                    if (v22 != a1->f0xe8_32) {
                                        v23 = v22;
                                        v24 = (void *)a1->f0xf0_64;
                                    } else {
                                        v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                                        v24 = (void *)sub_144d9c140(16, ((uint64_t)v25 << 4) + ((uint64_t)v25 << 7));
                                        v26 = a1->f0xec_32;
                                        if (v26 != 0) {
                                            memcpy(v24, a1->f0xf0_64, ((uint64_t)v26 << 4) + ((uint64_t)v26 << 7));
                                        }
                                        v27 = a1->f0xf0_64;
                                        if (v27 != 0) {
                                            sub_144d9c130(v27);
                                        }
                                        a1->f0xf0_64 = (uint64_t)v24;
                                        a1->f0xe8_32 = v25;
                                        v23 = a1->f0xec_32;
                                    }
                                    a1->f0xec_32 = v23 + 1;
                                    v16 = (uint64_t)(uint32_t)v23 * 144;
                                    v28 = (uint64_t)v24 + v16;
                                    *(uint128_t *)v28 = v19;
                                    *(uint128_t *)(v28 + 16) = v_shuffle32x4(v20, (uint128_t)((v15 << 16) | 0x200), 0, 1, 2, 4);
                                    *(uint128_t *)(v28 + 32) = v21;
                                    *(uint64_u *)(v28 + 48) = 0;
                                    *(uint64_u *)((void *)(v28 + 48) + 8) = 0x3f80000000000000;
                                    *(uint64_u *)(v28 + 64) = 0;
                                    *(uint64_u *)((void *)(v28 + 64) + 8) = 0xffff050200000000;
                                    *(uint128_t *)(v28 + 80) = 0;
                                    *(uint64_u *)(v28 + 96) = 0;
                                    *(uint64_u *)((void *)(v28 + 96) + 8) = 0x3f80000000000000;
                                    *(uint64_u *)(v28 + 112) = 0;
                                    *(uint64_u *)((void *)(v28 + 112) + 8) = 0xffff050200000000;
                                    *(uint128_t *)(v28 + 128) = 0;
                                }
                            }
                            v29 = *(uint8_t *)&local_f0[8] + 1;
                            v6 = v29;
                            *(uint8_t *)&local_f0[8] = v29;
                            v4 = *(ptr_u *)local_f0;
                            v30 = (struct s_1437d55b0_42 *)v4->f0x30_64;
                            if ((*(uint8_t *)&local_f0[21] & 1) == 0) {
                                if (v30 != NULL && v29 < v30->f0x14_8) continue;
                            } else {
                                if (v30 != NULL && v29 < v30->f0x14_8) continue;
                                v31 = (struct s_1437d55b0_45 *)v4->f0x38_64;
                                if (v31 != NULL) {
                                    v32 = (struct s_1437d55b0_46 *)v31->f0xa0_64;
                                    if (v32 != NULL) {
                                        do {
                                            v4 = (struct s_1437d55b0_41 *)v32->f0x80_64;
                                            v33 = (struct s_1437d55b0_42 *)v4->f0x30_64;
                                            if (v33 != NULL && v33->f0x14_8 != 0) {
                                                *(ptr_u *)local_f0 = v4;
                                                *(uint8_t *)&local_f0[8] = 0;
                                                v6 = 0;
                                                goto continue_b55;
                                            }
                                            v34 = (struct s_1437d55b0_45 *)v4->f0x38_64;
                                            if (v34 == NULL) break;
                                            v32 = (struct s_1437d55b0_46 *)v34->f0xa0_64;
                                        } while (v32 != NULL);
                                        *(ptr_u *)local_f0 = v4;
                                        *(uint8_t *)&local_f0[8] = 0;
                                    }
                                }
                            }
                            *(uint64_u *)local_c0 = 0;
                            *(uint8_t *)&local_c0[8] = 255;
                            *(uint32_u *)&local_c0[12] = 0xffffffff;
                            *(uint8_t *)&local_c0[16] = 0;
                            *(uint16_u *)&local_c0[20] = 0;
                            sub_140a59b70(local_f0, local_c0);
                            sub_1406a2840(local_c0);
                            v4 = *(ptr_u *)local_f0;
                            v6 = *(uint8_t *)&local_f0[8];
                        continue_b55:;
                        } while ((uint64_t)v4 != *(uint64_u *)local_d8 || v6 != *(uint8_t *)&local_d8[8]);
                    }
                    sub_1406a2840(local_d8);
                    sub_1406a2840(local_f0);
                }
            }
        }
    }
    v35 = *(uint8_t *)(v1 + 48) != 2;
    v36 = (struct s_1437d55b0_33 *)VCALL(v1, 21)(v1);
    if (((v36 == NULL) | v35) == 0) {
        if (a1->f0x10_64 == 0) {
            v37 = (struct s_140328540_0 *)sub_144f97130(480);
            sub_140328550(v37);
            a1->f0x10_64 = (uint64_t)v37;
            sub_140328540(v37, v36->f0x14_32, (void *)v36 + 24, 0);
            sub_141678f00(a1->f0x10_64, v36);
        }
    }
    v38 = (struct s_1437d55b0_34 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v38 == NULL) {
        return (uint64_t)v38;
    }
    if ((int32_t)v38->f0x94_32 < 1) {
        return (uint64_t)v38;
    }
    v39 = *(v256_t *)&g_146173820;
    v40 = 0;
    v41 = trunc128_256(v39);
    v42 = extract128_256(v39, 128);
    do {
        v43 = *(ptr_u *)(v38->f0x98_64 + (v40 << 3));
        v44 = v43->f0x1280_32;
        v45 = v43->f0x11a4_32;
        v46 = *(uint32_u *)(v43->f0x1180_64 + 96);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v47 = *(v256_t *)&g_146173820;
            if (*(uint32_u *)&g_14a01fe48 != -1) {
                v41 = trunc128_256(v47);
                v42 = extract128_256(v47, 128);
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v48 = *(v256_t *)&g_146173820;
                v41 = trunc128_256(v48);
                v42 = extract128_256(v48, 128);
            }
        }
        v49 = (struct s_1437d55b0_38 *)v43->f0x1188_64;
        if (v49 == NULL) {
            v49 = *(ptr_u *)&g_14a01fe40;
        }
        v50 = v49->f0x14_32;
        v51 = v43->f0x1280_32;
        v52 = a1->f0xfc_32;
        if (v52 != a1->f0xf8_32) {
            v53 = v52;
            v54 = (void *)a1->f0x100_64;
        } else {
            v55 = (v52 < 2 ? 1 : v52 >> 1) + v52;
            v54 = (void *)sub_144d9c140(4, (uint64_t)v55 * 44);
            v56 = a1->f0xfc_32;
            if (v56 != 0) {
                memcpy(v54, a1->f0x100_64, (uint64_t)v56 * 44);
            }
            v57 = a1->f0x100_64;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            v58 = *(v256_t *)&g_146173820;
            a1->f0x100_64 = (uint64_t)v54;
            a1->f0xf8_32 = v55;
            v53 = a1->f0xfc_32;
            v41 = trunc128_256(v58);
            v42 = extract128_256(v58, 128);
        }
        v40 = v40 + 1;
        v59 = (uint64_t)(uint32_t)v53 * 44;
        a1->f0xfc_32 = v53 + 1;
        __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v46, v44, 0, 4, 2, 3), (uint128_t)v50, 0, 1, 4, 3),   v41,   0,   v42,   &v60,   &v61);
        v62 = v54 + v59;
        *(uint32_u *)v62 = v45;
        *(v256_u *)(v62 + 4) = concat256_128(v60, v61);
        *(uint32_u *)(v62 + 36) = v50;
        *(uint32_u *)(v62 + 40) = v51;
        v63 = (int32_t)v38->f0x94_32;
    } while (v40 < v63);
    return v63;
}
