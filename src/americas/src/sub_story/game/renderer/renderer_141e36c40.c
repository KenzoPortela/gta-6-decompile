#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e36c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t sub_141e36c40(struct s_141e36c40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140240750_0 *v1;
    struct s_141e36c40_32 *v2;
    uint32_t v3, v6, v7, v8, v9, v13, v15, v19, v22, v24;
    uint64_t v4, v10, v11, v12, v16, v17, v18, v21;
    struct s_141e36c40_33 *v5;
    void *v14, *v20;
    struct s_141e36c40_34 *v23;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209;
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint64_t local_1e0;
    uint8_t local_1d8[160];
    uint64_t local_130;
    uint8_t local_128[64];

    sub_1453588a0(a1->f0x48_64, &local_1e0);
    sub_140073530(local_1f0, (uint32_t)a3, (uint32_t)(a3 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_1f0[8]) == 0) {
        return 0;
    }
    v1 = (struct s_140240750_0 *)local_1e0;
    if (v1 == NULL) {
        return 0;
    }
    sub_140240750(v1, local_128, a2, 1, 0);
    v2 = *(ptr_u *)local_128;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   == 0) {
        return 0;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    v7 = (v6 >> 17) & 0x3ff;
    if (v7 != v3 >> 22) {
        return 0;
    }
    v8 = v5->f0x30_32;
    v9 = v6 & v8;
    if (v9 != v8) {
        return 0;
    }
    v10 = v5->f0x0_64;
    if (v10 == 0) {
        return 0;
    }
    v11 = (uint32_t)v4 * v5->f0x8_32;
    local_1f8 = a4;
    *(uint128_t *)local_1d8 = 0;
    v12 = VCALL(v2, 6)(v2, v9, v7);
    sub_141583ec0(local_1f0, (uint32_t)v12, local_1d8);
    v13 = *(uint32_u *)&local_1d8[4];
    v14 = *(ptr_u *)&local_1d8[8];
    if (v13 != 1) {
        if (v13 == 0) {
            v15 = 0;
        } else {
            v16 = v10 + v11;
            v17 = (uint64_t)v13 << 2;
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(v14 + v18);
                if (sub_140a88b20(local_1f0, v19) == v16) {
                    v15 = v19;
                    break;
                }
                v18 = v18 + 4;
                if (v17 == v18) {
                    v15 = 0;
                    break;
                }
            }
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    } else {
        v15 = *(uint32_u *)v14;
        sub_144d9c130(v14);
    }
    v20 = (void *)local_1f8;
    if (v15 == 0) {
        return 0;
    }
    sub_140e2db90(local_1d8);
    v21 = sub_140e2dbe0(local_1f0, v15, 0, local_1d8, 1, 1);
    if ((uint32_t)v21 != 1) {
        return v21;
    }
    v22 = a6;
    if (((v22 != 0) & a5) == 1) {
        sub_140240750(v1, local_128, v22, 1, 0);
        v23 = *(ptr_u *)local_128;
        if (v23 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v23, 6))(v23)   == 24) {
                v24 = a7;
                sub_145100c20(a1->f0x48_64, &local_130);
                sub_140659390(v23, local_128, local_130);
                v25 = *(uint128_t *)local_128;
                v26 = *(uint128_t *)&local_128[16];
                v27 = *(uint128_t *)&local_128[32];
                v28 = *(uint128_t *)&local_128[48];
                if (v24 == 0) {
                    v29 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                    v20 = (void *)local_1f8;
                    *(uint128_t *)&local_1d8[144] = v28;
                    v30 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                    v31 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v27, 0, 5, 2, 3);
                    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
                    *(uint128_t *)(v20 + 16) = v28;
                    v34 = v_fadd32x4(v33, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
                    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v36 = rsqrtps(v35);
                    v37 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v25, 2, 0, 5, 4);
                    v38 = v_fadd32x4(v37, v32);
                    v39 = v_fsub32x4(v37, v32);
                    v40 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
                    v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
                    v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
                    v43 = (uint32_t)v40;
                    v44 = (uint32_t)v25;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                    v47 = (uint32_t)v_fcmp_olt32x4(0, v34);
                    *(uint128_t *)(v20 + 48) = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v29) & v_fcmp_olt32x4(v46, v29), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v46), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
                    v48 = *(uint128_t *)&local_1d8[32];
                    v49 = *(uint32_u *)&local_1d8[44];
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    v51 = *(uint128_t *)&local_1d8[48];
                    v52 = v_fadd32x4(v48, v48);
                    v53 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                    v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                    v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                    v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                    v57 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v53, v52));
                    v58 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v50));
                    v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v60 = v_shuffle32x4(v58, v_shuffle32x4(v57, v59, 0, 5, 2, 3), 4, 5, 2, 3);
                    v61 = *(uint32_u *)&local_1d8[60];
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = v_shuffle32x4(v57, v_shuffle32x4(v59, v58, 0, 5, 2, 3), 4, 5, 2, 3);
                    v64 = v_fadd32x4(v51, v51);
                    v65 = v_shuffle32x4(v59, v_shuffle32x4(v58, v57, 0, 5, 2, 3), 4, 5, 2, 3);
                    v66 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                    v67 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                    v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
                    v69 = v_fmuladd32x4(v67, v64, v_fmul32x4(v68, v62));
                    v70 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
                    v71 = v_fmuladd32x4(v_fneg32x4(v62), v70, v_fmul32x4(v66, v64));
                    v72 = v_fmuladd32x4(v_fneg32x4(v70), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v73 = v_fsub32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)local_1d8);
                    v74 = v_shuffle32x4(v71, v_shuffle32x4(v72, v69, 0, 5, 2, 3), 4, 5, 2, 3);
                    v75 = v_shuffle32x4(v69, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
                    v76 = v_shuffle32x4(v72, v_shuffle32x4(v69, v71, 0, 5, 2, 3), 4, 5, 2, 3);
                    v77 = v_shuffle32x4(v_fmul32x4(v74, v60), 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_1d8[96] = v_fmul32x4(v63, v76);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    *(uint128_t *)&local_1d8[128] = v_fmul32x4(v76, v65);
                    *(uint128_t *)&local_1d8[112] = v_fmul32x4(v60, v73);
                    v79 = v_shuffle32x4(v_fmul32x4(v74, v63), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_shuffle32x4(v_fmul32x4(v74, v65), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_shuffle32x4(v_fmul32x4(v75, v60), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_fmuladd32x4(v27, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v25)));
                    v86 = v_shuffle32x4(v_fmul32x4(v75, v63), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_shuffle32x4(v_fmul32x4(v75, v65), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_shuffle32x4(v_fmul32x4(v60, v76), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = v_fmuladd32x4(v27, v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v25)));
                    v93 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[96], 4, 5, 6, 3);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[128], 4, 5, 6, 3);
                    v96 = v_shuffle32x4(v_fmul32x4(v73, v65), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v99 = v_fmuladd32x4(v27, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v25)));
                    v100 = v_shuffle32x4(v_fmul32x4(v63, v73), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = v_shuffle32x4(v_shuffle32x4(v85, v92, 4, 5, 2, 3), v99, 0, 5, 2, 3);
                    v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 4);
                    v104 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[112], 4, 5, 6, 3);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_shuffle32x4(v99, v_shuffle32x4(v85, v92, 0, 5, 2, 3), 4, 5, 2, 3);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 6), v_shuffle32x4(v106, v106, 1, 2, 4, 5));
                    v108 = v_fadd32x4(v107, v_shuffle32x4(v106, v106, 0, 1, 6, 4));
                    *(uint128_t *)(v20 + 32) = v_fmuladd32x4(v27, v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), *(uint128_u *)&local_1d8[144])));
                    v109 = (uint32_t)v_fcmp_olt32x4(0, v108);
                    v110 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v106, v107), v108, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v111 = rsqrtps(v110);
                    v112 = v_shuffle32x4(v92, v92, 1, 1, 5, 5);
                    v113 = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
                    v114 = v_shuffle32x4(v_shuffle32x4(v92, v99, 4, 5, 2, 3), v85, 2, 0, 5, 4);
                    v115 = (uint32_t)v85;
                    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                    v117 = v_fadd32x4(v114, v103);
                    v118 = v_fsub32x4(v114, v103);
                    v119 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111));
                    v120 = v_shuffle32x4(v117, v118, 4, 1, 2, 3);
                    v121 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
                    v122 = (uint32_t)v119;
                    v123 = v_select32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v118, v110, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v112, v113) & v_fcmp_olt32x4(v116, v113), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v117, v118, 1, 0, 6, 6), v110, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v116, v112), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v121, v121, 1, 2), v110, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 2, 5, 4), v110, 4, 1, 2, 3)))));
                } else {
                    v124 = *(uint128_t *)&local_1d8[32];
                    v20 = (void *)local_1f8;
                    v125 = v_fmul32x4(v124, v124);
                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = rsqrtps(v127);
                    v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v124);
                    v130 = v_fadd32x4(v129, v129);
                    v131 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                    v132 = v_shuffle32x4(v129, v129, 3, 3, 7, 7);
                    v133 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                    v134 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                    v135 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                    v136 = v_fmuladd32x4(v_fneg32x4(v132), v135, v_fmul32x4(v131, v130));
                    v137 = v_fmuladd32x4(v133, v130, v_fmul32x4(v134, v132));
                    v138 = v_fmuladd32x4(v_fneg32x4(v135), v133, v_fneg32x4(v_fmuladd32x4(v131, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v139 = (uint32_t)v138;
                    v140 = (uint32_t)v136;
                    v141 = v_fmuladd32x4(v27, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v25)));
                    v142 = (uint32_t)v137;
                    v143 = v_fmuladd32x4(v27, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v25)));
                    v144 = *(uint32_u *)local_1d8;
                    v145 = *(uint32_u *)&local_1d8[4];
                    v146 = v_fmuladd32x4(v27, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v25)));
                    v147 = *(uint32_u *)&local_1d8[8];
                    v148 = v_shuffle32x4(v_shuffle32x4(v141, v143, 4, 5, 2, 3), v146, 0, 5, 2, 3);
                    v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 4);
                    *(uint128_t *)(v20 + 16) = v_fmuladd32x4(v27, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v28)));
                    v150 = v_shuffle32x4(v146, v_shuffle32x4(v141, v143, 0, 5, 2, 3), 4, 5, 2, 3);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 6), v_shuffle32x4(v150, v150, 1, 2, 4, 5));
                    v152 = v_fadd32x4(v151, v_shuffle32x4(v150, v150, 0, 1, 6, 4));
                    v153 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v150, v151), v152, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v154 = rsqrtps(v153);
                    v155 = v_shuffle32x4(v143, v143, 1, 1, 5, 5);
                    v156 = v_shuffle32x4(v146, v146, 2, 2, 6, 6);
                    v157 = v_shuffle32x4(v_shuffle32x4(v143, v146, 4, 5, 2, 3), v141, 2, 0, 5, 4);
                    v158 = (uint32_t)v141;
                    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                    v160 = v_fadd32x4(v157, v149);
                    v161 = v_fsub32x4(v157, v149);
                    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v163 = v_shuffle32x4(v160, v161, 4, 1, 2, 3);
                    v164 = v_shuffle32x4(v160, v161, 0, 5, 2, 3);
                    v165 = (uint32_t)v162;
                    v166 = (uint32_t)v_fcmp_olt32x4(0, v152);
                    *(uint128_t *)(v20 + 48) = v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_shuffle32x4(v161, v153, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v159, v156) & v_fcmp_olt32x4(v155, v156), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v160, v161, 1, 0, 6, 6), v153, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v159, v155), v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v164, v164, 1, 2), v153, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v163, v163, 0, 2, 5, 4), v153, 4, 1, 2, 3)))));
                    v167 = *(uint128_t *)&local_1d8[48];
                    v168 = v_fmul32x4(v167, v167);
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    v171 = rsqrtps(v170);
                    v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167);
                    v173 = v_fadd32x4(v172, v172);
                    v174 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
                    v175 = v_shuffle32x4(v172, v172, 3, 3, 7, 7);
                    v176 = v_shuffle32x4(v172, v172, 2, 0, 5, 7);
                    v177 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
                    v178 = v_shuffle32x4(v173, v173, 2, 0, 5, 7);
                    v179 = v_fmuladd32x4(v_fneg32x4(v175), v178, v_fmul32x4(v174, v173));
                    v180 = v_fmuladd32x4(v176, v173, v_fmul32x4(v177, v175));
                    v181 = v_fmuladd32x4(v_fneg32x4(v178), v176, v_fneg32x4(v_fmuladd32x4(v174, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v182 = (uint32_t)v181;
                    v183 = (uint32_t)v179;
                    v184 = v_fmuladd32x4(v27, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v25)));
                    v185 = (uint32_t)v180;
                    v186 = v_fmuladd32x4(v27, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v25)));
                    v187 = *(uint32_u *)&local_1d8[16];
                    v188 = *(uint32_u *)&local_1d8[20];
                    v189 = v_fmuladd32x4(v27, v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v25)));
                    v190 = *(uint32_u *)&local_1d8[24];
                    *(uint128_t *)(v20 + 32) = v_fmuladd32x4(v27, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v28)));
                    v191 = v_shuffle32x4(v189, v_shuffle32x4(v184, v186, 0, 5, 2, 3), 4, 5, 2, 3);
                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 6), v_shuffle32x4(v191, v191, 1, 2, 4, 5));
                    v193 = v_fadd32x4(v192, v_shuffle32x4(v191, v191, 0, 1, 6, 4));
                    v194 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v191, v192), v193, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v195 = (uint32_t)v_fcmp_olt32x4(0, v193);
                    v196 = v_shuffle32x4(v_shuffle32x4(v184, v186, 4, 5, 2, 3), v189, 0, 5, 2, 3);
                    v197 = v_shuffle32x4(v196, v196, 1, 2, 4, 4);
                    v198 = rsqrtps(v194);
                    v199 = v_shuffle32x4(v_shuffle32x4(v186, v189, 4, 5, 2, 3), v184, 2, 0, 5, 4);
                    v200 = v_fadd32x4(v199, v197);
                    v201 = v_fsub32x4(v199, v197);
                    v202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v203 = v_shuffle32x4(v200, v201, 4, 1, 2, 3);
                    v204 = v_shuffle32x4(v200, v201, 0, 5, 2, 3);
                    v205 = (uint32_t)v202;
                    v206 = (uint32_t)v184;
                    v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                    v208 = v_shuffle32x4(v186, v186, 1, 1, 5, 5);
                    v209 = v_shuffle32x4(v189, v189, 2, 2, 6, 6);
                    v123 = v_select32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v202, v202, 3, 3, 7, 7), v_shuffle32x4(v201, v194, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v207, v209) & v_fcmp_olt32x4(v208, v209), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v200, v201, 1, 0, 6, 6), v194, 0, 1, 6, 3), v_shuffle32x4(v202, v202, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v207, v208), v_fmul32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v204, v204, 1, 2), v194, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v203, v203, 0, 2, 5, 4), v194, 4, 1, 2, 3)))));
                }
                v21 = (uint32_t)v21;
                *(uint128_t *)(v20 + 64) = v123;
                return v21;
            }
        }
        v21 = (uint32_t)v21;
    }
    *(uint128_t *)(v20 + 16) = *(uint128_t *)local_1d8;
    *(uint128_t *)(v20 + 48) = *(uint128_t *)&local_1d8[32];
    *(uint128_t *)(v20 + 32) = *(uint128_t *)&local_1d8[16];
    v123 = *(uint128_t *)&local_1d8[48];
    *(uint128_t *)(v20 + 64) = v123;
    return v21;
}
