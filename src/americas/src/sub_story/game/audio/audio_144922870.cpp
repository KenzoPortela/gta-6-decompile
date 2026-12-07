#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144922870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/task/ai_1417344b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef0d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145e84920.h"

void sub_144922870(struct s_144922870_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v7, v8;
    float v2;
    struct s_144922870_34 *v3;
    struct class_1466a26a0 *v4;
    struct class_14633d7c0 *v5;
    struct class_14633d7c0 *v6;
    struct class_1466a26a0 *v9;
    uint64_t v10, v13, v14;
    uint128_t v11, v12, v15;
    uint8_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[12];
    uint8_t local_80[24];

    v1 = a5;
    if (*(int32_u *)&g_149fedeb8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fedeb8);
        if (*(uint32_u *)&g_149fedeb8 == -1) {
            sub_1417344b0(((uint64_t)(&g_149feddac)));
            sub_1455db934(&g_149fedeb8);
        }
    }
    v2 = as_f32(a6);
    local_f0 = (uint64_t)&g_149feddac;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v3 = (struct s_144922870_34 *)&g_149feddac;
    } else {
        if (*(uint8_t *)&g_149fee418 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fee420)));
            if (*(uint8_t *)&g_149fee418 == 0) {
                v4 = (struct class_1466a26a0 *)sub_144f97130(32);
                if (v4 == NULL) {
                    v5 = NULL;
                } else {
                    *(v256_u *)v4 = v256(0, 0, 0, 0);
                    v4->f0x8_8 = 1;
                    v4->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
                    v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v5 != NULL) {
                        v5->f0x8_64 = 0x100000001;
                        v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v5->f0x10_64 = (uint64_t)v4;
                    }
                }
                v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee448));
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        v6->vt->vf1(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            v6->vt->vf2(v6);
                        }
                    }
                }
                *(ptr_u *)&g_149fee440 = v4;
                *(ptr_u *)&g_149fee448 = v5;
                *(uint8_t *)&g_149fee418 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
        }
        v9 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
        v3 = (struct s_144922870_34 *)sub_144922bf0(((void *)(v9->f0x10_64)), v9->f0x18_16, a5);
        if (v3 == NULL) {
            v3 = (struct s_144922870_34 *)local_f0;
        } else {
            local_f0 = (uint64_t)v3;
        }
    }
    v10 = v3->f0x44_64;
    a1->f0xbc_64 = ((uint64_t)(uint32_t)v10 << 32) | (uint32_t)(v10 >> 32);
    a1->f0xb8_32 = v3->f0x38_32;
    a1->f0xd3_8 = v3->f0x104_8;
    if (v2 >= 1e-6f) {
        if (1.0f >= v2) {
            v11 = (uint128_t)as_u32(v2);
            v12 = insert128(0x3f800000, as_u32(1.0f - v2), 0, 32);
            goto L_b10;
        }
    }
    if (!(-1e-6f > v2)) {
        *(uint64_u *)local_e8 = a3;
        *(ptr_u *)&local_e8[8] = a1;
        *(ptr_u *)&local_e8[16] = &a5;
        *(ptr_u *)&local_e8[24] = &local_f0;
        v12 = 0x3f800000;
        goto L_b17;
    }
    v11 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = 0x3f800000;
L_b10:
    *(uint64_u *)local_e8 = a3;
    *(ptr_u *)&local_e8[8] = a1;
    *(ptr_u *)&local_e8[16] = &a5;
    *(ptr_u *)&local_e8[24] = &local_f0;
    if (as_f32((uint32_t)v11) > 0.0001f) {
        if (a7 == 0) {
            sub_1406a0dc0(((struct class_146696f80 *)(*(uint64_u *)a2)), ((struct s_14001cf40_32 *)(local_90)), 15);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_90)), *(uint32_u *)&local_90[8], ((struct s_14031f560_33 *)(local_80)), 0);
            local_f8 = 1;
            local_b8 = 0;
            v13 = (uint64_t)local_80;
            v14 = (uint64_t)&local_b8;
        } else {
            v15 = *(uint128_t *)a4;
            local_f8 = 1;
            local_a8 = v15;
            v13 = a2;
            v14 = (uint64_t)&local_a8;
        }
        sub_144922c50(((struct s_144922c50_0 *)(local_e8)), ((struct s_1400e24b0_2 *)(v13)), ((void *)(v14)), v11, local_f8);
    }
    if (!(as_f32((uint32_t)v12) > 0.0001f)) {
        a1->f0xd5_8 = 1;
        return;
    }
L_b17:
    local_c8 = *(uint128_t *)a4;
    sub_144922c50(((struct s_144922c50_0 *)(local_e8)), ((struct s_1400e24b0_2 *)(a2)), &local_c8, v12, 0);
    a1->f0xd5_8 = 1;
    return;
}

void *sub_144922bf0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v2 * 272;
        if (*(uint32_u *)(((char *)(v3)) + v5) < a3) {
            v2 = ~v2 + v4;
            v3 = ((char *)(v3)) + 272 + v5;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 272 && *(uint32_u *)v3 == a3), 0)) {
        return ((char *)(v3)) + 4;
    }
    return NULL;
}

