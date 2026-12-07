#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420bba80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1420bba80(struct s_1420bba80_0 *a1, struct s_1420bba80_1 *a2, void *a3, void *a4)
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
    uint64_t v1, v3, v4, v7, v8, v9, v10, v12, v15, v48, v49, v52, v62, v63, v68, v69, v74, v75, v80,
        v81, v86, v87, v93, v123, v136, v143, v144, v145, v148, v158, v159, v164, v165, v170, v171, v176,
        v177, v182, v183, v203;
    uint16_t v2, v6, v102, v200;
    uint32_t v5, v13, v17, v18, v19, v41;
    void *v11, *v16, *v24, *v27, *v34, *v42, *v44, *v45, *v46, *v47, *v60, *v66, *v72, *v78, *v84, *v90,
        *v96, *v98, *v101, *v103, *v112, *v116, *v119, *v140, *v142, *v156, *v162, *v168, *v174, *v180,
        *v186, *v192, *v196, *v201, *v208;
    struct s_1420bba80_33 *v14;
    struct s_1420bba80_34 *v20;
    struct s_1420bba80_35 *v21;
    uint128_t v22, v23, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v54, v55,
        v56, v57, v58, v59, v64, v65, v70, v71, v76, v77, v82, v83, v88, v89, v94, v95, v99, v100, v104,
        v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v117, v118, v120, v121, v122, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139, v141, v150, v151,
        v152, v153, v154, v155, v160, v161, v166, v167, v172, v173, v178, v179, v184, v185, v189, v190,
        v191, v194, v195, v197, v198, v199, v204, v205, v206, v207;
    struct s_1420bba80_36 *v43;
    uint8_t v50, v51, v53, v61, v67, v73, v79, v85, v91, v92, v97, v146, v147, v149, v157, v163, v169,
        v175, v181, v187, v188, v193;
    v256_t v124, v202;
    uint8_t local_168[64];
    uint8_t local_128[96];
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
    v1 = a1->f0x0_64;
    *(ptr_u *)&local_168[48] = a3;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v2 = a2->f0x590_16;
    *(ptr_u *)&local_168[32] = a4;
    *(uint64_u *)&local_168[24] = v2;
    v3 = (uint32_t)v2 << 4;
    *(uint64_u *)&local_168[8] = v3;
    __chkstk();
    v4 = (uint64_t)local_168 - v3;
    v5 = a1->f0x80_32;
    *(uint64_u *)&local_168[40] = v4;
    *(ptr_u *)&local_128[72] = a2;
    if (v5 != -1) {
        sub_144f5a1a0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v5, ((char *)((void *)a1)) + 144);
        a2 = ((struct s_1420bba80_1 *)(*(ptr_u *)&local_128[72]));
    }
    v6 = a2->f0x718_16;
    v7 = (uint32_t)v6 << 6;
    __chkstk();
    v8 = v4 - v7;
    *(uint64_u *)&local_128[88] = v8;
    v9 = ((uint32_t)v6 + 15) & 0xfffffff0;
    __chkstk();
    v10 = v8 - v9;
    v11 = (void *)a2->f0x6f0_64;
    *(uint64_u *)&local_128[80] = a1->f0x60_64;
    *(uint64_u *)&local_168[56] = v10;
    memset(((void *)(v10)), 0, v6);
    if (a2->f0x71a_8 != 1) {
        v12 = __clobbered_rcx;
    } else {
        v13 = a1->f0x4c_32;
        if (v13 == 0) {
            v12 = __clobbered_rcx;
        } else {
            v14 = ((struct class_146699e40 *)(*(ptr_u *)(*(uint64_u *)&local_168[48] + 8)));
            v15 = 0;
            v16 = *(ptr_u *)&local_128[88];
            v17 = v13;
            do {
                v18 = v14->f0x1d4_32;
                v19 = *(uint32_u *)(a1->f0x50_64 + (v15 << 2));
                if ((uint32_t)sub_144db6ef0(v18) <= v19) {
                    *(uint64_u *)v16 = 0x3f800000;
                    *(uint64_u *)(((char *)(v16)) + 8) = 0;
                    *(uint64_u *)(((char *)(v16)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v16)) + 24) = 0;
                    *(uint64_u *)(((char *)(v16)) + 32) = 0;
                    *(uint64_u *)(((char *)(v16)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v16)) + 48) = 0;
                    v12 = v18;
                } else {
                    v20 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_168[48]));
                    sub_144f5a1a0(v20, v19, v16);
                    v14 = (struct s_1420bba80_33 *)v20->f0x8_64;
                    v21 = (struct s_1420bba80_35 *)sub_144f5a0b0(v14, v19);
                    v22 = *(uint128_t *)v16;
                    v23 = v21->f0x0_32;
                    v24 = ((char *)(v16)) + 16;
                    v25 = *(uint128_t *)v24;
                    v26 = v21->f0x4_32;
                    v27 = ((char *)(v16)) + 32;
                    v28 = *(uint128_t *)v27;
                    v29 = v21->f0x8_32;
                    v30 = v21->f0x24_32;
                    v31 = v21->f0x28_32;
                    v32 = v21->f0x30_32;
                    v33 = v21->f0x18_32;
                    v34 = ((char *)(v16)) + 48;
                    v35 = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v34);
                    v36 = v21->f0x10_32;
                    v37 = v21->f0x14_32;
                    v38 = v21->f0x20_32;
                    v39 = v21->f0x38_32;
                    v40 = v21->f0x34_32;
                    *(uint128_t *)v16 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                    *(uint128_t *)v24 = v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                    *(uint128_t *)v27 = v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                    *(uint128_t *)v34 = v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35));
                    v17 = a1->f0x4c_32;
                    v12 = __clobbered_rcx;
                }
                v15 = v15 + 1;
                v16 = ((char *)(v16)) + 64;
            } while (v15 < v17);
        }
    }
    v41 = *(uint64_u *)&local_168[24];
    v42 = *(ptr_u *)&local_168[32];
    v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
    v44 = *(ptr_u *)&local_168[40];
    v45 = *(ptr_u *)&local_128[88];
    v46 = *(ptr_u *)&local_168[56];
    if (v41 != 0) {
        if (a1->f0x80_32 != -1) {
            v47 = *(ptr_u *)&local_128[88];
            *(uint64_u *)&local_168[16] = v41 << 4;
            v48 = 0;
            v49 = 0;
            do {
                v50 = v43->f0x71a_8;
                if (v50 == 1) {
                    v51 = *(uint8_t *)(((char *)(v11)) + 32);
                    v52 = (v12 & 0xffffffffffffff00) | v51;
                    v53 = v51 != 0;
                    if (v51 == 0) {
                        v54 = 0;
                        v55 = 0;
                        v56 = 0;
                        v57 = 0;
                    } else {
                        v52 = *(uint64_u *)&local_128[88];
                        v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        v60 = (void *)(v52 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49) << 6));
                        v55 = v_fmul32x4(v59, *(uint128_u *)(((char *)(v60)) + 48));
                        v54 = v_fmul32x4(v59, *(uint128_u *)(((char *)(v60)) + 32));
                        v56 = v_fmul32x4(v59, *(uint128_u *)(((char *)(v60)) + 16));
                        v57 = v_fmul32x4(v59, *(uint128_u *)v60);
                        *(uint128_t *)local_128 = v57;
                        *(uint128_t *)&local_128[16] = v56;
                        *(uint128_t *)&local_128[32] = v54;
                        *(uint128_t *)&local_128[48] = v55;
                    }
                    v61 = *(uint8_t *)(((char *)(v11)) + 33);
                    if (v61 == 0) {
                        v62 = (v52 & 0xffffffffffffff00) | v61;
                    } else {
                        v62 = *(uint64_u *)&local_128[88];
                        v63 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 2) << 6;
                        v64 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v61 * 0.003921569f);
                        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                        v66 = (void *)(v62 + v63);
                        v54 = v_fmuladd32x4(v65, *(uint128_u *)(((char *)(v66)) + 32), v54);
                        v55 = v_fmuladd32x4(v65, *(uint128_u *)(((char *)(v66)) + 48), v55);
                        v56 = v_fmuladd32x4(v65, *(uint128_u *)(((char *)(v66)) + 16), v56);
                        v57 = v_fmuladd32x4(v65, *(uint128_u *)v66, v57);
                        *(uint128_t *)&local_128[32] = v54;
                        *(uint128_t *)&local_128[48] = v55;
                        v53 = 1;
                    }
                    v67 = *(uint8_t *)(((char *)(v11)) + 34);
                    if (v67 == 0) {
                        v68 = (v62 & 0xffffffffffffff00) | v67;
                    } else {
                        v68 = *(uint64_u *)&local_128[88];
                        v69 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 4) << 6;
                        v70 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v67 * 0.003921569f);
                        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                        v72 = (void *)(v68 + v69);
                        v57 = v_fmuladd32x4(v71, *(uint128_u *)v72, v57);
                        v55 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 48), v55);
                        v54 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 32), v54);
                        v56 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 16), v56);
                        *(uint128_t *)local_128 = v57;
                        *(uint128_t *)&local_128[16] = v56;
                        v53 = 1;
                    }
                    v73 = *(uint8_t *)(((char *)(v11)) + 35);
                    if (v73 == 0) {
                        v74 = (v68 & 0xffffffffffffff00) | v73;
                    } else {
                        v74 = *(uint64_u *)&local_128[88];
                        v75 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 6) << 6;
                        v76 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v73 * 0.003921569f);
                        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                        v78 = (void *)(v74 + v75);
                        v55 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 48), v55);
                        v54 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 32), v54);
                        v56 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 16), v56);
                        v57 = v_fmuladd32x4(v77, *(uint128_u *)v78, v57);
                        v53 = 1;
                    }
                    v79 = *(uint8_t *)(((char *)(v11)) + 36);
                    if (v79 == 0) {
                        v80 = (v74 & 0xffffffffffffff00) | v79;
                    } else {
                        v80 = *(uint64_u *)&local_128[88];
                        v81 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 8) << 6;
                        v82 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v79 * 0.003921569f);
                        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                        v84 = (void *)(v80 + v81);
                        v55 = v_fmuladd32x4(v83, *(uint128_u *)(((char *)(v84)) + 48), v55);
                        v54 = v_fmuladd32x4(v83, *(uint128_u *)(((char *)(v84)) + 32), v54);
                        v56 = v_fmuladd32x4(v83, *(uint128_u *)(((char *)(v84)) + 16), v56);
                        v57 = v_fmuladd32x4(v83, *(uint128_u *)v84, v57);
                        *(uint128_t *)&local_128[48] = v55;
                        v53 = 1;
                    }
                    v85 = *(uint8_t *)(((char *)(v11)) + 37);
                    if (v85 == 0) {
                        v86 = (v80 & 0xffffffffffffff00) | v85;
                    } else {
                        v86 = *(uint64_u *)&local_128[88];
                        v87 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 10) << 6;
                        v88 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v85 * 0.003921569f);
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = (void *)(v86 + v87);
                        v54 = v_fmuladd32x4(v89, *(uint128_u *)(((char *)(v90)) + 32), v54);
                        v55 = v_fmuladd32x4(v89, *(uint128_u *)(((char *)(v90)) + 48), v55);
                        v56 = v_fmuladd32x4(v89, *(uint128_u *)(((char *)(v90)) + 16), v56);
                        v57 = v_fmuladd32x4(v89, *(uint128_u *)v90, v57);
                        *(uint128_t *)&local_128[32] = v54;
                        v53 = 1;
                    }
                    v91 = *(uint8_t *)(((char *)(v11)) + 38);
                    if (v91 == 0) {
                        v92 = *(uint8_t *)(((char *)(v11)) + 39);
                        v12 = (v86 & 0xffffffffffffff00) | v92;
                        if (v92 == 0) {
                            if (v53 != 0) goto L_b64;
                            v57 = 0x3f800000;
                            v56 = 0x3f80000000000000;
                            v54 = u128(0x3f800000, 0x0);
                            v55 = 0;
                            goto L_b64;
                        }
                    } else {
                        v93 = *(uint64_u *)&local_128[88];
                        v94 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v91 * 0.003921569f);
                        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                        v96 = (void *)(v93 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 12) << 6));
                        v57 = v_fmuladd32x4(v95, *(uint128_u *)v96, v57);
                        v56 = v_fmuladd32x4(v95, *(uint128_u *)(((char *)(v96)) + 16), v56);
                        v55 = v_fmuladd32x4(v95, *(uint128_u *)(((char *)(v96)) + 48), v55);
                        v54 = v_fmuladd32x4(v95, *(uint128_u *)(((char *)(v96)) + 32), v54);
                        *(uint128_t *)local_128 = v57;
                        *(uint128_t *)&local_128[16] = v56;
                        v97 = *(uint8_t *)(((char *)(v11)) + 39);
                        v12 = (v93 & 0xffffffffffffff00) | v97;
                        if (v97 == 0) goto L_b64;
                    }
                    v98 = *(ptr_u *)&local_128[88];
                    v99 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v12 * 0.003921569f);
                    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                    v101 = ((char *)(v98)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v49 + 14) << 6);
                    v57 = v_fmuladd32x4(v100, *(uint128_u *)v101, v57);
                    v56 = v_fmuladd32x4(v100, *(uint128_u *)(((char *)(v101)) + 16), v56);
                    v54 = v_fmuladd32x4(v100, *(uint128_u *)(((char *)(v101)) + 32), v54);
                    v55 = v_fmuladd32x4(v100, *(uint128_u *)(((char *)(v101)) + 48), v55);
                    v12 = (uint64_t)v98;
                } else {
                    if (v50 == 0) {
                        v12 = *(uint64_u *)&local_168[56];
                        v102 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_128[72] + 1792) + v48);
                        if (*(uint8_t *)(v12 + v102) == 0) {
                            v103 = ((char *)(v47)) + ((uint32_t)v102 << 6);
                            sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v11, ((void *)(*(uint64_u *)&local_128[80] + v49)), v103);
                            v104 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                            v105 = *(uint32_u *)v103;
                            v106 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                            v107 = *(uint32_u *)(((char *)(v103)) + 4);
                            v108 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                            v109 = *(uint32_u *)(((char *)(v103)) + 8);
                            v110 = *(uint32_u *)(((char *)(v103)) + 36);
                            v111 = *(uint32_u *)(((char *)(v103)) + 40);
                            v112 = ((char *)(v103)) + 48;
                            v113 = *(uint32_u *)v112;
                            v114 = *(uint32_u *)(((char *)(v103)) + 24);
                            v115 = v_fmuladd32x4(v104, v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
                            *(uint8_t *)(*(uint64_u *)&local_168[56] + v102) = 1;
                            v116 = ((char *)(v103)) + 16;
                            v117 = *(uint32_u *)v116;
                            v118 = *(uint32_u *)(((char *)(v103)) + 20);
                            v119 = ((char *)(v103)) + 32;
                            v120 = *(uint32_u *)v119;
                            v121 = *(uint32_u *)(((char *)(v103)) + 56);
                            v122 = *(uint32_u *)(((char *)(v103)) + 52);
                            *(uint128_t *)v103 = v_fmuladd32x4(v108, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
                            *(uint128_t *)v116 = v_fmuladd32x4(v108, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                            *(uint128_t *)v119 = v_fmuladd32x4(v108, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
                            *(uint128_t *)v112 = v_fmuladd32x4(v108, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v115));
                            v12 = __clobbered_rcx;
                        }
                        v123 = *(uint64_u *)&local_128[88] + ((uint32_t)v102 << 6);
                        v124 = *(v256_u *)(v123 + 32);
                        *(v256_u *)local_128 = *(v256_u *)v123;
                        *(v256_u *)&local_128[32] = v124;
                        v125 = *(uint128_t *)local_128;
                        v126 = *(uint128_t *)&local_128[48];
                        v127 = *(uint128_t *)&local_128[16];
                        v128 = *(uint128_t *)&local_128[32];
                        goto continue_b65;
                    }
                    sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v11, ((void *)(*(uint64_u *)&local_128[80] + v49)), local_128);
                    v57 = *(uint128_t *)local_128;
                    v56 = *(uint128_t *)&local_128[16];
                    v54 = *(uint128_t *)&local_128[32];
                    v55 = *(uint128_t *)&local_128[48];
                    v12 = __clobbered_rcx;
                }
            L_b64:
                v129 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v130 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v131 = (uint32_t)v57;
                v132 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                v133 = (uint32_t)v56;
                v134 = (uint32_t)v54;
                v135 = (uint32_t)v55;
                v125 = v_fmuladd32x4(v132, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                v126 = v_fmuladd32x4(v132, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192))));
                v127 = v_fmuladd32x4(v132, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
                v128 = v_fmuladd32x4(v132, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
            continue_b65:
                v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                v44 = *(ptr_u *)&local_168[40];
                v41 = *(uint64_u *)&local_168[24];
                v136 = v43->f0x588_64 + v49;
                v137 = *(uint32_u *)v136;
                v138 = *(uint32_u *)(v136 + 4);
                v139 = *(uint32_u *)(v136 + 8);
                v140 = *(ptr_u *)&local_168[32];
                v141 = v_fmuladd32x4(v128, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v126)));
                *(uint128_t *)(((char *)(v44)) + v49) = v141;
                v49 = v49 + 16;
                *(uint128_t *)v140 = v_fmin_x86_32x4(v141, *(uint128_u *)v140);
                v142 = ((char *)(v140)) + 16;
                *(uint128_t *)v142 = v_fmax_x86_32x4(v141, *(uint128_u *)v142);
                v48 = v48 + 2;
                v11 = ((char *)(v11)) + 40;
            } while (*(uint64_u *)&local_168[16] != v49);
        } else {
            v143 = v41 << 4;
            v144 = 0;
            v145 = 0;
            do {
                v146 = v43->f0x71a_8;
                if (v146 != 0) {
                    if (v146 != 1) {
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v11, ((void *)(*(uint64_u *)&local_128[80] + v145)), local_128);
                        v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                        v44 = *(ptr_u *)&local_168[40];
                        v42 = *(ptr_u *)&local_168[32];
                        v46 = *(ptr_u *)&local_168[56];
                        v45 = *(ptr_u *)&local_128[88];
                        v12 = __clobbered_rcx;
                        v41 = *(uint64_u *)&local_168[24];
                    } else {
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v147 = *(uint8_t *)(((char *)(v11)) + 32);
                        v148 = (v12 & 0xffffffffffffff00) | v147;
                        v149 = v147 != 0;
                        if (v147 == 0) {
                            v150 = 0;
                            v151 = 0;
                            v152 = 0;
                            v153 = 0;
                        } else {
                            v148 = *(uint64_u *)&local_128[88];
                            v154 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v147 * 0.003921569f);
                            v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                            v156 = (void *)(v148 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145) << 6));
                            v151 = v_fmul32x4(v155, *(uint128_u *)(((char *)(v156)) + 48));
                            v152 = v_fmul32x4(v155, *(uint128_u *)(((char *)(v156)) + 32));
                            v153 = v_fmul32x4(v155, *(uint128_u *)(((char *)(v156)) + 16));
                            v150 = v_fmul32x4(v155, *(uint128_u *)v156);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                        }
                        v157 = *(uint8_t *)(((char *)(v11)) + 33);
                        if (v157 == 0) {
                            v158 = (v148 & 0xffffffffffffff00) | v157;
                        } else {
                            v158 = *(uint64_u *)&local_128[88];
                            v159 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 2) << 6;
                            v160 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v157 * 0.003921569f);
                            v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                            v162 = (void *)(v158 + v159);
                            v150 = v_fmuladd32x4(v161, *(uint128_u *)v162, v150);
                            v151 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 48), v151);
                            v152 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 32), v152);
                            v153 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v149 = 1;
                        }
                        v163 = *(uint8_t *)(((char *)(v11)) + 34);
                        if (v163 == 0) {
                            v164 = (v158 & 0xffffffffffffff00) | v163;
                        } else {
                            v164 = *(uint64_u *)&local_128[88];
                            v165 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 4) << 6;
                            v166 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v163 * 0.003921569f);
                            v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                            v168 = (void *)(v164 + v165);
                            v150 = v_fmuladd32x4(v167, *(uint128_u *)v168, v150);
                            v151 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 48), v151);
                            v152 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 32), v152);
                            v153 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v149 = 1;
                        }
                        v169 = *(uint8_t *)(((char *)(v11)) + 35);
                        if (v169 == 0) {
                            v170 = (v164 & 0xffffffffffffff00) | v169;
                        } else {
                            v170 = *(uint64_u *)&local_128[88];
                            v171 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 6) << 6;
                            v172 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v169 * 0.003921569f);
                            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                            v174 = (void *)(v170 + v171);
                            v150 = v_fmuladd32x4(v173, *(uint128_u *)v174, v150);
                            v151 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 48), v151);
                            v152 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 32), v152);
                            v153 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v149 = 1;
                        }
                        v175 = *(uint8_t *)(((char *)(v11)) + 36);
                        if (v175 == 0) {
                            v176 = (v170 & 0xffffffffffffff00) | v175;
                        } else {
                            v176 = *(uint64_u *)&local_128[88];
                            v177 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 8) << 6;
                            v178 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v175 * 0.003921569f);
                            v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                            v180 = (void *)(v176 + v177);
                            v150 = v_fmuladd32x4(v179, *(uint128_u *)v180, v150);
                            v151 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 48), v151);
                            v152 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 32), v152);
                            v153 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v149 = 1;
                        }
                        v181 = *(uint8_t *)(((char *)(v11)) + 37);
                        if (v181 == 0) {
                            v182 = (v176 & 0xffffffffffffff00) | v181;
                        } else {
                            v182 = *(uint64_u *)&local_128[88];
                            v183 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 10) << 6;
                            v184 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v181 * 0.003921569f);
                            v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
                            v186 = (void *)(v182 + v183);
                            v150 = v_fmuladd32x4(v185, *(uint128_u *)v186, v150);
                            v151 = v_fmuladd32x4(v185, *(uint128_u *)(((char *)(v186)) + 48), v151);
                            v152 = v_fmuladd32x4(v185, *(uint128_u *)(((char *)(v186)) + 32), v152);
                            v153 = v_fmuladd32x4(v185, *(uint128_u *)(((char *)(v186)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v149 = 1;
                        }
                        v187 = *(uint8_t *)(((char *)(v11)) + 38);
                        if (v187 == 0) {
                            v188 = *(uint8_t *)(((char *)(v11)) + 39);
                            v12 = (v182 & 0xffffffffffffff00) | v188;
                            v41 = *(uint64_u *)&local_168[24];
                            v42 = *(ptr_u *)&local_168[32];
                            v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                            v44 = *(ptr_u *)&local_168[40];
                            v45 = *(ptr_u *)&local_128[88];
                            v46 = *(ptr_u *)&local_168[56];
                            if (v188 == 0) {
                                if (v149 != 0) goto continue_b15;
                                *(uint64_u *)local_128 = 0x3f800000;
                                *(uint64_u *)&local_128[8] = 0;
                                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_128[24] = 0;
                                *(uint64_u *)&local_128[32] = 0;
                                *(uint64_u *)&local_128[40] = 0x3f800000;
                                v189 = 0;
                                *(uint128_t *)&local_128[48] = v189;
                                goto continue_b15;
                            }
                        } else {
                            v45 = *(ptr_u *)&local_128[88];
                            v41 = *(uint64_u *)&local_168[24];
                            v42 = *(ptr_u *)&local_168[32];
                            v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                            v44 = *(ptr_u *)&local_168[40];
                            v46 = *(ptr_u *)&local_168[56];
                            v190 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v187 * 0.003921569f);
                            v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
                            v192 = ((char *)(v45)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 12) << 6);
                            v150 = v_fmuladd32x4(v191, *(uint128_u *)v192, v150);
                            v151 = v_fmuladd32x4(v191, *(uint128_u *)(((char *)(v192)) + 48), v151);
                            v152 = v_fmuladd32x4(v191, *(uint128_u *)(((char *)(v192)) + 32), v152);
                            v153 = v_fmuladd32x4(v191, *(uint128_u *)(((char *)(v192)) + 16), v153);
                            *(uint128_t *)local_128 = v150;
                            *(uint128_t *)&local_128[16] = v153;
                            *(uint128_t *)&local_128[32] = v152;
                            *(uint128_t *)&local_128[48] = v151;
                            v193 = *(uint8_t *)(((char *)(v11)) + 39);
                            if (v193 == 0) {
                                v12 = v193;
                                goto continue_b15;
                            }
                            v12 = v193;
                        }
                        v194 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v12 * 0.003921569f);
                        v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
                        v196 = ((char *)(v45)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v145 + 14) << 6);
                        v197 = v_fmuladd32x4(v195, *(uint128_u *)(((char *)(v196)) + 48), v151);
                        v198 = v_fmuladd32x4(v195, *(uint128_u *)(((char *)(v196)) + 32), v152);
                        v199 = v_fmuladd32x4(v195, *(uint128_u *)(((char *)(v196)) + 16), v153);
                        *(uint128_t *)local_128 = v_fmuladd32x4(v195, *(uint128_u *)v196, v150);
                        *(uint128_t *)&local_128[16] = v199;
                        *(uint128_t *)&local_128[32] = v198;
                        v12 = (uint8_t)v12;
                        *(uint128_t *)&local_128[48] = v197;
                    }
                } else {
                    v200 = *(uint16_u *)(v43->f0x700_64 + v144);
                    if (*(uint8_t *)(((char *)(v46)) + v200) == 0) {
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v11, ((void *)(*(uint64_u *)&local_128[80] + v145)), ((char *)(v45)) + ((uint32_t)v200 << 6));
                        v46 = *(ptr_u *)&local_168[56];
                        v45 = *(ptr_u *)&local_128[88];
                        v44 = *(ptr_u *)&local_168[40];
                        v43 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                        v42 = *(ptr_u *)&local_168[32];
                        *(uint8_t *)(((char *)(v46)) + v200) = 1;
                        v12 = __clobbered_rcx;
                    }
                    v201 = ((char *)(v45)) + ((uint32_t)v200 << 6);
                    v202 = *(v256_u *)v201;
                    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v201)) + 32);
                    *(v256_u *)local_128 = v202;
                }
            continue_b15:
                v203 = v43->f0x588_64 + v145;
                v204 = *(uint32_u *)v203;
                v205 = *(uint32_u *)(v203 + 4);
                v206 = *(uint32_u *)(v203 + 8);
                v207 = v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                *(uint128_t *)(((char *)(v44)) + v145) = v207;
                v145 = v145 + 16;
                *(uint128_t *)v42 = v_fmin_x86_32x4(v207, *(uint128_u *)v42);
                v208 = ((char *)(v42)) + 16;
                *(uint128_t *)v208 = v_fmax_x86_32x4(v207, *(uint128_u *)v208);
                v144 = v144 + 2;
                v11 = ((char *)(v11)) + 40;
            } while (v143 != v145);
        }
    }
    sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, v44, v41);
    sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, v41);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    *(uint32_u *)&local_128[40] = *(uint32_u *)&local_128[40] + 1;
    memset(((void *)(*(uint64_u *)&local_128[48])), 0, *(uint64_u *)&local_168[8]);
    return;
}
