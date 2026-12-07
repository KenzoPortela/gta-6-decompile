#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14383c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_1431aa7b0.h"
#include "americas/src/sub_story/game/camera/camera_14383c250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void sub_14383c290(struct class_14655f2f0 *a1, struct s_14383c290_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    void *v2, *v4, *v8;
    uint64_t v33, v63;
    uint8_t local_198[79];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = *(uint128_t *)a2;
    v2 = (void *)a2 + 16;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    v5 = *(uint128_t *)v4;
    v6 = a2->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (void *)a2 + 48;
    v9 = *(uint128_t *)v8;
    v10 = v_shuffle32x4(v5, v_shuffle32x4(v1, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v18 = v_fadd32x4(v17, v12);
    v19 = v_fsub32x4(v17, v12);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v23 = (uint32_t)v20;
    v24 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v3, v3, v_fmul32x4(v1, v1)));
    v25 = a2->f0x0_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a2->f0x14_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v14);
    *(uint128_t *)local_198 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v7) & v_fcmp_olt32x4(v28, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v32 = v_fround_rtz32x4(v_fmul32x4(v31, v9));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = rsqrtps(v24);
    *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    *(uint128_t *)&local_198[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v24);
    *(uint32_u *)&local_198[64] = 0x1ffff;
    *(uint128_t *)&local_198[48] = 0;
    *(uint64_u *)&local_198[68] = 0;
    *(uint16_u *)&local_198[76] = 255;
    *(uint8_t *)&local_198[78] = 0;
    sub_1453b2ce0(local_198);
    sub_14081b300(a1, local_198, 0, a4, local_118);
    v35 = *(uint128_t *)a2;
    v36 = *(uint128_t *)v2;
    v37 = *(uint128_t *)v4;
    v38 = a2->f0x14_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v41 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v37, 0, 5, 2, 3);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
    v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
    v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v40, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = (uint32_t)v_fcmp_olt32x4(0, v44);
    v47 = rsqrtps(v45);
    v48 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v35, 2, 0, 5, 4);
    v49 = v_fadd32x4(v42, v48);
    v50 = v_fsub32x4(v48, v42);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v54 = (uint32_t)v51;
    v55 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v36, v36, v_fmul32x4(v35, v35)));
    v56 = a2->f0x0_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = rsqrtps(v55);
    v59 = a2->f0x28_32;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = *(uint128_t *)v8;
    *(uint128_t *)local_198 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v60) & v_fcmp_olt32x4(v39, v60), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v39), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v45, 4, 1, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
    v62 = v_fround_rtz32x4(v_fmul32x4(v31, v61));
    v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
    *(uint128_t *)&local_198[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v55);
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x1ffff;
    *(uint64_u *)&local_198[68] = 0;
    *(uint16_u *)&local_198[76] = 255;
    *(uint8_t *)&local_198[78] = 0;
    sub_1453b2ce0(local_198);
    sub_14081b300(a1, local_198, 0, __noarg, local_148);
    v64 = *(uint128_t *)local_118;
    v65 = *(uint32_u *)&local_118[12];
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = *(uint128_t *)&local_118[16];
    v68 = *(uint128_t *)&local_118[32];
    v69 = v_fadd32x4(v64, v64);
    v70 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v71 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v73 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v74 = v_fmuladd32x4(v71, v69, v_fmul32x4(v72, v66));
    v75 = v_fmuladd32x4(v_fneg32x4(v66), v73, v_fmul32x4(v70, v69));
    v76 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fneg32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v75, v_shuffle32x4(v76, v74, 0, 5, 2, 3), 4, 5, 2, 3), v68);
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v_shuffle32x4(v74, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3), v68);
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3), v68);
    *(uint128_t *)(a3 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v67);
    v78 = *(uint128_t *)local_148;
    v79 = *(uint32_u *)&local_148[12];
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = *(uint128_t *)&local_148[16];
    v82 = *(uint128_t *)&local_148[32];
    v83 = v_fadd32x4(v78, v78);
    v84 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    v85 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
    v86 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v87 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v88 = v_fmuladd32x4(v85, v83, v_fmul32x4(v86, v80));
    v89 = v_fmuladd32x4(v_fneg32x4(v80), v87, v_fmul32x4(v84, v83));
    v90 = v_fmuladd32x4(v_fneg32x4(v87), v85, v_fneg32x4(v_fmuladd32x4(v84, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v89, v_shuffle32x4(v90, v88, 0, 5, 2, 3), 4, 5, 2, 3), v82);
    *(uint128_t *)(a4 + 16) = v_fmul32x4(v_shuffle32x4(v88, v_shuffle32x4(v89, v90, 0, 5, 2, 3), 4, 5, 2, 3), v82);
    *(uint128_t *)(a4 + 32) = v_fmul32x4(v_shuffle32x4(v90, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3), v82);
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v81);
    return;
}