void sub_144922c50(struct s_144922c50_0 *a1, struct s_144922c50_1 *a2, void *a3, float a4, uint8_t a5)
{
    uint128_t v1, v4, v16, v18, v19, v20, v21, v23, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52;
    struct s_144922c50_32 *v2;
    uint8_t v3;
    uint32_t v5, v13, v14, v15, v25;
    uint64_t v6, v8, v10, v32;
    void *v7, *v9, *v11, *v17, *v46;
    struct s_141aef0d0_0 *v12;
    float v22, v53, v54;
    struct s_144922c50_34 *v24;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (uint128_t)as_u32(a4);
    v2 = (struct s_144922c50_32 *)a1->f0x8_64;
    v3 = a5;
    v4 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1->f0x0_64);
    v5 = v2->f0x4_32;
    if (__builtin_expect(!!(v5 == v2->f0x0_32), 0)) {
        v6 = v5 - 1;
        if (v5 != 1) {
            v7 = (void *)v2->f0x8_64;
            v8 = (uint64_t)v2 + (v6 << 3) + 8;
            v9 = *(ptr_u *)v8;
            if (v7 == v9) {
                v10 = v6;
                v6 = (uint32_t)v6;
            } else {
                *(uint64_u *)v8 = 0;
                v2->f0x8_64 = (uint64_t)v9;
                if (v7 == NULL) {
                    v10 = v6;
                } else {
                    sub_1404c30c0(v7, 224);
                    v10 = v2->f0x4_32 - 1;
                    v6 = (uint32_t)v10;
                }
            }
        } else {
            v6 = 0;
            v10 = 0;
        }
        v2->f0x4_32 = v6;
        v11 = *(ptr_u *)(((char *)((void *)v2)) + (v10 << 3) + 8);
        if (v11 != NULL) {
            sub_1404c30c0(v11, 224);
        }
    }
    v12 = (struct s_141aef0d0_0 *)sub_1407f2880(224);
    sub_141aef0d0(v12);
    v13 = v2->f0x4_32;
    v2->f0x4_32 = v13 + 1;
    *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v13 << 3) + 8) = v12;
    v14 = *(uint32_u *)a1->f0x10_64;
    v15 = *(uint32_u *)(*(uint64_u *)a1->f0x18_64 + 200);
    local_118 = v4;
    local_108 = *(uint128_t *)a3;
    sub_1449230d0(v12, a2, &local_118, &local_108, v14, v15, v3);
    v16 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    v17 = ((char *)((void *)v2)) + 144;
    *(uint128_t *)v17 = v_fadd32x4(v16, *(uint128_u *)v17);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
    if (!(v22 > 0.01f)) {
        return;
    }
    v24 = (struct s_144922c50_34 *)a2->f0x0_64;
    v23 = *(uint128_t *)a3;
    v25 = a2->f0x10_32;
    sub_14536b740(v24, a2->f0x8_64, ((struct s_14029a420_1 *)(local_f8)));
    v26 = *(uint128_t *)local_f8;
    v27 = *(uint128_t *)&local_f8[16];
    v28 = *(uint128_t *)&local_f8[32];
    v29 = *(uint128_t *)&local_f8[48];
    if (__builtin_expect(!!(v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))), 0)) {
        v30 = u128(0x3f80000000000000, 0x0);
        v31 = 0;
    } else {
        v32 = VCALL(v24, 30)(v24, v25);
        VCALL(v24, 33)(v24, (uint32_t)v32, local_f8);
        v30 = *(uint128_t *)local_f8;
        v31 = *(uint128_t *)&local_f8[16];
    }
    v33 = (uint32_t)v23;
    v34 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v28, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v27, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v26, v29)));
    v35 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v36 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    v38 = v_fadd32x4(v37, v37);
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    VCALL(v24, 19)(v24, &local_128, 1, v39);
    v40 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v39, v35)), v_fsub32x4(v_fmuladd32x4(v38, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_fadd32x4(v31, v34)), local_128));
    VCALL(v24, 17)(v24, local_f8);
    v41 = (uint32_t)v40;
    v42 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
    v43 = v_fmuladd32x4(v42, *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_f8)));
    VCALL(v24, 17)(v24, local_f8, v42);
    v44 = *(uint128_u *)&local_f8[16];
    v45 = v_fmul32x4(v43, v_fadd32x4(v_shuffle32x4(v44, v44, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v46 = ((char *)((void *)v2)) + 160;
    v47 = *(uint128_t *)v46;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v47, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
        v2->f0xd7_8 = 1;
        v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7)), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
    } else {
        v49 = v_shuffle32x4(v45, 0, 0, 1, 6, 3);
        v50 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
        v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
        v51 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v2->f0xb0_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)) / v22;
    }
    *(uint128_t *)v46 = v_fadd32x4(v47, v48);
    return;
}

