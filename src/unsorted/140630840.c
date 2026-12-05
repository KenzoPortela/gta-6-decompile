#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140630840.h"
#include "unsorted/140034cb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140e40.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1403e0520.h"
#include "unsorted/14079fc90.h"
#include "unsorted/141fc8ad0.h"
#include "unsorted/142b97c20.h"
#include "unsorted/142b98300.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/1451fb510.h"
#include "unsorted/14522bff0.h"
#include "unsorted/1452520d0.h"
#include "unsorted/14547a040.h"
#include "unsorted/1455b4db0.h"
#include "unsorted/145647140.h"

void sub_140630840(struct s_140630840_0 *a1, uint64_t a2)
{
    struct s_140630840_32 *v1, *v97, *v159, *v160, *v180;
    void *v2, *v3, *v4, *v8, *v39, *v66, *v67, *v69, *v76, *v84, *v86, *v96, *v98, *v104, *v107, *v109,
        *v117, *v121, *v132, *v136, *v144, *v152, *v155, *v162, *v168, *v169, *v170, *v171, *v172, *v173,
        *v174, *v176, *v177, *v178, *v183, *v191, *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v202,
        *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210;
    uint64_t v5, v65, v82, v83, v88, v91, v101, v103, v106, v111, v130, v131, v137, v142, v143, v147,
        v151, v163, v164, v187, v188, v190, v194;
    uint8_t v6, v105, v110;
    struct s_140630840_33 *v7;
    struct s_1401ef860_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v73, v77, v90, v99, v102, v108, v112,
        v118, v122, v133, v148;
    uint32_t v60, v63, v64, v68, v70, v71, v72, v74, v75, v78, v79, v80, v81, v85, v87, v89, v92, v93,
        v100, v113, v114, v115, v116, v119, v120, v123, v124, v125, v126, v127, v128, v129, v134, v135,
        v138, v139, v140, v141, v149, v150, v156, v157, v158, v161, v175, v179, v181, v182, v184, v185,
        v186, v189, v193;
    int32_t v61;
    int64_t v62;
    bool v94, v95;
    v256_t v145, v146, v153, v154, v165, v166, v167;
    struct s_142ba0560_1 *v192;
    uint8_t local_c448[48128];
    uint8_t local_248[48];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[68];
    uint8_t local_170[64];
    uint8_t local_130[72];
    uint8_t local_e8[32];

    v1 = (struct s_140630840_32 *)a1->f0xc0_64;
    *(uint64_u *)&local_170[56] = a2;
    v2 = (void *)v1->f0x8_64;
    sub_1455b4db0(v2, local_1c8);
    if (*(uint8_t *)local_1c8 > 2) {
        sub_1452520d0(a1); return;
    }
    if ((v1->f0x1f0_8 & 2) == 0) {
        sub_1452520d0(a1); return;
    }
    v3 = *(ptr_u *)v2;
    v4 = *(ptr_u *)v3;
    *(ptr_u *)&local_130[64] = v3;
    v5 = VTCALL(v4, 36)(v3, local_1c8);
    if (v5 == 0) {
        sub_1452520d0(a1); return;
    }
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v6 == 255) {
        sub_1452520d0(a1); return;
    }
    v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16);
    if (v7 == NULL) {
        sub_1452520d0(a1); return;
    }
    v8 = *(ptr_u *)&local_130[64];
    v9 = (struct s_1401ef860_0 *)v7->f0x20_64;
    v10 = *(uint128_t *)(v8 + 96);
    v11 = *(uint128_t *)(v8 + 80);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10), u128(0x3f800000, 0x0));
    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v13, v_fmul32x4(v12, v19));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v24, v_fmul32x4(v25, v25));
        v27 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    } else {
        v28 = v_fmuladd32x4(u128(0x3f800000, 0x0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v19));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v31, v_fmul32x4(v32, v32));
            v27 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        } else {
            v34 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v13, v_fmul32x4(v12, 0x3f800000));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), 0x3f800000);
        }
    }
    v39 = *(ptr_u *)&local_130[64];
    v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7)), v19, v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v20));
    v41 = v_shuffle32x4(v18, v_shuffle32x4(v27, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_shuffle32x4(v_shuffle32x4(v27, v40, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v45 = v_fadd32x4(v44, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v46 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v41, v44), v45, 0, 1, 2, 7));
    v47 = rsqrtps(v46);
    v48 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v49 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v50 = v_shuffle32x4(v_shuffle32x4(v40, v18, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v51 = (uint32_t)v27;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fadd32x4(v50, v43);
    v54 = v_fsub32x4(v50, v43);
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
    v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
    v58 = (uint32_t)v55;
    v59 = (uint32_t)v_fcmp_olt32x4(0, v45);
    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v49) & v_fcmp_olt32x4(v52, v49), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
    *(uint128_t *)&local_248[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v_shuffle32x4(v10, v11, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_248[16] = *(uint128_t *)(v39 + 112);
    __chkstk();
    *(uint128_t *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = local_c448;
    *(uint32_u *)local_e8 = 32;
    *(uint64_u *)local_c448 = 0x8080808080808080;
    *(uint64_u *)&local_c448[8] = 0x8080808080808080;
    *(uint64_u *)&local_c448[1552] = 0x8080808080808080;
    *(uint64_u *)&local_c448[1560] = 0x8080808080808080;
    *(uint64_u *)&local_c448[3104] = 0x8080808080808080;
    *(uint64_u *)&local_c448[3112] = 0x8080808080808080;
    *(uint64_u *)&local_c448[4656] = 0x8080808080808080;
    *(uint64_u *)&local_c448[4664] = 0x8080808080808080;
    *(uint64_u *)&local_c448[6208] = 0x8080808080808080;
    *(uint64_u *)&local_c448[6216] = 0x8080808080808080;
    *(uint64_u *)&local_c448[7760] = 0x8080808080808080;
    *(uint64_u *)&local_c448[7768] = 0x8080808080808080;
    *(uint64_u *)&local_c448[9312] = 0x8080808080808080;
    *(uint64_u *)&local_c448[9320] = 0x8080808080808080;
    *(uint64_u *)&local_c448[10864] = 0x8080808080808080;
    *(uint64_u *)&local_c448[10872] = 0x8080808080808080;
    *(uint64_u *)&local_c448[12416] = 0x8080808080808080;
    *(uint64_u *)&local_c448[12424] = 0x8080808080808080;
    *(uint64_u *)&local_c448[13968] = 0x8080808080808080;
    *(uint64_u *)&local_c448[13976] = 0x8080808080808080;
    *(uint64_u *)&local_c448[15520] = 0x8080808080808080;
    *(uint64_u *)&local_c448[15528] = 0x8080808080808080;
    *(uint64_u *)&local_c448[17072] = 0x8080808080808080;
    *(uint64_u *)&local_c448[17080] = 0x8080808080808080;
    *(uint64_u *)&local_c448[18624] = 0x8080808080808080;
    *(uint64_u *)&local_c448[18632] = 0x8080808080808080;
    *(uint64_u *)&local_c448[20176] = 0x8080808080808080;
    *(uint64_u *)&local_c448[20184] = 0x8080808080808080;
    *(uint64_u *)&local_c448[21728] = 0x8080808080808080;
    *(uint64_u *)&local_c448[21736] = 0x8080808080808080;
    *(uint64_u *)&local_c448[23280] = 0x8080808080808080;
    *(uint64_u *)&local_c448[23288] = 0x8080808080808080;
    *(uint64_u *)&local_c448[24832] = 0x8080808080808080;
    *(uint64_u *)&local_c448[24840] = 0x8080808080808080;
    *(uint64_u *)&local_c448[26384] = 0x8080808080808080;
    *(uint64_u *)&local_c448[26392] = 0x8080808080808080;
    *(uint64_u *)&local_c448[27936] = 0x8080808080808080;
    *(uint64_u *)&local_c448[27944] = 0x8080808080808080;
    *(uint64_u *)&local_c448[29488] = 0x8080808080808080;
    *(uint64_u *)&local_c448[29496] = 0x8080808080808080;
    *(uint64_u *)&local_c448[31040] = 0x8080808080808080;
    *(uint64_u *)&local_c448[31048] = 0x8080808080808080;
    *(uint64_u *)&local_c448[32592] = 0x8080808080808080;
    *(uint64_u *)&local_c448[32600] = 0x8080808080808080;
    *(uint64_u *)&local_c448[34144] = 0x8080808080808080;
    *(uint64_u *)&local_c448[34152] = 0x8080808080808080;
    *(uint64_u *)&local_c448[35696] = 0x8080808080808080;
    *(uint64_u *)&local_c448[35704] = 0x8080808080808080;
    *(uint64_u *)&local_c448[37248] = 0x8080808080808080;
    *(uint64_u *)&local_c448[37256] = 0x8080808080808080;
    *(uint64_u *)&local_c448[38800] = 0x8080808080808080;
    *(uint64_u *)&local_c448[38808] = 0x8080808080808080;
    *(uint64_u *)&local_c448[40352] = 0x8080808080808080;
    *(uint64_u *)&local_c448[40360] = 0x8080808080808080;
    *(uint64_u *)&local_c448[41904] = 0x8080808080808080;
    *(uint64_u *)&local_c448[41912] = 0x8080808080808080;
    *(uint64_u *)&local_c448[43456] = 0x8080808080808080;
    *(uint64_u *)&local_c448[43464] = 0x8080808080808080;
    *(uint64_u *)&local_c448[45008] = 0x8080808080808080;
    *(uint64_u *)&local_c448[45016] = 0x8080808080808080;
    *(uint64_u *)&local_c448[46560] = 0x8080808080808080;
    *(uint64_u *)&local_c448[46568] = 0x8080808080808080;
    *(uint64_u *)&local_c448[48112] = 0x8080808080808080;
    *(uint64_u *)&local_c448[48120] = 0x8080808080808080;
    sub_141fc8da0(a1, local_e8, v9, local_248);
    sub_14079fc90(a1, local_e8, local_248);
    sub_14547a040(a1, local_e8, v9, local_248);
    v60 = a1->f0x84_32;
    v61 = v60 - 1;
    if (v61 >= 0) {
        *(ptr_u *)&local_e8[24] = a1;
        v62 = (uint32_t)v61;
        v63 = v60;
        for (;;) {
            v64 = *(uint32_u *)local_e8;
            v65 = v62 * 96;
            v66 = (void *)(a1->f0x88_64 + v65);
            v67 = v66 + 52;
            v68 = *(uint32_u *)v67;
            if (v64 != 0) {
                v69 = *(ptr_u *)&local_e8[8];
                v70 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                v72 = (v71 >> 16) ^ v71;
                v73 = (uint8_t)v72 & 0x7f;
                v74 = v72 >> 7;
                for (;;) {
                    v75 = v74 & (v64 - 1);
                    v76 = v69 + (uint64_t)v75 * 1552;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint32_u *)(v76 + 16 + v80 * 96) != v68) goto continue_140630eb3;
                            v81 = (v75 << 4) | v80;
                            v82 = (v80 & 0xf) * 96 + ((uint64_t)v69 + (uint64_t)(v81 >> 4) * 1552);
                            if (v81 == -1) goto break_b57;
                            if ((*(uint8_t *)(*(uint64_u *)&local_130[64] + 52) & 1) == 0) {
                                v83 = v64;
                            } else {
                                v84 = v66 + 48;
                                v85 = *(uint32_u *)v84;
                                v86 = (void *)(v82 + 80);
                                v87 = *(uint32_u *)v86;
                                v88 = (v81 != -1 ? v82 + 16 : 0) + 16;
                                v89 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v82 + 92) << 4));
                                if (v85 != v87) {
                                    v90 = *(uint128_t *)v88;
                                    sub_1403e0ba0(v68, &local_218);
                                    v91 = local_218;
                                    sub_144fc3ce0(local_130, 14);
                                    *(uint64_u *)&local_130[8] = v91;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint32_u *)&local_130[20] = v87;
                                    *(uint8_t *)&local_130[36] = 0;
                                    *(uint32_u *)&local_130[40] = v89;
                                    *(uint64_u *)&local_130[44] = 0;
                                    *(uint64_u *)&local_130[24] = v90;
                                    *(uint32_u *)&local_130[32] = (uint32_t)(v90 >> 64);
                                    sub_144fc3c00(local_130);
                                    sub_14522bff0(a1->f0xc0_64, local_130);
                                    v92 = *(uint32_u *)v84;
                                    v93 = *(uint32_u *)v86;
                                    *(uint128_t *)v66 = *(uint128_t *)v88;
                                    *(uint32_u *)v84 = *(uint32_u *)v86;
                                    v94 = v92 == 6;
                                    if (v94 || v92 == 1) {
                                        if (v93 != 1 && v93 != 6) {
                                            sub_142ba0560(a1, v66);
                                            goto L_b31;
                                        }
                                        if (v92 == 1 || v94) goto L_b31;
                                    }
                                    v95 = v93 == 6;
                                    if (v95 || v93 == 1) {
                                        v96 = v66 + 88;
                                        if (*(uint64_u *)v96 != 0) {
                                            v97 = (struct s_140630840_32 *)a1->f0xc0_64;
                                            sub_142b97c20(*(uint32_u *)v67, &local_210);
                                            sub_1403e0bc0(v97, local_210, 0);
                                            v98 = *(ptr_u *)v96;
                                            if (v98 == NULL) goto L_b31;
                                            VCALL(v98, 2)(v98);
                                            *(uint64_u *)v96 = 0;
                                            goto L_b31;
                                        }
                                    }
                                    if (v94 || v93 == 1 || v95 || *(uint64_u *)(v66 + 88) == 0) goto L_b31;
                                    *(uint64_u *)local_1c8 = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[8] = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[16] = 0;
                                    *(uint64_u *)&local_1c8[24] = 0x3f80000000000000;
                                    *(uint128_u *)&local_1c8[44] = 0;
                                    *(uint128_t *)&local_1c8[32] = 0;
                                    *(uint64_u *)&local_1c8[60] = 17;
                                    sub_142ba07b0(v66, local_1c8);
                                    v99 = *(uint128_t *)local_1c8;
                                    v100 = *(uint32_u *)&local_1c8[48];
                                    sub_142b97c20(*(uint32_u *)v67, &local_208);
                                    v101 = local_208;
                                } else {
                                    v102 = *(uint128_t *)v88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v102, *(uint128_u *)v66)) & 7) == 0) goto L_b31;
                                    sub_1403e0ba0(v68, &local_200);
                                    v103 = local_200;
                                    sub_144fc3ce0(local_130, 14);
                                    *(uint64_u *)&local_130[8] = v103;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint32_u *)&local_130[20] = v85;
                                    *(uint8_t *)&local_130[36] = 0;
                                    *(uint32_u *)&local_130[40] = v89;
                                    *(uint64_u *)&local_130[44] = 0;
                                    *(uint64_u *)&local_130[24] = v102;
                                    *(uint32_u *)&local_130[32] = (uint32_t)(v102 >> 64);
                                    sub_144fc3c00(local_130);
                                    a1 = *(ptr_u *)&local_e8[24];
                                    sub_14522bff0(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 192), local_130);
                                    *(uint128_t *)v66 = *(uint128_t *)v88;
                                    *(uint64_u *)local_1c8 = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[8] = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[16] = 0;
                                    *(uint64_u *)&local_1c8[24] = 0x3f80000000000000;
                                    *(uint128_u *)&local_1c8[44] = 0;
                                    *(uint128_t *)&local_1c8[32] = 0;
                                    if ((uint8_t)sub_142ba07b0(v66, local_1c8) == 0 || *(uint64_u *)(v66 + 88) == 0) goto L_b31;
                                    v99 = *(uint128_t *)local_1c8;
                                    v100 = *(uint32_u *)&local_1c8[48];
                                    sub_142b97c20(*(uint32_u *)v67, &local_1f8);
                                    v101 = local_1f8;
                                }
                                sub_144fc3ce0(local_170, 14);
                                *(uint64_u *)&local_170[8] = v101;
                                *(uint32_u *)&local_170[16] = 0;
                                *(uint32_u *)&local_170[20] = v100;
                                *(uint8_t *)&local_170[36] = 0;
                                *(uint32_u *)&local_170[40] = v89;
                                *(uint64_u *)&local_170[44] = 0;
                                *(uint64_u *)&local_170[24] = v99;
                                *(uint32_u *)&local_170[32] = (uint32_t)(v99 >> 64);
                                sub_144fc3c00(local_170);
                                sub_14522bff0(a1->f0xc0_64, local_170);
                            L_b31:
                                v104 = (void *)(v82 + 98);
                                v105 = *(uint8_t *)v104;
                                sub_1403e0ba0(*(uint32_u *)v67, &local_1f0);
                                v106 = local_1f0;
                                sub_144fc3ce0(local_1c8, 13);
                                *(uint64_u *)&local_1c8[8] = v106;
                                *(uint32_u *)&local_1c8[16] = 0;
                                *(uint8_t *)&local_1c8[48] = v105;
                                v107 = (void *)(v82 + 64);
                                v108 = *(uint128_t *)v107;
                                *(uint64_u *)&local_1c8[36] = v108;
                                *(uint32_u *)&local_1c8[44] = (uint32_t)(v108 >> 64);
                                v109 = (void *)(v82 + 48);
                                *(uint128_u *)&local_1c8[20] = *(uint128_t *)v109;
                                sub_144fc3c00(local_1c8);
                                sub_14522bff0(a1->f0xc0_64, local_1c8);
                                *(v256_u *)(v66 + 16) = *(v256_u *)v109;
                                if (*(uint64_u *)(v66 + 88) != 0) {
                                    v110 = *(uint8_t *)v104;
                                    sub_142b97c20(*(uint32_u *)v67, &local_1e8);
                                    v111 = local_1e8;
                                    sub_144fc3ce0(local_130, 13);
                                    *(uint64_u *)&local_130[8] = v111;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint8_t *)&local_130[48] = v110;
                                    v112 = *(uint128_t *)v107;
                                    *(uint64_u *)&local_130[36] = v112;
                                    *(uint32_u *)&local_130[44] = (uint32_t)(v112 >> 64);
                                    *(uint128_u *)&local_130[20] = *(uint128_t *)v109;
                                    sub_144fc3c00(local_130);
                                    a1 = *(ptr_u *)&local_e8[24];
                                    sub_14522bff0(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 192), local_130);
                                }
                                v83 = *(uint32_u *)local_e8;
                            }
                            if ((uint32_t)v83 == 0) goto continue_b86;
                            v113 = *(uint32_u *)v67;
                            v114 = ((v113 >> 16) ^ v113) * 0x85ebca6b;
                            v115 = ((v114 >> 13) ^ v114) * 0xc2b2ae35;
                            v116 = (v115 >> 16) ^ v115;
                            v117 = *(ptr_u *)&local_e8[8];
                            v118 = (uint8_t)v116 & 0x7f;
                            v119 = v116 >> 7;
                            for (;;) {
                                v120 = v119 & (uint32_t)(v83 - 1);
                                v121 = v117 + (uint64_t)v120 * 1552;
                                v122 = *(uint128_t *)v121;
                                v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v123 != 0) {
                                    v124 = (uint16_t)v123;
                                    do {
                                        v125 = ctz32(v124);
                                        if (*(uint32_u *)(v121 + 16 + v125 * 96) != v113) goto continue_1406312b5;
                                        v126 = (v120 << 4) | v125;
                                        if (v126 == -1) goto continue_b86;
                                        v127 = v126 >> 4;
                                        v128 = v127;
                                        v129 = v125 & 0xf;
                                        for (;;) {
                                            v130 = v127;
                                            v131 = v130 * 1552;
                                            v132 = v117 + v131;
                                            v133 = *(uint128_t *)v132;
                                            v134 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                                            v135 = v134 == 0 ? 16 : ctz32(v134);
                                            if (v127 != v128) {
                                                if (v135 == 0) {
                                                    a1 = *(ptr_u *)&local_e8[24];
                                                    break;
                                                }
                                                *(uint32_u *)&local_130[60] = v83 - 1;
                                                *(uint64_u *)&local_1d8[8] = v135;
                                                v136 = v132 + 16;
                                                v137 = 0;
                                                while ((v138 = *(uint32_u *)v136, v139 = ((v138 >> 16) ^ v138) * 0x85ebca6b, v140 = ((v139 >> 13) ^ v139) * 0xc2b2ae35, v141 = ((v140 >> 7) ^ (v140 >> 23)) & *(uint32_u *)&local_130[60], (v128 < v141 ? (uint32_t)v83 : 0) + (v128 - v141) > (v127 < v141 ? (uint32_t)v83 : 0) + (v127 - v141))) {
                                                    v137 = v137 + 1;
                                                    if (*(uint64_u *)&local_1d8[8] == v137) {
                                                        v142 = v135;
                                                        a1 = *(ptr_u *)&local_e8[24];
                                                        goto L_b48;
                                                    }
                                                    v136 = v136 + 96;
                                                }
                                                v143 = v129;
                                                v144 = v117 + (uint64_t)v128 * 1552;
                                                *(uint8_t *)(v144 + v143) = *(uint8_t *)(v132 + v137);
                                                v145 = *(v256_u *)v136;
                                                v146 = *(v256_u *)(v136 + 32);
                                                a1 = *(ptr_u *)&local_e8[24];
                                                v147 = v143 * 96 + (uint64_t)v144;
                                                *(v256_u *)(v147 + 80) = *(v256_u *)(v136 + 64);
                                                *(v256_u *)(v147 + 48) = v146;
                                                *(v256_u *)(v147 + 16) = v145;
                                                v117 = *(ptr_u *)&local_e8[8];
                                                v132 = v117 + v131;
                                                v148 = *(uint128_t *)v132;
                                                v149 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                                                v142 = v149 == 0 ? 16 : ctz32(v149);
                                            } else {
                                                v142 = v135;
                                                v137 = v129;
                                            }
                                            v150 = v142 - 1;
                                            if (v150 != (uint32_t)v137) {
                                                v151 = (uint32_t)v137;
                                                *(uint8_t *)(v132 + v151) = *(uint8_t *)(v132 + v150);
                                                v152 = v132 + (uint64_t)v150 * 96;
                                                v153 = *(v256_u *)(v152 + 16);
                                                v154 = *(v256_u *)(v152 + 48);
                                                v155 = v132 + v151 * 96;
                                                *(v256_u *)(v155 + 80) = *(v256_u *)(v152 + 80);
                                                *(v256_u *)(v155 + 48) = v154;
                                                *(v256_u *)(v155 + 16) = v153;
                                                v117 = *(ptr_u *)&local_e8[8];
                                                v128 = v130;
                                                v129 = v150;
                                            } else {
                                                v128 = v130;
                                                v129 = v137;
                                            }
                                        L_b48:
                                            if ((uint32_t)v142 != 16) break;
                                            v156 = *(uint32_u *)local_e8;
                                            v127 = (v127 + 1) & (v156 - 1);
                                            v83 = v156;
                                        }
                                        *(uint8_t *)(v117 + (uint64_t)v128 * 1552 + v129) = 128;
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] - 1;
                                        goto continue_b86;
                                    continue_1406312b5:
                                        v157 = (v124 - 1) & v124;
                                        v124 = v157;
                                    } while (v124 != 0);
                                }
                                if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) goto continue_b86;
                                v119 = v120 + 1;
                            }
                        continue_140630eb3:
                            v158 = (v79 - 1) & v79;
                            v79 = v158;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                    v74 = v75 + 1;
                }
            }
        break_b57:
            v159 = (struct s_140630840_32 *)a1->f0xc0_64;
            sub_1403e0ba0(v68, &local_1e0);
            sub_1403e0bc0(v159, local_1e0, 0);
            if (*(uint64_u *)(v66 + 88) != 0) {
                v160 = (struct s_140630840_32 *)a1->f0xc0_64;
                sub_142b97c20(*(uint32_u *)v67, local_1d8);
                sub_1403e0bc0(v160, *(uint64_u *)local_1d8, 0);
            }
            v161 = a1->f0x84_32;
            if (v161 != v63) {
                v162 = (void *)a1->f0x88_64;
                v163 = (uint64_t)(v161 - 1) * 96 + (uint64_t)v162;
                v164 = v65 + (uint64_t)v162;
                v165 = *(v256_u *)v163;
                v166 = *(v256_u *)(v163 + 32);
                v167 = *(v256_u *)(v163 + 48);
                *(v256_u *)(v164 + 48) = v167;
                *(v256_u *)(v164 + 32) = v166;
                *(v256_u *)v164 = v165;
                v168 = (void *)(v164 + 80);
                v169 = *(ptr_u *)v168;
                v170 = (void *)(v163 + 80);
                *(uint64_u *)v168 = *(uint64_u *)v170;
                *(uint64_u *)v170 = 0;
                if (v169 != NULL) {
                    VCALL(v169, 2)(v169, trunc128_256(v166), trunc128_256(v167));
                }
                v171 = (void *)(v164 + 88);
                v172 = *(ptr_u *)v171;
                v173 = (void *)(v163 + 88);
                *(uint64_u *)v171 = *(uint64_u *)v173;
                *(uint64_u *)v173 = 0;
                if (v172 != NULL) {
                    VCALL(v172, 2)(v172);
                }
            }
            v174 = (void *)a1->f0x88_64;
            v175 = a1->f0x84_32 - 1;
            a1->f0x84_32 = v175;
            v176 = v174 + (uint64_t)v175 * 96;
            v177 = *(ptr_u *)(v176 + 88);
            if (v177 != NULL) {
                VCALL(v177, 2)(v177);
            }
            v178 = *(ptr_u *)(v176 + 80);
            if (v178 == NULL) {
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
            } else {
                VCALL(v178, 2)(v178);
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
            }
        continue_b86:
            if (v62 > 0) {
                v63 = v62;
                v62 = v62 - 1;
            } else {
                break;
            }
        }
    }
    v179 = *(uint32_u *)&local_e8[4];
    if (v179 != 0) {
        v180 = (struct s_140630840_32 *)a1->f0xc0_64;
        v181 = v179 + v180->f0x64_32;
        if (v180->f0x60_32 < v181) {
            sub_1451fb510((void *)v180 + 96, v181);
        }
    }
    v182 = *(uint32_u *)local_e8;
    v183 = *(ptr_u *)&local_e8[8];
    v184 = v182 << 4;
    if (v184 == 0) {
        v185 = 0;
    } else {
        v185 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v183 + (uint64_t)(v185 >> 4) * 1552 + (v185 & 0xf)))) break;
            v186 = v185 + 1;
            if (v184 == v186) {
                v185 = v184;
                break;
            }
            v185 = v186;
        }
    }
    v187 = (uint64_t)(v182 & 0xfffffff) * 1552;
    v188 = (uint64_t)(v185 >> 4) * 1552 + (v185 & 0xf) * 96;
    if (v188 == v187) {
        v189 = v182;
    } else {
        v190 = v188 + 16;
        do {
            v191 = v183 + v190;
            v192 = (struct s_142ba0560_1 *)sub_142ba0880(a1, v191 + 16, 0, 0, 0);
            if (v192 != NULL) {
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
                if (*(uint32_u *)(v191 + 76) != 14) {
                    sub_142ba0560(a1, v192);
                }
            }
            if (v185 == v184) {
                v193 = v184;
                goto continue_b112;
            }
            v193 = v185 + 1;
            for (;;) {
                if (v193 >= v184) {
                    if (v193 == v184) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v183 + (uint64_t)(v193 >> 4) * 1552 + (v193 & 0xf)))) goto continue_b112;
                v193 = v193 + 1;
            }
            v193 = v184;
        continue_b112:
            v190 = (uint64_t)(v193 >> 4) * 1552 + (v193 & 0xf) * 96 + 16;
            v185 = v193;
        } while (v190 != v187 + 16);
        v189 = *(uint32_u *)local_e8;
        v183 = *(ptr_u *)&local_e8[8];
    }
    if (v189 == 0) {
        return;
    }
    v194 = 0;
    do {
        v195 = v183 + v194;
        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
            *(uint8_t *)v195 = 128;
        }
        v196 = v195 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
            *(uint8_t *)v196 = 128;
        }
        v197 = v195 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
            *(uint8_t *)v197 = 128;
        }
        v198 = v195 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
            *(uint8_t *)v198 = 128;
        }
        v199 = v195 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
            *(uint8_t *)v199 = 128;
        }
        v200 = v195 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
            *(uint8_t *)v200 = 128;
        }
        v201 = v195 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
            *(uint8_t *)v201 = 128;
        }
        v202 = v195 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
            *(uint8_t *)v202 = 128;
        }
        v203 = v195 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
            *(uint8_t *)v203 = 128;
        }
        v204 = v195 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
            *(uint8_t *)v204 = 128;
        }
        v205 = v195 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
            *(uint8_t *)v205 = 128;
        }
        v206 = v195 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
            *(uint8_t *)v206 = 128;
        }
        v207 = v195 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
            *(uint8_t *)v207 = 128;
        }
        v208 = v195 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
            *(uint8_t *)v208 = 128;
        }
        v209 = v195 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
            *(uint8_t *)v209 = 128;
        }
        v210 = v195 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
            *(uint8_t *)v210 = 128;
        }
        v194 = v194 + 1552;
    } while ((uint64_t)v189 * 1552 != v194);
    return;
}
