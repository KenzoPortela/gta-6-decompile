#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/task/ai_140ed2310.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/scene/scene_1438e9c20.h"
#include "americas/src/sub_story/game/scene/scene_1438e9d10.h"
#include "americas/src/sub_story/game/scene/scene_1438e9f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"

uint64_t sub_1438ebab0(struct s_1438ebab0_0 *a1, struct s_1438ebc40_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint64_t v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x48_64;
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = a8;
    v5 = *(uint128_t *)(v1 + 112);
    v6 = *(uint128_t *)(v1 + 64);
    v7 = *(uint128_t *)(v1 + 80);
    v8 = *(uint128_t *)(v1 + 96);
    v9 = *(uint128_t *)a5;
    v10 = a7;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)a3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v18, 0, 2, 4, 6), v_shuffle32x4(v21, v18, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v20, v18, 0, 2, 4, 6), v_shuffle32x4(v20, v18, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v19, 0, 2, 4, 6), v_shuffle32x4(v23, v19, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v22, v19, 0, 2, 4, 6), v_shuffle32x4(v22, v19, 1, 3, 5, 7));
    local_88 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    local_68 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    local_78 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    return sub_1438ebc40(a1, a2, &local_88, &local_78, &local_68, v2, v10, v4);
}

uint64_t sub_1438ebc40(struct s_1438ebc40_0 *a1, struct s_1438ebc40_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v9, *v12, *v27;
    float v2, v3, v36, v85, v86, v87, v91;
    uint64_t v4, v10, v11, v20, v21, v23, v25, v26, v30, v32, v33, v39, v40, v48, v77;
    uint8_t v5, v24, v34;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v37, v41, v42, v43, v44, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v78, v79, v80, v81, v82, v83, v84, v88, v89, v90;
    uint32_t v7, v8;
    struct s_1438ebc40_32 *v22;
    struct s_1438ebc40_35 *v28;
    struct s_1438ebc40_37 *v29;
    bool v31;
    struct s_1438ebc40_39 *v35;
    struct s_1438ebc40_40 *v38;
    struct s_1438ebc40_41 *v45;
    struct s_1438ebc40_43 *v46;
    int16_t v47;
    struct s_144f65500_0 *v73;
    struct s_1438ebc40_44 *v74;
    struct s_1438ebc40_45 *v75;
    struct s_1438ebc40_47 *v76;
    uint8_t local_6dc[20];
    uint8_t local_6c8[48];
    uint64_t local_680;
    uint8_t local_678[64];
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[1152];

    v1 = (void *)a5;
    a2->f0x0_64 = 2;
    v2 = as_f32(a8);
    v3 = as_f32(a6);
    v4 = a7;
    v5 = 1;
    v6 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = a1->f0x14_32;
        if (v7 == 0) {
            v5 = 0;
        } else {
            v8 = *(uint32_u *)&g_14abbef40;
            v9 = (void *)a1->f0x18_64;
            v10 = (uint64_t)v7 << 6;
            v11 = 0;
            for (;;) {
                v12 = v9 + v11;
                if (*(uint32_u *)(v12 + 48) == v8 && (v13 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v12), v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v17 = rsqrtps(v16), v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v6), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.99f)) break;
                v11 = v11 + 64;
                if (v10 == v11) {
                    v5 = 0;
                    break;
                }
            }
        }
    }
    local_5e8 = *(uint128_t *)a4;
    local_5f8 = *(uint128_t *)a3;
    v20 = sub_1438ec3c0(a1, &local_5f8, &local_5e8, v3, v4, v2, local_6dc);
    if (__builtin_expect(!!(v20 == 0), 0)) {
        return v20;
    }
    a2->f0x4_32 = 1;
    a2->f0x8_64 = v20;
    v21 = a1->f0x8_64 + (uint64_t)*(uint32_u *)local_6dc * 192;
    v22 = *(ptr_u *)(v21 + 144);
    v23 = *(uint64_u *)(v21 + 152);
    v24 = v22->f0x90_8 & 1;
    *(ptr_u *)&local_6dc[4] = v22;
    if (v24 != 0) {
        sub_144e43930(*(uint64_u *)(a1->f0x48_64 + 56), &local_680);
        v4 = local_680;
    }
    v25 = (uint32_t)v23 != 0 ? v23 : v4;
    v26 = (uint16_t)v25;
    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v27 = (void *)(v20 + ((uint32_t)(uint16_t)v25 << 4));
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v25 >> 16)) {
        return v20;
    }
    v28 = *(ptr_u *)v27;
    if (v28 == NULL) {
        return (uint64_t)v27;
    }
    v20 = v28->f0x8_64;
    v29 = *(ptr_u *)(v20 + 32);
    if (v29 == NULL) {
        return v20;
    }
    v30 = v25 >> 32;
    v31 = (uint16_t)(v25 >> 32) == 0xfffe;
    if (v31 || v29->f0x10_8 != 6) {
        v32 = 0;
    } else {
        *(uint64_u *)&local_6dc[12] = v26;
        v20 = sub_1403dc2f0(v28, v30);
        v26 = *(uint64_u *)&local_6dc[12];
        if ((uint16_t)v20 == 0xffff || (uint16_t)v20 >= v29->f0x9a_16) {
            return v20;
        }
        v33 = (uint16_t)v20;
        v32 = (v33 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v29->f0x70_64 + (v33 << 3)) == 0);
    }
    v34 = (uint8_t)v32 | v5;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        return (v32 & 0xffffffffffffff00) | v34;
    }
    v20 = *(uint64_u *)&local_6dc[4];
    if (*(uint8_t *)(v20 + 44) != 1) {
        return v20;
    }
    v35 = *(ptr_u *)&local_6dc[4];
    v36 = f32_fma(v3, v35->f0x34_f32, v2 * v35->f0x30_f32);
    *(v256_u *)&local_6c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_6c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_6c8[40] = 0xffff;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_5d8,   &v37);
    v38 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)&local_5d8[1136] = v_eq32x4(v37, v37);
    v39 = (uint32_t)v26 << 4;
    v40 = v38->f0x28_64 + v39;
    if (__builtin_expect(!!(*(uint16_u *)(v40 + 8) != (uint16_t)(v25 >> 16)), 0)) {
        v41 = 0x3f800000;
        v42 = 0x3f80000000000000;
        v43 = u128(0x3f800000, 0x0);
        v44 = 0;
    } else {
        v45 = *(ptr_u *)v40;
        if (v45 == NULL) {
            v41 = 0x3f800000;
            v42 = 0x3f80000000000000;
            v43 = u128(0x3f800000, 0x0);
            v44 = 0;
        } else {
            v46 = *(ptr_u *)(v45->f0x8_64 + 32);
            if (v46 == NULL || v31) {
                v41 = 0x3f800000;
                v42 = 0x3f80000000000000;
                v43 = u128(0x3f800000, 0x0);
                v44 = 0;
            } else if (v46->f0x10_8 != 6) {
                v41 = 0x3f800000;
                v42 = 0x3f80000000000000;
                v43 = u128(0x3f800000, 0x0);
                v44 = 0;
            } else {
                v47 = (uint16_t)sub_1403dc2f0(v45, (uint16_t)(uint32_t)(v25 >> 32));
                if (v47 == 0xffff || v47 >= v46->f0x9a_16) {
                    v41 = 0x3f800000;
                    v42 = 0x3f80000000000000;
                    v43 = u128(0x3f800000, 0x0);
                    v44 = 0;
                } else {
                    v48 = v46->f0x78_64 + ((uint32_t)v47 << 6);
                    v41 = *(uint128_t *)v48;
                    v42 = *(uint128_t *)(v48 + 16);
                    v43 = *(uint128_t *)(v48 + 32);
                    v44 = *(uint128_t *)(v48 + 48);
                }
            }
        }
    }
    v49 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v51 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v55 = *(uint128_t *)a3;
    v56 = v_fmuladd32x4(v_fneg32x4(v52), v51, v_fmul32x4(v50, v49));
    v57 = v_fmuladd32x4(v_fneg32x4(v54), v50, v_fmul32x4(v53, v52));
    v58 = v_fmuladd32x4(v_fneg32x4(v49), v53, v_fmul32x4(v54, v51));
    v59 = v_shuffle32x4(v_fmul32x4(v43, v56), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rcpps(v61);
    v63 = v_shuffle32x4(v57, v56, 0, 4, 1, 5);
    v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
    v65 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v_shuffle32x4(v57, v56, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v67 = v_shuffle32x4(v63, v65, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v63, v65, 2, 6, 3, 7);
    v69 = v_fmul32x4(v64, v_fadd32x4(v55, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), *(uint128_u *)a5, v_fneg32x4(v44))));
    v70 = v_fmul32x4(v64, v_fsub32x4(v55, v44));
    v71 = (uint32_t)v69;
    v72 = (uint32_t)v70;
    v73 = (struct s_144f65500_0 *)sub_144febb80(local_5d8);
    local_638 = v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v67)));
    local_628 = v_fmuladd32x4(v66, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v67)));
    sub_1451ae4b0(v73, &local_628, &local_638);
    sub_144f65500(v73, local_6c8, 1, 0);
    v74 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)local_678 = 0x3f800000;
    *(uint64_u *)&local_678[8] = 0;
    *(uint64_u *)&local_678[24] = 0;
    *(uint64_u *)&local_678[16] = 0x3f80000000000000;
    *(uint64_u *)&local_678[32] = 0;
    *(uint64_u *)&local_678[40] = 0x3f800000;
    *(uint128_t *)&local_678[48] = 0;
    v75 = *(ptr_u *)(v74->f0x28_64 + v39);
    v76 = *(ptr_u *)(v75->f0x8_64 + 32);
    if (!v31 && v76->f0x10_8 == 6) {
        v77 = ((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v75, (uint16_t)(uint32_t)(v25 >> 32), 1, 0);
        v76 = *(ptr_u *)(v76->f0x70_64 + ((uint64_t)(uint16_t)v77 << 3));
    }
    v20 = sub_140140bc0(local_5d8, v76, 0, local_678);
    if ((uint32_t)v20 != 0) {
        v78 = *(uint32_u *)local_6c8;
        v79 = *(uint32_u *)&local_6c8[4];
        v80 = *(uint32_u *)&local_6c8[8];
        v20 = *(uint64_u *)&local_6dc[4];
        v81 = v_fmuladd32x4(v43, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v44)));
        v82 = v_fsub32x4(v81, *(uint128_u *)a3);
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
        v86 = as_f32(rsqrtss(as_u32(v85)));
        v87 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v85) & as_u32(f32_fma(f32_fma(v86 * v86 * v85, -0.5f, 0.5f), v86, v86) * v85)) * *(float_u *)(v20 + 16);
        if (v87 > 1e-6f) {
            v88 = *(uint32_u *)&local_6c8[16];
            v89 = *(uint32_u *)&local_6c8[20];
            v90 = *(uint32_u *)&local_6c8[24];
            local_618 = v81;
            v91 = 0.8f / f32_max_x86(v87 + v87, 1.0f);
            local_608 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v43, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v42, v_fmul32x4(v41, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
            v20 = sub_1438ec3c0(a1, &local_618, &local_608, insert128(0x3f4ccccd, as_u32(v91 * v3), 0, 32), v25, v91 * v2, local_6dc);
            if (v20 != 0) {
                a2->f0x4_32 = 2;
                a2->f0x10_64 = v20;
            }
        }
    }
    return v20;
}

