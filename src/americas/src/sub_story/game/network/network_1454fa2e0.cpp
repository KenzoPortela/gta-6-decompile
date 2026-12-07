#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454fa2e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/animation/animation_141152940.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/network/network_1420bba80.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454fa2e0(struct s_1454fa2e0_0 *a1, struct s_1454fa2e0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v12, v16, v17, v18;
    uint64_t v2, v5, v6, v7, v8, v9, v14, v40, v46, v47, v50, v60, v61, v66, v67, v72, v73, v78, v79,
        v84, v85, v91, v96, v99, v132, v142, v143, v148, v149, v154, v155, v160, v161, v166, v167, v187,
        v188;
    uint16_t v4, v100, v184;
    void *v10, *v15, *v23, *v26, *v37, *v42, *v43, *v44, *v45, *v58, *v64, *v70, *v76, *v82, *v88, *v94,
        *v101, *v111, *v114, *v117, *v121, *v140, *v146, *v152, *v158, *v164, *v170, *v176, *v180, *v185,
        *v193;
    uint8_t v11, v48, v49, v51, v59, v65, v71, v77, v83, v89, v90, v95, v131, v133, v141, v147, v153,
        v159, v165, v171, v172, v177;
    struct s_1454fa2e0_33 *v13;
    struct s_1454fa2e0_34 *v19;
    struct s_1454fa2e0_35 *v20;
    uint128_t v21, v22, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v52, v53,
        v54, v55, v56, v57, v62, v63, v68, v69, v74, v75, v80, v81, v86, v87, v92, v93, v97, v98, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v115, v116, v118, v119, v120, v123,
        v124, v125, v126, v127, v128, v129, v130, v134, v135, v136, v137, v138, v139, v144, v145, v150,
        v151, v156, v157, v162, v163, v168, v169, v173, v174, v175, v178, v179, v181, v182, v183, v189,
        v190, v191, v192;
    struct s_1454fa2e0_36 *v41;
    v256_t v122, v186;
    uint8_t local_128[64];
    uint8_t local_e8[112];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a2->f0x6bc_32;
    *(ptr_u *)&local_e8[72] = a3;
    if (v1 == 0) {
        return;
    }
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_3(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x68_32);
    *(uint32_u *)&local_128[40] = *(uint32_u *)&local_128[40] + 1;
    v2 = *(uint64_u *)&local_128[48];
    v3 = a1->f0x80_32;
    *(uint64_u *)&local_128[56] = a2->f0x590_16;
    if (v3 != -1) {
        sub_144f5a1a0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v3, ((char *)((void *)a1)) + 144);
    }
    v4 = a2->f0x718_16;
    v5 = (uint32_t)v4 << 6;
    __chkstk();
    v6 = (uint64_t)local_128 - v5;
    *(uint64_u *)&local_e8[104] = v6;
    v7 = (uint32_t)((uint64_t)v4 + 15) & 0xfffffff0;
    __chkstk();
    v8 = v6 - v7;
    v9 = a1->f0x60_64;
    v10 = (void *)a2->f0x6f0_64;
    *(uint64_u *)&local_e8[64] = v2;
    *(uint64_u *)&local_e8[88] = v8;
    *(uint64_u *)&local_e8[96] = v9;
    if (v4 != 1) {
        memset(((void *)(v8)), 0, v4);
        v8 = __clobbered_rcx;
    } else {
        *(uint8_t *)v8 = 0;
    }
    v11 = a2->f0x71a_8;
    *(ptr_u *)&local_e8[80] = a2;
    if (v11 == 1) {
        v12 = a1->f0x4c_32;
        if (v12 != 0) {
            v13 = ((struct class_146699e40 *)(*(ptr_u *)(*(uint64_u *)&local_e8[72] + 8)));
            v14 = 0;
            v15 = *(ptr_u *)&local_e8[104];
            v16 = v12;
            do {
                v17 = v13->f0x1d4_32;
                v18 = *(uint32_u *)(a1->f0x50_64 + (v14 << 2));
                if ((uint32_t)sub_144db6ef0(v17) <= v18) {
                    *(uint64_u *)v15 = 0x3f800000;
                    *(uint64_u *)(((char *)(v15)) + 8) = 0;
                    *(uint64_u *)(((char *)(v15)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v15)) + 24) = 0;
                    *(uint64_u *)(((char *)(v15)) + 32) = 0;
                    *(uint64_u *)(((char *)(v15)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v15)) + 48) = 0;
                    v8 = v17;
                } else {
                    v19 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_e8[72]));
                    sub_144f5a1a0(v19, v18, v15);
                    v13 = (struct s_1454fa2e0_33 *)v19->f0x8_64;
                    v20 = (struct s_1454fa2e0_35 *)sub_144f5a0b0(v13, v18);
                    v21 = *(uint128_t *)v15;
                    v22 = v20->f0x0_32;
                    v23 = ((char *)(v15)) + 16;
                    v24 = *(uint128_t *)v23;
                    v25 = v20->f0x4_32;
                    v26 = ((char *)(v15)) + 32;
                    v27 = *(uint128_t *)v26;
                    v28 = v20->f0x8_32;
                    v29 = v20->f0x18_32;
                    v30 = v20->f0x28_32;
                    v31 = v20->f0x38_32;
                    v32 = v20->f0x10_32;
                    v33 = v20->f0x14_32;
                    v34 = v20->f0x20_32;
                    v35 = v20->f0x24_32;
                    v36 = v20->f0x30_32;
                    v37 = ((char *)(v15)) + 48;
                    v38 = v_fmuladd32x4(v21, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v37);
                    v39 = v20->f0x34_32;
                    *(uint128_t *)v15 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
                    *(uint128_t *)v23 = v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                    *(uint128_t *)v26 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                    *(uint128_t *)v37 = v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38));
                    v16 = a1->f0x4c_32;
                    v8 = __clobbered_rcx;
                }
                v14 = v14 + 1;
                v15 = ((char *)(v15)) + 64;
            } while (v14 < v16);
        }
    }
    v40 = *(uint64_u *)&local_128[56];
    v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
    v42 = *(ptr_u *)&local_e8[64];
    v43 = *(ptr_u *)&local_e8[104];
    v44 = *(ptr_u *)&local_e8[88];
    if (v40 == 0) {
        return;
    }
    v45 = *(ptr_u *)&local_e8[96];
    v46 = (uint32_t)v40 << 1;
    *(uint64_u *)&local_128[56] = v46;
    v47 = 0;
    do {
        v48 = v41->f0x71a_8;
        if (a1->f0x80_32 != -1) {
            if (v48 == 1) {
                v49 = *(uint8_t *)(((char *)(v10)) + 32);
                v50 = (v8 & 0xffffffffffffff00) | v49;
                v51 = v49 != 0;
                if (v49 == 0) {
                    v52 = 0;
                    v53 = 0;
                    v54 = 0;
                    v55 = 0;
                } else {
                    v50 = *(uint64_u *)&local_e8[104];
                    v56 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v49 * 0.003921569f);
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = (void *)(v50 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3)) << 6));
                    v52 = v_fmul32x4(v57, *(uint128_u *)(((char *)(v58)) + 48));
                    v53 = v_fmul32x4(v57, *(uint128_u *)(((char *)(v58)) + 32));
                    v54 = v_fmul32x4(v57, *(uint128_u *)(((char *)(v58)) + 16));
                    v55 = v_fmul32x4(v57, *(uint128_u *)v58);
                }
                v59 = *(uint8_t *)(((char *)(v10)) + 33);
                if (v59 == 0) {
                    v60 = (v50 & 0xffffffffffffff00) | v59;
                } else {
                    v60 = *(uint64_u *)&local_e8[104];
                    v61 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 2) << 6;
                    v62 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v59 * 0.003921569f);
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    v64 = (void *)(v60 + v61);
                    v52 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 48), v52);
                    v53 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 32), v53);
                    v54 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 16), v54);
                    v55 = v_fmuladd32x4(v63, *(uint128_u *)v64, v55);
                    v51 = 1;
                }
                v65 = *(uint8_t *)(((char *)(v10)) + 34);
                if (v65 == 0) {
                    v66 = (v60 & 0xffffffffffffff00) | v65;
                } else {
                    v66 = *(uint64_u *)&local_e8[104];
                    v67 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 4) << 6;
                    v68 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v65 * 0.003921569f);
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = (void *)(v66 + v67);
                    v52 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 48), v52);
                    v53 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 32), v53);
                    v54 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 16), v54);
                    v55 = v_fmuladd32x4(v69, *(uint128_u *)v70, v55);
                    v51 = 1;
                }
                v71 = *(uint8_t *)(((char *)(v10)) + 35);
                if (v71 == 0) {
                    v72 = (v66 & 0xffffffffffffff00) | v71;
                } else {
                    v72 = *(uint64_u *)&local_e8[104];
                    v73 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 6) << 6;
                    v74 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v71 * 0.003921569f);
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = (void *)(v72 + v73);
                    v52 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 48), v52);
                    v53 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 32), v53);
                    v54 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 16), v54);
                    v55 = v_fmuladd32x4(v75, *(uint128_u *)v76, v55);
                    v51 = 1;
                }
                v77 = *(uint8_t *)(((char *)(v10)) + 36);
                if (v77 == 0) {
                    v78 = (v72 & 0xffffffffffffff00) | v77;
                } else {
                    v78 = *(uint64_u *)&local_e8[104];
                    v79 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 8) << 6;
                    v80 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v77 * 0.003921569f);
                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                    v82 = (void *)(v78 + v79);
                    v52 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 48), v52);
                    v53 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 32), v53);
                    v54 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 16), v54);
                    v55 = v_fmuladd32x4(v81, *(uint128_u *)v82, v55);
                    v51 = 1;
                }
                v83 = *(uint8_t *)(((char *)(v10)) + 37);
                if (v83 == 0) {
                    v84 = (v78 & 0xffffffffffffff00) | v83;
                } else {
                    v84 = *(uint64_u *)&local_e8[104];
                    v85 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 10) << 6;
                    v86 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v83 * 0.003921569f);
                    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                    v88 = (void *)(v84 + v85);
                    v52 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 48), v52);
                    v53 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 32), v53);
                    v54 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 16), v54);
                    v55 = v_fmuladd32x4(v87, *(uint128_u *)v88, v55);
                    v51 = 1;
                }
                v89 = *(uint8_t *)(((char *)(v10)) + 38);
                if (v89 == 0) {
                    v90 = *(uint8_t *)(((char *)(v10)) + 39);
                    v8 = (v84 & 0xffffffffffffff00) | v90;
                    if (v90 == 0) {
                        if (v51 != 0) goto L_b60;
                        v55 = 0x3f800000;
                        v54 = 0x3f80000000000000;
                        v53 = u128(0x3f800000, 0x0);
                        v52 = 0;
                        goto L_b60;
                    }
                } else {
                    v91 = *(uint64_u *)&local_e8[104];
                    v92 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v89 * 0.003921569f);
                    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                    v94 = (void *)(v91 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 12) << 6));
                    v52 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 48), v52);
                    v53 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 32), v53);
                    v54 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 16), v54);
                    v55 = v_fmuladd32x4(v93, *(uint128_u *)v94, v55);
                    v95 = *(uint8_t *)(((char *)(v10)) + 39);
                    v8 = (v91 & 0xffffffffffffff00) | v95;
                    if (v95 == 0) goto L_b60;
                }
                v96 = *(uint64_u *)&local_e8[104];
                v97 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v8 * 0.003921569f);
                v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                v99 = v96 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 14) << 6);
                v55 = v_fmuladd32x4(v98, *(uint128_u *)v99, v55);
                v54 = v_fmuladd32x4(v98, *(uint128_u *)(v99 + 16), v54);
                v53 = v_fmuladd32x4(v98, *(uint128_u *)(v99 + 32), v53);
                v52 = v_fmuladd32x4(v98, *(uint128_u *)(v99 + 48), v52);
                v8 = v96;
            } else {
                if (v48 == 0) {
                    v8 = *(uint64_u *)&local_e8[88];
                    v100 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[80] + 1792) + v47);
                    if (*(uint8_t *)(v8 + v100) == 0) {
                        v101 = (void *)(*(uint64_u *)&local_e8[104] + ((uint32_t)v100 << 6));
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v10, v45, v101);
                        v102 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                        v103 = *(uint32_u *)v101;
                        v104 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                        v105 = *(uint32_u *)(((char *)(v101)) + 4);
                        v106 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                        v107 = *(uint32_u *)(((char *)(v101)) + 8);
                        v108 = *(uint32_u *)(((char *)(v101)) + 24);
                        v109 = *(uint32_u *)(((char *)(v101)) + 40);
                        v110 = *(uint32_u *)(((char *)(v101)) + 56);
                        v111 = ((char *)(v101)) + 16;
                        v112 = *(uint32_u *)v111;
                        v113 = *(uint32_u *)(((char *)(v101)) + 20);
                        v114 = ((char *)(v101)) + 32;
                        v115 = *(uint32_u *)v114;
                        v116 = *(uint32_u *)(((char *)(v101)) + 36);
                        v117 = ((char *)(v101)) + 48;
                        v118 = *(uint32_u *)v117;
                        v119 = v_fmuladd32x4(v102, v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
                        *(uint8_t *)(*(uint64_u *)&local_e8[88] + v100) = 1;
                        v120 = *(uint32_u *)(((char *)(v101)) + 52);
                        *(uint128_t *)v101 = v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
                        *(uint128_t *)v111 = v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
                        *(uint128_t *)v114 = v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
                        *(uint128_t *)v117 = v_fmuladd32x4(v106, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v119));
                        v8 = __clobbered_rcx;
                    }
                    v43 = *(ptr_u *)&local_e8[104];
                    v42 = *(ptr_u *)&local_e8[64];
                    v46 = *(uint64_u *)&local_128[56];
                    v121 = ((char *)(v43)) + ((uint32_t)v100 << 6);
                    v122 = *(v256_u *)v121;
                    v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v121)) + 32);
                    *(v256_u *)local_e8 = v122;
                    v44 = *(ptr_u *)&local_e8[88];
                    goto continue_b16;
                }
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v10, v45, local_e8);
                v55 = *(uint128_t *)local_e8;
                v54 = *(uint128_t *)&local_e8[16];
                v53 = *(uint128_t *)&local_e8[32];
                v52 = *(uint128_t *)&local_e8[48];
                v8 = __clobbered_rcx;
            }
        L_b60:
            v123 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v124 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v125 = (uint32_t)v55;
            v126 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
            v42 = *(ptr_u *)&local_e8[64];
            v46 = *(uint64_u *)&local_128[56];
            v127 = (uint32_t)v54;
            v128 = (uint32_t)v53;
            v129 = (uint32_t)v52;
            v130 = v_fmuladd32x4(v123, v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
            *(uint128_t *)local_e8 = v_fmuladd32x4(v126, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v126, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v126, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v126, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v130));
            v43 = *(ptr_u *)&local_e8[104];
            v44 = *(ptr_u *)&local_e8[88];
        } else if (v48 != 0) {
            if (v48 != 1) {
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v10, v45, local_e8);
                v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                v42 = *(ptr_u *)&local_e8[64];
                v8 = __clobbered_rcx;
                v43 = *(ptr_u *)&local_e8[104];
                v44 = *(ptr_u *)&local_e8[88];
            } else {
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                v131 = *(uint8_t *)(((char *)(v10)) + 32);
                v132 = (v8 & 0xffffffffffffff00) | v131;
                v133 = v131 != 0;
                if (v131 == 0) {
                    v134 = 0;
                    v135 = 0;
                    v136 = 0;
                    v137 = 0;
                } else {
                    v132 = *(uint64_u *)&local_e8[104];
                    v138 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v131 * 0.003921569f);
                    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                    v140 = (void *)(v132 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3)) << 6));
                    v135 = v_fmul32x4(v139, *(uint128_u *)(((char *)(v140)) + 48));
                    v136 = v_fmul32x4(v139, *(uint128_u *)(((char *)(v140)) + 32));
                    v137 = v_fmul32x4(v139, *(uint128_u *)(((char *)(v140)) + 16));
                    v134 = v_fmul32x4(v139, *(uint128_u *)v140);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                }
                v141 = *(uint8_t *)(((char *)(v10)) + 33);
                if (v141 == 0) {
                    v142 = (v132 & 0xffffffffffffff00) | v141;
                } else {
                    v142 = *(uint64_u *)&local_e8[104];
                    v143 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 2) << 6;
                    v144 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v141 * 0.003921569f);
                    v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    v146 = (void *)(v142 + v143);
                    v134 = v_fmuladd32x4(v145, *(uint128_u *)v146, v134);
                    v135 = v_fmuladd32x4(v145, *(uint128_u *)(((char *)(v146)) + 48), v135);
                    v136 = v_fmuladd32x4(v145, *(uint128_u *)(((char *)(v146)) + 32), v136);
                    v137 = v_fmuladd32x4(v145, *(uint128_u *)(((char *)(v146)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v133 = 1;
                }
                v147 = *(uint8_t *)(((char *)(v10)) + 34);
                if (v147 == 0) {
                    v148 = (v142 & 0xffffffffffffff00) | v147;
                } else {
                    v148 = *(uint64_u *)&local_e8[104];
                    v149 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 4) << 6;
                    v150 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v147 * 0.003921569f);
                    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                    v152 = (void *)(v148 + v149);
                    v134 = v_fmuladd32x4(v151, *(uint128_u *)v152, v134);
                    v135 = v_fmuladd32x4(v151, *(uint128_u *)(((char *)(v152)) + 48), v135);
                    v136 = v_fmuladd32x4(v151, *(uint128_u *)(((char *)(v152)) + 32), v136);
                    v137 = v_fmuladd32x4(v151, *(uint128_u *)(((char *)(v152)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v133 = 1;
                }
                v153 = *(uint8_t *)(((char *)(v10)) + 35);
                if (v153 == 0) {
                    v154 = (v148 & 0xffffffffffffff00) | v153;
                } else {
                    v154 = *(uint64_u *)&local_e8[104];
                    v155 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 6) << 6;
                    v156 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v153 * 0.003921569f);
                    v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                    v158 = (void *)(v154 + v155);
                    v134 = v_fmuladd32x4(v157, *(uint128_u *)v158, v134);
                    v135 = v_fmuladd32x4(v157, *(uint128_u *)(((char *)(v158)) + 48), v135);
                    v136 = v_fmuladd32x4(v157, *(uint128_u *)(((char *)(v158)) + 32), v136);
                    v137 = v_fmuladd32x4(v157, *(uint128_u *)(((char *)(v158)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v133 = 1;
                }
                v159 = *(uint8_t *)(((char *)(v10)) + 36);
                if (v159 == 0) {
                    v160 = (v154 & 0xffffffffffffff00) | v159;
                } else {
                    v160 = *(uint64_u *)&local_e8[104];
                    v161 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 8) << 6;
                    v162 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v159 * 0.003921569f);
                    v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
                    v164 = (void *)(v160 + v161);
                    v134 = v_fmuladd32x4(v163, *(uint128_u *)v164, v134);
                    v135 = v_fmuladd32x4(v163, *(uint128_u *)(((char *)(v164)) + 48), v135);
                    v136 = v_fmuladd32x4(v163, *(uint128_u *)(((char *)(v164)) + 32), v136);
                    v137 = v_fmuladd32x4(v163, *(uint128_u *)(((char *)(v164)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v133 = 1;
                }
                v165 = *(uint8_t *)(((char *)(v10)) + 37);
                if (v165 == 0) {
                    v166 = (v160 & 0xffffffffffffff00) | v165;
                } else {
                    v166 = *(uint64_u *)&local_e8[104];
                    v167 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 10) << 6;
                    v168 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v165 * 0.003921569f);
                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                    v170 = (void *)(v166 + v167);
                    v134 = v_fmuladd32x4(v169, *(uint128_u *)v170, v134);
                    v135 = v_fmuladd32x4(v169, *(uint128_u *)(((char *)(v170)) + 48), v135);
                    v136 = v_fmuladd32x4(v169, *(uint128_u *)(((char *)(v170)) + 32), v136);
                    v137 = v_fmuladd32x4(v169, *(uint128_u *)(((char *)(v170)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v133 = 1;
                }
                v171 = *(uint8_t *)(((char *)(v10)) + 38);
                if (v171 == 0) {
                    v172 = *(uint8_t *)(((char *)(v10)) + 39);
                    v8 = (v166 & 0xffffffffffffff00) | v172;
                    v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    v42 = *(ptr_u *)&local_e8[64];
                    v43 = *(ptr_u *)&local_e8[104];
                    v44 = *(ptr_u *)&local_e8[88];
                    if (v172 == 0) {
                        if (v133 != 0) goto continue_b16;
                        *(uint64_u *)local_e8 = 0x3f800000;
                        *(uint64_u *)&local_e8[8] = 0;
                        *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_e8[24] = 0;
                        *(uint64_u *)&local_e8[32] = 0;
                        *(uint64_u *)&local_e8[40] = 0x3f800000;
                        v173 = 0;
                        *(uint128_t *)&local_e8[48] = v173;
                        goto continue_b16;
                    }
                } else {
                    v43 = *(ptr_u *)&local_e8[104];
                    v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    v42 = *(ptr_u *)&local_e8[64];
                    v44 = *(ptr_u *)&local_e8[88];
                    v174 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v171 * 0.003921569f);
                    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                    v176 = ((char *)(v43)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 12) << 6);
                    v134 = v_fmuladd32x4(v175, *(uint128_u *)v176, v134);
                    v135 = v_fmuladd32x4(v175, *(uint128_u *)(((char *)(v176)) + 48), v135);
                    v136 = v_fmuladd32x4(v175, *(uint128_u *)(((char *)(v176)) + 32), v136);
                    v137 = v_fmuladd32x4(v175, *(uint128_u *)(((char *)(v176)) + 16), v137);
                    *(uint128_t *)local_e8 = v134;
                    *(uint128_t *)&local_e8[16] = v137;
                    *(uint128_t *)&local_e8[32] = v136;
                    *(uint128_t *)&local_e8[48] = v135;
                    v177 = *(uint8_t *)(((char *)(v10)) + 39);
                    if (v177 == 0) {
                        v8 = v177;
                        goto continue_b16;
                    }
                    v8 = v177;
                }
                v178 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v8 * 0.003921569f);
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = ((char *)(v43)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v47 << 3) + 14) << 6);
                v181 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 48), v135);
                v182 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 32), v136);
                v183 = v_fmuladd32x4(v179, *(uint128_u *)(((char *)(v180)) + 16), v137);
                *(uint128_t *)local_e8 = v_fmuladd32x4(v179, *(uint128_u *)v180, v134);
                *(uint128_t *)&local_e8[16] = v183;
                *(uint128_t *)&local_e8[32] = v182;
                v8 = (uint8_t)v8;
                *(uint128_t *)&local_e8[48] = v181;
            }
        } else {
            v184 = *(uint16_u *)(v41->f0x700_64 + v47);
            if (*(uint8_t *)(((char *)(v44)) + v184) == 0) {
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v10, v45, ((char *)(v43)) + ((uint32_t)v184 << 6));
                v44 = *(ptr_u *)&local_e8[88];
                v43 = *(ptr_u *)&local_e8[104];
                v46 = *(uint64_u *)&local_128[56];
                *(uint8_t *)(((char *)(v44)) + v184) = 1;
                v8 = __clobbered_rcx;
            }
            v185 = ((char *)(v43)) + ((uint32_t)v184 << 6);
            v186 = *(v256_u *)v185;
            *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v185)) + 32);
            *(v256_u *)local_e8 = v186;
        }
    continue_b16:
        v187 = v47 << 3;
        v188 = v41->f0x588_64 + v187;
        v189 = *(uint32_u *)v188;
        v190 = *(uint32_u *)(v188 + 4);
        v191 = *(uint32_u *)(v188 + 8);
        v192 = v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
        v193 = ((char *)(v42)) + v187;
        *(uint128_t *)v193 = v_shuffle32x4(v192, *(uint128_u *)v193, 0, 1, 2, 7);
        *(uint128_t *)(a1->f0x40_64 + v187) = v192;
        v47 = v47 + 2;
        v10 = ((char *)(v10)) + 40;
        v45 = ((char *)(v45)) + 16;
    } while (v46 != v47);
    return;
}
