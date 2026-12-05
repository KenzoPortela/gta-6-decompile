#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1453c4320.h"
#include "unsorted/1453c4390.h"
#include "unsorted/1455db8cc.h"

void sub_140789fe0(struct s_140789fe0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v21, v24, v27, v30, v33,
        v36, v39, v42, v45, v48, v51, v54, v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91,
        v94, v101, v102, v104, v107, v108, v109, v110, v112, v113, v114, v117, v118, v119, v128, v130,
        v131, v132, v137, v138, v139, v141;
    void *v2, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v57, *v60,
        *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v93, *v129, *v140;
    uint64_t v3, v100, v103, v105, v106, v111, v115, v116, v120, v121, v122, v123, v124, v125, v126, v127,
        v133, v134, v136, v143;
    bool v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v56, v59, v62, v65, v68, v71,
        v74, v77, v80, v83, v86, v89, v92;
    uint32_t v55, v95, v96, v99, v135, v142;
    struct s_140789fe0_34 *v97;
    int32_t v98;
    uint8_t local_338[64];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[12];
    uint8_t local_2a8[512];

    *(uint64_u *)&local_2d8[24] = a4;
    if (*(int32_u *)&g_149090480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149090480);
        if (*(uint32_u *)&g_149090480 == -1) {
            *(uint64_u *)&g_149090470 = 0x405a8279405a8279;
            *(uint64_u *)((void *)&g_149090470 + 8) = 0x405a8279405a8279;
            sub_1455db934(&g_149090480);
        }
    }
    v1 = *(uint128_t *)&g_149090470;
    v2 = (void *)a5;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)(g_146bd0670 + v3)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v8 = v_fcmp_olt32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v7);
            v9 = v_fadd32x4(v7, u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
            v7 = v8 & v9;
        } else if ((v_fcmp_uge32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = v_fcmp_olt32x4(v7, u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
            v11 = v_fadd32x4(v7, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v7 = v10 & v11;
        }
        v12 = v_fmul32x4(v7, v1);
        *(uint128_t *)(v2 + v3) = v12;
        if ((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = v_fadd32x4(v12, v4);
        }
        v3 = v3 + 16;
    } while (v3 != 432);
    v13 = rcpps(v4);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    v15 = v_fmul32x4(v14, *(uint128_u *)v2);
    *(uint128_t *)v2 = v15;
    v16 = (v_fcmp_uge32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    if (v16) {
        v15 = 0;
    }
    v17 = v2 + 16;
    v18 = v_fmul32x4(v14, *(uint128_u *)v17);
    *(uint128_t *)v17 = v18;
    v19 = (v_fcmp_uge32x4(v15, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v19) {
        v18 = v15;
    }
    v20 = v2 + 32;
    v21 = v_fmul32x4(v14, *(uint128_u *)v20);
    *(uint128_t *)v20 = v21;
    v22 = (v_fcmp_uge32x4(v18, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v22) {
        v21 = v18;
    }
    v23 = v2 + 48;
    v24 = v_fmul32x4(v14, *(uint128_u *)v23);
    *(uint128_t *)v23 = v24;
    v25 = (v_fcmp_uge32x4(v21, v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v25) {
        v24 = v21;
    }
    v26 = v2 + 64;
    v27 = v_fmul32x4(v14, *(uint128_u *)v26);
    *(uint128_t *)v26 = v27;
    v28 = (v_fcmp_uge32x4(v24, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v28) {
        v27 = v24;
    }
    v29 = v2 + 80;
    v30 = v_fmul32x4(v14, *(uint128_u *)v29);
    *(uint128_t *)v29 = v30;
    v31 = (v_fcmp_uge32x4(v27, v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v31) {
        v30 = v27;
    }
    v32 = v2 + 96;
    v33 = v_fmul32x4(v14, *(uint128_u *)v32);
    *(uint128_t *)v32 = v33;
    v34 = (v_fcmp_uge32x4(v30, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v34) {
        v33 = v30;
    }
    v35 = v2 + 112;
    v36 = v_fmul32x4(v14, *(uint128_u *)v35);
    *(uint128_t *)v35 = v36;
    v37 = (v_fcmp_uge32x4(v33, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v37) {
        v36 = v33;
    }
    v38 = v2 + 128;
    v39 = v_fmul32x4(v14, *(uint128_u *)v38);
    *(uint128_t *)v38 = v39;
    v40 = (v_fcmp_uge32x4(v36, v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v40) {
        v39 = v36;
    }
    v41 = v2 + 144;
    v42 = v_fmul32x4(v14, *(uint128_u *)v41);
    *(uint128_t *)v41 = v42;
    v43 = (v_fcmp_uge32x4(v39, v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v43) {
        v42 = v39;
    }
    v44 = v2 + 160;
    v45 = v_fmul32x4(v14, *(uint128_u *)v44);
    *(uint128_t *)v44 = v45;
    v46 = (v_fcmp_uge32x4(v42, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v46) {
        v45 = v42;
    }
    v47 = v2 + 176;
    v48 = v_fmul32x4(v14, *(uint128_u *)v47);
    *(uint128_t *)v47 = v48;
    v49 = (v_fcmp_uge32x4(v45, v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v49) {
        v48 = v45;
    }
    v50 = v2 + 192;
    v51 = v_fmul32x4(v14, *(uint128_u *)v50);
    *(uint128_t *)v50 = v51;
    v52 = (v_fcmp_uge32x4(v48, v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v52) {
        v51 = v48;
    }
    v53 = v2 + 208;
    v54 = v_fmul32x4(v14, *(uint128_u *)v53);
    v55 = v52 ? 12 : (v49 ? 11 : (v46 ? 10 : (v43 ? 9 : (v40 ? 8 : (v37 ? 7 : (v34 ? 6 : (v31 ? 5 : (v28 ? 4 : (v25 ? 3 : (v22 ? 2 : (v19 ? 1 : (int32_t)-(int32_t)v16)))))))))));
    *(uint128_t *)v53 = v54;
    v56 = (v_fcmp_uge32x4(v51, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v56) {
        v54 = v51;
    }
    v57 = v2 + 224;
    v58 = v_fmul32x4(v14, *(uint128_u *)v57);
    *(uint128_t *)v57 = v58;
    v59 = (v_fcmp_uge32x4(v54, v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v59) {
        v58 = v54;
    }
    v60 = v2 + 240;
    v61 = v_fmul32x4(v14, *(uint128_u *)v60);
    *(uint128_t *)v60 = v61;
    v62 = (v_fcmp_uge32x4(v58, v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v62) {
        v61 = v58;
    }
    v63 = v2 + 256;
    v64 = v_fmul32x4(v14, *(uint128_u *)v63);
    *(uint128_t *)v63 = v64;
    v65 = (v_fcmp_uge32x4(v61, v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v65) {
        v64 = v61;
    }
    v66 = v2 + 272;
    v67 = v_fmul32x4(v14, *(uint128_u *)v66);
    *(uint128_t *)v66 = v67;
    v68 = (v_fcmp_uge32x4(v64, v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v68) {
        v67 = v64;
    }
    v69 = v2 + 288;
    v70 = v_fmul32x4(v14, *(uint128_u *)v69);
    *(uint128_t *)v69 = v70;
    v71 = (v_fcmp_uge32x4(v67, v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v71) {
        v70 = v67;
    }
    v72 = v2 + 304;
    v73 = v_fmul32x4(v14, *(uint128_u *)v72);
    *(uint128_t *)v72 = v73;
    v74 = (v_fcmp_uge32x4(v70, v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v74) {
        v73 = v70;
    }
    v75 = v2 + 320;
    v76 = v_fmul32x4(v14, *(uint128_u *)v75);
    *(uint128_t *)v75 = v76;
    v77 = (v_fcmp_uge32x4(v73, v76) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v77) {
        v76 = v73;
    }
    v78 = v2 + 336;
    v79 = v_fmul32x4(v14, *(uint128_u *)v78);
    *(uint128_t *)v78 = v79;
    v80 = (v_fcmp_uge32x4(v76, v79) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v80) {
        v79 = v76;
    }
    v81 = v2 + 352;
    v82 = v_fmul32x4(v14, *(uint128_u *)v81);
    *(uint128_t *)v81 = v82;
    v83 = (v_fcmp_uge32x4(v79, v82) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v83) {
        v82 = v79;
    }
    v84 = v2 + 368;
    v85 = v_fmul32x4(v14, *(uint128_u *)v84);
    *(uint128_t *)v84 = v85;
    v86 = (v_fcmp_uge32x4(v82, v85) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v86) {
        v85 = v82;
    }
    v87 = v2 + 384;
    v88 = v_fmul32x4(v14, *(uint128_u *)v87);
    *(uint128_t *)v87 = v88;
    v89 = (v_fcmp_uge32x4(v85, v88) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v89) {
        v88 = v85;
    }
    v90 = v2 + 400;
    v91 = v_fmul32x4(v14, *(uint128_u *)v90);
    *(uint128_t *)v90 = v91;
    v92 = (v_fcmp_uge32x4(v88, v91) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v92) {
        v91 = v88;
    }
    v93 = v2 + 416;
    v94 = v_fmul32x4(v14, *(uint128_u *)v93);
    v95 = v92 ? 25 : (v89 ? 24 : (v86 ? 23 : (v83 ? 22 : (v80 ? 21 : (v77 ? 20 : (v74 ? 19 : (v71 ? 18 : (v68 ? 17 : (v65 ? 16 : (v62 ? 15 : (v59 ? 14 : (v56 ? 13 : v55))))))))))));
    *(uint128_t *)v93 = v94;
    v96 = (v_fcmp_uge32x4(v91, v94) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? v95 : 26;
    if (v96 == -1) {
        return;
    }
    v97 = (struct s_140789fe0_34 *)a1->f0x90_64;
    v98 = v97->f0x50_32;
    if (v98 < 1) {
        return;
    }
    v99 = v97->f0x4c_32;
    *(uint32_u *)&local_2f8[28] = v96;
    v100 = 0;
    do {
        *(uint64_u *)(local_338 + v100 + 144) = 0x3f8000003f800000;
        *(uint64_u *)(local_338 + v100 + 152) = 0x3f8000003f800000;
        v100 = v100 + 16;
    } while ((uint64_t)(uint32_t)v98 << 4 != v100);
    v101 = v99 - 1;
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = 0;
    do {
        v104 = *(uint128_t *)(v2 + (v103 << 4));
        if ((v_fcmp_uge32x4(0, v104) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b68;
        v105 = 0;
        v106 = (uint64_t)local_2a8;
        do {
            *(uint64_u *)local_2f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v105, (uint32_t)v103, local_2d8, 4, local_2f8);
            v107 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(v107, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v108 = *(uint128_t *)local_2d8;
                v109 = ~v_ashr32x4(v108, 31) & v_smin32x4(v108, v102);
                v110 = v_ashr32x4(v_add32x4(v109, v_lshr32x4(v_ashr32x4(v109, 31), 30)), 2);
                v2 = (void *)a5;
                *(uint128_t *)v106 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)v110 << 4) + ((uint64_t)(uint32_t)((int32_t)v109 % 4) << 2)), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v110 >> 32) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v109 >> 32) % 4) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v110 >> 64) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v109 >> 64) % 4) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v110 >> 96) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v109 >> 96) % 4) << 2)), 0, 1, 2, 4), v_fmul32x4(v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v104), v107), *(uint128_u *)v106), 0);
            }
            v105 = v105 + 1;
            v106 = v106 + 16;
        } while ((uint32_t)v98 != v105);
    continue_b68:
        v103 = v103 + 1;
    } while (v103 != 27);
    v111 = 0;
    do {
        v112 = *(uint128_t *)(v2 + (v111 << 4));
        v113 = v_fcmp_une32x4(v112, 0);
        if ((v113 & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b81;
        v114 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v115 = 0;
        v116 = 0;
        do {
            *(uint64_u *)local_2f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v115, (uint32_t)v111, local_2d8, 4, local_2f8);
            v117 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(v117, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v118 = *(uint128_t *)local_2d8;
                v119 = ~v_ashr32x4(v118, 31) & v_smin32x4(v118, v102);
                v120 = (int64_t)((int32_t)(uint32_t)(v119 >> 96) / 4) << 4;
                v121 = (int64_t)((int32_t)(uint32_t)(v119 >> 64) / 4) << 4;
                v122 = (int64_t)((int32_t)(uint32_t)(v119 >> 32) / 4) << 4;
                v123 = (int64_t)((int32_t)v119 / 4) << 4;
                v124 = (uint64_t)(uint32_t)((int32_t)v119 % 4) << 2;
                v2 = (void *)a5;
                v125 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v119 >> 32) % 4) << 2;
                v126 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v119 >> 64) % 4) << 2;
                v127 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v119 >> 96) % 4) << 2;
                v128 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + v123 + v124), (uint128_t)*(uint32_u *)(a3 + v122 + v125), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + v121 + v126), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + v120 + v127), 0, 1, 2, 4);
                v129 = *(ptr_u *)&local_2d8[24];
                v130 = *(uint128_t *)(a3 + v116);
                v131 = v_select32x4(v_fcmp_olt32x4(0, v112), v_fmin_x86_32x4(0, v_fmin_x86_32x4(v130, v_fmul32x4(v114, v_fsub32x4(*(uint128_t *)(local_338 + v116 + 144), v130)))), v_fmax_x86_32x4(v_fmin_x86_32x4(v128, v_fmul32x4(v114, v_fsub32x4(v128, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_338 + v123 + 144 + v124), (uint128_t)*(uint32_u *)(local_338 + v122 + 144 + v125), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(local_338 + v121 + 144 + v126), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(local_338 + v120 + 144 + v127), 0, 1, 2, 4)))), 0));
                v132 = v_fmul32x4(v131, v113 & v117);
                *(uint128_t *)v129 = v_fmax_x86_32x4(v132, *(uint128_u *)v129);
                v133 = a1->f0x0_64 + v116;
                *(uint128_t *)v133 = v_fadd32x4(v132, *(uint128_u *)v133);
            }
            v115 = v115 + 1;
            v116 = v116 + 16;
        } while ((uint32_t)v98 != v115);
    continue_b81:
        v111 = v111 + 1;
    } while (v111 != 27);
    v134 = 0;
    v135 = *(uint32_u *)&local_2f8[28];
    do {
        v136 = v134 << 4;
        *(uint128_t *)(a1->f0x10_64 + v136) = *(uint128_t *)(a1->f0x0_64 + v136);
        *(uint64_u *)local_2f8 = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
        sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v134, v135, local_2d8, 4, local_2f8);
        for (;;) {
            v137 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(0, v137) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v138 = *(uint128_t *)local_2d8;
            v139 = ~v_ashr32x4(v138, 31) & v_smin32x4(v138, v102);
            *(uint128_t *)local_2d8 = v139;
            v140 = (void *)a1->f0x0_64;
            v141 = v_ashr32x4(v_add32x4(v139, v_lshr32x4(v_ashr32x4(v139, 31), 30)), 2);
            v142 = *(uint32_u *)&local_2f8[28];
            v143 = a1->f0x10_64 + v136;
            *(uint128_t *)v143 = v_fmuladd32x4(v137, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v140 + ((uint64_t)(uint32_t)v141 << 4) + ((uint64_t)(uint32_t)((int32_t)v139 % 4) << 2)), (uint128_t)*(uint32_u *)(v140 + ((uint64_t)(uint32_t)(v141 >> 32) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v139 >> 32) % 4) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v140 + ((uint64_t)(uint32_t)(v141 >> 64) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v139 >> 64) % 4) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v140 + ((uint64_t)(uint32_t)(v141 >> 96) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v139 >> 96) % 4) << 2)), 0, 1, 2, 4), *(uint128_u *)v143);
            *(ptr_u *)local_2b8 = local_2d8;
            *(uint32_u *)&local_2b8[8] = 4;
            sub_1453c4390(a1->f0x0_64, a1->f0x90_64, local_2b8, v142, local_2d8, local_2f8);
            v135 = v142;
        }
        v134 = v134 + 1;
    } while (v134 != (uint32_t)v98);
    return;
}