uint64_t sub_1438ec3c0(struct s_1438ec3c0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v8, v9, v10, v14, v15, v18, v20, v22, v85, v88, v90, v127, v135, v138, v139, v140;
    void *v2, *v3, *v7, *v12, *v13, *v16, *v17, *v19, *v91, *v132, *v136;
    uint32_t v4, v6, v11, v86, v87, v114, v128, v129, v130, v133, v134, v137, v145, v150;
    float v5, v23, v24, v54, v70, v76, v77, v95, v100, v101, v102, v103, v119, v120, v124, v125, v141,
        v142, v143, v144, v146, v147, v148, v149;
    struct s_1438ec3c0_34 *v21;
    uint128_t v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v92, v93, v94,
        v96, v97, v98, v99, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117,
        v118, v121, v122, v123, v126;
    struct s_1438ec3c0_36 *v29;
    bool v50;
    struct s_1438ec3c0_37 *v51;
    struct s_1438ec3c0_38 *v89;
    uint8_t v131;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
        return 0;
    }
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = as_f32(a6);
    local_128 = a3;
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = (void *)a1->f0x8_64;
    local_120 = (uint64_t)a1;
    v8 = ((uint64_t)v4 << 6) + ((uint64_t)v4 << 7);
    v9 = v1 & 0xffffffffffff;
    local_12c = v6;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v7 + v10;
        if ((*(uint8_t *)(v12 + 185) & 0x10) != 0) break;
        v13 = v12 + 152;
        v14 = *(uint64_u *)v13;
        v15 = (uint32_t)(uint16_t)v14 << 4;
        v16 = v2 + v15;
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v14 >> 16)) break;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) break;
        v18 = v14 >> 32;
        if (__builtin_expect(!!((uint16_t)(v14 >> 32) != 0xfffe), 1)) {
            if ((uint16_t)sub_1403dc2f0(v17, v18) == 0xffff) break;
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v19 = v2 + v15;
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v14 >> 16) || *(uint64_u *)v19 == 0) goto continue_b12;
        }
        v20 = *(uint64_u *)v13 & 0xffffffffffff;
        v11 = v11 + (v20 != v9);
        if (v20 == v9) break;
    continue_b12:
        v10 = v10 + 192;
    } while (v8 != v10);
    v21 = (struct s_1438ec3c0_34 *)local_120;
    if (v11 == v21->f0x4_32) {
        return 0;
    }
    v22 = v21->f0x8_64 + (uint64_t)v11 * 192;
    if ((*(uint8_t *)(v22 + 185) & 1) != 0) {
        return 0;
    }
    v23 = *(float_u *)(v22 + 176);
    if (v23 >= 0.0f) {
        v24 = v23;
    } else {
        v24 = *(float_u *)(*(uint64_u *)(v22 + 144) + 20);
    }
    if (v24 > v5) {
        return 0;
    }
    *(uint32_u *)a7 = v11;
    v25 = *(uint128_t *)(v22 + 48);
    v26 = *(uint128_t *)(v22 + 64);
    v27 = *(uint128_t *)(v22 + 80);
    v28 = *(uint128_t *)a2;
    v29 = *(ptr_u *)(v22 + 144);
    v30 = *(uint128_t *)((void *)v29 + 112);
    v31 = *(uint128_t *)((void *)v29 + 128);
    v32 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v34, v_fmul32x4(v33, v32));
    v39 = v_fmuladd32x4(v_fneg32x4(v32), v37, v_fmul32x4(v36, v34));
    v40 = v_fmuladd32x4(v_fneg32x4(v36), v33, v_fmul32x4(v37, v35));
    v41 = v_shuffle32x4(v_fmul32x4(v38, v27), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rcpps(v43);
    v45 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v_fsub32x4(*(uint128_t *)(v22 + 96), v28));
    v47 = v_shuffle32x4(v40, v38, 0, 4, 1, 5);
    v48 = (uint32_t)v46;
    v49 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v38, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v47, v45, 2, 6, 3, 7), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v47, v45, 0, 4, 1, 5))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v30, v49) & v_fcmp_ole32x4(v49, v31)) & 7) != 0) {
        return 0;
    }
    v50 = (v29->f0x90_8 & 1) == 0;
    if (__builtin_expect(!!(!v50), 1)) {
        v51 = (struct s_1438ec3c0_37 *)local_128;
        v52 = v_fsub32x4(v31, v30);
        v53 = v_fmul32x4(v_fadd32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v54 = v51->f0x8_f32;
        v55 = v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_fsub32x4(v28, v53);
        if (0.8f > v54) {
            v57 = *(uint128_t *)v51;
            v58 = v_fmul32x4(v57, v57);
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = rsqrtps(v60);
            v62 = rcpps(v55);
            v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v56);
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmul32x4(v64, v64);
            v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68)));
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (__builtin_expect(!!(0.1f > f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)), 0)) {
                return 0;
            }
        }
        v71 = v_shuffle32x4(v55, v_fmul32x4(v52, u128(0x3e8000003e800000, 0x3e8000003e800000)), 4, 5, 2, 3);
        v72 = v_shuffle32x4(v71, v71, 0, 1, 6, 4);
        v73 = v_fadd32x4(v53, v72);
        v74 = v_fsub32x4(v53, v72);
        v75 = v_fmul32x4(v_fsub32x4(v73, v74), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (f32_min_x86(as_f32((uint32_t)v75), as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 3, 3))) > 0.5f && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v74, v49) & v_fcmp_ole32x4(v49, v73)) & 7) == 0) {
            v76 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2));
            v77 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
            if (v77 > v76 * 0.5f || (v77 > v76 * -0.5f && 0.8f > v54)) {
                return 0;
            }
        }
    }
    v78 = *(uint128_t *)((void *)v21 + 48);
    v79 = *(uint128_t *)local_128;
    v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    local_108 = v79;
    local_f8 = v49;
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v78);
    v85 = sub_1438ecd70(v29, &local_f8, &local_108, v_shuffle32x4(v84, v84, 2, 3, 4, 5));
    v86 = v21->f0x14_32;
    v87 = v21->f0x50_32;
    v88 = v86 - v87;
    if (v86 != v87) {
        v89 = (struct s_1438ec3c0_38 *)(((uint64_t)v87 << 6) + v21->f0x18_64);
        v90 = v88 << 6;
        do {
            if (v89->f0x2c_32 != v11) goto continue_b33;
            v91 = (void *)v89 + 16;
            v92 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) goto continue_b33;
            if ((uint8_t)v85 != (v89->f0x34_8 & 0x20) >> 5) goto continue_b33;
            sub_140ed2310(v29, &local_118, v89->f0x28_32);
            v94 = local_118;
            v95 = v89->f0x20_f32;
            v96 = v_fadd32x4(v94, *(uint128_u *)v89);
            v97 = v_fsub32x4(v96, v49);
            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
            v101 = as_f32(rsqrtss(as_u32(v100)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(v101 * v101 * v100, -0.5f, 0.5f), v101, v101) * v100)) > f32_max_x86(0.75f * (v95 + as_f32((uint32_t)a4)), 0.01f))), 0)) {
                v102 = v95 * v95;
                v103 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
                v104 = v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0);
                v105 = v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v103), 0, 0, 0, 0);
                v106 = (uint128_t)as_u32(f32_max_x86(v102 + v103, 1e-6f));
                v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                v108 = rcpps(v107);
                v109 = *(uint128_t *)v91;
                v110 = v_fmuladd32x4(v109, v104, v_fmul32x4(v79, v105));
                v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108), v_fmuladd32x4(v104, v96, v_fmul32x4(v49, v105)));
                v112 = v_fsub32x4(v49, v111);
                v113 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v114 = local_12c;
                v115 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
                v120 = as_f32(rsqrtss(as_u32(v119)));
                v121 = v_fsub32x4(v96, v111);
                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                v125 = as_f32(rsqrtss(as_u32(v124)));
                *(uint128_t *)v89 = v_fsub32x4(v111, v94);
                v126 = rsqrtps(v118);
                v89->f0x20_f32 = f32_max_x86(f32_max_x86(v95, as_f32((uint32_t)a4)), f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v124) & as_u32(f32_fma(f32_fma(-0.5f, v125 * v125 * v124, 0.5f), v125, v125) * v124)) + v95, as_f32(as_u32(f32_fma(f32_fma(-0.5f, v120 * v120 * v119, 0.5f), v120, v120) * v119) & (uint32_t)-(int32_t)(1.1754944e-38f <= v119)) + as_f32((uint32_t)a4)) * 0.8f);
                *(uint128_t *)v91 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v118), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v118), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v110), v109);
                v89->f0x30_32 = v114;
                v89->f0x34_8 = v89->f0x34_8 | 0x42;
                return (uint64_t)v89;
            }
        continue_b33:
            v89 = (void *)v89 + 64;
            v90 = v90 - 64;
        } while (v90 != 0);
    }
    if (v50) {
        v127 = v86;
        v128 = 8;
        v129 = local_12c;
    } else {
        v130 = local_12c;
        if (v86 != 24) {
            v127 = v86;
            v128 = 24;
            v129 = v130;
        } else {
            sub_1438ecdd0(v21, v130);
            v127 = v21->f0x14_32;
            v128 = 24;
            v79 = *(uint128_t *)local_128;
            v129 = v130;
        }
    }
    v131 = ((uint8_t)v85 << 5) | 0x47;
    if ((uint32_t)v127 < v128) {
        if ((uint32_t)v127 != v21->f0x10_32) {
            v132 = (void *)v21->f0x18_64;
        } else {
            v133 = ((uint32_t)v127 > 1 ? (uint32_t)v127 >> 1 : 1) + (uint32_t)v127;
            v132 = (void *)sub_144d9c140(16, (uint64_t)v133 << 6);
            v134 = v21->f0x14_32;
            if (v134 != 0) {
                memcpy(v132, v21->f0x18_64, (uint64_t)v134 << 6);
            }
            v135 = v21->f0x18_64;
            if (v135 != 0) {
                sub_144d9c130(v135);
            }
            v21 = (struct s_1438ec3c0_34 *)local_120;
            v21->f0x18_64 = (uint64_t)v132;
            v21->f0x10_32 = v133;
            v127 = v21->f0x14_32;
        }
        v21->f0x14_32 = v127 + 1;
        v136 = v132 + ((uint64_t)(uint32_t)v127 << 6);
        *(uint128_t *)v136 = v49;
        *(uint128_t *)(v136 + 16) = v79;
        *(uint32_u *)(v136 + 32) = a4;
        *(uint64_u *)(v136 + 36) = 0xffffffff00000000;
        *(uint32_u *)(v136 + 44) = v11;
        *(uint32_u *)(v136 + 48) = v129;
        *(uint8_t *)(v136 + 52) = v131;
        return ((uint64_t)(v21->f0x14_32 - 1) << 6) + v21->f0x18_64;
    }
    v137 = v21->f0x50_32;
    v138 = (uint32_t)v127 - v137;
    if ((uint32_t)v127 == v137) {
        return 0;
    }
    v139 = ((uint64_t)v137 << 6) + v21->f0x18_64;
    v140 = v138 << 6;
    if ((uint8_t)v85 == 0) {
        v141 = 100000000.0f;
        v89 = NULL;
        do {
            if (v129 - *(uint32_u *)(v139 + 48) < 500) goto continue_b56;
            v142 = *(float_u *)(v139 + 36);
            v143 = as_f32((uint32_t)((uint128_t)as_u32(v142) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v144 = f32_max_x86(v143, v142);
            v145 = as_u32(v144);
            if (v141 > v144) {
                v141 = as_f32(v145);
                v89 = (struct s_1438ec3c0_38 *)v139;
            }
        continue_b56:
            v139 = v139 + 64;
            v140 = v140 - 64;
        } while (v140 != 0);
    } else {
        v146 = 100000000.0f;
        v89 = NULL;
        do {
            if (v129 - *(uint32_u *)(v139 + 48) < 500 || (*(uint8_t *)(v139 + 52) & 0x20) == 0) goto continue_b51;
            v147 = *(float_u *)(v139 + 36);
            v148 = as_f32((uint32_t)((uint128_t)as_u32(v147) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v149 = f32_max_x86(v148, v147);
            v150 = as_u32(v149);
            if (v146 > v149) {
                v146 = as_f32(v150);
                v89 = (struct s_1438ec3c0_38 *)v139;
            }
        continue_b51:
            v139 = v139 + 64;
            v140 = v140 - 64;
        } while (v140 != 0);
    }
    if (v89 != NULL) {
        *(uint128_t *)v89 = v49;
        *(uint128_t *)((void *)v89 + 16) = v79;
        v89->f0x20_32 = a4;
        *(uint64_u *)((void *)v89 + 36) = 0xffffffff00000000;
        v89->f0x2c_32 = v11;
        v89->f0x30_32 = v129;
        v89->f0x34_8 = v131;
        return (uint64_t)v89;
    }
    return 0;
}

int32_t sub_1438ecd70(struct s_1438ecd70_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!(a1->f0x2c_8 != 1), 1)) {
        v1 = 0;
    } else if (-0.9f > a4) {
        v1 = 0;
    } else {
        v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f;
    }
    return v1;
}

void sub_1438ecdd0(struct s_1438ecdd0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v14, v26, v31, v38, v52;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v22, v23, v24, v25, v27, v28, v53, v54, v55;
    void *v7, *v8, *v10, *v16, *v39, *v47, *v56;
    struct s_1438e9c20_0 *v11;
    struct s_1438ecdd0_33 *v15;
    uint128_t v17, v18, v19, v20, v21, v43, v44, v45, v46, v48, v49;
    struct s_1438ecdd0_34 *v29;
    struct s_1438ecdd0_35 *v30;
    float v32, v33, v41, v42, v50;
    bool v34, v51;
    int32_t v35, v36, v57;
    struct s_1438ecdd0_36 *v37;
    struct s_1438ecdd0_37 *v40;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[104];
    uint8_t local_dc[12];
    uint8_t local_c9[1];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint32_u *)local_dc = a2;
    *(ptr_u *)&local_148[96] = a1;
    v1 = a1->f0x14_32;
    v2 = a1->f0x50_32;
    v3 = a1->f0x18_64;
    v4 = v1 - v2;
    *(uint64_u *)&local_148[64] = (uint64_t)v2 << 6;
    v5 = ((v4 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_188 - v5;
    *(uint32_u *)&local_148[76] = v1;
    *(uint64_u *)&local_148[40] = v2;
    *(uint64_u *)&local_dc[4] = v4;
    if (v1 != v2) {
        v7 = *(ptr_u *)(*(uint64_u *)&local_148[96] + 8);
        v8 = (void *)(v3 + *(uint64_u *)&local_148[64]);
        v9 = 0;
        do {
            *(ptr_u *)(v6 + (v9 << 3)) = v8;
            v10 = v8 + 40;
            if (*(int32_u *)v10 > -1) goto continue_b5;
            v11 = *(ptr_u *)(v7 + (uint64_t)*(uint32_u *)(v8 + 44) * 192 + 144);
            *(uint128_t *)local_148 = *(uint128_t *)v8;
            v12 = sub_1438e9c20(v11, local_148, 0);
            v4 = *(uint64_u *)&local_dc[4];
            if ((uint32_t)v12 != -1) {
                *(uint32_u *)v10 = 0xfffffffe - (uint32_t)v12;
            }
        continue_b5:
            v9 = v9 + 1;
            v8 = v8 + 64;
        } while (v4 != v9);
    }
    *(uint64_u *)&local_148[48] = v3;
    *(ptr_u *)local_188 = local_c9;
    *(ptr_u *)&local_188[8] = local_dc;
    sub_1438ed230(v6, v6 + (v4 << 3), v4, local_188);
    v13 = *(uint64_u *)&local_dc[4];
    v14 = (uint32_t)v13 - 1;
    if (__builtin_expect(!!((uint32_t)v13 != 1), 1)) {
        v15 = *(ptr_u *)&local_148[96];
        *(uint64_u *)&local_148[88] = v14;
        v16 = (void *)v15->f0x48_64;
        v17 = *(uint128_t *)(v16 + 80);
        v18 = *(uint128_t *)(v16 + 64);
        v19 = *(uint128_t *)(v16 + 96);
        v20 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v22 = 0;
        v23 = v14;
        do {
            *(uint64_u *)&local_148[80] = v22;
            v24 = 0;
            v25 = 2;
            v26 = 0;
            do {
                v27 = v24 + 1;
                if (v27 >= v13) {
                    v24 = v27;
                } else {
                    v28 = v25;
                    for (;;) {
                        v29 = *(ptr_u *)(v6 + (v24 << 3));
                        v30 = *(ptr_u *)(v6 + (v28 << 3) - 8);
                        v31 = v29->f0x2c_32;
                        if (__builtin_expect(!!(v31 != v30->f0x2c_32), 0)) {
                            v24 = v27;
                            break;
                        }
                        if ((v29->f0x34_8 & 0x20) == 0 && (v30->f0x34_8 & 0x20) == 0) {
                            v32 = v29->f0x20_f32;
                            if (v32 != 0.0f) {
                                v33 = v30->f0x20_f32;
                                v34 = f32_unordered(v33, 0.0f);
                                if (__builtin_expect(!!(f32_lessgreater(v33, 0.0f) || v34), 0)) {
                                    if (__builtin_expect(!!((uint32_t)v22 == 0), 0)) {
                                        v35 = v29->f0x28_32;
                                        v36 = v30->f0x28_32;
                                        if ((v35 > -2 ? v35 : -2 - v35) != (v36 > -2 ? v36 : -2 - v36)) {
                                            v24 = v27;
                                            break;
                                        }
                                    } else {
                                        v38 = v29->f0x28_32;
                                        v37 = *(ptr_u *)&local_148[96];
                                        *(uint64_u *)&local_148[56] = v27;
                                        v39 = (void *)v37->f0x8_64;
                                        *(ptr_u *)&local_148[32] = v39;
                                        v40 = *(ptr_u *)(v39 + (uint64_t)v31 * 192 + 144);
                                        v41 = v40->f0xc_f32;
                                        *(ptr_u *)&local_148[24] = v40;
                                        v42 = 3.0f * (v41 * v41);
                                        sub_140ed2310(v40, &local_178, v38);
                                        v43 = v_fadd32x4(*(uint128_t *)v29, local_178);
                                        sub_140ed2310(*(uint64_u *)&local_148[24], &local_168, v30->f0x28_32);
                                        v44 = v_fsub32x4(v43, v_fadd32x4(local_168, *(uint128_u *)v30));
                                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > v42), 0)) {
                                            v13 = *(uint64_u *)&local_dc[4];
                                            v22 = *(uint64_u *)&local_148[80];
                                            v23 = *(uint64_u *)&local_148[88];
                                            v27 = *(uint64_u *)&local_148[56];
                                            goto L_b18;
                                        }
                                        v22 = *(uint64_u *)&local_148[80];
                                        v13 = *(uint64_u *)&local_dc[4];
                                        v23 = *(uint64_u *)&local_148[88];
                                        v27 = *(uint64_u *)&local_148[56];
                                        if (__builtin_expect(!!((uint32_t)v22 != 1), 0)) {
                                            v47 = *(ptr_u *)&local_148[32];
                                            if ((uint32_t)v22 < 3) goto L_b29;
                                            goto L_b32;
                                        }
                                    }
                                    v48 = v_shuffle32x4((uint128_t)v29->f0x24_32, (uint128_t)v30->f0x24_32, 0, 4, 2, 3);
                                    v49 = v_select32x4(v_fcmp_olt32x4(v48, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v48, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v50 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
                                    v51 = f32_unordered(as_f32((uint32_t)v49), v50);
                                    if (f32_lessgreater(as_f32((uint32_t)v49), v50) || v51) goto L_b18;
                                L_b29:
                                    v52 = *(uint32_u *)local_dc;
                                    if (v29->f0x30_32 == v52 || v30->f0x30_32 == v52) goto L_b18;
                                    v47 = *(ptr_u *)(*(uint64_u *)&local_148[96] + 8);
                                L_b32:
                                    local_158 = v_fmuladd32x4(0, v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
                                    sub_1438ee530(v47, v29, v30, &local_158);
                                    v13 = *(uint64_u *)&local_dc[4];
                                    v26 = v26 + 1;
                                    v22 = *(uint64_u *)&local_148[80];
                                    v23 = *(uint64_u *)&local_148[88];
                                }
                            }
                        }
                    L_b18:
                        if (v28 >= v13) {
                            v24 = v27;
                            break;
                        }
                        if (v26 >= 8) {
                            v24 = v27;
                            break;
                        }
                        v28 = v28 + 1;
                    }
                }
                if (v24 >= v23) break;
                v25 = v25 + 1;
            } while (v26 < 8);
            if ((uint32_t)v22 > 2) break;
            v22 = (uint32_t)v22 + 1;
        } while (v26 == 0);
    }
    if (*(uint32_u *)&local_148[76] != (uint32_t)*(uint64_u *)&local_148[40]) {
        v53 = v13 << 6;
        v54 = *(uint64_u *)&local_148[64] + *(uint64_u *)&local_148[48] + 40;
        v55 = 0;
        do {
            v56 = (void *)(v54 + v55);
            v57 = *(uint32_u *)v56;
            *(uint32_u *)v56 = v57 < 0 ? -1 : v57;
            v55 = v55 + 64;
        } while (v53 != v55);
    }
    return;
}

void sub_1438ed230(void *a1, void *a2, uint64_t a3, struct s_1438ed230_3 *a4)
{
    uint64_t v1, v4, v6, v10, v30, v35, v45, v80, v81, v85, v95, v96, v129, v136, v137, v156, v217, v229,
        v230, v232, v233, v234;
    void *v2, *v11, *v36, *v54, *v55, *v82, *v97, *v120, *v147, *v157, *v187, *v189, *v197, *v206, *v207,
        *v218, *v228, *v231, *v235, *v236, *v247, *v255;
    uint64_t v3, v5, v8, v9, v20, v27, v29, v31, v32, v33, v34, v46, v53, v56;
    struct s_1438ed230_44 *v7;
    struct s_1438ed230_45 *v12, *v13;
    int32_t v14, v15, v16, v17, v22, v23, v24, v25, v39, v40, v41, v42, v48, v49, v50, v51, v61, v62,
        v63, v64, v67, v68, v69, v70, v75, v76, v88, v89, v90, v91, v99, v100, v101, v102, v106, v107,
        v115, v116, v117, v118, v122, v123, v124, v125, v131, v132, v142, v143, v144, v145, v149, v150,
        v151, v152, v159, v160, v168, v169, v170, v171, v174, v175, v176, v177, v182, v183, v192, v193,
        v194, v195, v201, v202, v203, v204, v210, v211, v212, v213, v221, v222, v223, v224, v240, v241,
        v242, v243, v249, v250, v252, v253;
    uint32_t v18, v19, v26, v43, v44, v52, v59, v60, v65, v71, v72, v73, v77, v78, v79, v86, v87, v92,
        v93, v94, v103, v108, v109, v110, v113, v114, v119, v126, v127, v128, v133, v134, v135, v140,
        v141, v146, v153, v154, v155, v161, v162, v163, v166, v167, v172, v178, v179, v180, v184, v188,
        v191, v196, v199, v205, v214, v215, v216, v225, v226, v227, v239, v244, v245, v246, v251, v254;
    struct s_1438ed230_46 *v21;
    struct s_1438ed230_32 *v28, *v57, *v58, *v66, *v74, *v83, *v84, *v98, *v105, *v138, *v148, *v186,
        *v190, *v200, *v209, *v220, *v237, *v238, *v248;
    struct s_1438ed230_47 *v37, *v38;
    struct s_1438ed230_48 *v47;
    bool v104, v185;
    struct s_1438ed230_33 *v111;
    struct s_1438ed230_34 *v112;
    struct s_1438ed230_35 *v121;
    struct s_1438ed230_36 *v130;
    struct s_1438ed230_37 *v139;
    struct s_1438ed230_38 *v158;
    struct s_1438ed230_39 *v164;
    struct s_1438ed230_40 *v165;
    struct s_1438ed230_41 *v173;
    struct s_1438ed230_42 *v181;
    struct s_1438ed230_43 *v198, *v208, *v219;
    uint8_t local_70[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                do {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    *(uint64_u *)local_70 = v3;
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = a1 + (v9 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            if (v13->f0x2c_32 != v12->f0x2c_32) goto continue_b169;
                            v14 = v13->f0x28_32;
                            v15 = v12->f0x28_32;
                            v16 = v14 > -2 ? v14 : -2 - v14;
                            v17 = v15 > -2 ? v15 : -2 - v15;
                            if (v16 != v17) {
                                v18 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v16 & 0xff) | ((((v16 << 8) + 256) * v18) & 0xffff)) >= (((uint32_t)v17 & 0xff) | ((((v17 << 8) + 256) * v18) & 0xffff))) goto continue_b169;
                            } else if (v13->f0x30_32 >= v12->f0x30_32) goto continue_b169;
                            v13 = v12;
                            v8 = v10 + 1;
                        continue_b169:
                            *(ptr_u *)(a1 + (v9 << 3)) = v13;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= *(int64_u *)local_70) {
                        v19 = v7->f0x2c_32;
                        for (;;) {
                            v20 = (v8 - 1) >> 1;
                            v21 = *(ptr_u *)(a1 + (v20 << 3));
                            if (v21->f0x2c_32 != v19) break;
                            v22 = v21->f0x28_32;
                            v23 = v7->f0x28_32;
                            v24 = v22 > -2 ? v22 : -2 - v22;
                            v25 = v23 > -2 ? v23 : -2 - v23;
                            if (v24 != v25) {
                                v26 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v24 & 0xff) | ((((v24 << 8) + 256) * v26) & 0xffff)) >= (((uint32_t)v25 & 0xff) | ((((v25 << 8) + 256) * v26) & 0xffff))) break;
                            } else if (v21->f0x30_32 >= v7->f0x30_32) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v21;
                            if (v20 < *(int64_u *)local_70) {
                                v8 = v20;
                                goto continue_b175;
                            }
                            v8 = v20;
                        }
                    }
                continue_b175:
                    v27 = *(uint64_u *)local_70;
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    v3 = v6;
                } while (v27 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v28 = *(ptr_u *)a2;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_70 = v29;
                    v30 = v29 >> 3;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = v34 << 1;
                            v33 = v35 + 2;
                            v36 = a1 + (v34 << 4);
                            v37 = *(ptr_u *)(v36 + 8);
                            v38 = *(ptr_u *)(v36 + 16);
                            if (v38->f0x2c_32 != v37->f0x2c_32) goto continue_b194;
                            v39 = v38->f0x28_32;
                            v40 = v37->f0x28_32;
                            v42 = v40 > -2 ? v40 : -2 - v40;
                            v41 = v39 > -2 ? v39 : -2 - v39;
                            if (v41 != v42) {
                                v43 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v41 & 0xff) | ((((v41 << 8) + 256) * v43) & 0xffff)) >= (((uint32_t)v42 & 0xff) | ((((v42 << 8) + 256) * v43) & 0xffff))) goto continue_b194;
                            } else if (v38->f0x30_32 >= v37->f0x30_32) goto continue_b194;
                            v38 = v37;
                            v33 = v35 + 1;
                        continue_b194:
                            *(ptr_u *)(a1 + (v34 << 3)) = v38;
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if ((*(uint8_t *)local_70 & 8) == 0 && v33 == v32) {
                        *(uint64_u *)(a1 + (v32 << 3)) = *(uint64_u *)(a1 + (v30 << 3) - 8);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b209;
                    v44 = v28->f0x2c_32;
                    for (;;) {
                        v45 = v33 - 1;
                        v46 = v45 >> 1;
                        v47 = *(ptr_u *)(a1 + (v46 << 3));
                        if (v47->f0x2c_32 != v44) break;
                        v48 = v47->f0x28_32;
                        v49 = v28->f0x28_32;
                        v50 = v48 > -2 ? v48 : -2 - v48;
                        v51 = v49 > -2 ? v49 : -2 - v49;
                        if (v50 != v51) {
                            v52 = *(uint32_u *)a4->f0x8_64;
                            if ((((uint32_t)v50 & 0xff) | ((((v50 << 8) + 256) * v52) & 0xffff)) >= (((uint32_t)v51 & 0xff) | ((((v51 << 8) + 256) * v52) & 0xffff))) break;
                        } else if (v47->f0x30_32 >= v28->f0x30_32) break;
                        *(ptr_u *)(a1 + (v33 << 3)) = v47;
                        if (__builtin_expect(!!(v45 <= 1), 0)) {
                            v33 = 0;
                            break;
                        }
                        v33 = v46;
                    }
                continue_b209:
                    v53 = *(uint64_u *)local_70;
                    *(ptr_u *)(a1 + (v33 << 3)) = v28;
                    if (v53 <= 8) {
                        return;
                    }
                }
            }
            v54 = a2 - 8;
            v55 = a1 + (v3 << 3);
            v56 = (int64_t)((uint64_t)v54 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v56 < 41), 0)) {
                v57 = *(ptr_u *)v55;
                v58 = *(ptr_u *)a1;
                v59 = v57->f0x2c_32;
                if (v59 != v58->f0x2c_32) {
                    v60 = v59;
                } else {
                    v61 = v57->f0x28_32;
                    v62 = v58->f0x28_32;
                    v63 = v61 > -2 ? v61 : -2 - v61;
                    v64 = v62 > -2 ? v62 : -2 - v62;
                    if (v63 != v64) {
                        v65 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v63 & 0xff) | ((((v63 << 8) + 256) * v65) & 0xffff)) >= (((uint32_t)v64 & 0xff) | ((((v64 << 8) + 256) * v65) & 0xffff))) {
                            v60 = v59;
                            goto L_b19;
                        }
                    } else if (v57->f0x30_32 >= v58->f0x30_32) {
                        v60 = v59;
                        goto L_b19;
                    }
                    *(ptr_u *)v55 = v58;
                    *(ptr_u *)a1 = v57;
                    v57 = *(ptr_u *)v55;
                    v60 = v57->f0x2c_32;
                }
            L_b19:
                v66 = *(ptr_u *)v54;
                if (v66->f0x2c_32 == v60) {
                    v67 = v66->f0x28_32;
                    v68 = v57->f0x28_32;
                    v69 = v67 > -2 ? v67 : -2 - v67;
                    v70 = v68 > -2 ? v68 : -2 - v68;
                    if (v69 != v70) {
                        v71 = *(uint32_u *)a4->f0x8_64;
                        v72 = ((uint32_t)v69 & 0xff) | ((((v69 << 8) + 256) * v71) & 0xffff);
                        v73 = ((uint32_t)v70 & 0xff) | ((((v70 << 8) + 256) * v71) & 0xffff);
                    } else {
                        v72 = v66->f0x30_32;
                        v73 = v57->f0x30_32;
                    }
                    if (v72 < v73) {
                        *(ptr_u *)v54 = v57;
                        *(ptr_u *)v55 = v66;
                        v74 = *(ptr_u *)a1;
                        if (v60 == v74->f0x2c_32) {
                            v75 = v74->f0x28_32;
                            v76 = v75 > -2 ? v75 : -2 - v75;
                            if (v69 != v76) {
                                v77 = *(uint32_u *)a4->f0x8_64;
                                v78 = ((uint32_t)v69 & 0xff) | ((((v69 << 8) + 256) * v77) & 0xffff);
                                v79 = ((uint32_t)v76 & 0xff) | ((((v76 << 8) + 256) * v77) & 0xffff);
                            } else {
                                v78 = v66->f0x30_32;
                                v79 = v74->f0x30_32;
                            }
                            if (v78 < v79) {
                                *(ptr_u *)v55 = v74;
                                *(ptr_u *)a1 = v66;
                            }
                        }
                    }
                }
            } else {
                v80 = v56 + 1;
                v81 = v80 & 0xfffffffffffffff8;
                v82 = a1 + v81;
                v83 = *(ptr_u *)v82;
                v84 = *(ptr_u *)a1;
                v85 = v80 >> 3;
                v86 = v83->f0x2c_32;
                if (v86 != v84->f0x2c_32) {
                    v87 = v86;
                } else {
                    v88 = v83->f0x28_32;
                    v89 = v84->f0x28_32;
                    v90 = v88 > -2 ? v88 : -2 - v88;
                    v91 = v89 > -2 ? v89 : -2 - v89;
                    if (v90 != v91) {
                        v92 = *(uint32_u *)a4->f0x8_64;
                        v93 = ((uint32_t)v90 & 0xff) | ((((v90 << 8) + 256) * v92) & 0xffff);
                        v94 = ((uint32_t)v91 & 0xff) | ((((v91 << 8) + 256) * v92) & 0xffff);
                    } else {
                        v93 = v83->f0x30_32;
                        v94 = v84->f0x30_32;
                    }
                    if (v93 < v94) {
                        *(ptr_u *)v82 = v84;
                        *(ptr_u *)a1 = v83;
                        v83 = *(ptr_u *)v82;
                        v87 = v83->f0x2c_32;
                    } else {
                        v87 = v86;
                    }
                }
                v95 = v85 << 1;
                v96 = v85 << 4;
                v97 = a1 + v96;
                v98 = *(ptr_u *)v97;
                if (__builtin_expect(!!(v98->f0x2c_32 == v87), 1)) {
                    v99 = v98->f0x28_32;
                    v100 = v83->f0x28_32;
                    v101 = v99 > -2 ? v99 : -2 - v99;
                    v102 = v100 > -2 ? v100 : -2 - v100;
                    if (v101 != v102) {
                        *(uint32_u *)local_70 = v87;
                        v103 = *(uint32_u *)a4->f0x8_64;
                        v104 = (((uint32_t)v101 & 0xff) | ((((v101 << 8) + 256) * v103) & 0xffff)) < (((uint32_t)v102 & 0xff) | ((((v102 << 8) + 256) * v103) & 0xffff));
                        v87 = *(uint32_u *)local_70;
                    } else {
                        v104 = v98->f0x30_32 < v83->f0x30_32;
                    }
                    if (v104) {
                        *(ptr_u *)v97 = v83;
                        *(ptr_u *)v82 = v98;
                        v105 = *(ptr_u *)a1;
                        if (v87 == v105->f0x2c_32) {
                            v106 = v105->f0x28_32;
                            v107 = v106 > -2 ? v106 : -2 - v106;
                            if (v101 != v107) {
                                v108 = *(uint32_u *)a4->f0x8_64;
                                v109 = ((uint32_t)v101 & 0xff) | ((((v101 << 8) + 256) * v108) & 0xffff);
                                v110 = ((uint32_t)v107 & 0xff) | ((((v107 << 8) + 256) * v108) & 0xffff);
                            } else {
                                v109 = v98->f0x30_32;
                                v110 = v105->f0x30_32;
                            }
                            if (v109 < v110) {
                                *(ptr_u *)v82 = v105;
                                *(ptr_u *)a1 = v98;
                            }
                        }
                    }
                }
                v111 = *(ptr_u *)v55;
                *(uint64_u *)local_70 = -v85;
                v112 = *(ptr_u *)(v55 - v81);
                v113 = v111->f0x2c_32;
                if (v113 != v112->f0x2c_32) {
                    v114 = v113;
                } else {
                    v115 = v111->f0x28_32;
                    v117 = v115 > -2 ? v115 : -2 - v115;
                    v116 = v112->f0x28_32;
                    v118 = v116 > -2 ? v116 : -2 - v116;
                    if (v117 != v118) {
                        v119 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v117 & 0xff) | ((((v117 << 8) + 256) * v119) & 0xffff)) >= (((uint32_t)v118 & 0xff) | ((((v118 << 8) + 256) * v119) & 0xffff))) {
                            v114 = v113;
                            goto L_b40;
                        }
                    } else if (v111->f0x30_32 >= v112->f0x30_32) {
                        v114 = v113;
                        goto L_b40;
                    }
                    *(ptr_u *)v55 = v112;
                    *(ptr_u *)(v55 + (*(uint64_u *)local_70 << 3)) = v111;
                    v111 = *(ptr_u *)v55;
                    v114 = v111->f0x2c_32;
                }
            L_b40:
                v120 = v55 + v81;
                v121 = *(ptr_u *)v120;
                if (v121->f0x2c_32 == v114) {
                    v122 = v121->f0x28_32;
                    v123 = v111->f0x28_32;
                    v124 = v122 > -2 ? v122 : -2 - v122;
                    v125 = v123 > -2 ? v123 : -2 - v123;
                    if (v124 != v125) {
                        v126 = *(uint32_u *)a4->f0x8_64;
                        v127 = ((uint32_t)v124 & 0xff) | ((((v124 << 8) + 256) * v126) & 0xffff);
                        v128 = ((uint32_t)v125 & 0xff) | ((((v125 << 8) + 256) * v126) & 0xffff);
                    } else {
                        v127 = v121->f0x30_32;
                        v128 = v111->f0x30_32;
                    }
                    if (v127 < v128) {
                        v129 = *(uint64_u *)local_70;
                        *(ptr_u *)v120 = v111;
                        *(ptr_u *)v55 = v121;
                        v130 = *(ptr_u *)(v55 + (v129 << 3));
                        if (v114 == v130->f0x2c_32) {
                            v131 = v130->f0x28_32;
                            v132 = v131 > -2 ? v131 : -2 - v131;
                            if (v124 != v132) {
                                v133 = *(uint32_u *)a4->f0x8_64;
                                v134 = ((uint32_t)v124 & 0xff) | ((((v124 << 8) + 256) * v133) & 0xffff);
                                v135 = ((uint32_t)v132 & 0xff) | ((((v132 << 8) + 256) * v133) & 0xffff);
                            } else {
                                v134 = v121->f0x30_32;
                                v135 = v130->f0x30_32;
                            }
                            if (v134 < v135) {
                                v136 = *(uint64_u *)local_70;
                                *(ptr_u *)v55 = v130;
                                *(ptr_u *)(v55 + (v136 << 3)) = v121;
                            }
                        }
                    }
                }
                v137 = -v95;
                v138 = *(ptr_u *)(v54 + (*(uint64_u *)local_70 << 3));
                v139 = *(ptr_u *)(v54 - v96);
                v140 = v138->f0x2c_32;
                if (v140 != v139->f0x2c_32) {
                    v141 = v140;
                } else {
                    v143 = v139->f0x28_32;
                    v142 = v138->f0x28_32;
                    v144 = v142 > -2 ? v142 : -2 - v142;
                    v145 = v143 > -2 ? v143 : -2 - v143;
                    if (v144 != v145) {
                        v146 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v144 & 0xff) | ((((v144 << 8) + 256) * v146) & 0xffff)) >= (((uint32_t)v145 & 0xff) | ((((v145 << 8) + 256) * v146) & 0xffff))) {
                            v141 = v140;
                            goto L_b59;
                        }
                    } else if (v138->f0x30_32 >= v139->f0x30_32) {
                        v141 = v140;
                        goto L_b59;
                    }
                    v147 = v54 + (*(uint64_u *)local_70 << 3);
                    *(ptr_u *)v147 = v139;
                    *(ptr_u *)(v54 + (v137 << 3)) = v138;
                    v138 = *(ptr_u *)v147;
                    v141 = v138->f0x2c_32;
                }
            L_b59:
                v148 = *(ptr_u *)v54;
                if (v148->f0x2c_32 == v141) {
                    v150 = v138->f0x28_32;
                    v149 = v148->f0x28_32;
                    v152 = v150 > -2 ? v150 : -2 - v150;
                    v151 = v149 > -2 ? v149 : -2 - v149;
                    if (v151 != v152) {
                        v153 = *(uint32_u *)a4->f0x8_64;
                        v154 = ((uint32_t)v151 & 0xff) | ((((v151 << 8) + 256) * v153) & 0xffff);
                        v155 = ((uint32_t)v152 & 0xff) | ((((v152 << 8) + 256) * v153) & 0xffff);
                    } else {
                        v155 = v138->f0x30_32;
                        v154 = v148->f0x30_32;
                    }
                    if (v154 < v155) {
                        v156 = *(uint64_u *)local_70;
                        *(ptr_u *)v54 = v138;
                        *(ptr_u *)(v54 + (v156 << 3)) = v148;
                        v157 = v54 + (v137 << 3);
                        v158 = *(ptr_u *)v157;
                        if (v141 == v158->f0x2c_32) {
                            v159 = v158->f0x28_32;
                            v160 = v159 > -2 ? v159 : -2 - v159;
                            if (v151 != v160) {
                                v161 = *(uint32_u *)a4->f0x8_64;
                                v162 = ((uint32_t)v151 & 0xff) | ((((v151 << 8) + 256) * v161) & 0xffff);
                                v163 = ((uint32_t)v160 & 0xff) | ((((v160 << 8) + 256) * v161) & 0xffff);
                            } else {
                                v163 = v158->f0x30_32;
                                v162 = v148->f0x30_32;
                            }
                            if (v162 < v163) {
                                *(ptr_u *)(v54 + (*(uint64_u *)local_70 << 3)) = v158;
                                *(ptr_u *)v157 = v148;
                            }
                        }
                    }
                }
                v164 = *(ptr_u *)v55;
                v165 = *(ptr_u *)v82;
                v166 = v164->f0x2c_32;
                if (v166 != v165->f0x2c_32) {
                    v167 = v166;
                } else {
                    v169 = v165->f0x28_32;
                    v168 = v164->f0x28_32;
                    v170 = v168 > -2 ? v168 : -2 - v168;
                    v171 = v169 > -2 ? v169 : -2 - v169;
                    if (v170 != v171) {
                        v172 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v170 & 0xff) | ((((v170 << 8) + 256) * v172) & 0xffff)) >= (((uint32_t)v171 & 0xff) | ((((v171 << 8) + 256) * v172) & 0xffff))) {
                            v167 = v166;
                            goto L_b76;
                        }
                    } else if (v164->f0x30_32 >= v165->f0x30_32) {
                        v167 = v166;
                        goto L_b76;
                    }
                    *(ptr_u *)v55 = v165;
                    *(ptr_u *)v82 = v164;
                    v164 = *(ptr_u *)v55;
                    v167 = v164->f0x2c_32;
                }
            L_b76:
                v173 = *(ptr_u *)(v54 + (*(uint64_u *)local_70 << 3));
                if (v173->f0x2c_32 == v167) {
                    v174 = v173->f0x28_32;
                    v176 = v174 > -2 ? v174 : -2 - v174;
                    v175 = v164->f0x28_32;
                    v177 = v175 > -2 ? v175 : -2 - v175;
                    if (v176 != v177) {
                        v178 = *(uint32_u *)a4->f0x8_64;
                        v179 = ((uint32_t)v176 & 0xff) | ((((v176 << 8) + 256) * v178) & 0xffff);
                        v180 = ((uint32_t)v177 & 0xff) | ((((v177 << 8) + 256) * v178) & 0xffff);
                    } else {
                        v179 = v173->f0x30_32;
                        v180 = v164->f0x30_32;
                    }
                    if (v179 < v180) {
                        *(ptr_u *)(v54 + (*(uint64_u *)local_70 << 3)) = v164;
                        *(ptr_u *)v55 = v173;
                        v181 = *(ptr_u *)v82;
                        if (v167 == v181->f0x2c_32) {
                            v182 = v181->f0x28_32;
                            v183 = v182 > -2 ? v182 : -2 - v182;
                            if (v176 != v183) {
                                v184 = *(uint32_u *)a4->f0x8_64;
                                v185 = (((uint32_t)v176 & 0xff) | ((((v176 << 8) + 256) * v184) & 0xffff)) < (((uint32_t)v183 & 0xff) | ((((v183 << 8) + 256) * v184) & 0xffff));
                            } else {
                                v185 = v173->f0x30_32 < v181->f0x30_32;
                            }
                            if (v185) {
                                *(ptr_u *)v55 = v181;
                                *(ptr_u *)v82 = v173;
                            }
                        }
                    }
                }
            }
            v186 = *(ptr_u *)v55;
            v187 = v55;
            v188 = v186->f0x2c_32;
            for (;;) {
                v189 = v187 - 8;
                v190 = *(ptr_u *)v189;
                v191 = v190->f0x2c_32;
                if (v191 != v188) goto continue_1438edc5f;
                v192 = v190->f0x28_32;
                v193 = v186->f0x28_32;
                v195 = v193 > -2 ? v193 : -2 - v193;
                v194 = v192 > -2 ? v192 : -2 - v192;
                if (v194 != v195) {
                    v196 = *(uint32_u *)a4->f0x8_64;
                    if ((((uint32_t)v195 & 0xff) | ((((v195 << 8) + 256) * v196) & 0xffff)) != (((uint32_t)v194 & 0xff) | ((((v194 << 8) + 256) * v196) & 0xffff))) break;
                } else if (v186->f0x30_32 != v190->f0x30_32) break;
            continue_1438edc5f:
                if ((uint64_t)v189 <= (uint64_t)a1) {
                    v187 = v189;
                    break;
                }
                v186 = v190;
                v187 = v189;
                v188 = v191;
            }
            v197 = v55 + 8;
            if ((uint64_t)v197 < (uint64_t)a2) {
                v198 = *(ptr_u *)v187;
                v199 = v198->f0x2c_32;
                do {
                    v200 = *(ptr_u *)v197;
                    if (v200->f0x2c_32 != v199) goto continue_1438edcf9;
                    v201 = v200->f0x28_32;
                    v202 = v198->f0x28_32;
                    v204 = v202 > -2 ? v202 : -2 - v202;
                    v203 = v201 > -2 ? v201 : -2 - v201;
                    if (v203 != v204) {
                        v205 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v204 & 0xff) | ((((v204 << 8) + 256) * v205) & 0xffff)) != (((uint32_t)v203 & 0xff) | ((((v203 << 8) + 256) * v205) & 0xffff))) break;
                    } else if (v198->f0x30_32 != v200->f0x30_32) break;
                continue_1438edcf9:
                    v197 = v197 + 8;
                } while ((uint64_t)v197 < (uint64_t)a2);
            }
            v206 = v197;
            v207 = v187;
            for (;;) {
                if ((uint64_t)v197 < (uint64_t)a2) {
                    v208 = *(ptr_u *)v187;
                    v209 = *(ptr_u *)v197;
                    if (__builtin_expect(!!(v208->f0x2c_32 == v209->f0x2c_32), 1)) {
                        v210 = v208->f0x28_32;
                        v211 = v209->f0x28_32;
                        v212 = v210 > -2 ? v210 : -2 - v210;
                        v213 = v211 > -2 ? v211 : -2 - v211;
                        if (v212 != v213) {
                            v214 = *(uint32_u *)a4->f0x8_64;
                            v215 = ((uint32_t)v212 & 0xff) | ((((v212 << 8) + 256) * v214) & 0xffff);
                            v216 = ((uint32_t)v213 & 0xff) | ((((v213 << 8) + 256) * v214) & 0xffff);
                        } else {
                            v215 = v208->f0x30_32;
                            v216 = v209->f0x30_32;
                        }
                        if (v215 < v216) goto L_b112;
                        if (v215 > v216) goto L_1438eddbb;
                    }
                    if (v197 != v206) {
                        v217 = *(uint64_u *)v206;
                        *(ptr_u *)v206 = v209;
                        *(uint64_u *)v197 = v217;
                    }
                    v206 = v206 + 8;
                L_b112:
                    v197 = v197 + 8;
                    continue;
                }
            L_1438eddbb:
                if ((uint64_t)v207 <= (uint64_t)a1) {
                    v218 = v207;
                } else {
                    do {
                        v219 = *(ptr_u *)v187;
                        v218 = v207 - 8;
                        v220 = *(ptr_u *)v218;
                        if (v220->f0x2c_32 == v219->f0x2c_32) {
                            v221 = v220->f0x28_32;
                            v222 = v219->f0x28_32;
                            v223 = v221 > -2 ? v221 : -2 - v221;
                            v224 = v222 > -2 ? v222 : -2 - v222;
                            if (v223 != v224) {
                                v225 = *(uint32_u *)a4->f0x8_64;
                                v226 = ((uint32_t)v223 & 0xff) | ((((v223 << 8) + 256) * v225) & 0xffff);
                                v227 = ((uint32_t)v224 & 0xff) | ((((v224 << 8) + 256) * v225) & 0xffff);
                            } else {
                                v226 = v220->f0x30_32;
                                v227 = v219->f0x30_32;
                            }
                            if (v226 < v227) goto continue_b123;
                            if (v226 > v227) {
                                v218 = v207;
                                goto L_b126;
                            }
                        }
                        v228 = v187 - 8;
                        if (v207 == v187) {
                            v187 = v228;
                        } else {
                            v229 = *(uint64_u *)v228;
                            *(ptr_u *)v228 = v220;
                            *(uint64_u *)v218 = v229;
                            v187 = v228;
                        }
                    continue_b123:
                        v207 = v218;
                    } while ((uint64_t)v207 > (uint64_t)a1);
                }
            L_b126:
                if (v197 == a2 && v218 == a1) break;
                if (!(v218 == a1)) {
                    v207 = v218 - 8;
                    if (v197 == a2) {
                        v231 = v187 - 8;
                        v232 = *(uint64_u *)v231;
                        if (v218 != v187) {
                            v233 = *(uint64_u *)v207;
                            *(uint64_u *)v207 = v232;
                            *(uint64_u *)v231 = v233;
                            v232 = v233;
                        }
                        v206 = v206 - 8;
                        *(uint64_u *)v231 = *(uint64_u *)v206;
                        *(uint64_u *)v206 = v232;
                        v187 = v231;
                    } else {
                        v234 = *(uint64_u *)v197;
                        *(uint64_u *)v197 = *(uint64_u *)v207;
                        *(uint64_u *)v207 = v234;
                        v197 = v197 + 8;
                    }
                } else {
                    v230 = *(uint64_u *)v187;
                    if (v206 != v197) {
                        *(uint64_u *)v187 = *(uint64_u *)v206;
                        *(uint64_u *)v206 = v230;
                        v230 = *(uint64_u *)v187;
                    }
                    *(uint64_u *)v187 = *(uint64_u *)v197;
                    *(uint64_u *)v197 = v230;
                    v197 = v197 + 8;
                    v187 = v187 + 8;
                    v206 = v206 + 8;
                    v207 = v218;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v187 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v206)), 0)) {
                sub_1438ed230(v206, a2, a3, a4);
                v2 = v187;
                a2 = v187;
                v206 = a1;
            } else {
                sub_1438ed230(a1, v187, a3, a4);
                v2 = a2;
                a1 = v206;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v206;
    }
    if (a1 == a2) {
        return;
    }
    v235 = a1 + 8;
    if (v235 == a2) {
        return;
    }
    v236 = a1;
    do {
        v237 = *(ptr_u *)a1;
        v238 = *(ptr_u *)(v236 + 8);
        v239 = v238->f0x2c_32;
        if (v239 == v237->f0x2c_32) {
            v240 = v238->f0x28_32;
            v241 = v237->f0x28_32;
            v242 = v240 > -2 ? v240 : -2 - v240;
            v243 = v241 > -2 ? v241 : -2 - v241;
            if (__builtin_expect(!!(v242 != v243), 0)) {
                v244 = *(uint32_u *)a4->f0x8_64;
                v245 = ((uint32_t)v242 & 0xff) | ((((v242 << 8) + 256) * v244) & 0xffff);
                v246 = ((uint32_t)v243 & 0xff) | ((((v243 << 8) + 256) * v244) & 0xffff);
            } else {
                v245 = v238->f0x30_32;
                v246 = v237->f0x30_32;
            }
            if (__builtin_expect(!!(v245 < v246), 0)) {
                sub_140301860(a1, v235, v236 + 16);
                v247 = a1;
                goto continue_b158;
            }
        }
        v248 = *(ptr_u *)(v235 - 8);
        if (v239 != v248->f0x2c_32) {
            v247 = v235;
            goto continue_b158;
        }
        v249 = v238->f0x28_32;
        v250 = v249 > -2 ? v249 : -2 - v249;
        v251 = (v250 << 8) + 256;
        v247 = v235;
        for (;;) {
            v252 = v248->f0x28_32;
            v253 = v252 > -2 ? v252 : -2 - v252;
            if (v250 != v253) {
                v254 = *(uint32_u *)a4->f0x8_64;
                if ((((v254 * v251) & 0xff00) | (uint8_t)v250) >= ((uint8_t)v253 | (uint32_t)(uint16_t)(((v253 << 8) + 256) * v254))) break;
            } else if (v238->f0x30_32 >= v248->f0x30_32) break;
            *(ptr_u *)v247 = v248;
            v248 = *(ptr_u *)(v247 - 16);
            v247 = v247 - 8;
            if (v239 != v248->f0x2c_32) break;
        }
    continue_b158:
        v255 = v235 + 8;
        *(ptr_u *)v247 = v238;
        v236 = v235;
        v235 = v255;
    } while (v235 != a2);
    return;
}

