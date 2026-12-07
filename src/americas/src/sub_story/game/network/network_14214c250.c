#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214c250.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"

void sub_14214c250(struct class_146721410 *a1, struct s_14214c250_1 *a2)
{
    struct class_146721a30 *v1, *v97;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v75, v76, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v98, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v130, v131, v132, v133, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v152, v153, v154, v155,
        v157, v158, v159, v160, v161, v163, v164, v165, v166, v168, v169, v171, v172, v173, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185;
    struct s_14214c250_32 *v7, *v13, *v51, *v61, *v93, *v103, *v113, *v127, *v156;
    void *v14, *v27, *v30, *v35, *v60, *v64, *v74, *v77, *v79, *v94, *v112, *v134, *v162, *v167, *v170,
        *v174;
    uint16_t v47, v96;
    struct s_144ec0a70_0 *v95;
    uint32_t v99;
    v256_t v128, v129, v150, v151;
    uint64_t v149;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((uint8_t)sub_144da4370(v1->f0x154_32) == 0) {
        sub_144db6f30(a2, &local_158, a1->f0x444_16);
        v2 = local_158;
    } else {
        v2 = *(uint128_t *)((void *)v1 + 112);
        if ((v_fcmp_une32x4(v2, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144db6f30(a2, &local_158, a1->f0x444_16);
            v2 = local_158;
        }
    }
    v3 = v_fadd32x4(v2, v2);
    v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = (struct s_14214c250_32 *)a1->f0x310_64;
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v6, v3, v_fmul32x4(v8, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v5, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v7 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v7 + 16) = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v7 + 32) = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v7 + 48) = 0;
    v13 = (struct s_14214c250_32 *)a1->f0x310_64;
    v14 = (void *)a2->f0x10_64;
    v15 = *(uint128_t *)v13;
    v16 = *(uint128_t *)v14;
    v17 = *(uint128_t *)(v14 + 16);
    v18 = *(uint128_t *)(v14 + 32);
    v19 = *(uint128_t *)(v14 + 48);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = (void *)v13 + 16;
    v28 = v_fmul32x4(v26, *(uint128_u *)v27);
    v29 = v_fmul32x4(v26, v15);
    v30 = (void *)v13 + 32;
    v31 = v_fmul32x4(v26, *(uint128_u *)v30);
    v32 = (uint32_t)v29;
    v33 = (uint32_t)v28;
    v34 = (uint32_t)v31;
    v35 = (void *)v13 + 48;
    v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v17, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v35);
    *(uint128_t *)v13 = v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16)));
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v18, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v19)));
    v39 = v_shuffle32x4(v38, v19, 0, 1, 2, 7);
    v40 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24);
    *(uint128_t *)v27 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v16))), v40, 0, 1, 2, 4);
    *(uint128_t *)v30 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v16))), v40, 0, 1, 2, 6);
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v39));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v35 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
    if ((int8_t)a1->f0x302_8 < 0) {
        v47 = a1->f0x446_16;
        if (v47 != 0xffff && (*(uint8_t *)(a1->f0x408_64 + 332) & 0x10) == 0) {
            sub_144daa460(a2, local_148, v47);
            v48 = *(uint128_t *)local_148;
            v49 = *(uint32_u *)&local_148[12];
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = (struct s_14214c250_32 *)a1->f0x310_64;
            v52 = v_fadd32x4(v48, v48);
            v53 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v57 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v50));
            v58 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v53, v52));
            v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)((void *)v51 + 128) = v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)v51 + 144) = v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)v51 + 160) = v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)v51 + 176) = 0;
            v60 = (void *)a2->f0x10_64;
            v61 = (struct s_14214c250_32 *)a1->f0x310_64;
            v62 = *(uint128_t *)(v60 + 16);
            v63 = *(uint128_t *)(v60 + 32);
            v64 = (void *)v61 + 128;
            v65 = *(uint128_t *)v64;
            v66 = *(uint128_t *)v60;
            v67 = *(uint128_t *)(v60 + 48);
            v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
            v73 = rcpps(v72);
            v74 = (void *)v61 + 176;
            v75 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v62, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v74);
            v76 = v_select32x4(v_fcmp_oeq32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
            v77 = (void *)v61 + 144;
            v78 = v_fmul32x4(v76, *(uint128_u *)v77);
            v79 = (void *)v61 + 160;
            v80 = v_fmul32x4(v76, *(uint128_u *)v79);
            v81 = v_fmul32x4(v65, v76);
            v82 = (uint32_t)v81;
            v83 = (uint32_t)v78;
            v84 = (uint32_t)v80;
            v85 = (uint32_t)v75;
            v86 = v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmuladd32x4(v66, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v67)));
            *(uint128_t *)v64 = v_fmuladd32x4(v63, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v66)));
            v87 = v_shuffle32x4(v86, v67, 0, 1, 2, 7);
            v88 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v72);
            v89 = v_fround_rtz32x4(v_fmul32x4(v42, v87));
            *(uint128_t *)v77 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v66))), v88, 0, 1, 2, 4);
            *(uint128_t *)v79 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v66))), v88, 0, 1, 2, 6);
            v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            v91 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v89, u128(0xc2000000c2000000, 0xc2000000c2000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v67), 0, 1, 2, 7);
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v74 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91);
            *(uint8_t *)(a1->f0x310_64 + 681) = 1;
            goto L_b8;
        }
    }
    v93 = (struct s_14214c250_32 *)a1->f0x310_64;
    *(uint64_u *)((void *)v93 + 128) = 0x3f800000;
    *(uint64_u *)((void *)v93 + 136) = 0;
    *(uint64_u *)((void *)v93 + 144) = 0x3f80000000000000;
    *(uint64_u *)((void *)v93 + 152) = 0;
    *(uint64_u *)((void *)v93 + 160) = 0;
    *(uint64_u *)((void *)v93 + 168) = 0x3f800000;
    *(uint128_t *)((void *)v93 + 176) = 0;
    *(uint8_t *)(a1->f0x310_64 + 681) = 0;