void sub_1449230d0(struct s_1449230d0_0 *a1, struct s_1449230d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v3, v11, v14, v19, v82, v91, v132;
    struct class_146696f80 *v2, *v18, *v131;
    struct s_1449230d0_35 *v4;
    float v5, v42, v44, v45, v47, v65, v66, v67, v72, v73, v75, v77, v78, v79, v80, v81, v83, v84, v85,
        v88, v89, v90, v113, v114, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint8_t v6;
    struct s_1449230d0_37 *v7, *v16, *v62, *v110, *v117;
    struct class_1466a26a0 *v8;
    struct class_14633d7c0 *v9;
    struct class_14633d7c0 *v10;
    struct s_1449230d0_43 *v12;
    struct class_14633d7c0 *v13;
    struct class_1466a26a0 *v15;
    uint128_t v17, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v64, v68, v69, v70, v71, v74, v76, v92, v93, v94, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v111, v112, v115, v116, v118, v119;
    uint64_t v26, v46, v86, v87, v95, v133;
    struct s_1449230d0_39 *v49;
    struct s_1449230d0_42 *v101;
    v256_t v134;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[80];
    uint8_t local_108[64];
    uint128_t local_c8;

    v1 = a5;
    sub_141aef150(a1);
    v2 = (struct class_146696f80 *)a2->f0x0_64;
    v3 = a2->f0x10_32;
    *(ptr_u *)local_158 = v2;
    *(uint32_u *)&local_158[8] = v3;
    sub_140193ed0(((struct s_140004ce0_1 *)(local_158)), ((struct s_14001cf40_32 *)(local_168)));
    v4 = ((struct s_1449230d0_35 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 144)));
    if (*(int32_u *)&g_149fec454 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fec454);
        if (*(uint32_u *)&g_149fec454 == -1) {
            sub_1417344b0(((uint64_t)(&g_149fec348)));
            sub_1455db934(&g_149fec454);
        }
    }
    v5 = as_f32(a6);
    v6 = a7;
    if (v1 == 0) {
        v7 = (struct s_1449230d0_37 *)&g_149fec348;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_149fee418 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fee420)));
            if (__builtin_expect(!!(*(uint8_t *)&g_149fee418 == 0), 1)) {
                v8 = (struct class_1466a26a0 *)sub_144f97130(32);
                local_190 = (uint64_t)v8;
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v9 = NULL;
                } else {
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                    v8->f0x8_8 = 1;
                    v8->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
                    v9 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v9 == NULL) {
                        v8 = (struct class_1466a26a0 *)local_190;
                        v9 = NULL;
                    } else {
                        v8 = (struct class_1466a26a0 *)local_190;
                        v9->f0x8_64 = 0x100000001;
                        v9->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v9->f0x10_64 = (uint64_t)v8;
                    }
                }
                v10 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee448));
                if (v10 != NULL) {
                    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                    if (__builtin_expect(!!(v11 == 1), 0)) {
                        local_188 = (uint64_t)v10;
                        local_180 = (uint64_t)v9;
                        v12 = ((struct s_1449230d0_43 *)(*(ptr_u *)local_188));
                        ((fn_t)v12->f0x8_64)(local_188, v12, v8);
                        v13 = (struct class_14633d7c0 *)local_188;
                        v8 = (struct class_1466a26a0 *)local_190;
                        v9 = (struct class_14633d7c0 *)local_180;
                        v14 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                        if (v14 == 1) {
                            v13->vt->vf2(v13, __noarg, v8);
                            v8 = (struct class_1466a26a0 *)local_190;
                            v9 = (struct class_14633d7c0 *)local_180;
                        }
                    }
                }
                *(ptr_u *)&g_149fee440 = v8;
                *(ptr_u *)&g_149fee448 = v9;
                *(uint8_t *)&g_149fee418 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
        }
        v15 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
        v16 = (struct s_1449230d0_37 *)sub_144922bf0(((void *)(v15->f0x10_64)), v15->f0x18_16, v1);
        v7 = v16 != NULL ? v16 : (struct s_1449230d0_37 *)&g_149fec348;
    }
    a1->f0xb0_64 = (uint64_t)v7;
    a1->f0xd8_8 = v6;
    local_178 = *(uint128_t *)a3;
    if (v5 > 0.0f) {
        ((struct class_146696f80 *)(v2))->sub_145e84920(((struct s_14001cf40_32 *)(local_168)), &local_178, v5);
        v7 = (struct s_1449230d0_37 *)a1->f0xb0_64;
    }
    a1->f0xda_8 = 1;
    if (v7->f0xf4_32 != 0) {
        if ((uint8_t)sub_14526cbc0(v2) != 0) {
            v17 = *(uint128_t *)a4;
            v18 = (struct class_146696f80 *)a2->f0x0_64;
            v19 = a2->f0x10_32;
            sub_14536b740(((struct s_1400e24b0_32 *)(v18)), a2->f0x8_64, ((struct s_14029a420_1 *)(local_158)));
            v20 = *(uint128_t *)local_158;
            v21 = *(uint128_t *)&local_158[16];
            v22 = *(uint128_t *)&local_158[32];
            v23 = *(uint128_t *)&local_158[48];
            if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
                v24 = u128(0x3f80000000000000, 0x0);
                v25 = 0;
            } else {
                v26 = v18->vt->vf30(v18, v19);
                v18->vt->vf33(v18, (uint32_t)v26, local_158);
                v24 = *(uint128_t *)local_158;
                v25 = *(uint128_t *)&local_158[16];
            }
            v27 = (uint32_t)v17;
            v28 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v22, v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v21, v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20, v23)));
            v29 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v30 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
            v31 = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
            v32 = v_fadd32x4(v31, v31);
            v2->vt->vf17(v2, local_158);
            v33 = *(uint128_t *)&local_158[16];
            v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v33, *(uint128_u *)&local_158[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_fadd32x4(v25, v28)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29))));
            v2->vt->vf17(v2, local_108);
            v35 = *(uint128_t *)&local_108[48];
            v36 = (uint32_t)v34;
            v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v38 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)local_108, v35)));
            v39 = v_shuffle32x4(v38, v35, 0, 1, 2, 7);
            v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v39));
            v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            local_c8 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            sub_144923d90(a1, v2, ((struct s_140004ce0_1 *)(local_168)), ((uint64_t)(&local_178)), ((uint64_t)(&local_c8)));
        }
    }
    v42 = v4->f0x2e4_f32;
    if (a1->f0xd8_8 == 0) {
        if (v4->f0x303_8 != 1) {
            v43 = 0x3f800000;
        } else {
            v43 = v4->f0x2f8_32;
        }
        v44 = f32_fma(-as_f32((uint32_t)v43), v4->f0x2ec_f32, v42);
        v45 = v4->f0x2e8_f32;
        v4->f0x2e4_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < v45), 0, 32), (uint128_t)as_u32(v45), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32));
    }
    v46 = VCALL(v2, 63)(v2);
    v47 = v42 * *(float_u *)(a1->f0xb0_64 + ((uint64_t)(uint8_t)v46 << 2) + 60);
    if ((uint8_t)sub_140026c90(v2) == 0) {
        v2->vt->vf22(v2, local_108);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) != 1) {
            v48 = *(uint128_t *)local_108;
        } else {
            v49 = (struct s_1449230d0_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
            v50 = v49->f0x40_32;
            v51 = v49->f0x44_32;
            v52 = v49->f0x48_32;
            v2->vt->vf17(v2, local_158);
            v53 = *(uint128_t *)local_158;
            v54 = *(uint128_t *)&local_158[32];
            v55 = *(uint128_t *)&local_158[16];
            v56 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
            v57 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
            v48 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0))))), *(uint128_u *)local_108);
        }
        v2->vt->vf17(v2, local_158);
        v58 = (uint32_t)v48;
        v59 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)local_158)));
        v2->vt->vf17(v2, local_158);
        v60 = (uint32_t)v59;
        v61 = local_178;
        v62 = (struct s_1449230d0_37 *)a1->f0xb0_64;
        v63 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_158)));
        v64 = v_fmul32x4(v63, v63);
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v66 = as_f32(rsqrtss(as_u32(v65)));
        v67 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v65), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65), 0, 32)));
        v68 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v62->f0x6c_f32;
        v73 = v62->f0x70_f32;
        v74 = v_shuffle32x4(v_fmul32x4(v59, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v61)), 0, 0, 1, 2, 7);
        v75 = v62->f0x68_f32;
        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v77 = v72 - v75;
        if (v77 >= 1e-6f) {
            v78 = (v67 - v75) / v77;
            v79 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78))), v73 + -1.0f, 1.0f);
        } else {
            v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v72 <= v67), (uint128_t)as_u32(v73), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v80 > 0.0f)), 0)) {
            v81 = f32_fma(f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80), 0.5f, -1.0f);
            v82 = -(int32_t)(v81 < 0.0f);
            v83 = f32_min_x86(1.0f, v81);
            v85 = v62->f0xe4_f32;
            v84 = v62->f0xe8_f32;
            v86 = 40;
            v87 = 36;
        } else {
            v88 = f32_fma(v80, 0.5f, -1.0f);
            v82 = -(int32_t)(v88 < 0.0f);
            v83 = f32_min_x86(1.0f, v88);
            v84 = v62->f0xf0_f32;
            v85 = v62->f0xec_f32;
            v86 = 48;
            v87 = 44;
        }
        v89 = as_f32(~v82 & as_u32(v83));
        v90 = *(float_u *)(((char *)((void *)v62)) + v87);
        v91 = as_u32(v79 * v47 * f32_fma(v89, v84 - v85, v85));
        v47 = f32_fma(v89, *(float_u *)(((char *)((void *)v62)) + v86) - v90, v90) * v47;
    } else {
        v62 = (struct s_1449230d0_37 *)a1->f0xb0_64;
        v91 = as_u32(v47);
        v61 = local_178;
    }
    v92 = v91;
    if (__builtin_expect(!!(!(v62->f0x20_f32 > 0.0f)), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    } else if ((uint8_t)sub_14526cbc0(v2) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    } else {
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) == 1) {
            v93 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 48);
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64))) == 0), 0)) {
                v94 = 0;
            } else {
                v95 = v2->vt->vf30(v2, 0);
                v2->vt->vf33(v2, (uint32_t)v95, local_158);
                v94 = *(uint128_t *)&local_158[16];
            }
            v2->vt->vf17(v2, local_158);
            v96 = *(uint128_t *)&local_158[16];
            v97 = v_fmul32x4(v94, v_fadd32x4(v_shuffle32x4(v96, v_shuffle32x4(v96, *(uint128_u *)&local_158[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v2->vt->vf17(v2, local_108);
            v98 = (uint32_t)v97;
            v99 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_t *)local_108, *(uint128_u *)&local_108[48])));
            if (0.5f > as_f32((uint32_t)v_shuffle64x2(v99, v99, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v93, v93, 1, 2))) {
                *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
                goto L_b40;
            }
        }
        v2->vt->vf22(v2, local_108);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) != 1) {
            v100 = *(uint128_t *)local_108;
        } else {
            v101 = (struct s_1449230d0_42 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
            v102 = v101->f0x40_32;
            v103 = v101->f0x44_32;
            v104 = v101->f0x48_32;
            v2->vt->vf17(v2, local_158);
            v105 = *(uint128_t *)local_158;
            v106 = *(uint128_t *)&local_158[32];
            v107 = *(uint128_t *)&local_158[16];
            v108 = v_shuffle32x4(v105, v106, 0, 4, 1, 5);
            v109 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
            v100 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v105, v106, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v108, v109, 0, 4, 1, 5))))), *(uint128_u *)local_108);
        }
        v110 = (struct s_1449230d0_37 *)a1->f0xb0_64;
        v111 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v110->f0x34_f32;
        if (!(!(v113 * v113 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)))))) {
            v114 = v47 * v110->f0x20_f32;
            v2->vt->vf18(v2, local_158, 1);
            v115 = (uint128_t)as_u32(v114 * *(float_u *)local_158);
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), u128(0x411cf5c3, 0x0));
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
        }
    }