void sub_1438ee530(void *a1, struct s_1438ee530_1 *a2, struct s_1438ee530_1 *a3, void *a4)
{
    uint64_t v1, v22;
    struct s_1438ee530_32 *v2;
    float v3, v12, v13, v14, v15, v16, v17, v18;
    uint128_t v4, v5, v6, v7, v8, v20, v21, v23;
    bool v9;
    struct s_1438ee530_1 *v10, *v11;
    struct s_140ed2310_0 *v19;
    uint8_t v24;
    uint32_t v25, v26;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint64_t)a1 + (uint64_t)a2->f0x2c_32 * 192 + 144;
    v2 = *(ptr_u *)v1;
    v3 = f32_fma(f32_fma((float)(int32_t)v2->f0x48_32, v2->f0xc_f32, v2->f0x78_f32) + v2->f0x88_f32, 0.5f, v2->f0x68_f32);
    sub_140ed2310(v2, &local_88, a2->f0x28_32);
    v4 = *(uint128_t *)a4;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v_fadd32x4(*(uint128_t *)a2, local_88)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_140ed2310(v2, &local_98, a3->f0x28_32);
    v7 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, local_98), v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = v9 ? a2 : a3;
    v11 = v9 ? a3 : a2;
    v12 = v11->f0x20_f32;
    v13 = v10->f0x20_f32;
    v14 = v12 * v12 * f32_max_x86(v3 - v11->f0x8_f32, 1e-6f) / f32_max_x86(v3 - v10->f0x8_f32, 1e-6f);
    v15 = f32_fma(v13, v13, v14);
    v16 = f32_sqrt(v15);
    v17 = v14 / f32_max_x86(v15, 1e-6f);
    v10->f0x20_f32 = v16;
    v18 = v16 - v13;
    v19 = *(ptr_u *)v1;
    sub_140ed2310(v19, &local_a8, v10->f0x28_32);
    v20 = local_a8;
    v21 = v_fadd32x4(v20, *(uint128_u *)v10);
    ((void (*)(FD_ANYARGS))sub_140ed2310)(v19, &local_b8, v11->f0x28_32,   &v22);
    v23 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(local_b8, v21), *(uint128_u *)v11), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v21);
    *(uint128_t *)v10 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)as_u32(v18 + as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))), 0, 1, 4, 3), v23, 0, 1, 2, 4), v20);
    v24 = v10->f0x34_8 & 0xed;
    v10->f0x34_8 = ((v22 & 0xffffffffffffff00) | v24) + 16;
    v25 = v11->f0x30_32;
    v26 = v10->f0x30_32;
    v10->f0x30_32 = v26 > v25 ? v26 : v25;
    v10->f0x34_8 = v24 | 0x50;
    v11->f0x34_8 = v11->f0x34_8 & 0xfe;
    v11->f0x20_32 = 0;
    return;
}