L_b8:
    v94 = (void *)a1 + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 176) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 192) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v95 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x410_64);
        v96 = a1->f0x43c_16;
        if (v95 == NULL) {
            sub_145281cc0(a2, v96, v94);
        } else {
            sub_144ec0a70(v95, v96, v94);
            sub_144db6f00(a2, local_148, a1->f0x43c_16);
            *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)local_148;
        }
    }
    v97 = (struct class_146721a30 *)a1->f0x408_64;
    v98 = *(uint128_t *)((void *)v97 + 224);
    v99 = v97->f0x154_32;
    if ((uint8_t)sub_145090400(v99) == 0 || (v_fcmp_une32x4(v98, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v97->f0x14c_8 & 0x10) != 0) {
            if ((uint8_t)sub_144da4370(v99) == 0) {
                sub_144db6f30(a2, local_168, a1->f0x444_16);
                v100 = *(uint128_t *)local_168;
                v101 = *(uint32_u *)&local_168[12];
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = (struct s_14214c250_32 *)a1->f0x310_64;
                v104 = v_fadd32x4(v100, v100);
                v105 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v106 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v107 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                v108 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                v109 = v_fmuladd32x4(v106, v104, v_fmul32x4(v107, v102));
                v110 = v_fmuladd32x4(v_fneg32x4(v102), v108, v_fmul32x4(v105, v104));
                v111 = v_fmuladd32x4(v_fneg32x4(v108), v106, v_fneg32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)((void *)v103 + 64) = v_shuffle32x4(v110, v_shuffle32x4(v111, v109, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)((void *)v103 + 80) = v_shuffle32x4(v109, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)((void *)v103 + 96) = v_shuffle32x4(v111, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)((void *)v103 + 112) = 0;
                v112 = (void *)a2->f0x10_64;
                v113 = (struct s_14214c250_32 *)a1->f0x310_64;
                v114 = *(uint128_t *)(v112 + 16);
                v115 = *(uint128_t *)(v112 + 32);
                v116 = *(uint128_t *)((void *)v113 + 64);
                v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = rsqrtps(v119);
                v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
                v122 = rcpps(v121);
                v123 = v_fadd32x4(v_shuffle32x4(v114, v_shuffle32x4(v115, v114, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v124 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
                v125 = *(uint128_t *)v112;
                v126 = *(uint128_t *)(v112 + 48);
                goto L_b23;
            }
            v127 = (struct s_14214c250_32 *)a1->f0x310_64;
            v128 = *(v256_u *)v127;
            v129 = *(v256_u *)((void *)v127 + 32);
            v130 = trunc128_256(v129);
            v131 = extract128_256(v129, 128);
            v132 = trunc128_256(v128);
            v133 = extract128_256(v128, 128);
        } else {
            v134 = (void *)a2->f0x10_64;
            v135 = *(uint128_t *)(v134 + 16);
            v136 = *(uint128_t *)(v134 + 32);
            v137 = *(uint128_t *)(v134 + 48);
            v138 = *(uint128_t *)v134;
            v139 = v_fadd32x4(v_shuffle32x4(v135, v_shuffle32x4(v136, v135, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v140 = v_fmul32x4(v139, *(uint128_u *)((void *)a1 + 192));
            v141 = v_fmul32x4(v139, *(uint128_u *)((void *)a1 + 176));
            v142 = v_fmul32x4(v139, *(uint128_u *)((void *)a1 + 160));
            v143 = v_fmul32x4(v139, *(uint128_u *)v94);
            v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v145 = (uint32_t)v143;
            v146 = (uint32_t)v140;
            v147 = (uint32_t)v142;
            *(uint128_t *)local_148 = v_fmuladd32x4(v136, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v138, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
            v148 = (uint32_t)v141;
            *(uint128_t *)&local_148[16] = v_fmuladd32x4(v136, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v138, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
            *(uint128_t *)&local_148[32] = v_fmuladd32x4(v136, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v138, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v136, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmuladd32x4(v138, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v144, v144, 1, 3), 0x4200000042000000, v137))));
            v149 = sub_145281cb0(a1->f0x482_8);
            sub_14016fc20(local_108, local_148, (uint8_t)v149);
            v150 = *(v256_u *)local_108;
            v151 = *(v256_u *)&local_108[32];
            v130 = trunc128_256(v151);
            v131 = extract128_256(v151, 128);
            v127 = (struct s_14214c250_32 *)a1->f0x310_64;
            v132 = trunc128_256(v150);
            v133 = extract128_256(v150, 128);
        }
        *(v256_u *)((void *)v127 + 96) = concat256_128(v131, v130);
        *(v256_u *)((void *)v127 + 64) = concat256_128(v133, v132);
        return;
    }
    v152 = v_fadd32x4(v98, v98);
    v153 = v_shuffle32x4(v98, v98, 3, 3, 7, 7);
    v154 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
    v155 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
    v156 = (struct s_14214c250_32 *)a1->f0x310_64;
    v157 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
    v158 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
    v159 = v_fmuladd32x4(v155, v152, v_fmul32x4(v157, v153));
    v160 = v_fmuladd32x4(v_fneg32x4(v153), v158, v_fmul32x4(v154, v152));
    v161 = v_fmuladd32x4(v_fneg32x4(v158), v155, v_fneg32x4(v_fmuladd32x4(v154, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)((void *)v156 + 64) = v_shuffle32x4(v160, v_shuffle32x4(v161, v159, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v156 + 80) = v_shuffle32x4(v159, v_shuffle32x4(v160, v161, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v156 + 96) = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v156 + 112) = 0;
    v162 = (void *)a2->f0x10_64;
    v113 = (struct s_14214c250_32 *)a1->f0x310_64;
    v114 = *(uint128_t *)(v162 + 16);
    v115 = *(uint128_t *)(v162 + 32);
    v116 = *(uint128_t *)((void *)v113 + 64);
    v163 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    v166 = rsqrtps(v165);
    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165);
    v122 = rcpps(v121);
    v123 = v_fadd32x4(v_shuffle32x4(v114, v_shuffle32x4(v115, v114, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
    v125 = *(uint128_t *)v162;
    v126 = *(uint128_t *)(v162 + 48);
L_b23:
    v167 = (void *)v113 + 112;
    v168 = v_fmul32x4(v123, *(uint128_u *)v167);
    v169 = v_select32x4(v_fcmp_oeq32x4(v124, v121), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122));
    v170 = (void *)v113 + 96;
    v171 = v_fmul32x4(v169, *(uint128_u *)v170);
    v172 = (uint32_t)v168;
    v173 = v_fmul32x4(v116, v169);
    v174 = (void *)v113 + 80;
    v175 = v_fmul32x4(v169, *(uint128_u *)v174);
    v176 = (uint32_t)v173;
    v177 = (uint32_t)v175;
    *(uint128_t *)((void *)v113 + 64) = v_fmuladd32x4(v115, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v125)));
    v178 = (uint32_t)v171;
    v179 = v_fmuladd32x4(v115, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmuladd32x4(v125, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v126)));
    v180 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v121);
    *(uint128_t *)v174 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v125))), v180, 0, 1, 2, 4);
    v181 = v_shuffle32x4(v179, v126, 0, 1, 2, 7);
    *(uint128_t *)v170 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v125))), v180, 0, 1, 2, 6);
    v182 = v_fround_rtz32x4(v_fmul32x4(v42, v181));
    v183 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v182));
    v184 = v_shuffle32x4(v_shuffle32x4(v179, v_fmuladd32x4(v182, u128(0xc2000000c2000000, 0xc2000000c2000000), v181), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v126), 0, 1, 2, 7);
    v185 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v184, v184, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v167 = v_fmuladd32x4(v_shuffle64x2(v185, v185, 1, 3), 0x4200000042000000, v184);
    return;
}