L_b40:
    a1->f0xd0_32 = 0x3f800000;
    v116 = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v61);
    v117 = (struct s_1449230d0_37 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v117->f0x108_8 != 1), 0)) {
        a1->f0xd4_32 = 0x3f800000;
    } else {
        v118 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
        v121 = as_f32(rsqrtss(as_u32(v120)));
        v122 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v120), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v121 * v121 * v120, -0.5f, 0.5f), v121, v121) * v120), 0, 32)));
        if (v117->f0x80_f32 > v122 && v122 > 0.0001f) {
            v123 = v117->f0x78_f32;
            if (v122 > v123) {
                v124 = v117->f0x7c_f32;
                if (v122 >= v124) {
                    v125 = f32_min_x86(v122, v124);
                    a1->f0xd0_f32 = v125 / v122;
                } else if (v124 - v123 > 1e-6f) {
                    v126 = f32_fma(v122 - v123, v117->f0x74_f32, v123);
                    a1->f0xd0_f32 = v126 / v122;
                }
            }
        }
        a1->f0xd4_32 = 0x3f800000;
        if (v117->f0x90_f32 > v122 && v122 > 0.0001f) {
            v127 = v117->f0x88_f32;
            if (v122 > v127) {
                v128 = v117->f0x8c_f32;
                if (v122 >= v128) {
                    v129 = f32_min_x86(v122, v128) / v122;
                    a1->f0xd4_f32 = v129;
                } else if (v128 - v127 > 1e-6f) {
                    v130 = f32_fma(v122 - v127, v117->f0x84_f32, v127) / v122;
                    a1->f0xd4_f32 = v130;
                }
            }
        }
    }
    v131 = (struct class_146696f80 *)a2->f0x0_64;
    v133 = a2->f0x8_64;
    v132 = a2->f0x10_32;
    *(uint64_u *)&local_158[16] = 0;
    *(uint128_t *)local_158 = *(uint128_t *)a4;
    *(uint64_u *)&local_158[24] = 0x3f800000;
    *(uint128_t *)&local_158[32] = v116;
    sub_1401a1510(v131, v132, ((uint64_t)(&local_158[48])));
    sub_1451e9320(v133, &local_158[56]);
    *(uint8_t *)&local_158[64] = 0;
    v134 = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)&local_158[32];
    *(v256_u *)(((char *)((void *)a1)) + 80) = v134;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)&local_158[48];
    a1->f0x90_8 = *(uint8_t *)&local_158[64];
    a1->f0x91_64 = *(uint64_u *)&local_158[65];
    a1->f0x99_32 = *(uint32_u *)&local_158[73];
    a1->f0x9d_16 = *(uint16_u *)&local_158[77];
    a1->f0x9f_8 = *(uint8_t *)&local_158[79];
    a1->f0xdb_8 = 1;
    return;
}