void sub_1438ee750(struct s_1438ee750_0 *a1, uint128_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v3 = 0;
        do {
            sub_1438e9f30(a1->f0x8_64 + v3, a2);
            v3 = v3 + 192;
        } while (v2 != v3);
    }
    if (a1->f0x14_32 == 0) {
        sub_145a4f190(a1, 0); return;
    }
    return;
}

float sub_1438ee7c0(uint128_t a1)
{
    float v1, v3, v4;
    uint128_t v2;
    uint32_t v5;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.5f), 0, 32), insert128(a1, as_u32(v1), 0, 32), insert128(0x40000000, as_u32(2.0f - v1), 0, 32));
    v3 = 1.0f - as_f32((uint32_t)v2);
    v4 = f32_fma(v3, f32_sqrt(as_f32((uint32_t)v2) * (2.0f - as_f32((uint32_t)v2))), -as_f32((uint32_t)as_u128(acosf(v3)))) * -0.31830987f;
    if (0.5f > as_f32((uint32_t)a1)) {
        v5 = as_u32(v4);
    } else {
        v5 = as_u32(1.0f - v4);
    }
    return as_f32(v5);
}

void sub_1438ee880(struct s_1438ee880_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    int32_t v1, v4, v7, v8, v9, v10, v29, v31, v36, v37;
    void *v2;
    uint64_t v3, v5, v11, v12, v13, v16, v22, v28, v30, v32, v34, v38, v39, v40;
    int32_t v6;
    float v14, v27;
    v256_t v15, v17, v18, v19, v23, v24, v25, v26;
    uint128_t v20, v21;
    struct s_1438ee880_33 *v33;
    int64_t v35;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + *(uint32_u *)(v2 + v5 + 180);
        v5 = v5 + 192;
        v4 = v6;
    } while (v3 != v5);
    if (__builtin_expect(!!(v6 <= 8), 1)) {
        return;
    }
    v7 = a1->f0x14_32;
    v8 = a1->f0x50_32;
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = v7 - v8;
    v11 = (uint64_t)v10 << 3;
    v12 = (v11 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v13 = (uint64_t)&local_58 - v12;
    if (__builtin_expect(!!(v7 != v8), 0)) {
        v14 = (float)v6;
        v15 = concat256_128(ymm3h, a4);
        v16 = ((uint64_t)v10 + 3) & 0xfffffffffffffffc;
        v17 = zext256_64((uint64_t)v10 - 1);
        v18 = zext256_64(((uint64_t)v8 << 6) + a1->f0x18_64);
        v19 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = u128(0x1, 0x0);
        v21 = u128(0x3, 0x2);
        v22 = 0;
        do {
            v23 = concat256_128(v21, v20);
            v24 = v_add64x4(v23, v256(0x4, 0x4, 0x4, 0x4));
            v25 = v_add64x4(v_shl64x4(v23, 6), v_shuffle64x4(v18, v18, 0, 0, 0, 0));
            v26 = xor256(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19), v_eq32x8(v15, v15));
            __unknown("unlifted vpmaskmovq mem=rw",   v22,   v13,   trunc128_256(v26),   trunc128_256(v25),   extract128_256(v26, 128),   extract128_256(v25, 128));
            v22 = v22 + 4;
            v20 = trunc128_256(v24);
            v21 = extract128_256(v24, 128);
        } while (v16 != v22);
        sub_1438eece0(v13, v13 + v11, v10, v9);
        v27 = 1.0f / v14;
        v28 = 0;
        do {
            v29 = v28 + 1;
            v30 = v10 > v29 ? (uint64_t)v10 : (uint64_t)v29;
            v31 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)(uint32_t)v28 << 3)) + 44);
            v32 = v29;
            for (;;) {
                if (v30 == v32) {
                    v32 = v30;
                    break;
                }
                v33 = *(ptr_u *)(v13 + (v32 << 3));
                if ((v33->f0x34_8 & 4) == 0) break;
                if (v33->f0x2c_32 != v31) break;
                v32 = v32 + 1;
            }
            v34 = a1->f0x8_64 + (uint64_t)v31 * 192 + 180;
            v35 = *(uint32_u *)v34;
            v36 = f32_to_i64_trunc((float)v35 * 8.0f * v27);
            v37 = (uint32_t)v28 + v36;
            if (v37 < (uint32_t)v32) {
                v38 = v37;
                do {
                    v39 = v38 + 1;
                    v40 = *(uint64_u *)(v13 + (v38 << 3)) + 52;
                    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xf9;
                    v38 = v39;
                } while ((uint32_t)v32 != v38);
                v35 = *(uint32_u *)v34;
            }
            *(uint32_u *)v34 = (uint32_t)v35 < v36 ? (uint32_t)v35 : v36;
            if (v10 <= (uint32_t)v32) goto continue_b25;
            v32 = (uint32_t)v32;
            while (*(uint32_u *)(*(uint64_u *)(v13 + (v32 << 3)) + 44) == v31) {
                v32 = v32 + 1;
                if (v10 == v32) {
                    return;
                }
            }
        continue_b25:
            v28 = (uint32_t)v32;
        } while ((uint32_t)v32 < v10);
    } else {
        sub_1438eece0(v13, v13 + v11, v10, v9);
    }
    return;
}