void sub_14383c8f0(struct s_14383ccf0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14383c8f0_32 *v1;
    int32_t v2, v6, v8, v9, v12, v14, v15, v16, v25, v37, v45;
    void *v3, *v5, *v10, *v13, *v19, *v36, *v39, *v40, *v43;
    struct s_144fde660_0 *v4;
    uint128_t v7, v11, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    bool v17;
    uint64_t v18, v35, v42;
    struct class_14655f2f0 *v38;
    struct s_14383c8f0_33 *v41, *v44;
    uint8_t local_238[256];
    uint8_t local_138[64];
    uint8_t local_f8[48];
    uint8_t local_c0[32];
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_8c;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_1422777e0(*(uint64_u *)&g_14a02df80, 1, a2, 7, 0xbf800000, 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a6;
    v4 = (struct s_144fde660_0 *)a5;
    v5 = (void *)v1->f0x28_64;
    v6 = v2 - 1;
    v7 = (uint8_t)a2 & 0x7f;
    v8 = a2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_14383c9e0;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = (v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16) + 4;
                v19 = (void *)(v16 != -1 ? v18 : 0);
                if (__builtin_expect(!!(v17), 0)) {
                    return;
                }
                *(uint64_u *)&local_c0[16] = a3;
                __chkstk();
                *(ptr_u *)&local_c0[8] = local_238;
                *(uint64_u *)local_c0 = 64;
                sub_14024c4a0(v18, sub_14383c250, local_c0, 0, 0, 0);
                *(uint32_u *)v3 = 0x7f7fffff;
                sub_144fde390(v4, local_f8, 0);
                v20 = *(uint128_t *)local_f8;
                v21 = *(uint128_t *)&local_f8[16];
                v22 = *(uint128_t *)&local_f8[32];
                v23 = *(uint32_u *)&local_f8[12];
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = *(uint32_u *)&local_c0[4];
                *(uint64_u *)&local_f8[16] = 0;
                *(uint128_t *)local_f8 = 0;
                if (v25 == 0) {
                    return;
                }
                v26 = v_fadd32x4(v20, v20);
                v27 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v28 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                *(uint64_u *)&local_c0[24] = a4;
                v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v24));
                v32 = v_fmuladd32x4(v_fneg32x4(v24), v30, v_fmul32x4(v27, v26));
                v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = 0;
                do {
                    v36 = *(ptr_u *)&local_c0[8];
                    local_8c = 0;
                    v37 = *(uint32_u *)(v36 + (v35 << 2));
                    local_9c = v37;
                    v38 = (struct class_14655f2f0 *)sub_1403854c0(v19, &local_9c);
                    *(uint128_t *)local_138 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    *(uint128_t *)&local_138[16] = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    *(uint128_t *)&local_138[32] = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v21);
                    if ((uint8_t)sub_14383ccf0(a1, v38, v37, local_138, &local_8c) == 0) goto continue_b20;
                    v39 = *(ptr_u *)&local_f8[8];
                    *(uint32_u *)local_98 = local_8c;
                    *(uint32_u *)&local_98[4] = v35;
                    if ((uint64_t)v39 == *(uint64_u *)&local_f8[16]) {
                        sub_14383cde0(local_f8, v39, local_98);
                    } else {
                        if (v39 != NULL) {
                            *(uint64_u *)v39 = *(uint64_u *)local_98;
                        }
                        *(ptr_u *)&local_f8[8] = v39 + 8;
                    }
                continue_b20:
                    v35 = v35 + 1;
                } while (v35 < *(uint32_u *)&local_c0[4]);
                v40 = *(ptr_u *)&local_f8[8];
                v41 = *(ptr_u *)local_f8;
                v42 = (uint64_t)v40 - (uint64_t)v41;
                if (v40 == v41) {
                    if (v40 == NULL) {
                        return;
                    }
                } else {
                    sub_14383cf60(v41, v40, (int64_t)v42 >> 3);
                    v43 = *(ptr_u *)&local_c0[8];
                    *(uint32_u *)*(uint64_u *)&local_c0[16] = *(uint32_u *)(v43 + ((uint64_t)v41->f0x4_32 << 2));
                    *(uint32_u *)*(uint64_u *)&local_c0[24] = *(uint32_u *)(v43 + ((uint64_t)*(uint32_u *)((void *)v41 + ((uint64_t)(v42 > 8) << 3) + 4) << 2));
                }
                if (*(uint64_u *)&local_f8[16] - (uint64_t)v41 >= 4096) {
                    v44 = *(ptr_u *)((void *)v41 - 8);
                    if (__builtin_expect(!!((uint64_t)v41 - (uint64_t)v44 - 8 > 31), 1)) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    v41 = v44;
                }
                sub_144d9c130(v41);
                return;
            continue_14383c9e0:
                v45 = (v14 - 1) & v14;
                v14 = v45;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

int32_t sub_14383ccf0(struct s_14383ccf0_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    void *v3;
    v256_t v4, v5;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (a3 != 0) & (a2 != NULL);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        local_cc = 0;
        sub_14383d990(a1->f0x9c_32, a2, &local_cc);
        local_d0 = 0;
        v3 = a4 + 32;
        v4 = *(v256_u *)v3;
        *(v256_u *)local_88 = *(v256_u *)a4;
        *(v256_u *)&local_88[32] = v4;
        sub_14383dae0(a1, a2, local_88, &local_d0);
        local_d4 = 0;
        v5 = *(v256_u *)v3;
        *(v256_u *)local_c8 = *(v256_u *)a4;
        *(v256_u *)&local_c8[32] = v5;
        sub_14383dc30(a1, a2, local_c8, &local_d4);
        *(float_u *)a5 = as_f32(local_d4) + as_f32(local_d0) + as_f32(local_cc);
    }
    return v2;
}

