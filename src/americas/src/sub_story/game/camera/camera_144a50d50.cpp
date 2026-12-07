#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a50d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140b7a830.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeee80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/camera/camera_142137d70.h"
#include "americas/src/sub_story/game/camera/camera_142137db0.h"
#include "americas/src/sub_story/game/camera/camera_1421381a0.h"
#include "americas/src/sub_story/game/camera/camera_142138810.h"
#include "americas/src/sub_story/game/peds/peds_14213f5d0.h"
#include "americas/src/sub_story/game/camera/camera_142b45920.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466cbc60::vf118(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1416d97b0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1416d8f40(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416d9650(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_142b45920(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 2:
            if (a3 == 1) {
                sub_142b45920(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                sub_1416d8c80(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1416d8c70(this);
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416d8c90(this);
        case 4:
            if (a3 == 2) {
                sub_1416d8c80(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_1416d8c70(this);
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416da280(this);
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144a51460(((struct s_141b1fc00_35 *)(this->f0x138_64)));
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144a50f60(this);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            this->f0x408_8 = 255;
            sub_144a50ec0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144a50ec0(struct class_1466cbc60 *a1)
{
    struct s_1430d5e70_0 *v1;
    int16_t v2;
    uint8_t local_58[64];

    v1 = (struct s_1430d5e70_0 *)sub_144a52b00(a1);
    if (v1 != NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        a1->f0x40a_8 = a1->f0x40a_8 | 2;
        sub_1416d9b70(a1, local_58);
        v2 = a1->f0x15e_16;
        sub_1430d5e70(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_58, ((uint64_t)((uint32_t)v2 >> 7) & 0xffffffffffffff00) | (((uint8_t)(v2 >> 7) & 8) | (((uint8_t)((uint32_t)v2 >> 9) & 4) | ((uint8_t)(v2 >> 8) & 1)) | 0x30), ((uint64_t)(((char *)((void *)a1)) + 320)));
        sub_144a52bb0(a1, ((struct s_140463520_32 *)(((char *)((void *)v1)) + 16)));
    }
    return;
}

int32_t sub_144a50f60(struct class_1466cbc60 *a1)
{
    struct s_1430d5e10_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint8_t local_c8[64];

    if ((uint8_t)sub_142137d70(a1) != 0) {
        return 0;
    }
    v1 = (struct s_1430d5e10_0 *)a1->f0x138_64;
    if (v1 == NULL) {
        sub_1416d8ff0(a1, 4);
        return 0;
    }
    if ((uint8_t)sub_1430d6ad0(v1) == 0) {
        sub_1416d8ff0(a1, 4);
        return 0;
    }
    if ((uint8_t)sub_1430d5e10(v1) != 0) {
        sub_142137db0(((void *)(a1->f0x10_64)), a1->f0x1d0_32, ((struct s_14007c4d0_32 *)(local_c8)));
        v2 = *(uint128_t *)&local_c8[16];
        v3 = *(uint128_t *)local_c8;
        v4 = *(uint128_t *)&local_c8[32];
        v5 = *(uint32_u *)&local_c8[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1416d9b70(a1, local_c8);
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)&local_c8[48]);
        v9 = v_fmul32x4(v8, v8);
        if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v10 = v_fadd32x4(v3, v3);
            v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v6));
            v16 = v_fmuladd32x4(v_fneg32x4(v6), v14, v_fmul32x4(v11, v10));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v18 = *(uint128_t *)&local_c8[16];
            v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v4);
            v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v4);
            v21 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v4);
            v22 = *(uint128_t *)&local_c8[32];
            v23 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v20), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v25, v23, 0, 2, 4, 6), v_shuffle32x4(v25, v23, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            v41 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
            v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v43 = (uint32_t)v40;
            v44 = v_fmuladd32x4(v_fneg32x4(v42), v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7)), v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v37, v29, 0, 2, 4, 6), v_shuffle32x4(v37, v29, 1, 3, 5, 7))));
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
            v50 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v42));
            v51 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
            v52 = rcpps(v51);
            v53 = v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52));
            v54 = (uint32_t)v50;
            v55 = v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = rsqrtps(v55);
            v57 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v58 = v_fcmp_ugt32x4(v_fadd32x4(v57, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v57));
            v59 = v_select32x4(v58, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), v40, 1, 3), v_shuffle64x2(v40, v49, 1, 2), 2, 0, 6, 4), v_fmul32x4(v53, v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
            v60 = v_select32x4(v58, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v49, 1, 3), v49, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
            v61 = rcpps(v59);
            v62 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
            v64 = rcpps(v63);
            v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
            v67 = v_fmul32x4(v66, v66);
            v68 = v_fmul32x4(v67, v67);
            v69 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v65 & ((v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v66)));
            v70 = v58 & v_select32x4(v_fcmp_oeq32x4(v59, v62), v_select32x4(v_fcmp_olt32x4(0, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v62), v_fadd32x4(v69, v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v69));
            if (0.17453292f > as_f32((uint32_t)(v_shuffle32x4(v70, v70, 2, 3, 4, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (__builtin_expect(!!((uint32_t)sub_144a51470(a1) != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    if ((a1->f0x15f_8 & 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144a51700(a1) == 0) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    return 0;
}

void sub_144a51460(struct s_1430d5d40_0 *a1)
{
    if (a1 != NULL) {
        sub_1430d5d40(a1); return;
    }
    return;
}

int32_t sub_144a51470(struct class_1466cbc60 *a1)
{
    struct s_144a51470_32 *v1, *v13;
    uint128_t v2, v3, v4, v5, v6;
    float v7, v8, v9;
    struct s_144a51470_33 *v10;
    uint16_t v11;
    uint8_t v12;
    struct s_144a51470_35 *v14;
    struct s_144a51470_36 *v15;
    uint32_t local_fc;
    uint8_t local_f8[92];
    uint8_t local_68[64];

    v1 = (struct s_144a51470_32 *)a1->f0x10_64;
    sub_1416d9b70(a1, local_68);
    v2 = *(uint128_t *)&local_68[48];
    sub_142137db0(((void *)(a1->f0x10_64)), a1->f0x1d0_32, ((struct s_14007c4d0_32 *)(local_f8)));
    if ((a1->f0x15e_8 & 8) != 0) {
        sub_1416d8ff0(a1, 4);
    } else {
        v3 = *(uint128_t *)&local_f8[16];
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
        v6 = v_fmul32x4(v5, v5);
        sub_140b7a830(a1->f0x10_64);
        v7 = a1->f0x3e8_f32;
        v8 = a1->f0x3ec_f32;
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if ((uint8_t)sub_144a51ef0(a1, v7 * v7 >= v9, v8 * v8 >= v9, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            return 0;
        }
        v10 = (struct s_144a51470_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v10 == NULL) {
        } else {
            *(uint32_u *)local_f8 = 30;
            v11 = v10->f0x6080_16;
            if ((int32_t)sub_1406d87b0(v11) < 31) {
            } else {
                sub_141a96bc0(((struct s_141a96bc0_0 *)(((char *)((void *)v10)) + 0x6080)));
                local_fc = (int32_t)(a1->f0xd0_32 << 21) >> 21;
                sub_1434763f0(v1, &local_fc, local_f8);
            }
        }
        if ((a1->f0x15e_8 & 1) != 0) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x15c_8 != 0), 0)) {
            v12 = 1;
        } else {
            v12 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1640))), 274) == 0;
        }
        if (!(a1->f0xd4_f32 > 0.1f)) {
            return 0;
        }
        if ((v12 | ((a1->f0x20_64 != 0) & (a1->f0x68_32 != 0))) != 0) {
            return 0;
        }
        v13 = (struct s_144a51470_32 *)a1->f0x10_64;
        v14 = (struct s_144a51470_35 *)sub_144dd79f0(v13->f0x9c_32);
        if (v14 == NULL) {
            return 0;
        }
        v15 = (struct s_144a51470_36 *)v14->f0x11e8_64;
        if (v15 == NULL || v15->f0x2761_8 != 0) {
            return 0;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        if ((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
            return 0;
        }
        if (v15->f0x2a70_8 == 1 && ((int32_t)v15->f0x2a20_32 < 0 || v15->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 0x2a30))) & 7) == 0 || (int32_t)v15->f0x2a4c_32 < 0 || (int32_t)v15->f0x2a44_32 < 0 || v15->f0x2a50_8 == 1) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14173aab0(v13, 1, 0.05f, -1.0f) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144a51700(struct class_1466cbc60 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    sub_1416d9b70(a1, local_98);
    sub_142137db0(((void *)(a1->f0x10_64)), a1->f0x1d0_32, ((struct s_14007c4d0_32 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint32_u *)&local_108[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_108[32];
    v5 = *(uint128_t *)&local_108[16];
    v6 = v_fadd32x4(v1, v1);
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_d8[32] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v5);
    return sub_144a51850(local_98, local_d8);
}

int8_t sub_144a51850(void *a1, void *a2)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v82, v84;
    float v3, v4, v80, v81, v83;
    uint8_t v5;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), *(uint128_u *)(((char *)(a2)) + 48));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (!(0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))))) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)(a2)) + 32);
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6);
        v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
        v21 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
        v22 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14));
        v23 = rcpps(v21);
        v24 = v_fmuladd32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
        v25 = (uint32_t)v22;
        v26 = (uint32_t)v12;
        v27 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v30 = v_fcmp_ugt32x4(v_fadd32x4(v29, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v29, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v31 = v_select32x4(v30, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27), v12, 1, 3), v_shuffle64x2(v12, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        local_b8 = v30;
        v32 = v_select32x4(v30, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
        v33 = rcpps(v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v32);
        v35 = rcpps(v34);
        v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
        v41 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_select32x4(v_fcmp_oeq32x4(v31, v41), v_select32x4(v_fcmp_olt32x4(0, v32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v31, v41), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v32, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40));
        local_c8 = v42;
        v43 = *(uint128_t *)(((char *)(a1)) + 32);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        v49 = *(uint128_t *)(((char *)(a1)) + 16);
        v50 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v50, v_shuffle32x4(v49, v49, 1, 2, 4, 7)));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
        v58 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
        v59 = rcpps(v58);
        v60 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v51));
        v61 = (uint32_t)v48;
        v62 = v_fmuladd32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59));
        v63 = (uint32_t)v60;
        v64 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = rsqrtps(v64);
        v66 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v67 = v_fcmp_ugt32x4(v_fadd32x4(v66, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v66, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v68 = v_select32x4(v67, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64), v48, 1, 3), v_shuffle64x2(v48, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v69 = v_select32x4(v67, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v60, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
        v70 = rcpps(v68);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v69);
        v72 = rcpps(v71);
        v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
        v78 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = v_fsub32x4(v67 & v_select32x4(v_fcmp_oeq32x4(v68, v78), v_select32x4(v_fcmp_olt32x4(0, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v78), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)), v42 & v30);
        v80 = as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2));
        v81 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v82 = fmodf(v81 + v80, 6.2831855f);
        v83 = as_f32((uint32_t)v82) - v81;
        v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v82, as_u32(v83), 0, 32));
        v5 = 0.1f > f32_max_x86(as_f32((uint32_t)(v84 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v84));
    }
    return v5;
}