void sub_144923d90(struct s_144923d90_0 *a1, struct class_146696f80 *a2, struct s_144923d90_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_144923d90_32 *r12;
    struct s_144923d90_33 *v1, *v6;
    struct s_144923d90_34 *v2;
    void *v3, *v50, *v54, *v86, *v140;
    struct s_144923d90_35 *v4;
    uint64_t v5, v18, v36, v66, v97, v101, v102, v130, v142;
    int32_t v7, v8, v11, v25, v26, v29, v52, v53, v56, v59, v90, v98, v99, v118, v141;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v27, v28, v30, v31,
        v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v55, v57,
        v58, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v87, v89, v91, v92, v106, v107, v108, v111, v112, v113, v114,
        v115, v116, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v143, v144, v145, v146;
    struct class_146696f80 *v51;
    struct s_144923d90_38 *v88;
    float v93, v104, v105, v109, v110;
    uint8_t v94, v96, v100;
    int8_t v95;
    bool v103;
    struct s_144923d90_40 *v117;
    v256_t v147;
    uint8_t local_1d8[48];
    uint8_t local_1a8[80];
    uint128_t local_158;
    uint8_t local_148[12];
    uint8_t local_138[96];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_144923d90_33 *)a2->f0x3b30_64;
    *(uint64_u *)&local_1d8[40] = a4;
    v2 = (struct s_144923d90_34 *)sub_144f62370(((struct class_146696f80 *)(v1->f0x8_64)));
    v3 = (void *)a3->f0x0_64;
    v4 = (struct s_144923d90_35 *)v2->f0x90_64;
    v5 = VCALL(v3, 52)(v3, a3->f0x8_32);
    v6 = (struct s_144923d90_33 *)a2->f0x3b30_64;
    *(uint64_u *)&local_1d8[32] = v5;
    sub_144f62e80(((struct class_146696f80 *)(v6->f0x8_64)));
    v7 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 128);
    *(ptr_u *)local_1d8 = a2;
    *(uint32_u *)&local_1d8[8] = v7;
    v8 = (uint32_t)sub_14536b190(a2, v7);
    if (v8 == 0) {
        v9 = 0;
    } else if (v8 != 1) {
        sub_1406a1720(((struct s_14001cf40_32 *)(local_1d8)), local_1a8);
        v9 = *(uint128_t *)local_1a8;
    } else {
        sub_1451e9330(a2, v7, ((struct s_14031f560_33 *)(local_138)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_138)), &local_158);
        v10 = local_158;
        r12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_138));
        v11 = *(uint32_u *)&local_138[16];
        sub_14536b740(r12, *(uint64_u *)&local_138[8], ((struct s_14029a420_1 *)(local_1a8)));
        v12 = *(uint128_t *)local_1a8;
        v13 = *(uint128_t *)&local_1a8[16];
        v14 = *(uint128_t *)&local_1a8[32];
        v15 = *(uint128_t *)&local_1a8[48];
        if (__builtin_expect(!!(v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(r12->f0x8_64)))), 0)) {
            v16 = u128(0x3f80000000000000, 0x0);
            v17 = 0;
        } else {
            v18 = VCALL(r12, 30)(r12, v11);
            VCALL(r12, 33)(r12, (uint32_t)v18, local_1a8);
            v16 = *(uint128_t *)local_1a8;
            v17 = *(uint128_t *)&local_1a8[16];
        }
        v19 = (uint32_t)v10;
        v20 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12, v15)));
        v21 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v22 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v24 = v_fadd32x4(v23, v23);
        v9 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fadd32x4(v17, v20)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
    }
    v25 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 116);
    *(ptr_u *)local_148 = a2;
    *(uint32_u *)&local_148[8] = v25;
    v26 = (uint32_t)sub_14536b190(a2, v25);
    if (v26 == 0) {
        v27 = 0;
    } else if (v26 != 1) {
        sub_1406a1720(((struct s_14001cf40_32 *)(local_148)), local_1a8);
        v27 = *(uint128_t *)local_1a8;
    } else {
        sub_1451e9330(a2, v25, ((struct s_14031f560_33 *)(local_138)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_138)), &local_158);
        v28 = local_158;
        r12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_138));
        v29 = *(uint32_u *)&local_138[16];
        sub_14536b740(r12, *(uint64_u *)&local_138[8], ((struct s_14029a420_1 *)(local_1a8)));
        v30 = *(uint128_t *)local_1a8;
        v31 = *(uint128_t *)&local_1a8[16];
        v32 = *(uint128_t *)&local_1a8[32];
        v33 = *(uint128_t *)&local_1a8[48];
        if (__builtin_expect(!!(v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(r12->f0x8_64)))), 0)) {
            v34 = u128(0x3f80000000000000, 0x0);
            v35 = 0;
        } else {
            v36 = VCALL(r12, 30)(r12, v29);
            VCALL(r12, 33)(r12, (uint32_t)v36, local_1a8);
            v34 = *(uint128_t *)local_1a8;
            v35 = *(uint128_t *)&local_1a8[16];
        }
        v37 = (uint32_t)v28;
        v38 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v32, v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v31, v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30, v33)));
        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v40 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
        v41 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
        v42 = v_fadd32x4(v41, v41);
        v27 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_fadd32x4(v35, v38)), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
    }
    v43 = v_fsub32x4(v9, v27);
    a2->vt->vf17(a2, local_1a8);
    v44 = (uint32_t)v43;
    v45 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_1a8)));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    if (*(uint8_t *)(a1->f0xb0_64 + 261) == 0) {
        v50 = (void *)a3->f0x0_64;
        if (!(((uint64_t)2176 >> (VCALL(v50, 52)(v50, a3->f0x8_32, 0.0, v49)   & 0x3f)) & 1)) {
            *(uint128_t *)local_1d8 = *(uint128_u *)a3;
            v51 = ((struct class_146696f80 *)(*(ptr_u *)local_1d8));
            v52 = *(uint32_u *)&local_1d8[8];
            goto L_b15;
        }
    }
    v53 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 128);
    *(ptr_u *)local_1d8 = a2;
    *(uint32_u *)&local_1d8[8] = v53;
    v51 = a2;
    v52 = v53;
