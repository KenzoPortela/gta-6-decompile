#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1453c4320.h"
#include "americas/src/sub_story/game/physics/physics_1453c4390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140789fe0(struct s_140789fe0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v21, v25, v29, v33, v37,
        v41, v45, v49, v53, v57, v61, v65, v69, v73, v77, v81, v85, v89, v93, v97, v101, v105, v109, v113,
        v117, v124, v125, v127, v130, v131, v132, v133, v135, v136, v137, v140, v141, v142, v151, v153,
        v154, v155, v160, v161, v162, v164;
    void *v2, *v17, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v64, *v68, *v72,
        *v76, *v80, *v84, *v88, *v92, *v96, *v100, *v104, *v108, *v112, *v116, *v152, *v163;
    uint64_t v3, v122, v123, v126, v128, v129, v134, v138, v139, v143, v144, v145, v146, v147, v148, v149,
        v150, v156, v157, v159, v166;
    bool v16, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v59, v63, v67, v71, v75, v79, v83, v87,
        v91, v95, v99, v103, v107, v111, v115;
    uint32_t v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v70, v74, v78, v82, v86, v90,
        v94, v98, v102, v106, v110, v114, v118, v121, v158, v165;
    struct s_140789fe0_34 *v119;
    int32_t v120;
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
    v22 = v19 ? 1 : (int32_t)-(int32_t)v16;
    *(uint128_t *)v20 = v21;
    v23 = (v_fcmp_uge32x4(v18, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v23) {
        v21 = v18;
    }
    v24 = v2 + 48;
    v25 = v_fmul32x4(v14, *(uint128_u *)v24);
    v26 = v23 ? 2 : v22;
    *(uint128_t *)v24 = v25;
    v27 = (v_fcmp_uge32x4(v21, v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v27) {
        v25 = v21;
    }
    v28 = v2 + 64;
    v29 = v_fmul32x4(v14, *(uint128_u *)v28);
    v30 = v27 ? 3 : v26;
    *(uint128_t *)v28 = v29;
    v31 = (v_fcmp_uge32x4(v25, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v31) {
        v29 = v25;
    }
    v32 = v2 + 80;
    v33 = v_fmul32x4(v14, *(uint128_u *)v32);
    v34 = v31 ? 4 : v30;
    *(uint128_t *)v32 = v33;
    v35 = (v_fcmp_uge32x4(v29, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v35) {
        v33 = v29;
    }
    v36 = v2 + 96;
    v37 = v_fmul32x4(v14, *(uint128_u *)v36);
    v38 = v35 ? 5 : v34;
    *(uint128_t *)v36 = v37;
    v39 = (v_fcmp_uge32x4(v33, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v39) {
        v37 = v33;
    }
    v40 = v2 + 112;
    v41 = v_fmul32x4(v14, *(uint128_u *)v40);
    v42 = v39 ? 6 : v38;
    *(uint128_t *)v40 = v41;
    v43 = (v_fcmp_uge32x4(v37, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v43) {
        v41 = v37;
    }
    v44 = v2 + 128;
    v45 = v_fmul32x4(v14, *(uint128_u *)v44);
    v46 = v43 ? 7 : v42;
    *(uint128_t *)v44 = v45;
    v47 = (v_fcmp_uge32x4(v41, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v47) {
        v45 = v41;
    }
    v48 = v2 + 144;
    v49 = v_fmul32x4(v14, *(uint128_u *)v48);
    v50 = v47 ? 8 : v46;
    *(uint128_t *)v48 = v49;
    v51 = (v_fcmp_uge32x4(v45, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v51) {
        v49 = v45;
    }
    v52 = v2 + 160;
    v53 = v_fmul32x4(v14, *(uint128_u *)v52);
    v54 = v51 ? 9 : v50;
    *(uint128_t *)v52 = v53;
    v55 = (v_fcmp_uge32x4(v49, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v55) {
        v53 = v49;
    }
    v56 = v2 + 176;
    v57 = v_fmul32x4(v14, *(uint128_u *)v56);
    v58 = v55 ? 10 : v54;
    *(uint128_t *)v56 = v57;
    v59 = (v_fcmp_uge32x4(v53, v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v59) {
        v57 = v53;
    }
    v60 = v2 + 192;
    v61 = v_fmul32x4(v14, *(uint128_u *)v60);
    v62 = v59 ? 11 : v58;
    *(uint128_t *)v60 = v61;
    v63 = (v_fcmp_uge32x4(v57, v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v63) {
        v61 = v57;
    }
    v64 = v2 + 208;
    v65 = v_fmul32x4(v14, *(uint128_u *)v64);
    v66 = v63 ? 12 : v62;
    *(uint128_t *)v64 = v65;
    v67 = (v_fcmp_uge32x4(v61, v65) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v67) {
        v65 = v61;
    }
    v68 = v2 + 224;
    v69 = v_fmul32x4(v14, *(uint128_u *)v68);
    v70 = v67 ? 13 : v66;
    *(uint128_t *)v68 = v69;
    v71 = (v_fcmp_uge32x4(v65, v69) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v71) {
        v69 = v65;
    }
    v72 = v2 + 240;
    v73 = v_fmul32x4(v14, *(uint128_u *)v72);
    v74 = v71 ? 14 : v70;
    *(uint128_t *)v72 = v73;
    v75 = (v_fcmp_uge32x4(v69, v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v75) {
        v73 = v69;
    }
    v76 = v2 + 256;
    v77 = v_fmul32x4(v14, *(uint128_u *)v76);
    v78 = v75 ? 15 : v74;
    *(uint128_t *)v76 = v77;
    v79 = (v_fcmp_uge32x4(v73, v77) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v79) {
        v77 = v73;
    }
    v80 = v2 + 272;
    v81 = v_fmul32x4(v14, *(uint128_u *)v80);
    v82 = v79 ? 16 : v78;
    *(uint128_t *)v80 = v81;
    v83 = (v_fcmp_uge32x4(v77, v81) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v83) {
        v81 = v77;
    }
    v84 = v2 + 288;
    v85 = v_fmul32x4(v14, *(uint128_u *)v84);
    v86 = v83 ? 17 : v82;
    *(uint128_t *)v84 = v85;
    v87 = (v_fcmp_uge32x4(v81, v85) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v87) {
        v85 = v81;
    }
    v88 = v2 + 304;
    v89 = v_fmul32x4(v14, *(uint128_u *)v88);
    v90 = v87 ? 18 : v86;
    *(uint128_t *)v88 = v89;
    v91 = (v_fcmp_uge32x4(v85, v89) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v91) {
        v89 = v85;
    }
    v92 = v2 + 320;
    v93 = v_fmul32x4(v14, *(uint128_u *)v92);
    v94 = v91 ? 19 : v90;
    *(uint128_t *)v92 = v93;
    v95 = (v_fcmp_uge32x4(v89, v93) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v95) {
        v93 = v89;
    }
    v96 = v2 + 336;
    v97 = v_fmul32x4(v14, *(uint128_u *)v96);
    v98 = v95 ? 20 : v94;
    *(uint128_t *)v96 = v97;
    v99 = (v_fcmp_uge32x4(v93, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v99) {
        v97 = v93;
    }
    v100 = v2 + 352;
    v101 = v_fmul32x4(v14, *(uint128_u *)v100);
    v102 = v99 ? 21 : v98;
    *(uint128_t *)v100 = v101;
    v103 = (v_fcmp_uge32x4(v97, v101) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v103) {
        v101 = v97;
    }
    v104 = v2 + 368;
    v105 = v_fmul32x4(v14, *(uint128_u *)v104);
    v106 = v103 ? 22 : v102;
    *(uint128_t *)v104 = v105;
    v107 = (v_fcmp_uge32x4(v101, v105) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v107) {
        v105 = v101;
    }
    v108 = v2 + 384;
    v109 = v_fmul32x4(v14, *(uint128_u *)v108);
    v110 = v107 ? 23 : v106;
    *(uint128_t *)v108 = v109;
    v111 = (v_fcmp_uge32x4(v105, v109) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v111) {
        v109 = v105;
    }
    v112 = v2 + 400;
    v113 = v_fmul32x4(v14, *(uint128_u *)v112);
    v114 = v111 ? 24 : v110;
    *(uint128_t *)v112 = v113;
    v115 = (v_fcmp_uge32x4(v109, v113) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (!v115) {
        v113 = v109;
    }
    v116 = v2 + 416;
    v117 = v_fmul32x4(v14, *(uint128_u *)v116);
    *(uint128_t *)v116 = v117;
    v118 = (v_fcmp_uge32x4(v113, v117) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (v115 ? 25 : v114) : 26;
    if (v118 == -1) {
        return;
    }
    v119 = (struct s_140789fe0_34 *)a1->f0x90_64;
    v120 = v119->f0x50_32;
    if (v120 < 1) {
        return;
    }
    v121 = v119->f0x4c_32;
    *(uint32_u *)&local_2f8[28] = v118;
    v122 = (uint64_t)(uint32_t)v120 << 4;
    v123 = 0;
    do {
        *(uint64_u *)(local_338 + v123 + 144) = 0x3f8000003f800000;
        *(uint64_u *)(local_338 + v123 + 152) = 0x3f8000003f800000;
        v123 = v123 + 16;
    } while (v122 != v123);
    v124 = v121 - 1;
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = 0;
    do {
        v127 = *(uint128_t *)(v2 + (v126 << 4));
        if ((v_fcmp_uge32x4(0, v127) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b68;
        v128 = 0;
        v129 = (uint64_t)local_2a8;
        do {
            *(uint64_u *)local_2f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v128, (uint32_t)v126, local_2d8, 4, local_2f8);
            v130 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(v130, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v131 = *(uint128_t *)local_2d8;
                v132 = ~v_ashr32x4(v131, 31) & v_smin32x4(v131, v125);
                v133 = v_ashr32x4(v_add32x4(v132, v_lshr32x4(v_ashr32x4(v132, 31), 30)), 2);
                v2 = (void *)a5;
                *(uint128_t *)v129 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)v133 << 4) + ((uint64_t)(uint32_t)((int32_t)v132 % 4) << 2)), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v133 >> 32) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v132 >> 32) % 4) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v133 >> 64) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v132 >> 64) % 4) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + ((int64_t)(int32_t)(uint32_t)(v133 >> 96) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v132 >> 96) % 4) << 2)), 0, 1, 2, 4), v_fmul32x4(v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v127), v130), *(uint128_u *)v129), 0);
            }
            v128 = v128 + 1;
            v129 = v129 + 16;
        } while ((uint32_t)v120 != v128);
    continue_b68:
        v126 = v126 + 1;
    } while (v126 != 27);
    v134 = 0;
    do {
        v135 = *(uint128_t *)(v2 + (v134 << 4));
        v136 = v_fcmp_une32x4(v135, 0);
        if ((v136 & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b81;
        v137 = v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v138 = 0;
        v139 = 0;
        do {
            *(uint64_u *)local_2f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v138, (uint32_t)v134, local_2d8, 4, local_2f8);
            v140 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(v140, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v141 = *(uint128_t *)local_2d8;
                v142 = ~v_ashr32x4(v141, 31) & v_smin32x4(v141, v125);
                v143 = (int64_t)((int32_t)(uint32_t)(v142 >> 96) / 4) << 4;
                v144 = (int64_t)((int32_t)(uint32_t)(v142 >> 64) / 4) << 4;
                v145 = (int64_t)((int32_t)(uint32_t)(v142 >> 32) / 4) << 4;
                v146 = (int64_t)((int32_t)v142 / 4) << 4;
                v147 = (uint64_t)(uint32_t)((int32_t)v142 % 4) << 2;
                v2 = (void *)a5;
                v148 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v142 >> 32) % 4) << 2;
                v149 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v142 >> 64) % 4) << 2;
                v150 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v142 >> 96) % 4) << 2;
                v151 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + v146 + v147), (uint128_t)*(uint32_u *)(a3 + v145 + v148), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + v144 + v149), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + v143 + v150), 0, 1, 2, 4);
                v152 = *(ptr_u *)&local_2d8[24];
                v153 = *(uint128_t *)(a3 + v139);
                v154 = v_select32x4(v_fcmp_olt32x4(0, v135), v_fmin_x86_32x4(0, v_fmin_x86_32x4(v153, v_fmul32x4(v137, v_fsub32x4(*(uint128_t *)(local_338 + v139 + 144), v153)))), v_fmax_x86_32x4(v_fmin_x86_32x4(v151, v_fmul32x4(v137, v_fsub32x4(v151, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_338 + v146 + 144 + v147), (uint128_t)*(uint32_u *)(local_338 + v145 + 144 + v148), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(local_338 + v144 + 144 + v149), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(local_338 + v143 + 144 + v150), 0, 1, 2, 4)))), 0));
                v155 = v_fmul32x4(v154, v136 & v140);
                *(uint128_t *)v152 = v_fmax_x86_32x4(v155, *(uint128_u *)v152);
                v156 = a1->f0x0_64 + v139;
                *(uint128_t *)v156 = v_fadd32x4(v155, *(uint128_u *)v156);
            }
            v138 = v138 + 1;
            v139 = v139 + 16;
        } while ((uint32_t)v120 != v138);
    continue_b81:
        v134 = v134 + 1;
    } while (v134 != 27);
    v157 = 0;
    v158 = *(uint32_u *)&local_2f8[28];
    do {
        v159 = v157 << 4;
        *(uint128_t *)(a1->f0x10_64 + v159) = *(uint128_t *)(a1->f0x0_64 + v159);
        *(uint64_u *)local_2f8 = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
        sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v157, v158, local_2d8, 4, local_2f8);
        for (;;) {
            v160 = *(uint128_t *)local_2f8;
            if ((v_fcmp_une32x4(0, v160) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v161 = *(uint128_t *)local_2d8;
            v162 = ~v_ashr32x4(v161, 31) & v_smin32x4(v161, v125);
            *(uint128_t *)local_2d8 = v162;
            v163 = (void *)a1->f0x0_64;
            v164 = v_ashr32x4(v_add32x4(v162, v_lshr32x4(v_ashr32x4(v162, 31), 30)), 2);
            v165 = *(uint32_u *)&local_2f8[28];
            v166 = a1->f0x10_64 + v159;
            *(uint128_t *)v166 = v_fmuladd32x4(v160, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v163 + ((uint64_t)(uint32_t)v164 << 4) + ((uint64_t)(uint32_t)((int32_t)v162 % 4) << 2)), (uint128_t)*(uint32_u *)(v163 + ((uint64_t)(uint32_t)(v164 >> 32) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v162 >> 32) % 4) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v163 + ((uint64_t)(uint32_t)(v164 >> 64) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v162 >> 64) % 4) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v163 + ((uint64_t)(uint32_t)(v164 >> 96) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v162 >> 96) % 4) << 2)), 0, 1, 2, 4), *(uint128_u *)v166);
            *(ptr_u *)local_2b8 = local_2d8;
            *(uint32_u *)&local_2b8[8] = 4;
            sub_1453c4390(a1->f0x0_64, a1->f0x90_64, local_2b8, v165, local_2d8, local_2f8);
            v158 = v165;
        }
        v157 = v157 + 1;
    } while (v157 != (uint32_t)v120);
    return;
}