int8_t sub_144a51ef0(struct class_1466cbc60 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144a51ef0_32 *v1;
    struct s_144a51ef0_33 *v2;
    struct s_144a51ef0_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v76, v77, v85, v86, v87;
    uint32_t v22, v81, v100, v105;
    float v71, v72, v73, v88;
    bool v74, v75, v99;
    uint64_t v78, v82, v83, v84, v93, v94, v96, v97, v101, v102, v107;
    uint8_t v79, v80, v89, v90, v91, v92, v95, v104;
    uint16_t v98;
    struct s_144a51ef0_42 *v103;
    void *v106;
    uint8_t local_1aa;
    uint8_t local_1a9;
    uint8_t local_1a8[92];
    uint8_t local_118[64];

    v1 = (struct s_144a51ef0_32 *)a1->f0x10_64;
    v2 = (struct s_144a51ef0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144a51ef0_34 *)v2->f0x11e8_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1a8))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_1a8[64], *(uint32_u *)&local_1a8[88]) != 0) {
                if (v3->f0x2a70_8 == 1) {
                    if ((int32_t)v3->f0x2a20_32 < 0 || v3->f0x2a28_8 == 1) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || v3->f0x2a50_8 != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x409_8 & 0x10) != 0) {
        return 0;
    }
    sub_142137db0(v1, a1->f0x1d0_32, ((struct s_14007c4d0_32 *)(local_1a8)));
    v4 = *(uint128_t *)local_1a8;
    v5 = *(uint32_u *)&local_1a8[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_1a8[32];
    v8 = *(uint128_t *)&local_1a8[16];
    v9 = v_fadd32x4(v4, v4);
    v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
    v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v18 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    sub_1416d9b70(a1, local_1a8);
    v20 = *(uint128_t *)&local_1a8[16];
    v21 = *(uint128_t *)&local_1a8[32];
    v22 = *(uint32_u *)&g_14abbef44;
    v23 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v19, v21), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v18, v20), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v19, v20), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v24, 0, 2, 4, 6), v_shuffle32x4(v30, v24, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v24, 0, 2, 4, 6), v_shuffle32x4(v29, v24, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fadd32x4(v_shuffle32x4(v26, v23, 0, 2, 4, 6), v_shuffle32x4(v26, v23, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v41 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v43 = (uint32_t)v40;
    v44 = v_fmuladd32x4(v_fneg32x4(v42), v_fadd32x4(v_shuffle32x4(v28, v39, 0, 2, 4, 6), v_shuffle32x4(v28, v39, 1, 3, 5, 7)), v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v38, v27, 0, 2, 4, 6), v_shuffle32x4(v38, v27, 1, 3, 5, 7))));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    v50 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v42));
    v51 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v52 = rcpps(v51);
    v53 = v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52));
    v54 = (uint32_t)v50;
    v55 = v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = rsqrtps(v55);
    v57 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = v_fcmp_ugt32x4(v_fadd32x4(v57, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v57));
    v59 = v_select32x4(v58, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), v40, 1, 3), v_shuffle64x2(v40, v49, 1, 2), 2, 0, 6, 4), v_fmul32x4(v53, v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
    v60 = v_select32x4(v58, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v49, 1, 3), v49, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53));
    v61 = rcpps(v59);
    v62 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
    v64 = rcpps(v63);
    v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v65 & ((v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v66)));
    v70 = v58 & v_select32x4(v_fcmp_oeq32x4(v59, v62), v_select32x4(v_fcmp_olt32x4(0, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v62), v_fadd32x4(v69, v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v69));
    v71 = 0.017453292f * a1->f0x3f4_f32;
    v72 = 0.017453292f * a1->f0x3f0_f32;
    if (a1->f0x3e4_32 != v22) {
        a1->f0x3dc_32 = a1->f0x3e0_32;
        a1->f0x3e4_32 = v22;
    }
    v73 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 2, 3, 4, 5) & 0x7fffffff);
    v74 = v71 > v73;
    v75 = v72 > v73;
    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8),   &v76);
    a1->f0x3e0_32 = v76;
    v77 = a1->f0x3dc_32;
    v78 = sub_144a52860(1, v77, v76);
    v79 = v78;
    local_1a9 = (uint8_t)sub_144a52860(2, v77, v76);
    if ((a2 & v75) != 1) {
        v80 = v75 | v74;
    } else {
        v80 = 1;
        if (((uint32_t)a1->f0x15e_16 & 0x208) == 0) {
            local_1aa = v78;
            v81 = v1->f0x9c_32;
            v82 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v81) + 1640))), 280);
            v83 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v81) + 1640))), 272);
            v84 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v81) + 1640))), 278);
            if (v83 != 0 || v82 != 0 || v84 != 0) {
                v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1416d9b70(a1, local_118);
                v86 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(*(uint128_t *)&local_118[48], v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v8))), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                if (!(-0.2f > v88)) {
                    v89 = local_1aa;
                    v79 = v89;
                    if (!(v88 > 0.2f || local_1a9 == 0)) {
                        v93 = sub_1421381a0(a1, 0);
                        if (v89 == 0) {
                            if ((uint8_t)v93 != 0) {
                                v90 = 0;
                                v91 = 0;
                                goto L_b58;
                            }
                            v90 = 0;
                            v91 = a1->f0x258_32 != 0;
                            goto L_b58;
                        }
                        v92 = (uint8_t)v93 ^ 1;
                    } else {
                        if (v89 == 0) {
                            v90 = 0;
                            v91 = 0;
                            goto L_b58;
                        }
                        v92 = 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1421381a0(a1, 1) == 0), 1)) {
                        v90 = a1->f0x25c_32 != 0;
                        if (__builtin_expect(!!(v92 == 0), 0)) {
                            v91 = 0;
                        } else {
                            v91 = a1->f0x258_32 != 0;
                        }
                    } else if (v92 != 0) {
                        v90 = 0;
                        v91 = a1->f0x258_32 != 0;
                    } else {
                        v90 = 0;
                        v91 = 0;
                    }
                } else {
                    v79 = local_1aa;
                    if (local_1a9 == 0) {
                        v90 = 0;
                        v91 = 0;
                    } else if ((uint8_t)sub_1421381a0(a1, 0) == 0) {
                        v90 = 0;
                        v91 = a1->f0x258_32 != 0;
                    } else {
                        v90 = 0;
                        v91 = 0;
                    }
                }
            L_b58:
                if (v90 != 0 || v91 != 0) {
                    v94 = sub_142138810(*(uint32_u *)(a1->f0x10_64 + 156), v90);
                    if ((uint8_t)v94 != 0) {
                        v95 = a1->f0x409_8 & 0xfd;
                        v96 = (v94 & 0xffffffffffffff00) | v95;
                        a1->f0x409_8 = ((v90 ^ 1) << 1) | v95;
                        if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
                            a1->f0x408_8 = 3;
                            return 1;
                        }
                        v97 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                        ((void (*)(FD_ANYARGS))sub_1416d8ff0)(a1, v97,   &v96);
                        return 1;
                    }
                }
            } else {
                v79 = local_1aa;
            }
        }
    }
    v98 = a1->f0x15e_16;
    v99 = !((v98 >> 9) & 1);
    if (((uint8_t)v98 & 8) == 0 && (v99 & a3 & v80) == 0) {
        return 0;
    }
    v100 = v1->f0x9c_32;
    v101 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v100) + 1640))), 274);
    v102 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v100) + 1640))), 273);
    v103 = (struct s_144a51ef0_42 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v100) + 1640))), 281);
    if (v103 == NULL) {
        v96 = 0;
    } else {
        v96 = ((uint64_t)v103 & 0xffffffffffffff00) | (uint8_t)(0.15f >= v103->f0xd8_f32);
    }
    if (v101 == 0 && v102 == 0 && (uint8_t)v96 == 0) {
        if (!(v71 > v73)) {
            return 0;
        }
        v104 = v79 | local_1a9;
        if (((uint8_t)sub_14173aab0(v1, 1, 0.05f, -1.0f) & v104) != 1) {
            return 0;
        }
        v105 = v1->f0x9c_32;
        v106 = *(ptr_u *)(((char *)(sub_144f12500(v105))) + 48);
        v107 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v105) + 1640))), 280);
        if ((sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v105) + 1640))), 278) | v107) == 0) {
            return 0;
        }
        v96 = sub_1402ea870(v106, 0x7e8e4687);
        if ((uint8_t)v96 == 0) {
            sub_1402ea870(v106, 0xbb748749);
            return 0;
        }
    }
    if ((uint8_t)a4 == 0) {
        a1->f0x408_8 = 4;
        return 1;
    }
    v97 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
    ((void (*)(FD_ANYARGS))sub_1416d8ff0)(a1, v97,   &v96);
    return 1;
}

