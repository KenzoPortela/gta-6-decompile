#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438898b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/network/network_142096ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/camera/camera_14388a040.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_1438898b0(struct s_1438898b0_0 *a1)
{
    uint32_t v1, v6, v7, v10, v12;
    struct s_1438898b0_32 *v2;
    struct s_1438898b0_33 *v3;
    uint8_t v4;
    uint64_t v5, v9, v13, v14, v123;
    void *v8;
    struct s_1438898b0_35 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint8_t local_238[32];
    uint8_t local_218[64];
    uint8_t local_1d8[160];
    uint8_t local_138[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1438898b0_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        return (void *)v2;
    }
    v3 = (struct s_1438898b0_33 *)v2->f0xb0_64;
    v4 = v2->f0x121_8 >> 4;
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    if (((v3 != NULL) & v4) != 1 || v3->f0xaa1_8 != 1) {
        return (void *)v5;
    }
    v6 = v3->f0xd00_32;
    if (v6 == 0) {
        return (void *)v5;
    }
    v7 = *(uint32_u *)(sub_144da0df0(v1) + 40);
    if (((uint8_t)v7 & 4) == 0) {
        return (void *)(uint64_t)v7;
    }
    v8 = (void *)v3 + 136;
    v9 = 0;
    v10 = v6;
    for (;;) {
        v11 = *(ptr_u *)v8;
        if (v11 == NULL) goto continue_b11;
        v12 = v11->f0x9c_32;
        v13 = sub_144dd11b0(v12);
        if ((uint8_t)v13 != 0) {
            v2 = (struct s_1438898b0_32 *)v13;
            break;
        }
        v14 = *(uint32_u *)(sub_144dc3fe0(v12) + 176);
        sub_142096ab0(v2->f0xb0_64 + (v14 << 4) + 1528);
        *(uint64_u *)local_1d8 = 0x3f800000;
        *(uint64_u *)&local_1d8[8] = 0;
        *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1d8[24] = 0;
        *(uint64_u *)&local_1d8[32] = 0;
        *(uint64_u *)&local_1d8[40] = 0x3f800000;
        *(uint64_u *)local_218 = 0x3f800000;
        *(uint64_u *)&local_218[8] = 0;
        *(uint64_u *)&local_218[16] = 0x3f80000000000000;
        *(uint64_u *)&local_218[24] = 0;
        *(uint64_u *)&local_218[32] = 0;
        *(uint64_u *)&local_218[40] = 0x3f800000;
        *(uint128_t *)&local_1d8[48] = 0;
        *(uint128_t *)&local_218[48] = 0;
        if ((uint8_t)sub_141b2bb00(a1, v11, v14, local_1d8, local_218) != 0) {
            v15 = *(uint128_t *)((void *)a1 + 64);
            v16 = *(uint128_t *)local_218;
            v17 = *(uint128_t *)((void *)a1 + 80);
            v18 = *(uint128_t *)((void *)a1 + 96);
            v19 = *(uint128_t *)&local_218[16];
            v20 = *(uint128_t *)local_1d8;
            *(uint128_t *)&local_1d8[128] = *(uint128_t *)&local_1d8[16];
            v21 = *(uint128_t *)&local_218[32];
            *(uint128_t *)&local_1d8[144] = v17;
            *(uint128_t *)&local_1d8[112] = v15;
            *(uint128_t *)&local_1d8[96] = v18;
            v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v17, v19), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v15, v21), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v22, 0, 2, 4, 6), v_shuffle32x4(v29, v22, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v23, v26, 0, 2, 4, 6), v_shuffle32x4(v23, v26, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v27, v31, 0, 2, 4, 6), v_shuffle32x4(v27, v31, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v35, v33, 0, 2, 4, 6), v_shuffle32x4(v35, v33, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v38, v38, 0, 1, 7, 4);
            v42 = v_fadd32x4(v_shuffle32x4(v38, v38, 1, 3, 4, 5), v_shuffle32x4(v39, v39, 1, 2, 7, 5));
            v43 = v_fadd32x4(v42, v41);
            v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = rsqrtps(v44);
            v46 = *(uint128_t *)&local_1d8[128];
            v47 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v15, v19), 0, 0, 1, 2, 7);
            v49 = *(uint128_t *)&local_1d8[32];
            v50 = v_fadd32x4(v_shuffle32x4(v47, v32, 0, 2, 4, 6), v_shuffle32x4(v47, v32, 1, 3, 5, 7));
            v51 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v35, v50, 0, 2, 4, 6), v_shuffle32x4(v35, v50, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 2, 0, 5, 4);
            v52 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v30, v52, 0, 2, 4, 6), v_shuffle32x4(v30, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = *(uint128_t *)((void *)v11 + 80);
            v61 = *(uint128_t *)((void *)v11 + 96);
            v62 = *(uint128_t *)((void *)v11 + 64);
            v63 = v_shuffle32x4(v_fmul32x4(v61, v20), 0, 0, 1, 2, 7);
            v64 = v_shuffle32x4(v_fmul32x4(v60, v49), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
            v66 = v_shuffle32x4(v_fmul32x4(v62, v20), 0, 0, 1, 2, 7);
            v67 = v_shuffle32x4(v_fmul32x4(v60, v20), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
            v69 = v_shuffle32x4(v_fmul32x4(v60, v46), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v61, v49), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v62, v49), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v74 = (uint32_t)v_fcmp_olt32x4(0, v43);
            *(uint128_t *)&local_1d8[80] = v_select32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v40) & v_fcmp_olt32x4(v28, v40), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v37), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
            v75 = v_fadd32x4(v_shuffle32x4(v66, v69, 0, 2, 4, 6), v_shuffle32x4(v66, v69, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v75, v72, 0, 2, 4, 6), v_shuffle32x4(v75, v72, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v72, v75, 0, 2, 4, 6), v_shuffle32x4(v72, v75, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v81 = v_shuffle32x4(v78, v78, 0, 1, 7, 4);
            v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 1, 2, 7, 5), v_shuffle32x4(v78, v78, 1, 3, 4, 5));
            v83 = v_fadd32x4(v82, v81);
            *(uint128_t *)&local_1d8[64] = v83;
            v84 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v81, v82), v83, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v85 = rsqrtps(v84);
            v86 = v_shuffle32x4(v_fmul32x4(v61, v46), 0, 0, 1, 2, 7);
            v87 = v_shuffle32x4(v_fmul32x4(v62, v46), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v72, v88, 0, 2, 4, 6), v_shuffle32x4(v72, v88, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v65, v89, 0, 2, 4, 6), v_shuffle32x4(v65, v89, 1, 3, 5, 7));
            v92 = v_shuffle32x4(v90, v_fadd32x4(v_shuffle32x4(v68, v90, 0, 2, 4, 6), v_shuffle32x4(v68, v90, 1, 3, 5, 7)), 2, 0, 5, 4);
            v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v94 = v_fadd32x4(v92, v91);
            v95 = v_fsub32x4(v92, v91);
            v96 = (uint32_t)v93;
            v97 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
            v98 = v_shuffle32x4(v94, v95, 0, 5, 2, 3);
            v99 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = *(uint128_t *)&local_1d8[48];
            v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v103 = *(uint128_t *)((void *)v11 + 112);
            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v105 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v101), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v104, v104, 1, 3), v_fneg32x4(v103)));
            v106 = v_shuffle32x4(v_fmul32x4(v62, v105), 0, 0, 1, 2, 7);
            v107 = v_shuffle32x4(v_fmul32x4(v60, v105), 0, 0, 1, 2, 7);
            v108 = v_shuffle32x4(v_fmul32x4(v61, v105), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v106, v107, 0, 2, 4, 6), v_shuffle32x4(v106, v107, 1, 3, 5, 7));
            v111 = *(uint128_t *)&local_218[48];
            v112 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_1d8[64]);
            v113 = *(uint128_t *)((void *)a1 + 112);
            *(ptr_u *)local_138 = v11;
            *(ptr_u *)&local_138[8] = a1;
            *(uint128_t *)&local_138[16] = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
            *(ptr_u *)local_238 = local_138;
            *(ptr_u *)&local_238[8] = (void *)sub_14388a040;
            *(uint128_t *)&local_138[32] = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v95, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v100, v77) & v_fcmp_olt32x4(v80, v77), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v94, v95, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v80, v100), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v98, v98, 1, 2), v84, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 4), v84, 4, 1, 2, 3)))));
            *(ptr_u *)&local_238[16] = (void *)sub_1424eb140;
            v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(ptr_u *)&local_238[24] = (void *)sub_140004380;
            v115 = *(uint128_t *)&local_1d8[80];
            v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v117 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v114, v114, 1, 3), v111), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v116, v116, 1, 3), v_fneg32x4(v113)));
            v118 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1d8[112]), 0, 0, 1, 2, 7);
            v119 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1d8[144]), 0, 0, 1, 2, 7);
            v120 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1d8[96]), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v118, v119, 0, 2, 4, 6), v_shuffle32x4(v118, v119, 1, 3, 5, 7));
            *(uint128_t *)&local_138[48] = v_fadd32x4(v_shuffle32x4(v122, v121, 0, 2, 4, 6), v_shuffle32x4(v122, v121, 1, 3, 5, 7));
            *(uint128_t *)&local_138[64] = v115;
            sub_1402e5b80(7, local_238);
        }
        v10 = v3->f0xd00_32;
    continue_b11:
        v9 = v9 + 1;
        v123 = v10;
        if (v9 >= v123) {
            v2 = (struct s_1438898b0_32 *)v123;
            break;
        }
        v8 = v8 + 144;
    }
    return (void *)v2;
}