void sub_1438eeaa0(void *a1)
{
    struct s_1438eeaa0_32 *v1;
    uint32_t v2, v6, v26, v27;
    void *v3, *v7, *v8, *v11, *v12;
    uint64_t v4, v5;
    uint8_t v9, v10, v18;
    struct s_1438eeaa0_33 *v13;
    float v14, v15, v17;
    uint128_t v16, v19, v20, v21, v22, v23, v24, v25;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 << 6;
    local_110 = v4;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v3 + v5;
        v8 = v7 + 52;
        v9 = *(uint8_t *)v8;
        v10 = ((v9 & 4) >> 2) & v9;
        if ((((v9 & 8) == 0) & (v10 ^ 1)) != 0) goto continue_b9;
        v11 = (void *)v1->f0x48_64;
        v12 = (void *)(v1->f0x8_64 + (uint64_t)*(uint32_u *)(v7 + 44) * 192);
        v13 = *(ptr_u *)(v12 + 144);
        local_114 = v13->f0x5c_32;
        sub_1438e9d10(v12, local_d8, v11);
        v14 = *(float_u *)(v7 + 32);
        v15 = *(float_u *)(v7 + 36);
        v16 = *(uint128_t *)v7;
        v17 = v14 * v14 * 3.1415927f;
        sub_140ed2310(v13, &local_e8, *(uint32_u *)(v7 + 40));
        if ((*(uint8_t *)v8 & 0x40) != 0) {
            v18 = 1;
        } else {
            v18 = (*(uint8_t *)(v12 + 185) & 8) >> 3;
        }
        v19 = v_fadd32x4(v16, local_e8);
        v20 = *(uint32_u *)(v7 + 24);
        v21 = (uint32_t)v19;
        v22 = *(uint32_u *)(v7 + 20);
        v23 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(*(uint128_t *)local_d8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_d8[48])));
        v24 = *(uint32_u *)(v7 + 16);
        v25 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v11 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v11 + 80), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(v11 + 64))));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v26 = as_u32(v15 / v17) & 0x7fffffff;
        } else {
            v26 = 0;
        }
        v27 = local_114;
        local_f8 = v25;
        local_108 = v23;
        sub_143387c80(v1, v6, v27, &local_108, &local_f8, v26, v18);
        v4 = local_110;
        *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xb7) | (v10 << 3);
    continue_b9:
        v6 = v6 + 1;
        v5 = v5 + 64;
    } while (v4 != v5);
    return;
}