int8_t sub_144a52860(uint32_t a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v4, v13, v14, v16;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21;

    v1 = -3.1415927f + as_f32((uint32_t)a3);
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_shuffle32x4(a3, v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32)), 0, 4, 2, 3);
    v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v7 = v_fadd32x4(v6, v5);
    v8 = fmodf(v7, 6.2831855f);
    v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
    v10 = v_select32x4(v_fcmp_ole32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v5, v_select32x4(v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v9));
    v11 = v_fcmp_olt32x4(v10, u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f));
    if (__builtin_expect(!!(!(3.4028235e38f > as_f32((uint32_t)a2))), 0)) {
        v12 = v_shuffle32x4(v11, v11, 0, 1, 5, 7);
    } else {
        v13 = -3.1415927f + as_f32((uint32_t)a2);
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_shuffle32x4(a2, v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)), 0, 4, 2, 3);
        v18 = v_select32x4(v_fcmp_ole32x4(0, v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v19 = v_fadd32x4(v18, v17);
        v20 = fmodf(v19, 6.2831855f);
        v21 = v_fsub32x4(v_shuffle32x4(v20, as_u128(fmodf(v_shuffle32x4(v19, v19, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v18);
        v12 = v_sext32to64x2((uint64_t)v11 | (uint64_t)v_fcmp_olt32x4(v_select32x4(v_fcmp_ole32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v17, v_select32x4(v_fcmp_ole32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v21)), u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f)));
    }
    if (a1 != 1 || !(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) >= 0.0f)) {
    } else if (((uint8_t)(v12 >> 64) & 1) != 0) {
        return 1;
    }
    return (a1 == 2) & ((uint8_t)v12 & (as_f32((uint32_t)v10) >= 0.0f));
}

void *sub_144a52b00(struct class_1466cbc60 *a1)
{
    void *v1, *v10;
    struct s_144a52b00_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x138_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            sub_1430d5cd0(((struct s_1430d5cd0_0 *)(v1)));
            a1->f0x138_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a52bb0(struct class_1466cbc60 *a1, struct s_1418dd9f0_1 *a2)
{
    uint32_t v1;
    uint8_t local_28[16];

    v1 = a1->f0x3fc_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_28)), v1, a1->f0x400_32);
        sub_1418dd9f0(((struct class_14670d520 *)(local_28)), a2, a1->f0x404_32);
    }
    return;
}