void sub_14383cde0(struct s_14383cde0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;

    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x10_64 - v1) >> 3;
    v3 = ((int64_t)(a1->f0x8_64 - v1) >> 3) + 1;
    v4 = v2 >> 1;
    v5 = v4 + v2;
    v6 = v2 > 0x1fffffffffffffff - v4 ? 0x1fffffffffffffff : (v5 <= v3 ? v3 : v5);
    if (__builtin_expect(!!(v6 >> 61 != 0), 0)) {
        sub_14220b8c0();
    }
    v8 = a2 - v1;
    v7 = v6 << 3;
    if (v6 > 511) {
        v9 = (void *)((void * (*)(FD_ANYARGS))sub_1456e18f0)(v7, 255);
    } else {
        if (v6 == 0) {
            v9 = NULL;
            goto L_b7;
        }
        v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v7, 255);
    }
    v8 = v8 + (uint64_t)v9;
    if (v9 != NULL) {
        *(uint64_u *)v8 = *(uint64_u *)a3;
    }
L_b7:
    v10 = (void *)a1->f0x0_64;
    v11 = (void *)a1->f0x8_64;
    if (v11 == a2) {
        if (v10 != a2) {
            v12 = v9;
            do {
                if (v12 != NULL) {
                    *(uint64_u *)v12 = *(uint64_u *)v10;
                }
                v12 = v12 + 8;
                v10 = v10 + 8;
            } while (v10 != a2);
            v10 = (void *)a1->f0x0_64;
        }
    } else {
        if (v10 != a2) {
            v13 = v9;
            do {
                if (v13 != NULL) {
                    *(uint64_u *)v13 = *(uint64_u *)v10;
                }
                v13 = v13 + 8;
                v10 = v10 + 8;
            } while (v10 != a2);
            v11 = (void *)a1->f0x8_64;
        }
        if (v11 == a2) {
            v10 = (void *)a1->f0x0_64;
        } else {
            v14 = v8 + 8;
            do {
                v15 = a2 + 8;
                *(uint64_u *)v14 = *(uint64_u *)a2;
                a2 = v15;
                v14 = v14 + 8;
            } while (a2 != v11);
            v10 = (void *)a1->f0x0_64;
        }
    }
    if (v10 != NULL) {
        if (a1->f0x10_64 - (uint64_t)v10 >= 4096) {
            v16 = v10 - 8;
            v10 = *(ptr_u *)v16;
            if (__builtin_expect(!!((uint64_t)v16 - (uint64_t)v10 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v10);
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (uint64_t)v9 + (v3 << 3);
    a1->f0x10_64 = (uint64_t)v9 + v7;
    return;
}

void sub_14383cf60(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v26, v28, v34, v35, v36, v48, v68, v81, v145, v148, v154, v158, v174, v179, v187,
        v198, v208;
    void *v2, *v3, *v7, *v17, *v18, *v20, *v25, *v37, *v43, *v54, *v55, *v61, *v62, *v66, *v74, *v80,
        *v85, *v95, *v97, *v100, *v101, *v102, *v103, *v107, *v110, *v112, *v115, *v118, *v120, *v123,
        *v125, *v127, *v129, *v131, *v132, *v134, *v135, *v136, *v138, *v140, *v142, *v144, *v149, *v155,
        *v159, *v160, *v161, *v163, *v167, *v168, *v169, *v171, *v180, *v184, *v185, *v186, *v189, *v193,
        *v194, *v195, *v196, *v197, *v202, *v203, *v207, *v209, *v210;
    int64_t v6, v146, v147, v152, v153, v162, v173, v175, v176, v177, v178, v183, v188;
    float v8, v9, v10, v11, v16, v27, v29, v38, v44, v47, v49, v56, v63, v67, v69, v75, v82, v86, v87,
        v88, v89, v94, v104, v105, v113, v114, v150, v156, v157, v164, v170, v181, v182, v190, v199, v200,
        v204;
    int32_t v12, v13, v21, v22, v30, v31, v39, v40, v42, v45, v50, v51, v57, v58, v60, v64, v70, v71,
        v76, v77, v79, v83, v90, v91, v98, v99, v106, v108, v116, v117, v151, v165, v172, v191, v201,
        v205;
    uint32_t v14, v15, v19, v23, v24, v32, v33, v41, v46, v52, v53, v59, v65, v72, v73, v78, v84, v92,
        v93, v96, v109, v111, v119, v121, v122, v124, v126, v128, v130, v133, v137, v139, v141, v143,
        v166, v192, v206;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = (uint64_t)a2 - (uint64_t)a1;
                v5 = (int64_t)v4 >> 4;
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                v7 = a1 + (v5 << 3);
                if (v6 < 41) {
                    v9 = *(float_u *)a1;
                    v8 = *(float_u *)v7;
                    if (!(v9 > v8)) {
                        if (v8 > v9 || v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v12 = *(uint32_u *)(v7 + 4);
                        v13 = *(uint32_u *)(a1 + 4);
                        if (v12 >= v13) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = v13;
                        v15 = v12;
                    } else {
                        if (v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = *(uint32_u *)(a1 + 4);
                        v15 = *(uint32_u *)(v7 + 4);
                    }
                    *(float_u *)v7 = v9;
                    *(float_u *)a1 = v8;
                    *(uint32_u *)(v7 + 4) = v14;
                    *(uint32_u *)(a1 + 4) = v15;
                    v10 = *(float_u *)v7;
                    v11 = v8;
                L_b38:
                    v16 = *(float_u *)v3;
                    if (!(v10 > v16) && (v16 > v10 || *(int32_u *)(a2 - 4) >= *(int32_u *)(v7 + 4))) {
                        v17 = v7;
                        goto L_b104;
                    }
                    if (v3 != v7) {
                        *(float_u *)v3 = v10;
                        *(float_u *)v7 = v16;
                        v18 = a2 - 4;
                        v19 = *(uint32_u *)v18;
                        v20 = v7 + 4;
                        *(uint32_u *)v20 = v19;
                        *(uint32_u *)v18 = *(uint32_u *)v20;
                        v11 = *(float_u *)a1;
                        v10 = v16;
                    }
                    if (!(v11 > v10)) {
                        if (v10 > v11 || v4 < 16) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v21 = *(uint32_u *)(v7 + 4);
                        v22 = *(uint32_u *)(a1 + 4);
                        if (v21 >= v22) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v23 = v22;
                        v24 = v21;
                    } else {
                        if (v4 < 16) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v23 = *(uint32_u *)(a1 + 4);
                        v24 = *(uint32_u *)(v7 + 4);
                    }
                    *(float_u *)v7 = v11;
                    *(float_u *)a1 = v10;
                    v25 = a1;
                } else {
                    v26 = v6 + 1;
                    v27 = *(float_u *)a1;
                    v28 = v26 & 0xfffffffffffffff8;
                    v25 = a1 + v28;
                    v29 = *(float_u *)v25;
                    if (__builtin_expect(!!(!(v27 > v29)), 1)) {
                        if (v29 > v27) goto L_b29;
                        v30 = *(uint32_u *)(v25 + 4);
                        v31 = *(uint32_u *)(a1 + 4);
                        if (v30 >= v31) goto L_b29;
                        v32 = v31;
                        v33 = v30;
                    } else {
                        v32 = *(uint32_u *)(a1 + 4);
                        v33 = *(uint32_u *)(v25 + 4);
                    }
                    *(float_u *)v25 = v27;
                    *(float_u *)a1 = v29;
                    *(uint32_u *)(v25 + 4) = v32;
                    *(uint32_u *)(a1 + 4) = v33;
                    v29 = *(float_u *)v25;
                L_b29:
                    v34 = v26 >> 3;
                    v35 = v34 << 1;
                    v36 = v34 << 4;
                    v37 = a1 + v36;
                    v38 = *(float_u *)v37;
                    if (!(v29 > v38)) {
                        if (v38 > v29) goto L_14383d208;
                        v39 = *(uint32_u *)(v37 + 4);
                        v40 = *(uint32_u *)(v25 + 4);
                        if (v39 >= v40) goto L_14383d208;
                        v41 = v40;
                        v42 = v39;
                    } else {
                        v41 = *(uint32_u *)(v25 + 4);
                        v42 = *(uint32_u *)(v37 + 4);
                    }
                    *(float_u *)v37 = v29;
                    *(float_u *)v25 = v38;
                    *(uint32_u *)(v37 + 4) = v41;
                    v43 = v25 + 4;
                    *(uint32_u *)v43 = v42;
                    v44 = *(float_u *)a1;
                    if (!(v44 > v38)) {
                        if (v38 > v44) goto L_14383d208;
                        v45 = *(uint32_u *)(a1 + 4);
                        if (v42 >= v45) goto L_14383d208;
                        v46 = v45;
                    } else {
                        v46 = *(uint32_u *)(a1 + 4);
                    }
                    *(float_u *)v25 = v44;
                    *(float_u *)a1 = v38;
                    *(uint32_u *)v43 = v46;
                    *(uint32_u *)(a1 + 4) = v42;
                L_14383d208:
                    v47 = *(float_u *)v7;
                    v48 = -v34;
                    v49 = *(float_u *)(v7 - v28);
                    if (!(v49 > v47)) {
                        if (v47 > v49) goto L_b52;
                        v50 = *(uint32_u *)(v7 + 4);
                        v51 = *(uint32_u *)(v7 + (v48 << 3) + 4);
                        if (v50 >= v51) goto L_b52;
                        v52 = v51;
                        v53 = v50;
                    } else {
                        v52 = *(uint32_u *)(v7 + (v48 << 3) + 4);
                        v53 = *(uint32_u *)(v7 + 4);
                    }
                    *(float_u *)v7 = v49;
                    v54 = v7 + (v48 << 3);
                    *(float_u *)v54 = v47;
                    *(uint32_u *)(v7 + 4) = v52;
                    *(uint32_u *)(v54 + 4) = v53;
                    v47 = *(float_u *)v7;
                L_b52:
                    v55 = v7 + v28;
                    v56 = *(float_u *)v55;
                    if (!(v47 > v56)) {
                        if (v56 > v47) goto L_14383d2cf;
                        v57 = *(uint32_u *)(v55 + 4);
                        v58 = *(uint32_u *)(v7 + 4);
                        if (v57 >= v58) goto L_14383d2cf;
                        v59 = v58;
                        v60 = v57;
                    } else {
                        v59 = *(uint32_u *)(v7 + 4);
                        v60 = *(uint32_u *)(v55 + 4);
                    }
                    *(float_u *)v55 = v47;
                    *(float_u *)v7 = v56;
                    *(uint32_u *)(v55 + 4) = v59;
                    v61 = v7 + 4;
                    *(uint32_u *)v61 = v60;
                    v62 = v7 + (v48 << 3);
                    v63 = *(float_u *)v62;
                    if (!(v63 > v56)) {
                        if (v56 > v63) goto L_14383d2cf;
                        v64 = *(uint32_u *)(v62 + 4);
                        if (v60 >= v64) goto L_14383d2cf;
                        v65 = v64;
                    } else {
                        v65 = *(uint32_u *)(v62 + 4);
                    }
                    *(float_u *)v7 = v63;
                    *(float_u *)v62 = v56;
                    *(uint32_u *)v61 = v65;
                    *(uint32_u *)(v62 + 4) = v60;
                L_14383d2cf:
                    v66 = v3 + (v48 << 3);
                    v67 = *(float_u *)v66;
                    v68 = -v35;
                    v69 = *(float_u *)(v3 - v36);
                    if (!(v69 > v67)) {
                        if (v67 > v69) goto L_b66;
                        v70 = *(uint32_u *)(v66 + 4);
                        v71 = *(uint32_u *)(v3 + (v68 << 3) + 4);
                        if (v70 >= v71) goto L_b66;
                        v72 = v71;
                        v73 = v70;
                    } else {
                        v72 = *(uint32_u *)(v3 + (v68 << 3) + 4);
                        v73 = *(uint32_u *)(v66 + 4);
                    }
                    *(float_u *)v66 = v69;
                    v74 = v3 + (v68 << 3);
                    *(float_u *)v74 = v67;
                    *(uint32_u *)(v66 + 4) = v72;
                    *(uint32_u *)(v74 + 4) = v73;
                    v67 = *(float_u *)v66;
                L_b66:
                    v75 = *(float_u *)v3;
                    if (!(v67 > v75)) {
                        if (v75 > v67) goto L_14383d392;
                        v76 = *(uint32_u *)(a2 - 4);
                        v77 = *(uint32_u *)(v66 + 4);
                        if (v76 >= v77) goto L_14383d392;
                        v78 = v77;
                        v79 = v76;
                    } else {
                        v78 = *(uint32_u *)(v66 + 4);
                        v79 = *(uint32_u *)(a2 - 4);
                    }
                    *(float_u *)v3 = v67;
                    *(float_u *)v66 = v75;
                    *(uint32_u *)(a2 - 4) = v78;
                    v80 = v66 + 4;
                    *(uint32_u *)v80 = v79;
                    v81 = v68 << 3;
                    v82 = *(float_u *)(a2 + v81 - 8);
                    if (!(v82 > v75)) {
                        if (v75 > v82) goto L_14383d392;
                        v83 = *(uint32_u *)(v3 + v81 + 4);
                        if (v79 >= v83) goto L_14383d392;
                        v84 = v83;
                    } else {
                        v84 = *(uint32_u *)(v3 + v81 + 4);
                    }
                    *(float_u *)v66 = v82;
                    v85 = v3 + v81;
                    *(float_u *)v85 = v75;
                    *(uint32_u *)v80 = v84;
                    *(uint32_u *)(v85 + 4) = v79;
                L_14383d392:
                    v86 = *(float_u *)v7;
                    v87 = *(float_u *)v25;
                    if (!(v87 > v86)) {
                        if (v86 > v87 || v34 == v5) {
                            v88 = v86;
                            v89 = v87;
                            goto L_b82;
                        }
                        v90 = *(uint32_u *)(v7 + 4);
                        v91 = *(uint32_u *)(v25 + 4);
                        if (v90 >= v91) {
                            v88 = v86;
                            v89 = v87;
                            goto L_b82;
                        }
                        v92 = v91;
                        v93 = v90;
                    } else {
                        if (v34 == v5) {
                            v88 = v86;
                            v89 = v87;
                            goto L_b82;
                        }
                        v92 = *(uint32_u *)(v25 + 4);
                        v93 = *(uint32_u *)(v7 + 4);
                    }
                    *(float_u *)v7 = v87;
                    *(float_u *)v25 = v86;
                    *(uint32_u *)(v7 + 4) = v92;
                    *(uint32_u *)(v25 + 4) = v93;
                    v88 = *(float_u *)v7;
                    v89 = v86;
                L_b82:
                    v94 = *(float_u *)v66;
                    if (!(v88 > v94) && (v94 > v88 || *(int32_u *)(v66 + 4) >= *(int32_u *)(v7 + 4))) {
                        v17 = v7;
                        goto L_b104;
                    }
                    if (v66 != v7) {
                        *(float_u *)v66 = v88;
                        *(float_u *)v7 = v94;
                        v95 = v66 + 4;
                        v96 = *(uint32_u *)v95;
                        v97 = v7 + 4;
                        *(uint32_u *)v95 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = v96;
                        v89 = *(float_u *)v25;
                        v88 = v94;
                    }
                    if (!(v89 > v88)) {
                        if (v88 > v89 || v34 == v5) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v98 = *(uint32_u *)(v7 + 4);
                        v99 = *(uint32_u *)(v25 + 4);
                        if (v98 >= v99) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v23 = v99;
                        v24 = v98;
                    } else {
                        if (v34 == v5) {
                            v17 = v7;
                            goto L_b104;
                        }
                        v23 = *(uint32_u *)(v25 + 4);
                        v24 = *(uint32_u *)(v7 + 4);
                    }
                    *(float_u *)v7 = v89;
                    *(float_u *)v25 = v88;
                }
                *(uint32_u *)(v7 + 4) = v23;
                *(uint32_u *)(v25 + 4) = v24;
                v17 = v7;
            L_b104:
                while ((uint64_t)v17 > (uint64_t)a1) {
                    v100 = v17 - 8;
                    if (f32_lessgreater(*(float_u *)v100, *(float_u *)v17) || *(uint32_u *)(v17 + 4) != *(uint32_u *)(v17 - 4)) break;
                    v17 = v100;
                }
                v101 = v7 + 8;
                while ((uint64_t)v101 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)v101, *(float_u *)v17)) break;
                    if (*(uint32_u *)(v17 + 4) != *(uint32_u *)(v101 + 4)) break;
                    v101 = v101 + 8;
                }
                v102 = v101;
                v103 = v17;
                for (;;) {
                    for (; (uint64_t)v102 < (uint64_t)a2; v102 = (uint64_t)v102 + 8) {
                        v104 = *(float_u *)v17;
                        v105 = *(float_u *)v102;
                        if (v105 > v104) continue;
                        if (v104 > v105) break;
                        v106 = *(uint32_u *)(v17 + 4);
                        v107 = v102 + 4;
                        v108 = *(uint32_u *)v107;
                        if (v106 < v108) continue;
                        if (v106 > v108) break;
                        if (v102 != v101) {
                            v109 = *(uint32_u *)v101;
                            *(float_u *)v101 = v105;
                            *(uint32_u *)v102 = v109;
                            v110 = v101 + 4;
                            v111 = *(uint32_u *)v110;
                            *(uint32_u *)v110 = v108;
                            *(uint32_u *)v107 = v111;
                        }
                        v101 = v101 + 8;
                    }
                    if ((uint64_t)v103 <= (uint64_t)a1) {
                        v112 = v103;
                    } else {
                        do {
                            v112 = v103 - 8;
                            v113 = *(float_u *)v112;
                            v114 = *(float_u *)v17;
                            if (!(v114 > v113)) {
                                if (!(v113 > v114)) {
                                    v115 = v103 - 4;
                                    v116 = *(uint32_u *)v115;
                                    v117 = *(uint32_u *)(v17 + 4);
                                    if (v116 < v117) goto continue_b128;
                                    if (v116 <= v117) {
                                        v118 = v17 - 8;
                                        if (v103 == v17) {
                                            v17 = v118;
                                            goto continue_b128;
                                        }
                                        *(float_u *)v118 = v113;
                                        v119 = *(uint32_u *)v118;
                                        *(uint32_u *)v112 = v119;
                                        v120 = v17 - 4;
                                        *(uint32_u *)v120 = v116;
                                        v121 = *(uint32_u *)v120;
                                        *(uint32_u *)v115 = v121;
                                        v17 = v118;
                                        goto continue_b128;
                                    }
                                }
                                v112 = v103;
                                goto L_b135;
                            }
                        continue_b128:
                            v103 = v112;
                        } while ((uint64_t)v103 > (uint64_t)a1);
                    }
                L_b135:
                    if (v102 == a2 && v112 == a1) break;
                    if (v112 == a1) {
                        if (v101 != v102 && v17 != v101) {
                            v122 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = *(uint32_u *)v101;
                            *(uint32_u *)v101 = v122;
                            v123 = v17 + 4;
                            v124 = *(uint32_u *)v123;
                            v125 = v101 + 4;
                            *(uint32_u *)v123 = *(uint32_u *)v125;
                            *(uint32_u *)v125 = v124;
                        }
                        if (v17 != v102) {
                            *(uint32_u *)v17 = *(uint32_u *)v102;
                            v126 = *(uint32_u *)v17;
                            *(uint32_u *)v102 = v126;
                            v127 = v17 + 4;
                            v128 = *(uint32_u *)v127;
                            v129 = v102 + 4;
                            *(uint32_u *)v127 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                        }
                        v101 = v101 + 8;
                        v102 = v102 + 8;
                        v17 = v17 + 8;
                        v103 = a1;
                    } else {
                        v103 = v112 - 8;
                        if (v102 == a2) {
                            if (v112 != v17) {
                                v130 = *(uint32_u *)v103;
                                v131 = v17 - 8;
                                *(uint32_u *)v103 = *(uint32_u *)v131;
                                *(uint32_u *)v131 = v130;
                                v132 = v112 - 4;
                                v133 = *(uint32_u *)v132;
                                v134 = v17 - 4;
                                *(uint32_u *)v132 = *(uint32_u *)v134;
                                *(uint32_u *)v134 = v133;
                            }
                            v135 = v17 - 8;
                            v136 = v101 - 8;
                            if (v17 == v101) {
                                v101 = v136;
                                v17 = v135;
                            } else {
                                v137 = *(uint32_u *)v135;
                                *(uint32_u *)v135 = *(uint32_u *)v136;
                                *(uint32_u *)v136 = v137;
                                v138 = v17 - 4;
                                v139 = *(uint32_u *)v138;
                                v140 = v101 - 4;
                                *(uint32_u *)v138 = *(uint32_u *)v140;
                                *(uint32_u *)v140 = v139;
                                v101 = v136;
                                v17 = v135;
                            }
                        } else {
                            if (v102 != v103) {
                                v141 = *(uint32_u *)v102;
                                *(uint32_u *)v102 = *(uint32_u *)v103;
                                *(uint32_u *)v103 = v141;
                                v142 = v102 + 4;
                                v143 = *(uint32_u *)v142;
                                v144 = v112 - 4;
                                *(uint32_u *)v142 = *(uint32_u *)v144;
                                *(uint32_u *)v144 = v143;
                            }
                            v102 = v102 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v101)) {
                    sub_14383cf60(v101, a2, a3);
                    v2 = v17;
                    a2 = v17;
                } else {
                    sub_14383cf60(a1, v17, a3);
                    v2 = a2;
                    a1 = v101;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v145 = (v1 >> 3) - 1;
        v146 = v145 >> 1;
        v147 = v1 >> 4;
        for (;;) {
            v148 = v147 - 1;
            v149 = a1 + (v147 << 3);
            v150 = *(float_u *)(v149 - 8);
            v151 = *(uint32_u *)(v149 - 4);
            if (v147 > v146) {
                v152 = v148;
            } else {
                v153 = v148;
                do {
                    v154 = v153 << 1;
                    v152 = v154 + 1;
                    v155 = a1 + (v153 << 4);
                    v156 = *(float_u *)(v155 + 8);
                    v157 = *(float_u *)(v155 + 16);
                    if (!(v156 > v157)) {
                        v158 = v154 + 2;
                        if (v157 > v156 || *(int32_u *)(v155 + 20) >= *(int32_u *)(a1 + (v152 << 3) + 4)) {
                            v156 = v157;
                            v152 = v158;
                            goto continue_b164;
                        }
                    }
                continue_b164:
                    v159 = a1 + (v153 << 3);
                    *(float_u *)v159 = v156;
                    *(uint32_u *)(v159 + 4) = *(uint32_u *)(a1 + (v152 << 3) + 4);
                    v153 = v152;
                } while (v153 < v146);
            }
            if (((uint8_t)v1 & 8) == 0 && v152 == v146) {
                v160 = a1 + (v1 & 0xfffffffffffffff8);
                v161 = a1 + (v146 << 3);
                *(uint32_u *)v161 = *(uint32_u *)(v160 - 8);
                *(uint32_u *)(v161 + 4) = *(uint32_u *)(v160 - 4);
                v152 = v145;
            }
            if (v152 >= v147) {
                for (;;) {
                    v162 = (v152 - 1) >> 1;
                    v163 = a1 + (v162 << 3);
                    v164 = *(float_u *)v163;
                    if (!(v150 > v164)) {
                        if (v164 > v150) break;
                        v165 = *(uint32_u *)(v163 + 4);
                        if (v165 >= v151) break;
                        v166 = v165;
                    } else {
                        v166 = *(uint32_u *)(v163 + 4);
                    }
                    v167 = a1 + (v152 << 3);
                    *(float_u *)v167 = v164;
                    *(uint32_u *)(v167 + 4) = v166;
                    if (v162 < v147) {
                        v152 = v162;
                        break;
                    }
                    v152 = v162;
                }
            }
            v168 = a1 + (v152 << 3);
            *(float_u *)v168 = v150;
            *(uint32_u *)(v168 + 4) = v151;
            if (v147 > 1) {
                v147 = v148;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v169 = a2 - 8;
            v170 = *(float_u *)v169;
            v171 = a2 - 4;
            v172 = *(uint32_u *)v171;
            *(uint32_u *)v169 = *(uint32_u *)a1;
            *(uint32_u *)v171 = *(uint32_u *)(a1 + 4);
            v173 = (uint64_t)v169 - (uint64_t)a1;
            v174 = v173 >> 3;
            v175 = v174 - 1;
            v176 = v175 >> 1;
            if (v176 < 1) {
                v177 = 0;
            } else {
                v178 = 0;
                do {
                    v179 = v178 << 1;
                    v177 = v179 + 1;
                    v180 = a1 + (v178 << 4);
                    v181 = *(float_u *)(v180 + 8);
                    v182 = *(float_u *)(v180 + 16);
                    if (!(v181 > v182)) {
                        v183 = v179 + 2;
                        if (v182 > v181 || *(int32_u *)(v180 + 20) >= *(int32_u *)(a1 + (v177 << 3) + 4)) {
                            v181 = v182;
                            v177 = v183;
                            goto continue_b183;
                        }
                    }
                continue_b183:
                    v184 = a1 + (v178 << 3);
                    *(float_u *)v184 = v181;
                    *(uint32_u *)(v184 + 4) = *(uint32_u *)(a1 + (v177 << 3) + 4);
                    v178 = v177;
                } while (v178 < v176);
            }
            if (((uint8_t)v173 & 8) == 0 && v177 == v176) {
                v185 = a1 + (v174 << 3);
                v186 = a1 + (v176 << 3);
                *(uint32_u *)v186 = *(uint32_u *)(v185 - 8);
                *(uint32_u *)(v186 + 4) = *(uint32_u *)(v185 - 4);
                v177 = v175;
            }
            if (v177 < 1) goto continue_b196;
            for (;;) {
                v187 = v177 - 1;
                v188 = v187 >> 1;
                v189 = a1 + (v188 << 3);
                v190 = *(float_u *)v189;
                if (!(v170 > v190)) {
                    if (v190 > v170) break;
                    v191 = *(uint32_u *)(v189 + 4);
                    if (v191 >= v172) break;
                    v192 = v191;
                } else {
                    v192 = *(uint32_u *)(v189 + 4);
                }
                v193 = a1 + (v177 << 3);
                *(float_u *)v193 = v190;
                *(uint32_u *)(v193 + 4) = v192;
                if (v187 <= 1) {
                    v177 = 0;
                    break;
                }
                v177 = v188;
            }
        continue_b196:
            v194 = a1 + (v177 << 3);
            *(float_u *)v194 = v170;
            *(uint32_u *)(v194 + 4) = v172;
            if (v173 <= 8) {
                return;
            }
            a2 = v169;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v195 = a1 + 8;
    if (v195 == a2) {
        return;
    }
    v196 = a1 + 4;
    v197 = a1;
    v198 = 8;
    do {
        v199 = *(float_u *)(v197 + 8);
        v200 = *(float_u *)a1;
        v201 = *(uint32_u *)(v197 + 12);
        if (__builtin_expect(!!(!(v200 > v199) && (v199 > v200 || v201 >= *(int32_u *)v196)), 1)) {
            v202 = v195;
            for (;;) {
                v203 = v202 - 8;
                v204 = *(float_u *)v203;
                if (!(v204 > v199)) {
                    if (v199 > v204) break;
                    v205 = *(uint32_u *)(v202 - 4);
                    if (v201 >= v205) break;
                    v206 = v205;
                } else {
                    v206 = *(uint32_u *)(v202 - 4);
                }
                *(float_u *)v202 = v204;
                *(uint32_u *)(v202 + 4) = v206;
                v202 = v203;
            }
            *(float_u *)v202 = v199;
            v207 = v202 + 4;
        } else {
            v208 = v198;
            do {
                v209 = a1 + v208;
                *(uint32_u *)v209 = *(uint32_u *)(v209 - 8);
                *(uint32_u *)(v209 + 4) = *(uint32_u *)(v209 - 4);
                v208 = v208 - 8;
            } while (v208 != 0);
            *(float_u *)a1 = v199;
            v207 = v196;
        }
        *(uint32_u *)v207 = v201;
        v210 = v195 + 8;
        v197 = v195;
        v195 = v210;
        v198 = v198 + 8;
    } while (v195 != a2);
    return;
}

void sub_14383d990(uint32_t a1, struct class_14655f2f0 *a2, void *a3)
{
    uint64_t v1, v11, v12;
    uint8_t v2, v3, v4, v9, v10;
    uint32_t v5;
    struct s_14383d990_32 *v6;
    int32_t v7, v8;
    int64_t v13, v14;
    uint128_t v15;
    float v16;
    uint8_t local_58[44];

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
        v3 = 1;
        v4 = 1;
    } else {
        v5 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v1), 0xc303d231);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            v2 = 1;
            v3 = 1;
            v4 = 1;
        } else {
            v2 = 0;
            v3 = v5 == 2;
            v4 = v5 != 2;
        }
    }
    *(uint64_u *)local_58 = a2->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint32_u *)&local_58[40] = 0xbbff4f2d;
    sub_144dd6e40(local_58);
    v6 = *(ptr_u *)local_58;
    v7 = *(uint32_u *)&local_58[8];
    v8 = v6->f0x1c_32 & 0x7fffffff;
    if (((v7 >= *(int32_u *)&local_58[16]) & (v7 < v8)) == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v6->f0x20_64;
        v12 = (uint64_t)&v6->f0x20_64 + v11;
        if (__builtin_expect(!!(((v12 == 0) | (v11 == 1)) == 0), 1)) {
            v13 = (int32_t)(v7 + *(uint32_u *)&local_58[12]);
            v14 = v13 / (uint32_t)v8;
            if ((int32_t)v14 != v14) __trap("de");
            ((void (*)(FD_ANYARGS))sub_1431aa7b0)(v12 + (uint64_t)(uint32_t)(v13 % (uint32_t)v8) * 80,   &v15);
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v16 = 4.0f;
                *(float_u *)a3 = v16 + *(float_u *)a3;
                return;
            }
            v9 = (uint32_t)v_fcmp_oeq32x4(v15, 0x40000000) & (uint32_t)v_fcmp_une32x4(v15, 0x3f800000);
            v10 = as_f32((uint32_t)v15) == 1.0f;
        } else {
            v9 = 0;
            v10 = 0;
        }
    }
    if (((v3 | v9) & 1) == 0) {
        v16 = 2.0f;
        *(float_u *)a3 = v16 + *(float_u *)a3;
        return;
    }
    if ((v4 | v10) != 0) {
        return;
    }
    v16 = 2.0f;
    *(float_u *)a3 = v16 + *(float_u *)a3;
    return;
}