void sub_1438eece0(void *a1, struct s_1438eece0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *rbp;
    uint64_t v1, v3, v15, v16, v17, v19, v20, v21, v41, v81, v107, v108, v110, v112, v113, v114, v115,
        v116, v117, v119, v123;
    uint32_t v2, v8, v30, v31, v32, v33, v49, v50, v51, v52, v66, v67, v68, v69, v72, v73, v74, v75, v76,
        v77, v90, v91, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103, v129, v130, v131, v137, v138,
        v139;
    uint64_t v4, v6, v12, v118;
    void *v5, *v7, *v9, *v11, *v13, *v14, *v80, *v109, *v120, *v121, *v122, *v127, *v135, *v142;
    struct s_1438eece0_1 *v10, *v24, *v58, *v82, *v106, *v111, *v124, *v125;
    struct s_1438eece0_32 *v18, *v25, *v84;
    uint8_t v22, v23, v27, v28, v29, v37, v38, v46, v47, v48, v63, v64, v65, v87, v88, v89, v128, v132,
        v136;
    int32_t v26, v43, v45, v61, v62, v85, v86, v126;
    bool v34, v53;
    float v35, v36, v39, v40, v54, v55, v56, v57, v70, v71, v78, v79, v95, v96, v104, v105, v133, v134,
        v140, v141;
    struct s_1438eece0_33 *v42, *v60, *v83;
    struct s_1438eece0_34 *v44, *v59;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    local_8c = a4;
    local_88 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        local_70 = a3;
        v2 = a4;
        do {
            if ((int64_t)local_70 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_68 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_1438ef620(a1, v4, v3, local_68, v2);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (void *)local_88;
                v6 = (uint64_t)v5 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                v7 = v5 - 8;
                for (;;) {
                    v8 = local_8c;
                    v6 = v6 - 8;
                    *(uint64_u *)local_68 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    sub_1438ef620(a1, 0, v6 >> 3, local_68, v8);
                    if (__builtin_expect(!!(v6 <= 8), 0)) {
                        return;
                    }
                    v7 = v7 - 8;
                }
            }
            v9 = (void *)local_88;
            *(ptr_u *)&local_68[8] = a2;
            local_78 = (uint64_t)a1;
            v10 = a1 + (v1 >> 4 << 3);
            v11 = v9 - 8;
            v12 = (int64_t)((uint64_t)v11 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v12 < 41), 0)) {
                v13 = a1;
                v14 = v11;
            } else {
                v15 = v12 + 1;
                v16 = v15 & 0xfffffffffffffff8;
                v13 = a1 + v16;
                v17 = v15 >> 3 << 4;
                sub_1438ef7d0(a1, v13, a1 + v17, v2);
                sub_1438ef7d0((void *)v10 - v16, v10, (void *)v10 + v16, v2);
                v14 = v11 - v16;
                sub_1438ef7d0(v11 - v17, v14, v11, v2);
                rbp = v14;
            }
            sub_1438ef7d0(v13, v10, v14, v2);
            v18 = (struct s_1438eece0_32 *)v10->f0x0_64;
            v19 = local_88;
            a2 = v10;
            v20 = v18->f0x2c_32;
            v21 = __clobbered_r11;
            v22 = __clobbered_r10;
            v23 = (uint8_t)(uint64_t)v10;
            for (;;) {
                v24 = (void *)a2 - 8;
                v25 = (struct s_1438eece0_32 *)v24->f0x0_64;
                v26 = v25->f0x2c_32;
                if (v26 < (int32_t)v20) break;
                v27 = v25->f0x34_8 & 4;
                v21 = (v21 & 0xffffffffffffff00) | v27;
                v28 = (v18->f0x34_8 & 4) >> 2;
                v22 = v28;
                v29 = v27 >> 2;
                v23 = v29;
                if (__builtin_expect(!!(v29 == v28), 0)) {
                    v30 = v25->f0x30_32;
                    v31 = v18->f0x30_32;
                    v32 = v2 - v30;
                    v33 = v2 - v31;
                    v34 = v32 < 1000;
                    if (__builtin_expect(!!(v34 || v33 < 1000), 0)) {
                        if ((int32_t)v20 < v26 || v30 > v31) {
                            v21 = v32;
                            break;
                        }
                    } else {
                        if (__builtin_expect(!!((int32_t)v20 < v26), 0)) {
                            v21 = v32;
                            break;
                        }
                        v35 = v25->f0x24_f32;
                        v36 = v18->f0x24_f32;
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000))), v35) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36)) {
                            v21 = v32;
                            break;
                        }
                    }
                    v37 = v33 < 1000;
                    v20 = (v20 & 0xffffffffffffff00) | v37;
                    v22 = v31 > v30;
                    v38 = v34 | v37;
                    v21 = ((uint64_t)v32 & 0xffffffffffffff00) | v38;
                    if (v38 == 0) {
                        v39 = v18->f0x24_f32;
                        v40 = v25->f0x24_f32;
                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v40) ^ u128(0x8000000080000000, 0x8000000080000000))), v40))) {
                            v23 = 232;
                            goto continue_b23;
                        }
                        v23 = 232;
                        break;
                    }
                    v23 = 232;
                } else {
                    if ((int32_t)v20 < v26) break;
                    if (v27 != 0) break;
                }
                if (v22 != 0) break;
            continue_b23:
                if ((uint64_t)v24 <= local_78) {
                    a2 = v24;
                    v20 = (uint32_t)v26;
                    break;
                }
                a2 = v24;
                v20 = (uint32_t)v26;
                v18 = v25;
            }
            v41 = (uint64_t)v10 + 8;
            if (__builtin_expect(!!(v41 < v19), 1)) {
                v42 = (struct s_1438eece0_33 *)a2->f0x0_64;
                v43 = v42->f0x2c_32;
                for (;;) {
                    v44 = *(ptr_u *)v41;
                    v45 = v44->f0x2c_32;
                    if (v45 < v43) break;
                    v46 = v44->f0x34_8 & 4;
                    v20 = (v20 & 0xffffffffffffff00) | v46;
                    v47 = (v42->f0x34_8 & 4) >> 2;
                    v21 = (v21 & 0xffffffffffffff00) | v47;
                    v48 = v46 >> 2;
                    v23 = v48;
                    if (__builtin_expect(!!(v48 == v47), 0)) {
                        v49 = v44->f0x30_32;
                        v50 = v42->f0x30_32;
                        v51 = v2 - v49;
                        v52 = v2 - v50;
                        v53 = v51 < 1000;
                        if (!(v53 || v52 < 1000)) {
                            if (v43 < v45) {
                                v21 = v49;
                                break;
                            }
                            v54 = v44->f0x24_f32;
                            v55 = v42->f0x24_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v54) ^ u128(0x8000000080000000, 0x8000000080000000))), v54) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55)) {
                                v21 = v49;
                                break;
                            }
                        } else {
                            if (v43 < v45 || v49 > v50) {
                                v21 = v49;
                                break;
                            }
                        }
                        v21 = ((uint64_t)v49 & 0xffffffffffffff00) | (uint8_t)(v50 > v49);
                        if (v52 >= 1000 && !v53) {
                            v56 = v42->f0x24_f32;
                            v57 = v44->f0x24_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000))), v56) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000))), v57)) break;
                            v20 = v51;
                            goto continue_b42;
                        }
                        v20 = v51;
                    } else if (v43 < v45 || v46 != 0) break;
                    if ((uint8_t)v21 != 0) break;
                continue_b42:
                    v41 = v41 + 8;
                    if (v41 >= v19) goto L_b45;
                }
            }
        L_b45:
            local_80 = v41;
            v58 = a2;
            for (;;) {
                if (v41 < v19) {
                    v59 = *(ptr_u *)v41;
                    v60 = (struct s_1438eece0_33 *)a2->f0x0_64;
                    v61 = v60->f0x2c_32;
                    v62 = v59->f0x2c_32;
                    if (v61 >= v62) {
                        v64 = (v59->f0x34_8 & 4) >> 2;
                        v63 = (v60->f0x34_8 & 4) >> 2;
                        v65 = v64;
                        if (v63 == v64) {
                            v66 = v60->f0x30_32;
                            v68 = v2 - v66;
                            v67 = v59->f0x30_32;
                            v23 = v66 > v67;
                            if (v68 >= 1000) {
                                v69 = v2 - v67;
                                if (__builtin_expect(!!(v69 >= 1000), 0)) {
                                    v70 = v60->f0x24_f32;
                                    v71 = v59->f0x24_f32;
                                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000))), v70) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000))), v71))) {
                                        if (v62 < v61) {
                                            rbp = (void *)(uint64_t)(uint32_t)v62;
                                            v21 = v65;
                                            goto L_b61;
                                        }
                                        v72 = v67;
                                        v73 = v66;
                                        v74 = v69;
                                        v75 = v68;
                                        goto L_b58;
                                    }
                                    v19 = local_88;
                                    v21 = v65;
                                    v41 = v41 + 8;
                                    rbp = (void *)(uint64_t)(uint32_t)v62;
                                    continue;
                                }
                            }
                        } else {
                            v23 = v63;
                        }
                        v19 = local_88;
                        if (v23 != 0) {
                            v21 = v65;
                            v41 = v41 + 8;
                            rbp = (void *)(uint64_t)(uint32_t)v62;
                            continue;
                        }
                        if (v62 < v61) {
                            rbp = (void *)(uint64_t)(uint32_t)v62;
                            v21 = v65;
                            goto L_b61;
                        }
                        if (v63 == v64) {
                            v76 = v59->f0x30_32;
                            v77 = v60->f0x30_32;
                            v72 = v76;
                            v73 = v77;
                            v74 = v2 - v76;
                            v75 = v2 - v77;
                        L_b58:
                            v65 = v72 > v73;
                            if (v74 < 1000) {
                                v19 = local_88;
                            } else {
                                v19 = local_88;
                                if (v75 >= 1000) {
                                    v78 = v59->f0x24_f32;
                                    v79 = v60->f0x24_f32;
                                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v78) ^ u128(0x8000000080000000, 0x8000000080000000))), v78) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v79) ^ u128(0x8000000080000000, 0x8000000080000000))), v79))) goto L_b88;
                                    rbp = (void *)(uint64_t)(uint32_t)v62;
                                    v21 = v65;
                                    goto L_b61;
                                }
                            }
                        }
                        if (v65 != 0) {
                            rbp = (void *)(uint64_t)(uint32_t)v62;
                            v21 = v65;
                            goto L_b61;
                        }
                    L_b88:
                        v80 = (void *)local_80;
                        if (v41 == (uint64_t)v80) {
                            local_80 = (uint64_t)v80 + 8;
                            v21 = v65;
                            v41 = v41 + 8;
                            rbp = (void *)(uint64_t)(uint32_t)v62;
                            continue;
                        }
                        v81 = *(uint64_u *)v80;
                        *(ptr_u *)v80 = v59;
                        *(uint64_u *)v41 = v81;
                        local_80 = (uint64_t)v80 + 8;
                        v21 = v65;
                    }
                    v41 = v41 + 8;
                    rbp = (void *)(uint64_t)(uint32_t)v62;
                    continue;
                }
            L_b61:
                a1 = (void *)local_78;
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v82 = v58;
                } else {
                    do {
                        v83 = (struct s_1438eece0_33 *)a2->f0x0_64;
                        v82 = (void *)v58 - 8;
                        v84 = (struct s_1438eece0_32 *)v82->f0x0_64;
                        v86 = v84->f0x2c_32;
                        v85 = v83->f0x2c_32;
                        if (v86 >= v85) {
                            v87 = (v84->f0x34_8 & 4) >> 2;
                            v88 = (v83->f0x34_8 & 4) >> 2;
                            v89 = v88;
                            if (v87 == v88) {
                                v90 = local_8c;
                                v91 = v84->f0x30_32;
                                v92 = v83->f0x30_32;
                                v93 = v90 - v91;
                                v23 = v91 > v92;
                                if (v93 >= 1000) {
                                    v94 = v90 - v92;
                                    if (v94 >= 1000) {
                                        v95 = v84->f0x24_f32;
                                        v96 = v83->f0x24_f32;
                                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v96) ^ u128(0x8000000080000000, 0x8000000080000000))), v96)) {
                                            a1 = (void *)local_78;
                                            v2 = local_8c;
                                            rbp = (void *)(uint64_t)v89;
                                            goto continue_b71;
                                        }
                                        v2 = local_8c;
                                        if (v85 >= v86) {
                                            v97 = v92;
                                            v98 = v91;
                                            v99 = v94;
                                            v100 = v93;
                                            goto L_b77;
                                        }
                                        a1 = (void *)local_78;
                                        v82 = v58;
                                        v21 = (uint32_t)v86;
                                        rbp = (void *)(uint64_t)v89;
                                        goto L_b95;
                                    }
                                }
                            } else {
                                v23 = v87;
                            }
                            a1 = (void *)local_78;
                            if (v23 != 0) {
                                v2 = local_8c;
                                rbp = (void *)(uint64_t)v89;
                                goto continue_b71;
                            }
                            if (v85 < v86) {
                                v2 = local_8c;
                                v82 = v58;
                                v21 = (uint32_t)v86;
                                rbp = (void *)(uint64_t)v89;
                                goto L_b95;
                            }
                            v101 = local_8c;
                            if (v87 != v88) {
                                v2 = v101;
                            } else {
                                v102 = v83->f0x30_32;
                                v103 = v84->f0x30_32;
                                v97 = v102;
                                v98 = v103;
                                v99 = v101 - v102;
                                v100 = v101 - v103;
                                v2 = v101;
                            L_b77:
                                v89 = v97 > v98;
                                if (v99 < 1000) {
                                    a1 = (void *)local_78;
                                } else {
                                    a1 = (void *)local_78;
                                    if (v100 >= 1000) {
                                        v104 = v83->f0x24_f32;
                                        v105 = v84->f0x24_f32;
                                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v104) ^ u128(0x8000000080000000, 0x8000000080000000))), v104) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105) ^ u128(0x8000000080000000, 0x8000000080000000))), v105))) goto L_b83;
                                        v82 = v58;
                                        v21 = (uint32_t)v86;
                                        rbp = (void *)(uint64_t)v89;
                                        goto L_b95;
                                    }
                                }
                            }
                            if (v89 != 0) {
                                v82 = v58;
                                v21 = (uint32_t)v86;
                                rbp = (void *)(uint64_t)v89;
                                goto L_b95;
                            }
                        L_b83:
                            v106 = (void *)a2 - 8;
                            if (v58 == a2) {
                                a2 = v106;
                                rbp = (void *)(uint64_t)v89;
                            } else {
                                v106->f0x0_64 = (uint64_t)v84;
                                v107 = v106->f0x0_64;
                                v82->f0x0_64 = v107;
                                a2 = v106;
                                rbp = (void *)(uint64_t)v89;
                            }
                        }
                    continue_b71:
                        v58 = v82;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                    v21 = (uint32_t)v86;
                }
            L_b95:
                if (v41 == local_88 && v82 == a1) break;
                if (__builtin_expect(!!(v82 == a1), 0)) {
                    v108 = a2->f0x0_64;
                    v109 = (void *)local_80;
                    if ((uint64_t)v109 != v41) {
                        a2->f0x0_64 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v108;
                        v108 = a2->f0x0_64;
                    }
                    v110 = *(uint64_u *)v41;
                    v19 = local_88;
                    local_80 = (uint64_t)v109 + 8;
                    a2->f0x0_64 = v110;
                    *(uint64_u *)v41 = v108;
                    a2 = (void *)a2 + 8;
                    v41 = v41 + 8;
                    v58 = v82;
                } else {
                    v58 = (void *)v82 - 8;
                    if (__builtin_expect(!!(v41 == local_88), 1)) {
                        v111 = (void *)a2 - 8;
                        v112 = v111->f0x0_64;
                        if (v82 != a2) {
                            v58->f0x0_64 = v112;
                            v113 = v58->f0x0_64;
                            v111->f0x0_64 = v113;
                            v112 = v113;
                        }
                        v19 = local_88;
                        v114 = local_80 - 8;
                        v111->f0x0_64 = *(uint64_u *)v114;
                        *(uint64_u *)v114 = v112;
                        local_80 = v114;
                        a2 = v111;
                    } else {
                        v115 = *(uint64_u *)v41;
                        v19 = local_88;
                        v58->f0x0_64 = v115;
                        *(uint64_u *)v41 = v58->f0x0_64;
                        v41 = v41 + 8;
                    }
                }
            }
            v116 = local_70;
            v117 = local_80;
            v119 = (v116 >> 2) + (v116 >> 1);
            v118 = *(uint64_u *)&local_68[8] - v117;
            local_70 = v119;
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= v118) {
                sub_1438eece0(v117, local_88, v119, v2);
                local_88 = (uint64_t)a2;
                v120 = a1;
            } else {
                sub_1438eece0(a1, a2, v119, v2);
                a1 = (void *)local_80;
                a2 = (struct s_1438eece0_1 *)local_88;
                v120 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v120;
    }
    v121 = (void *)local_88;
    if (a1 == v121) {
        return;
    }
    v122 = a1 + 8;
    if (v122 == v121) {
        return;
    }
    v123 = (uint64_t)a1;
    do {
        v124 = *(ptr_u *)a1;
        v125 = *(ptr_u *)(v123 + 8);
        v126 = v125->f0x2c_32;
        if (__builtin_expect(!!(v126 < (int32_t)v124->f0x2c_32), 0)) {
            sub_140301860(a1, v122, v123 + 16);
            v127 = a1;
            a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
        } else {
            v128 = (v125->f0x34_8 & 4) >> 2;
            if (__builtin_expect(!!(v128 == (v124->f0x34_8 & 4) >> 2), 0)) {
                v129 = local_8c;
                v130 = v125->f0x30_32;
                v131 = v124->f0x30_32;
                v132 = v130 > v131;
                if (v129 - v130 >= 1000 && v129 - v131 >= 1000) {
                    v133 = v125->f0x24_f32;
                    v134 = v124->f0x24_f32;
                    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v133) ^ u128(0x8000000080000000, 0x8000000080000000))), v133) > f32_max_x86(as_f32(as_u32(v134) ^ 0x80000000), v134))), 0)) {
                        v127 = v122;
                        goto L_b122;
                    }
                    sub_140301860(a1, v122, v123 + 16);
                    v127 = a1;
                    a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
                    goto continue_b117;
                }
            } else {
                v132 = v128;
            }
            if (__builtin_expect(!!(v132 != 0), 1)) {
                sub_140301860(a1, v122, v123 + 16);
                v127 = a1;
                a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
                goto continue_b117;
            }
            v127 = v122;
            for (;;) {
            L_b122:
                v135 = v127 - 8;
                a2 = *(ptr_u *)v135;
                if (__builtin_expect(!!(v126 < (int32_t)a2->f0x2c_32), 1)) {
                    *(ptr_u *)v127 = a2;
                    v127 = v135;
                } else {
                    v136 = (v125->f0x34_8 & 4) >> 2;
                    if (v136 == (a2->f0x34_8 & 4) >> 2) {
                        v137 = local_8c;
                        v138 = v125->f0x30_32;
                        v139 = a2->f0x30_32;
                        v123 = ((uint64_t)v138 & 0xffffffffffffff00) | (uint8_t)(v138 > v139);
                        if (v137 - v138 >= 1000 && v137 - v139 >= 1000) {
                            v140 = v125->f0x24_f32;
                            v141 = a2->f0x24_f32;
                            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v140) ^ u128(0x8000000080000000, 0x8000000080000000))), v140) > f32_max_x86(as_f32(as_u32(v141) ^ 0x80000000), v141))) break;
                            *(ptr_u *)v127 = a2;
                            v127 = v135;
                            continue;
                        }
                    } else {
                        v123 = (v123 & 0xffffffffffffff00) | v136;
                    }
                    if ((uint8_t)v123 == 0) break;
                    *(ptr_u *)v127 = a2;
                    v127 = v135;
                }
            }
        }
    continue_b117:
        v142 = v122 + 8;
        *(ptr_u *)v127 = v125;
        v123 = (uint64_t)v122;
        v122 = v142;
    } while (v122 != v121);
    return;
}

