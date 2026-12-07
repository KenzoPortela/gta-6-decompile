#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446513f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/system/system_141921e10.h"
#include "americas/src/sub_story/game/camera/camera_142108d00.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

void sub_1446513f0(struct class_1466605f0 *a1, struct s_144fde660_0 *a2)
{
    struct class_1463cbb20 *v1, *v22;
    struct s_1446513f0_32 *v2;
    struct s_1446513f0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149;
    void *v56, *v93;
    uint64_t v75;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[48];
    uint8_t local_f8[48];

    if ((a1->f0xaa0_8 & 1) == 0) {
        return;
    }
    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf3)(v1)   == 0) {
        return;
    }
    v2 = (struct s_1446513f0_32 *)sub_142108d00(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446513f0_33 *)sub_143c8b740(v2->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da3550(v3->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_140e21ce0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        return;
    }
    sub_144fde390(a2, local_f8, 0);
    v4 = *(uint128_t *)local_f8;
    v5 = *(uint32_u *)&local_f8[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_f8[16];
    v8 = *(uint128_t *)&local_f8[32];
    v9 = v_fadd32x4(v4, v4);
    v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
    v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    v18 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_168 = v18;
    *(uint128_t *)&local_168[16] = v19;
    *(uint128_t *)&local_168[32] = v17;
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v7);
    *(uint128_t *)&local_168[48] = v21;
    if ((uint8_t)sub_141921e10(local_168) == 0) {
        return;
    }
    v22 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v23 = *(uint128_t *)((void *)v22 + 704);
    v24 = v22->f0x2cc_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint128_t *)((void *)v22 + 736);
    v27 = *(uint128_t *)((void *)v22 + 720);
    v28 = v_fadd32x4(v23, v23);
    v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v25));
    v34 = v_fmuladd32x4(v_fneg32x4(v25), v32, v_fmul32x4(v29, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v27);
    if ((uint8_t)sub_141921e10(local_168) == 0) {
        return;
    }
    sub_14038dfc0((void *)v22 + 320, local_128, 1, 1);
    v37 = *(uint128_t *)local_128;
    v38 = *(uint32_u *)&local_128[12];
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint128_t *)&local_128[32];
    v41 = *(uint128_t *)&local_128[16];
    v42 = v_fadd32x4(v37, v37);
    v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v44, v42, v_fmul32x4(v45, v39));
    v48 = v_fmuladd32x4(v_fneg32x4(v39), v46, v_fmul32x4(v43, v42));
    v49 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v47, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3), v40);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v41);
    if ((uint8_t)sub_141921e10(local_168) == 0) {
        return;
    }
    v51 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v52 = v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    v56 = *(ptr_u *)(a1->f0x7d0_64 + 1920);
    v57 = v_fadd32x4(v55, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v55), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = rsqrtps(v58);
    v60 = v_shuffle32x4(v_shuffle32x4(v19, v17, 4, 5, 2, 3), v18, 2, 0, 5, 4);
    v61 = v_fadd32x4(v60, v54);
    v62 = v_fsub32x4(v60, v54);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
    v66 = (uint32_t)v63;
    v67 = (uint32_t)v18;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v70 = (uint32_t)v_fcmp_olt32x4(0, v57);
    v71 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v51) & v_fcmp_olt32x4(v69, v51), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v69), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v58, 0, 5, 2, 3), v_shuffle32x4(v63, v63, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
    v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v73 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
    v74 = v_fround_rtz32x4(v_fmul32x4(v21, v73));
    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    v76 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
    v77 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v18, v18, v_fmul32x4(v19, v19)));
    v78 = rsqrtps(v77);
    v79 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78);
    v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v79, v77);
    if (v56 == NULL) {
        local_198 = v_sub16x8(v27, v41);
        v81 = v_shuffle32x4(v_fsub32x4(v27, v41), local_198, 0, 1, 2, 7);
        local_1a8 = v76;
        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v83 = v_shuffle32x4(v_fadd32x4(v76, v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81)), local_1a8, 0, 1, 2, 7);
        v84 = v_fround_rtz32x4(v_fmul32x4(v73, v83));
        v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
        v86 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v84, u128(0xc2000000c2000000, 0xc2000000c2000000), v83), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v83), 0, 1, 2, 7);
    } else {
        v87 = *(uint128_t *)((void *)a1 + 2272);
        VCALL(v56, 22)(v56, local_168, v79, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v88 = *(uint32_u *)local_168;
        local_178 = v_sub16x8(v76, v87);
        v89 = v_shuffle32x4(v_fsub32x4(v76, v87), local_178, 0, 1, 2, 7);
        local_188 = v87;
        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89), v87), local_188, 0, 1, 2, 7);
        v92 = v_fround_rtz32x4(v_fmul32x4(v73, v91));
        v93 = *(ptr_u *)(a1->f0x7d0_64 + 1920);
        v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
        v86 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v92, u128(0xc2000000c2000000, 0xc2000000c2000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v91), 0, 1, 2, 7);
        if (v93 != NULL) {
            v95 = *(uint128_t *)((void *)a1 + 2256);
            v96 = v_fmul32x4(v95, v71);
            v97 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
            v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v99 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), 0), v97, v71);
            v100 = VCALL(v93, 23)(v93, 0.0, v97);
            v101 = v_fmul32x4(v99, v95);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rcpps(v103);
            v105 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
            v106 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v103), v103, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v107 = rsqrtps(v106);
            v108 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
            v109 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v108);
            v110 = rcpps(v109);
            v111 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v112 = v_select32x4(v111, v_fmuladd32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v110, v_fneg32x4(v110)), v109);
            v113 = v_fmul32x4(v112, v112);
            v114 = v_fmul32x4(v113, v113);
            v115 = (uint32_t)v100;
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v111 & ((v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v112)));
            v118 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
            v119 = v_fmuladd32x4(v116, v_fsub32x4(v99, v95), v95);
            v120 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v100));
            v121 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v103, v105), v_select32x4(v_fcmp_olt32x4(v118, v108), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v103, v105), v_fadd32x4(v117, v_select32x4(v_fcmp_olt32x4(v108, v118), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v117)), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v116, 0, 4, 1, 5));
            v122 = v_fround_rne32x4(v_fmul32x4(v121, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v123 = v_fmuladd32x4(v122, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v121);
            v124 = v_fmul32x4(v123, v123);
            v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = rcpps(v108);
            v127 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v122) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v125, v123), v_fmuladd32x4(v_fneg32x4(v123), v125, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126));
            v128 = (uint32_t)v127;
            v129 = v_fmuladd32x4(v99, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v128, v128, 0, 0, 0, 0)));
            v130 = v_fmul32x4(v129, v129);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = rsqrtps(v132);
            v134 = v_fmul32x4(v119, v119);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fcmp_ole32x4(v99, v_fadd32x4(v95, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
            v138 = rsqrtps(v136);
            v139 = (uint32_t)-(int32_t)((~(v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v99) & v137) & v_eq32x4(v137, v137)) == 0);
            v71 = v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v119), v_select32x4(v_fcmp_oeq32x4(v108, v118), v95, v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133))));
        }
    }
    v140 = v_fadd32x4(v71, v71);
    v141 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v142 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
    v143 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v144 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
    v145 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
    v146 = v_fmuladd32x4(v143, v140, v_fmul32x4(v144, v142));
    v147 = v_fmuladd32x4(v_fneg32x4(v142), v145, v_fmul32x4(v141, v140));
    v148 = v_fmuladd32x4(v_fneg32x4(v145), v143, v_fneg32x4(v_fmuladd32x4(v141, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v147, v_shuffle32x4(v148, v146, 0, 5, 2, 3), 4, 5, 2, 3), v80);
    *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v146, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3), v80);
    *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v148, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3), v80);
    v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v86);
    sub_140e2c600(v3, local_168);
    return;
}