void sub_14383dae0(void *a1, struct class_14655f2f0 *a2, void *a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16;
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)local_108 = *(v256_u *)a3;
    *(v256_u *)&local_108[32] = v1;
    sub_14383c290(a2, local_108, local_88, local_c8);
    v2 = *(uint128_t *)(a1 + 112);
    v3 = *(uint128_t *)&local_88[48];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v6 = v_fsub32x4(*(uint128_t *)&local_c8[48], v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v3), v6), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v6), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v3)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    *(float_u *)a4 = v16 + v16;
    return;
}

void sub_14383dc30(struct s_140440d80_0 *a1, struct class_14655f2f0 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v22, v24;
    float v14, v16, v19, v21, v23;
    uint8_t local_d8[28];

    sub_1408248e0(local_d8, a2, a3, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
    v1 = *(uint32_u *)local_d8;
    v2 = *(uint128_t *)a3;
    v3 = *(uint32_u *)&local_d8[16];
    v4 = *(uint32_u *)&local_d8[4];
    v5 = *(uint32_u *)&local_d8[20];
    v6 = *(uint128_t *)(a3 + 16);
    v7 = *(uint32_u *)&local_d8[8];
    v8 = *(uint32_u *)&local_d8[24];
    v9 = *(uint128_t *)(a3 + 32);
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v11 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    v12 = sub_140440d80(a1);
    v13 = atan2f(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), 0x40490fdb, 0xc0490fdb));
    v15 = fmodf(v14 + as_f32((uint32_t)v13), 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    v18 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v13)), v13, v17), v17);
    v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v12);
    v20 = insert128(v18, as_u32(v19), 0, 32);
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
    v22 = fmodf(v21 + v19, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    *(uint32_u *)a4 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v19), v20, v24), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}