void sub_1438ef620(void *a1, int64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint32_t v1, v10, v11, v20, v21;
    int64_t v2, v3, v4, v5, v15;
    void *v6;
    struct s_1438ef620_32 *v7, *v8;
    uint8_t v9, v18, v19;
    float v12, v13, v22, v23;
    struct s_1438ef620_33 *v14;
    struct s_1438ef620_34 *v16;
    int32_t v17;

    v1 = a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 4);
            v7 = *(ptr_u *)(v6 + 8);
            v8 = *(ptr_u *)(v6 + 16);
            if (__builtin_expect(!!((int32_t)v8->f0x2c_32 < (int32_t)v7->f0x2c_32), 1)) {
                v8 = v7;
                v4 = (v5 << 1) + 1;
            } else {
                v9 = (v8->f0x34_8 & 4) >> 2;
                v4 = (v5 << 1) + 2;
                if (__builtin_expect(!!(v9 == (v7->f0x34_8 & 4) >> 2), 1)) {
                    v10 = v8->f0x30_32;
                    v11 = v7->f0x30_32;
                    rbp = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v10 > v11);
                    if (v1 - v10 >= 1000 && v1 - v11 >= 1000) {
                        v12 = v8->f0x24_f32;
                        v13 = v7->f0x24_f32;
                        if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                            v8 = v7;
                            v4 = (v5 << 1) + 1;
                            goto continue_b6;
                        }
                        goto continue_b6;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | v9;
                }
                if ((uint8_t)rbp != 0) {
                    v8 = v7;
                    v4 = (v5 << 1) + 1;
                }
            }
        continue_b6:
            *(ptr_u *)(a1 + (v5 << 3)) = v8;
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v4 = v2;
    }
    if (v4 <= a2) {
        *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
        return;
    }
    for (;;) {
        v14 = *(ptr_u *)a4;
        v15 = (v4 - 1) >> 1;
        v16 = *(ptr_u *)(a1 + (v15 << 3));
        v17 = v16->f0x2c_32;
        if (v17 < (int32_t)v14->f0x2c_32) goto continue_1438ef7a9;
        v18 = (v16->f0x34_8 & 4) >> 2;
        if (__builtin_expect(!!(v18 != (v14->f0x34_8 & 4) >> 2), 0)) {
            v19 = v18;
        } else {
            v21 = v14->f0x30_32;
            v20 = v16->f0x30_32;
            if (__builtin_expect(!!(((v1 - v21 > 999) & (v1 - v20 > 999)) == 1), 1)) {
                v22 = v16->f0x24_f32;
                v23 = v14->f0x24_f32;
                if (f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) goto continue_1438ef7a9;
                break;
            }
            v19 = v20 > v21;
        }
        if (v19 == 0) break;
    continue_1438ef7a9:
        *(ptr_u *)(a1 + (v4 << 3)) = v16;
        if (v15 <= a2) {
            v4 = v15;
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
            return;
        }
        v4 = v15;
    }
    *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_1438ef7d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1438ef7d0_32 *v1, *v2, *v11, *v19;
    int32_t v3, v10, v12;
    uint8_t v4, v5, v13, v16, v20, v21;
    uint32_t v6, v7, v14, v15, v22, v23;
    float v8, v9, v17, v18, v24, v25;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    v3 = v1->f0x2c_32;
    if (v3 >= (int32_t)v2->f0x2c_32) {
        v4 = (v1->f0x34_8 & 4) >> 2;
        if (v4 != (v2->f0x34_8 & 4) >> 2) {
            v5 = v4;
        } else {
            v6 = v1->f0x30_32;
            v7 = v2->f0x30_32;
            if (((a4 - v7 > 999) & (a4 - v6 > 999)) == 1) {
                v8 = v1->f0x24_f32;
                v9 = v2->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) goto L_b6;
                v10 = v3;
                goto L_b7;
            }
            v5 = v6 > v7;
        }
        if (v5 == 0) {
            v10 = v3;
            goto L_b7;
        }
    }