L_b15:
    v54 = (void *)a5;
    v55 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
    v56 = (uint32_t)sub_14536b190(v51, v52);
    if (v56 == 0) {
        v57 = 0;
    } else if (v56 != 1) {
        sub_1406a1720(((struct s_14001cf40_32 *)(local_1d8)), local_1a8);
        v57 = *(uint128_t *)local_1a8;
    } else {
        *(ptr_u *)&local_1d8[24] = v51;
        sub_1451e9330(v51, v52, ((struct s_14031f560_33 *)(local_138)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_138)), &local_158);
        v58 = local_158;
        r12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_138));
        v59 = *(uint32_u *)&local_138[16];
        sub_14536b740(r12, *(uint64_u *)&local_138[8], ((struct s_14029a420_1 *)(local_1a8)));
        v60 = *(uint128_t *)local_1a8;
        v61 = *(uint128_t *)&local_1a8[16];
        v62 = *(uint128_t *)&local_1a8[32];
        v63 = *(uint128_t *)&local_1a8[48];
        if (__builtin_expect(!!(v59 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(r12->f0x8_64)))), 0)) {
            v64 = u128(0x3f80000000000000, 0x0);
            v65 = 0;
        } else {
            v66 = VCALL(r12, 30)(r12, v59);
            VCALL(r12, 33)(r12, (uint32_t)v66, local_1a8);
            v64 = *(uint128_t *)local_1a8;
            v65 = *(uint128_t *)&local_1a8[16];
        }
        v67 = (uint32_t)v58;
        v68 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v62, v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v61, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v60, v63)));
        v69 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v69, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
        v72 = v_fadd32x4(v71, v71);
        v57 = v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_fadd32x4(v65, v68)), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69)));
        v54 = (void *)a5;
        v51 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[24]));
    }
    a2->vt->vf17(a2, local_1a8);
    v73 = *(uint128_t *)&local_1a8[16];
    v74 = v_fmul32x4(v57, v_fadd32x4(v_shuffle32x4(v73, v_shuffle32x4(v73, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_138);
    v75 = *(uint128_t *)&local_138[48];
    v76 = (uint32_t)v74;
    v77 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)local_138, v75)));
    v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v79 = v_shuffle32x4(v77, v75, 0, 1, 2, 7);
    v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v79));
    v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
    v82 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v75), 0, 1, 2, 7);
    v83 = *(uint128_t *)v54;
    *(uint128_t *)&local_138[80] = v_sub16x8(v83, v82);
    v84 = v_shuffle32x4(v_fsub32x4(v83, v82), *(uint128_u *)&local_138[80], 0, 1, 2, 7);
    local_c8 = v55;
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_d8 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
    sub_1416700e0(local_1a8, &local_d8, &local_c8);
    v86 = *(ptr_u *)&local_1d8[40];
    v87 = *(uint128_t *)local_1a8;
    v88 = (struct s_144923d90_38 *)a1->f0xb0_64;
    v89 = *(uint128_t *)v86;
    v90 = v88->f0xfc_32;
    v91 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7))), v55), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
    v94 = -(int32_t)!(v93 > 0.0f) | 1;
    v95 = v94;
    if (v90 == 2) {
        v96 = v94 != v4->f0x302_8;
    } else if (v90 != 1) {
        v96 = 1;
    } else {
        v96 = v4->f0x300_16 == 0;
    }
    if (__builtin_expect(!!(v96 == 0), 1)) {
        return;
    }
    v97 = *(uint64_u *)&local_1d8[32];
    if (((uint32_t)((uint64_t)1 << ((uint8_t)v97 & 0x3f)) & 0x78880) == 0) {
        return;
    }
    v98 = v88->f0xf4_32;
    if (v98 == 0) {
        return;
    }
    a1->f0xd9_8 = 1;
    v4->f0x300_16 = v4->f0x300_16 + 1;
    a1->f0xc0_32 = 0;
    v99 = v88->f0xf8_32;
    v100 = v4->f0x302_8;
    if (__builtin_expect(!!(((v100 == 0) | (v99 != 2)) != 0), 1)) {
        if (v99 == 1) {
            v101 = a1->f0xb8_64;
            v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
            a1->f0xb8_64 = v102;
            v103 = ((uint32_t)v102 & 1) == 0;
            v95 = -(int32_t)v103 | 1;
        }
    } else {
        v95 = -v100;
    }
    if (v98 != 1) {
        a1->f0xc4_f32 = v93 * v88->f0x4_f32;
    } else {
        v104 = v4->f0x2f8_f32;
        v105 = f32_fma(v104, v88->f0x8_f32, 1.0f - v104);
        v106 = *(uint128_t *)v86;
        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
        v110 = as_f32(rsqrtss(as_u32(v109)));
        a1->f0xc4_f32 = (1.0f - v105) * (float)(int32_t)v95 * v88->f0x4_f32 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v109) & as_u32(f32_fma(f32_fma(v110 * v110 * v109, -0.5f, 0.5f), v110, v110) * v109));
        *(uint128_t *)v86 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0), *(uint128_u *)v86);
    }
    sub_1451e9330(v51, v52, ((struct s_14031f560_33 *)(local_138)), 0);
    v111 = a1->f0xc4_32;
    v112 = *(uint128_t *)v54;
    a2->vt->vf17(a2, local_1a8);
    v113 = *(uint128_t *)&local_1a8[48];
    *(uint128_t *)&local_138[64] = v_sub16x8(v112, v113);
    v114 = v_shuffle32x4(v_fsub32x4(v112, v113), *(uint128_u *)&local_138[64], 0, 1, 2, 7);
    v115 = *(uint128_t *)&local_1a8[16];
    v116 = *(uint128_t *)&local_1a8[32];
    v117 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_138));
    v118 = *(uint32_u *)&local_138[16];
    v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v120 = v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v114);
    v121 = *(uint128_t *)local_1a8;
    v122 = v_shuffle32x4(v115, 0, 0, 4, 1, 5);
    v123 = v_fadd32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v115, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = v_shuffle32x4(v121, v116, 0, 4, 1, 5);
    v125 = v_shuffle32x4(v124, v122, 2, 6, 3, 7);
    v126 = (uint32_t)v120;
    v127 = rcpps(v123);
    if (v118 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v117->f0x8_64)))) {
        v128 = 0;
        v129 = u128(0x3f80000000000000, 0x0);
    } else {
        v130 = VCALL(v117, 30)(v117, v118, v127, v125);
        VCALL(v117, 33)(v117, (uint32_t)v130, local_1a8);
        v128 = *(uint128_t *)&local_1a8[16];
        v117 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_138));
        v129 = *(uint128_t *)local_1a8;
    }
    v131 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v121, v116, 2, 6, 3, 7), v_shuffle32x4(v115, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v125, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v124, v122, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v127, v123, u128(0xbf800000bf800000, 0xbf800000bf800000)), v127, v_fneg32x4(v127))), v128);
    v132 = v_shuffle32x4(v129 ^ u128(0x8000000080000000, 0x8000000080000000), v129, 0, 1, 2, 7);
    v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
    v134 = v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7));
    v135 = v_fmuladd32x4(v134, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v133, v_shuffle32x4(v131, v131, 2, 0, 5, 7)));
    v136 = v_fadd32x4(v135, v135);
    sub_14536b740(v117, *(uint64_u *)&local_138[8], ((struct s_14029a420_1 *)(local_1a8)));
    v137 = *(uint128_t *)&local_1a8[16];
    v138 = *(uint128_t *)local_1a8;
    v139 = *(uint128_t *)&local_1a8[32];
    v140 = *(ptr_u *)local_138;
    v141 = *(uint32_u *)&local_138[16];
    v142 = *(uint64_u *)&local_138[8];
    v143 = v_shuffle32x4(v138, v139, 0, 4, 1, 5);
    v144 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
    v145 = v_fadd32x4(v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133)), v_fmuladd32x4(v136, v_shuffle32x4(v129, v129, 3, 3, 7, 7), v_fsub32x4(v131, *(uint128_u *)&local_1a8[48])));
    v146 = (uint32_t)v145;
    *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v138, v139, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v143, v144, 2, 6, 3, 7), v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v143, v144, 0, 4, 1, 5))));
    *(uint64_u *)&local_1a8[16] = 0;
    *(uint64_u *)&local_1a8[24] = 0x3f800000;
    *(uint128_t *)&local_1a8[32] = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v55);
    sub_1401a1510(v140, v141, ((uint64_t)(&local_1a8[48])));
    sub_1451e9320(v142, &local_1a8[56]);
    *(uint8_t *)&local_1a8[64] = 0;
    v147 = *(v256_u *)local_1a8;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)&local_1a8[32];
    *(v256_u *)a1 = v147;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_1a8[48];
    a1->f0x40_8 = *(uint8_t *)&local_1a8[64];
    a1->f0x41_64 = *(uint64_u *)&local_1a8[65];
    a1->f0x49_32 = *(uint32_u *)&local_1a8[73];
    a1->f0x4d_16 = *(uint16_u *)&local_1a8[77];
    a1->f0x4f_8 = *(uint8_t *)&local_1a8[79];
    v4->f0x302_8 = v95;
    return;
}