L_b6:
    *(ptr_u *)a2 = v2;
    *(ptr_u *)a1 = v1;
    v1 = *(ptr_u *)a2;
    v10 = v1->f0x2c_32;
L_b7:
    v11 = *(ptr_u *)a3;
    v12 = v11->f0x2c_32;
    if (v12 >= v10) {
        v13 = (v11->f0x34_8 & 4) >> 2;
        if (v13 == (v1->f0x34_8 & 4) >> 2) {
            v14 = v11->f0x30_32;
            v15 = v1->f0x30_32;
            v16 = v14 > v15;
            if (a4 - v14 >= 1000 && a4 - v15 >= 1000) {
                v17 = v11->f0x24_f32;
                v18 = v1->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17) > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) goto L_b14;
                return;
            }
        } else {
            v16 = v13;
        }
        if (v16 == 0) {
            return;
        }
    }
L_b14:
    *(ptr_u *)a3 = v1;
    *(ptr_u *)a2 = v11;
    v19 = *(ptr_u *)a1;
    if (v12 >= (int32_t)v19->f0x2c_32) {
        v20 = (v11->f0x34_8 & 4) >> 2;
        if (v20 != (v19->f0x34_8 & 4) >> 2) {
            v21 = v20;
        } else {
            v22 = v11->f0x30_32;
            v23 = v19->f0x30_32;
            if (((a4 - v23 > 999) & (a4 - v22 > 999)) == 1) {
                v24 = v11->f0x24_f32;
                v25 = v19->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) > f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) goto L_b20;
                return;
            }
            v21 = v22 > v23;
        }
        if (v21 == 0) {
            return;
        }
    }
L_b20:
    *(ptr_u *)a2 = v19;
    *(ptr_u *)a1 = v11;
    return;
}

void sub_1438ef9a0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2, v14, v25, v28, v29, v30, v32, v33, v34, v35;
    struct s_1438ef9a0_32 *v3;
    uint64_t v4, v7, v8, v18, v19, v26;
    uint16_t v5, v16;
    void *v6, *v9, *v17, *v20, *v27, *v31;
    int32_t v10, v12, v21, v23;
    bool v11, v22;
    struct s_1438ef9a0_33 *v13;
    struct s_1438ef9a0_34 *v15;
    struct s_1438ef9a0_35 *v24;

    if (*(uint16_u *)&g_149e498e8 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = (struct s_1438ef9a0_32 *)&g_149e498d8;
        v1 = 0;
        do {
            v4 = v3->f0x8_64 + (uint64_t)v2 * 56;
            if (*(uint64_u *)(v4 + 48) != a1) goto continue_b8;
            v5 = *(uint16_u *)(v4 + 32);
            if (v5 == 0) goto continue_b8;
            v6 = *(ptr_u *)(v4 + 24);
            v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
            v8 = 0;
            do {
                v9 = v6 + v8;
                if ((*(uint8_t *)(v9 + 144) & 1) != 0) {
                    *(uint8_t *)(v9 + 88) = 0;
                    v1 = 1;
                }
                v8 = v8 + 160;
            } while (v7 != v8);
        continue_b8:
            v10 = v2 + 1;
            v11 = v10 >= v3->f0x10_16;
            v12 = v11 ? 0 : v10;
            v3 = v11 ? NULL : v3;
            v2 = v12;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    if (*(uint16_u *)&g_149e49900 != 0) {
        v13 = (struct s_1438ef9a0_33 *)&g_149e498f0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13->f0x8_64 + ((uint64_t)v14 << 4) + 8);
            if (v15->f0x28_64 != a1) goto continue_b19;
            v16 = v15->f0x18_16;
            if (v16 == 0) goto continue_b19;
            v17 = (void *)v15->f0x10_64;
            v18 = (uint64_t)((uint32_t)v16 << 5) * 5;
            v19 = 0;
            do {
                v20 = v17 + v19;
                if ((*(uint8_t *)(v20 + 144) & 1) != 0) {
                    *(uint8_t *)(v20 + 88) = 0;
                    v1 = 1;
                }
                v19 = v19 + 160;
            } while (v18 != v19);
        continue_b19:
            v21 = v14 + 1;
            v22 = v21 >= v13->f0x10_16;
            v23 = v22 ? 0 : v21;
            v13 = v22 ? NULL : v13;
            v14 = v23;
        } while (((v13 != NULL) | (v14 != 0)) != 0);
    }
    if ((v1 & 1) == 0) {
        return;
    }
    v24 = *(ptr_u *)&g_1499aad98;
    v25 = v24->f0xc_32;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (void *)v24->f0x28_64;
        v28 = v24->f0x30_32;
        v26 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v27 + ((uint64_t)((uint32_t)v26 & 0x1ffff) << 2)) & v28) == 0) break;
            v29 = (uint32_t)v26 + 1;
            if (v25 == v29) {
                return;
            }
            v26 = v29;
        }
    }
    if ((uint32_t)v26 == v25) {
        return;
    }
    v30 = v25;
    do {
        v31 = (void *)(*(uint64_u *)(v24->f0x0_64 + v24->f0x8_32 * (uint32_t)v26 + 8) & 0xfffffffffffffff0);
        if (*(uint64_u *)(*(uint64_u *)(v31 + 32) + 96) == a1) {
            sub_140152900(v31);
            v30 = v24->f0xc_32;
        }
        v32 = v26 + 1;
        v33 = v30 > v32 ? v30 : v32;
        v34 = v33 - 1;
        for (;;) {
            if (v34 == (uint32_t)v26) {
                v26 = v33;
                break;
            }
            v35 = (uint32_t)v26 + 1;
            if ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v35 & 0x1ffff) << 2)) & v24->f0x30_32) == 0) {
                v26 = v35;
                break;
            }
            v26 = v35;
        }
    } while ((uint32_t)v26 != v25);
    return;
}

void sub_1438efb80(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v9, *v11, *v12, *v13;
    uint64_t v2, v4, v6, v7, v10, v15;
    v256_t v5, v8, v14;

    v1 = *(ptr_u *)&g_149e498f8;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = ((v6 >> 4) + 4) & 0xfffffffffffffffc;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v9 + 32;
            v12 = v9 + 48;
            v13 = v9 + 16;
            v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v14) & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            v15 = v_truncsats32to16x4(extract128_256(v14, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v14)) >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            if (((uint8_t)v15 & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)(v15 >> 32) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 4;
            v9 = v9 + 64;
        } while (v7 != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e49902 = a1;
    *(ptr_u *)&g_149e498f8 = v3;
    return;
}

uint64_t sub_1438efd10(struct s_1438efd10_0 *a1, struct s_145a4ef00_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1438ebab0_0 *v1;
    float v2;
    uint128_t v3, v6;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1438ebab0_0 *)sub_145a4ef00(a2);
    if (v1 == NULL) {
        a1->f0x0_64 = 2;
    } else {
        v2 = as_f32(a8);
        v3 = *(uint128_t *)a3;
        v4 = a7;
        v5 = a6;
        local_38 = *(uint128_t *)a4;
        v6 = *(uint128_t *)a5;
        local_28 = v3;
        local_48 = v6;
        v1 = (struct s_1438ebab0_0 *)sub_1438ebab0(v1, a1, &local_28, &local_38, &local_48, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), (uint128_t)as_u32(v2)), v5, v4);
    }
    return (uint64_t)v1;
}

void sub_1438efdd0(struct s_145a4ef00_0 *a1, uint128_t a2)
{
    struct s_1438ee750_0 *v1;

    v1 = (struct s_1438ee750_0 *)sub_145a4ef00(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1438ee750(v1, a2); return;
}
