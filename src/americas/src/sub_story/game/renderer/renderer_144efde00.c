#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144efde00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144efde00(struct s_144efde00_0 *a1, void *a2, struct s_144efe190_1 *a3)
{
    uint128_t xmm7;
    uint64_t v1, v2, v16, v19, v23;
    v256_t v3, v4, v5, v6, v12;
    uint32_t v7, v11, v13, v14, v15, v20, v21, v22, v24;
    uint128_t v8, v9, v25, v26, v27, v28;
    uint8_t v10;
    int32_t v17, v18;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 32) = v256(0, 0, 0, 0);
    }
    v2 = v1 + 32;
    sub_144efe120(a1, a3, v2);
    v3 = *(v256_t *)v2;
    v4 = *(v256_t *)(v1 + 64);
    v5 = *(v256_t *)(v1 + 96);
    v6 = *(v256_t *)(v1 + 128);
    v7 = (movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 144), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v6), 0))) << 12) | ((movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 112), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v5), 0))) << 8) | ((movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 80), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v4), 0))) << 4) | movemask32x4(((uint128_t)v_truncsats32to16x4(v_eq64x2(*(uint128_u *)(v1 + 48), 0)) << 64) | v_truncsats32to16x4(v_eq64x2(trunc128_256(v3), 0)))));
    if (v7 == 0xffff) {
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v10 = a1->f0xa2_8;
        v11 = v7 ^ 0xffff;
        v12 = or256(or256(v6, v5), or256(v4, v3));
        v13 = clz32(v11);
        v14 = ctz32(v11);
        v15 = 31 - v13;
        v16 = (uint64_t)v_shuffle32x4(trunc128_256(v12), trunc128_256(v12), 2, 3, 2, 3) | extract64_256(v12, 128) | trunc64_256(v_shuffle64x4(v12, v12, 3, 3, 3, 3)) | trunc64_256(v12);
        if (__builtin_expect(!!(v10 != 32), 0)) {
            if (v10 != 16) {
                if (v10 != 64) {
                    v16 = 0;
                    v17 = 0;
                    v18 = 0;
                } else {
                    v17 = v14;
                    v18 = 32 - v13;
                }
            } else {
                v19 = *(uint64_u *)(v1 + ((uint64_t)v14 << 3) + 32);
                if ((uint16_t)v19 == 0) {
                    if (__builtin_expect(!!((uint16_t)(v19 >> 16) != 0), 0)) {
                        v20 = 1;
                    } else {
                        v20 = (uint32_t)((v19 & 0xffff00000000) == 0) + 2;
                    }
                } else {
                    v20 = 0;
                }
                v21 = ((uint64_t)v15 << 2) + 4;
                v22 = v14 << 2;
                v23 = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 32);
                if (v23 >> 48 == 0) {
                    if (v23 >> 32 != 0) {
                        v24 = 0xffffffff;
                    } else {
                        v24 = 0xfffffffe - (uint32_t)(((uint32_t)v23 & 0xffff0000) == 0);
                    }
                } else {
                    v24 = 0;
                }
                v16 = (v16 >> 48) | (uint16_t)((uint32_t)(v16 >> 32) | ((uint32_t)v16 >> 16) | (uint32_t)v16);
                v17 = v22 | v20;
                v18 = v21 + v24;
            }
        } else {
            v16 = (v16 >> 32) | (uint32_t)v16;
            v17 = (*(uint32_u *)(v1 + ((uint64_t)v14 << 3) + 32) == 0) + ((uint64_t)v14 << 1);
            v18 = (v15 << 1) - (*(uint32_u *)(v1 + ((uint64_t)v15 << 3) + 36) == 0) + 2;
        }
        v25 = *(uint128_t *)((void *)a1 + 128);
        v26 = *(uint128_t *)((void *)a1 + 144);
        v27 = insert128(xmm7, as_u32((float)(int32_t)ctz64(v16)), 0, 32);
        v28 = insert128(xmm7, as_u32((float)(int32_t)(64 - (uint32_t)clz64(v16))), 0, 32);
        v8 = v_fmuladd32x4(v26, v_shuffle32x4(v_shuffle32x4(v27, insert128(xmm7, as_u32((float)v17), 0, 32), 0, 4, -1, -1), v27, 0, 1, -1, 4), v25);
        v9 = v_fmuladd32x4(v26, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, insert128(xmm7, as_u32((float)v18), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v28, 0, 1, 2, 4), v25);
    }
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(a2 + 16) = v9;
    return;
}

void sub_144efe120(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)((void *)a1 + 32);
    v3 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)(a3 + 96) = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)(a3 + 64) = v3;
    *(v256_u *)(a3 + 32) = v2;
    *(v256_u *)a3 = v1;
    sub_144efe160(a1, a2, a3); return;
}

void sub_144efe160(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a1->f0xa2_8;
    if (__builtin_expect(!!(v1 == 32), 1)) {
        sub_144efe190(a1, a2, a3); return;
    }
    if (v1 == 16) {
        sub_144efef30(a1, a2, a3); return;
    }
    if (v1 == 64) {
        sub_144effce0(a1, a2, a3); return;
    }
    return;
}

void sub_144efe190(struct s_144efe190_0 *a1, struct s_144efe190_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v16, v20, v22, v23, v24, v28, v33, v34, v35, v36, v37, v42, v44,
        v47, v49, v53, v94, v95, v103, v111, v112, v113, v117, v119, v124, v133, v135, v136, v144, v147,
        v148, v149, v158, v159, v161, v173, v184, v195, v197;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v26, v27, v38, v39, v40, v41, v43, v48, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v75, v76, v77, v78, v79, v80,
        v82, v83, v84, v85, v87, v88, v89, v114, v115, v120, v121, v123, v125, v126, v127, v128, v129,
        v130, v131, v132, v134, v137, v138, v139, v140, v141, v142, v143, v145, v146, v153, v154, v156,
        v164, v165, v166, v167, v168, v170, v171, v174, v175, v176, v177, v178, v179, v180, v181, v185,
        v186, v187, v188, v189, v190, v191, v193;
    int32_t v7, v8, v29, v31, v45, v50, v51, v73, v99, v102, v104, v110, v118;
    int32_t v9, v10, v13, v21, v46, v52, v68, v72, v74, v81, v86, v90, v91, v92, v93, v97, v98, v107,
        v150, v151, v152, v155, v192;
    void *v17, *v25, *v101, *v105, *v157, *v160, *v194, *v196;
    int8_t v30, v108, v163, v172;
    uint8_t v32, v96, v100, v106, v116, v122, v169, v183;
    float v109, v162;
    bool v182;
    uint8_t local_338[592];

    v1 = (uint64_t)local_338 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = (int8_t)a1->f0xa0_8;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v11 = v1 + 64;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 208;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v13 = a2->f0x90_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v15 = (int64_t)v13 << 5;
        v16 = 0;
        v14 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint128_t *)(v20 + 64) = v19;
            *(uint128_t *)(v20 + 80) = v18;
            v16 = v16 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v15 != v16);
    }
    *(uint32_u *)(v1 + 192) = v14;
    v21 = a2->f0x120_32;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v23 = (int64_t)v21 << 5;
        v24 = 0;
        v22 = 0;
        do {
            v25 = (void *)a2 + v24;
            v26 = *(uint128_t *)(v25 + 176);
            v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v25 + 160), v4), v6);
            v28 = v12 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v28 = v27;
            *(uint128_t *)(v28 + 16) = v26;
            v24 = v24 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v23 != v24);
    }
    v29 = v14 - 1;
    v30 = v29;
    v31 = v22 - 1;
    v32 = v31;
    *(uint32_u *)(v1 + 336) = v22;
    v33 = v1 + 368;
    *(uint8_t *)v33 = 0;
    v34 = v1 + 384;
    v35 = v1 + 369;
    *(uint8_t *)v35 = v31;
    *(uint8_t *)(v1 + 370) = v29;
    v36 = v1 + 512;
    *(uint64_u *)v36 = 0xffffffffffffffff;
    v37 = v1 + 52;
    *(uint32_u *)v37 = v29;
    v38 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v39 = (uint128_t)as_u32((float)v9);
    v40 = v_ftosi_rtz32x4(v38);
    v41 = v_fmin_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 352) = v41;
    v42 = v1 + 576;
    *(uint128_t *)v42 = v41;
    v43 = (uint32_t)v40;
    v44 = v1 + 372;
    *(uint32_u *)v44 = (uint32_t)(v40 >> 32);
    v45 = (uint32_t)(v40 >> 32);
    v46 = (uint32_t)(v40 >> 96);
    v47 = v1 + 376;
    *(uint32_u *)v47 = (uint32_t)(v40 >> 96);
    *(uint128_t *)v34 = v_smax32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0);
    v48 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v40, v40, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v49 = v1 + 400;
    *(uint128_t *)v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = a2->f0x1e0_32;
    v51 = a2->f0x180_32;
    v52 = v50 + v51;
    if (__builtin_expect(!!((v52 == 0) | ((v52 < 0) ^ add_overflow_s32(v50, v51)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1), 0)) {
        v53 = 0xffffffffffffffff;
    } else {
        v54 = *(uint128_t *)((void *)a2 + 320);
        v55 = *(uint128_t *)((void *)a2 + 336);
        v56 = *(uint128_t *)((void *)a2 + 304);
        v57 = *(uint128_t *)((void *)a2 + 352);
        v58 = v8;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v61 = (uint32_t)v2;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = *(uint128_t *)((void *)a2 + 448);
        v64 = *(uint128_t *)((void *)a2 + 432);
        v65 = *(uint128_t *)((void *)a2 + 400);
        v66 = v_select32x4(v_fcmp_ole32x4(v59, v55) & v_fcmp_ole32x4(v54, v60) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v57, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, v59), v60), v54), v56), v_fmuladd32x4(v57, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v55, v59), v60), v54), v56)), v62), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v67 = v_fmin_x86_32x4(v66, v_shuffle32x4(v66, v66, 1, 0, 7, 6));
        v68 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v67), as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2))));
        v69 = *(uint128_t *)((void *)a2 + 416);
        v70 = v_select32x4(v_fcmp_ole32x4(v59, v64) & v_fcmp_ole32x4(v69, v60) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v63, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v69, v59), v60), v69), v65), v_fmuladd32x4(v63, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v64, v59), v60), v69), v65)), v62), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v71 = v_fmax_x86_32x4(v70, v_shuffle32x4(v70, v70, 1, 0, 7, 6));
        v72 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2)))) + 1;
        if (v68 == 255) {
            v73 = 0;
        } else {
            v73 = ~(v68 >> 31) & v68;
        }
        v74 = v10 < v72 ? v10 : v72;
        if ((((uint32_t)v74 ^ 0x40) | v73) == 0) {
            v53 = 0xffffffffffffffff;
        } else {
            v53 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v74 - v73) & 0x3f)) << ((uint8_t)v73 & 0x3f);
        }
        *(uint64_u *)v36 = v53;
        if (v53 != 0) {
            v75 = *(uint128_t *)((void *)a2 + 512);
            v76 = *(uint128_t *)((void *)a2 + 528);
            v77 = *(uint128_t *)((void *)a2 + 496);
            v78 = *(uint128_t *)((void *)a2 + 544);
            v79 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v80 = *(uint128_t *)((void *)a2 + 592);
            v81 = v9 - 1;
            v82 = *(uint128_t *)((void *)a2 + 608);
            v83 = v_select32x4(v_fcmp_ole32x4(v59, v76) & v_fcmp_ole32x4(v75, v60) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v78, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v75, v59), v60), v75), v77), v_fmuladd32x4(v78, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v76, v59), v60), v75), v77)), v79), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v84 = *(uint128_t *)((void *)a2 + 624);
            v85 = v_fmin_x86_32x4(v83, v_shuffle32x4(v83, v83, 1, 0, 7, 6));
            v86 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v85), as_f32((uint32_t)v_shuffle64x2(v85, v85, 1, 2))));
            v87 = *(uint128_t *)((void *)a2 + 640);
            v88 = v_select32x4(v_fcmp_ole32x4(v59, v84) & v_fcmp_ole32x4(v82, v60) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v87, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v82, v59), v60), v82), v80), v_fmuladd32x4(v87, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v84, v59), v60), v82), v80)), v79), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v89 = v_fmax_x86_32x4(v88, v_shuffle32x4(v88, v88, 1, 0, 7, 6));
            v90 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v89), as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2))));
            v91 = v81 < v90 ? v81 : v90;
            v92 = (int32_t)(uint32_t)(v40 >> 32) <= v86 ? (uint32_t)v86 : (uint32_t)(v40 >> 32);
            v93 = (int32_t)(uint32_t)(v40 >> 96) >= v91 ? (uint32_t)v91 : (uint32_t)(v40 >> 96);
            *(uint32_u *)v44 = v92;
            *(uint32_u *)v47 = v93;
            a2 = (struct s_144efe190_1 *)(uint64_t)(uint32_t)v91;
            v45 = v92;
            v46 = v93;
        }
        v30 = *(uint32_u *)v37;
    }
    v94 = v1 + 416;
    *(uint128_t *)v94 = *(uint128_t *)v34;
    v95 = v1 + 432;
    *(uint128_t *)v95 = *(uint128_t *)v49;
    if ((uint32_t)v14 == 0) {
        v96 = 0;
    } else {
        v96 = (uint32_t)v22 != 0;
    }
    if (v96 != 0) {
        if ((int32_t)v45 < v9) {
            if (v46 >= 0 && v53 != 0) {
                v97 = v46 + 1;
                v98 = v97 >= v9 ? v9 : v97;
                if (__builtin_expect(!!(v97 < v9), 0)) {
                    v99 = v98 >> 1;
                    v100 = (uint8_t)(v98 << 5) & 0x20;
                    v101 = a3 + ((uint64_t)v99 << 3);
                    v102 = *(uint32_u *)v101;
                    *(uint64_u *)v101 = v100 > 31 ? v102 : v102 & (shl32(1, v100) - 1);
                    memset(a3 + ((uint64_t)(v99 + 1) << 3), 0, 120 - (v99 << 3));
                    v30 = *(uint32_u *)v37;
                }
                v103 = v1 + 60;
                *(uint32_u *)v103 = v98;
                if (__builtin_expect(!!((int32_t)v45 > -1), 0)) {
                    v104 = v45 >> 1;
                    v105 = a3 + ((uint64_t)v104 << 3);
                    v106 = (uint8_t)(v45 << 5) & 0x3f;
                    *(uint64_u *)v105 = shl64(lshr64(*(uint64_u *)v105, v106), v106);
                    memset(a3, 0, v104 << 3);
                    v107 = v45 & 0x7ffffffc;
                    v108 = 0;
                    v109 = (float)v107;
                    v110 = v107;
                } else {
                    if (__builtin_expect(!!(v30 < 1), 1)) {
                        v108 = 0;
                    } else {
                        v111 = v11;
                        v112 = 0xffffffffffffffff;
                        for (;;) {
                            v113 = v112 + 1;
                            v114 = v_fcmp_olt32x4(*(uint128_t *)v111, 0);
                            v115 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
                            if (v115 == 0) break;
                            if ((int64_t)(v112 + 2) < v30) {
                                v111 = v111 + 32;
                                v112 = v113;
                            } else {
                                break;
                            }
                        }
                        v116 = (uint8_t)v113 + (v115 != 0);
                        *(uint8_t *)v33 = v116;
                        v108 = v116;
                    }
                    if ((int8_t)v31 >= 1) {
                        v117 = ((uint32_t)(uint8_t)v31 << 5) + v11 + 144;
                        for (;;) {
                            v118 = v22 - 1;
                            v119 = v118;
                            v120 = v_fcmp_olt32x4(*(uint128_t *)v117, 0);
                            v121 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
                            v122 = v121 != 0;
                            *(uint8_t *)v35 = ~v122 + (uint8_t)v22;
                            if (v121 == 0) break;
                            if ((int8_t)((uint8_t)v22 - 2) > 0) {
                                v117 = v117 - 32;
                                v22 = v119;
                            } else {
                                break;
                            }
                        }
                        v32 = (uint8_t)v118 - v122;
                    }
                    v109 = 0.0f;
                    v110 = 0;
                }
                v123 = v_shuffle32x4((uint128_t)as_u32(v109), (uint128_t)as_u32(v109), 0, 0, 0, 0);
                v124 = v1 + ((uint64_t)(uint32_t)v108 << 5);
                v125 = *(uint128_t *)(v124 + 64);
                v126 = *(uint128_t *)(v124 + 80);
                v127 = v_fsub32x4(v125, v123);
                v128 = v_fsub32x4(v_shuffle32x4(v125, v125, 2, 3, 7, 7), v125);
                v129 = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
                v130 = rcpps(v129);
                v131 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v128) * as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v130, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v130), as_f32((uint32_t)v130)), as_f32((uint32_t)v125)));
                v132 = v_fadd32x4(v_fmuladd32x4(v126, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v126, 0)), v_shuffle32x4(v131, v131, 0, 0, 0, 0));
                v133 = v1 + 464;
                *(uint128_t *)v133 = v132;
                v134 = v_fmul32x4(v126, u128(0x4080000040800000, 0x4080000040800000));
                v135 = v1 + 448;
                *(uint128_t *)v135 = v134;
                v136 = v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5);
                v137 = *(uint128_t *)v136;
                v138 = *(uint128_t *)(v136 + 16);
                v139 = v_fsub32x4(v137, v123);
                v140 = v_fsub32x4(v_shuffle32x4(v137, v137, 2, 3, 7, 7), v137);
                v141 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
                v142 = rcpps(v141);
                v143 = v_fmul32x4(v138, u128(0x4080000040800000, 0x4080000040800000));
                v144 = v1 + 480;
                *(uint128_t *)v144 = v143;
                v145 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v142, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v142), as_f32((uint32_t)v142)), as_f32((uint32_t)v140) * as_f32((uint32_t)v_shuffle32x4(v139, v139, 1, 1, 3, 3)), as_f32((uint32_t)v137)));
                v146 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v138, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v138, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v145, v145, 0, 0, 0, 0));
                v147 = v1 + 496;
                *(uint128_t *)v147 = v146;
                v148 = v1 + 56;
                *(uint32_u *)v148 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v149 = v110 >> 1;
                for (;;) {
                    v150 = *(uint32_u *)v148;
                    v151 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v108 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5) + 12)));
                    v152 = (uint32_t)(v150 < v151 ? v150 : v151) & 0xfffffffc;
                    if ((int32_t)v110 < v152) {
                        do {
                            v153 = v_smax32x4(v_ftosi_rtz32x4(v132), *(uint128_u *)v94);
                            v132 = v_fadd32x4(v134, v132);
                            v154 = v_fadd32x4(v143, v146);
                            v155 = v110 + 4;
                            v156 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v146), *(uint128_u *)v95), v153), 0);
                            v157 = a3 + ((uint64_t)(uint32_t)v149 << 3);
                            v158 = *(uint64_u *)v157 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 32) & 0x3f)) << ((uint8_t)(v153 >> 32) & 0x3f)) & (uint32_t)v53) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v156 & 0x3f)) << ((uint8_t)v153 & 0x3f)) & v53));
                            *(uint64_u *)v157 = v158;
                            v159 = (uint32_t)v149 + 2;
                            v160 = a3 + ((uint64_t)(uint32_t)(v149 + 1) << 3);
                            v161 = *(uint64_u *)v160 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 96) & 0x3f)) << ((uint8_t)(v153 >> 96) & 0x3f)) & (uint32_t)v53) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 64) & 0x3f)) << ((uint8_t)(v153 >> 64) & 0x3f)) & v53));
                            *(uint64_u *)v160 = v161;
                            *(uint128_t *)v94 = *(uint128_t *)v34;
                            *(uint128_t *)v95 = *(uint128_t *)v49;
                            v146 = v154;
                            v110 = v155;
                            v149 = v159;
                        } while ((int32_t)v110 < v152);
                        *(uint128_t *)v133 = v132;
                        *(uint128_t *)v147 = v154;
                        v110 = v155;
                        v146 = v154;
                        v149 = v159;
                    }
                    v162 = (float)(int32_t)v110;
                    v163 = *(uint32_u *)v37;
                    v164 = v_shuffle32x4((uint128_t)as_u32(v162), (uint128_t)as_u32(v162), 0, 0, 0, 0);
                    v165 = (uint128_t)as_u32(v162 + 4.0f);
                    v166 = v_fmin_x86_32x4(*(uint128_t *)v42, v_shuffle32x4(v165, v165, 0, 0, 0, 0));
                    v167 = *(uint128_t *)v95;
                    v168 = *(uint128_t *)v94;
                    v169 = v152;
                    for (;;) {
                        for (;;) {
                            v167 = v_smin32x4(v_ftosi_rtz32x4(v146), v167);
                            v168 = v_smax32x4(v_ftosi_rtz32x4(v132), v168);
                            *(uint128_t *)v94 = v168;
                            *(uint128_t *)v95 = v167;
                            if (v108 < v163) {
                                v170 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v108 << 5) + 76);
                                v171 = v_fcmp_olt32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v166);
                                v172 = v108 + (v171 != 0);
                                v108 = v172;
                                *(uint8_t *)v33 = v172;
                                if (__builtin_expect(!!(v171 != 0), 1)) {
                                    v169 = 1;
                                    v173 = v1 + ((uint64_t)(uint32_t)v172 << 5);
                                    v174 = *(uint128_t *)(v173 + 64);
                                    v175 = *(uint128_t *)(v173 + 80);
                                    v176 = v_fsub32x4(v174, v164);
                                    v177 = v_fsub32x4(v_shuffle32x4(v174, v174, 2, 3, 7, 7), v174);
                                    v178 = v_shuffle32x4(v177, v177, 1, 1, 5, 5);
                                    v179 = rcpps(v178);
                                    v180 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v177) * as_f32((uint32_t)v_shuffle32x4(v176, v176, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v179, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v179), as_f32((uint32_t)v179)), as_f32((uint32_t)v174)));
                                    v132 = v_fadd32x4(v_fmuladd32x4(v175, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v175, 0)), v_shuffle32x4(v180, v180, 0, 0, 0, 0));
                                    *(uint128_t *)v133 = v132;
                                    v134 = v_fmul32x4(v175, u128(0x4080000040800000, 0x4080000040800000));
                                    *(uint128_t *)v135 = v134;
                                    if ((int8_t)v32 > 0) goto L_b42;
                                    goto L_b45;
                                }
                            } else {
                                *(uint8_t *)v33 = v108;
                            }
                            if ((int8_t)v32 >= 1) {
                                v169 = 0;
                            L_b42:
                                v181 = *(uint32_u *)(v12 + ((uint32_t)v32 << 5) + 12);
                                v182 = v_fcmp_olt32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v166) != 0;
                                v183 = v32 - v182;
                                v32 = v183;
                                *(uint8_t *)v35 = v183;
                                if (v182) break;
                                if (v169 == 0) goto break_b49;
                                continue;
                            }
                            v169 = 0;
                        L_b45:
                            *(uint8_t *)v35 = v32;
                            if (v169 == 0) goto break_b49;
                        }
                        v184 = v12 + ((uint32_t)v183 << 5);
                        v185 = *(uint128_t *)v184;
                        v186 = *(uint128_t *)(v184 + 16);
                        v187 = v_fsub32x4(v185, v164);
                        v188 = v_fsub32x4(v_shuffle32x4(v185, v185, 2, 3, 7, 7), v185);
                        v189 = v_shuffle32x4(v188, v188, 1, 1, 5, 5);
                        v143 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v186);
                        v190 = rcpps(v189);
                        *(uint128_t *)v144 = v143;
                        v191 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v190, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v190), as_f32((uint32_t)v190)), as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 3, 3)) * as_f32((uint32_t)v188), as_f32((uint32_t)v185)));
                        v146 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v186, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v186, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v191, v191, 0, 0, 0, 0));
                        *(uint128_t *)v147 = v146;
                        v169 = v12;
                    }
                break_b49:
                    v132 = v_fadd32x4(v132, v134);
                    v146 = v_fadd32x4(v143, v146);
                    v192 = v110 + 4;
                    v193 = v_smax32x4(v_sub32x4(v167, v168), 0);
                    v194 = a3 + ((uint64_t)(uint32_t)v149 << 3);
                    v195 = *(uint64_u *)v194 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v193 >> 32) & 0x3f)) << ((uint8_t)(v168 >> 32) & 0x3f)) & (uint32_t)v53) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v193 & 0x3f)) << ((uint8_t)v168 & 0x3f)) & v53));
                    *(uint64_u *)v194 = v195;
                    v196 = a3 + ((uint64_t)(uint32_t)(v149 + 1) << 3);
                    v197 = *(uint64_u *)v196 & (((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v193 >> 96) & 0x3f)) << ((uint8_t)(v168 >> 96) & 0x3f)) & (uint32_t)v53) << 32) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v193 >> 64) & 0x3f)) << ((uint8_t)(v168 >> 64) & 0x3f)) & v53));
                    *(uint64_u *)v196 = v197;
                    *(uint128_t *)v133 = v132;
                    *(uint128_t *)v147 = v146;
                    *(uint128_t *)v94 = *(uint128_t *)v34;
                    *(uint128_t *)v95 = *(uint128_t *)v49;
                    if (v192 >= *(int32_u *)v103) {
                        return;
                    }
                    v110 = v192;
                    v149 = (uint32_t)v149 + 2;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}

void sub_144efef30(struct s_144efef30_0 *a1, struct s_144efef30_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v16, v20, v22, v23, v24, v28, v33, v34, v35, v36, v37, v42, v44,
        v46, v47, v49, v53, v96, v97, v101, v111, v112, v113, v117, v119, v124, v133, v135, v136, v144,
        v147, v148, v158, v171, v172, v183, v193;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v26, v27, v38, v39, v40, v41, v43, v48, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v76, v77, v78, v79, v80, v81,
        v83, v84, v85, v86, v88, v89, v90, v114, v115, v120, v121, v123, v125, v126, v127, v128, v129,
        v130, v131, v132, v134, v137, v138, v139, v140, v141, v142, v143, v145, v146, v153, v154, v156,
        v162, v163, v164, v165, v166, v168, v169, v173, v174, v175, v176, v177, v178, v179, v180, v184,
        v185, v186, v187, v188, v189, v190, v192;
    uint32_t v7, v8, v29, v31, v45, v50, v51, v74, v102, v104, v110, v118, v149, v157;
    int32_t v9, v13, v21, v52, v54, v69, v73, v75, v82, v87, v91, v92, v93, v94, v95, v99, v100, v107,
        v150, v151, v152, v155, v191;
    int8_t v10, v30, v108, v161, v170;
    void *v17, *v25, *v103, *v105, *v159, *v194;
    uint8_t v32, v98, v106, v116, v122, v167, v182;
    float v109, v160;
    bool v181;
    uint8_t local_378[656];

    v1 = (uint64_t)local_378 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = a1->f0xa0_8;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v11 = v1 + 64;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 208;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v13 = a2->f0x90_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v15 = (int64_t)v13 << 5;
        v16 = 0;
        v14 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint128_t *)(v20 + 64) = v19;
            *(uint128_t *)(v20 + 80) = v18;
            v16 = v16 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v15 != v16);
    }
    *(uint32_u *)(v1 + 192) = v14;
    v21 = a2->f0x120_32;
    if (__builtin_expect(!!(v21 < 1), 0)) {
        v22 = 0;
    } else {
        v23 = (int64_t)v21 << 5;
        v24 = 0;
        v22 = 0;
        do {
            v25 = (void *)a2 + v24;
            v26 = *(uint128_t *)(v25 + 176);
            v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v25 + 160), v4), v6);
            v28 = v12 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v28 = v27;
            *(uint128_t *)(v28 + 16) = v26;
            v24 = v24 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v23 != v24);
    }
    v29 = v14 - 1;
    v30 = v29;
    v31 = v22 - 1;
    v32 = v31;
    *(uint32_u *)(v1 + 336) = v22;
    v33 = v1 + 368;
    *(uint8_t *)v33 = 0;
    v34 = v1 + 384;
    v35 = v1 + 369;
    *(uint8_t *)v35 = v31;
    *(uint8_t *)(v1 + 370) = v29;
    v36 = v1 + 512;
    *(uint64_u *)v36 = 0xffffffffffffffff;
    v37 = v1 + 52;
    *(uint32_u *)v37 = v29;
    v38 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v39 = (uint128_t)as_u32((float)v9);
    v40 = v_ftosi_rtz32x4(v38);
    v41 = v_fmin_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 352) = v41;
    v42 = v1 + 640;
    *(uint128_t *)v42 = v41;
    v43 = (uint32_t)v40;
    v44 = v1 + 372;
    *(uint32_u *)v44 = (uint32_t)(v40 >> 32);
    v45 = (uint32_t)(v40 >> 32);
    v46 = v1 + 48;
    *(uint32_u *)v46 = (uint32_t)(v40 >> 96);
    v47 = v1 + 376;
    *(uint32_u *)v47 = (uint32_t)(v40 >> 96);
    *(uint128_t *)v34 = v_smax32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0);
    v48 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v40, v40, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v49 = v1 + 400;
    *(uint128_t *)v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = a2->f0x1e0_32;
    v51 = a2->f0x180_32;
    v52 = v50 + v51;
    if ((v52 == 0) | ((v52 < 0) ^ add_overflow_s32(v50, v51))) {
        v53 = 0xffffffffffffffff;
        v54 = *(uint32_u *)v46;
    } else if ((int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
        v53 = 0xffffffffffffffff;
        v54 = *(uint32_u *)v46;
    } else {
        v55 = *(uint128_t *)((void *)a2 + 320);
        v56 = *(uint128_t *)((void *)a2 + 336);
        v57 = *(uint128_t *)((void *)a2 + 304);
        v58 = *(uint128_t *)((void *)a2 + 352);
        v59 = v8;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v62 = (uint32_t)v2;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = *(uint128_t *)((void *)a2 + 448);
        v65 = *(uint128_t *)((void *)a2 + 432);
        v66 = *(uint128_t *)((void *)a2 + 400);
        v67 = v_select32x4(v_fcmp_ole32x4(v60, v56) & v_fcmp_ole32x4(v55, v61) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v58, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v55, v60), v61), v55), v57), v_fmuladd32x4(v58, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v56, v60), v61), v55), v57)), v63), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v68 = v_fmin_x86_32x4(v67, v_shuffle32x4(v67, v67, 1, 0, 7, 6));
        v69 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v68), as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2))));
        v70 = *(uint128_t *)((void *)a2 + 416);
        v71 = v_select32x4(v_fcmp_ole32x4(v60, v65) & v_fcmp_ole32x4(v70, v61) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v64, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v70, v60), v61), v70), v66), v_fmuladd32x4(v64, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v65, v60), v61), v70), v66)), v63), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v72 = v_fmax_x86_32x4(v71, v_shuffle32x4(v71, v71, 1, 0, 7, 6));
        v73 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2)))) + 1;
        if (v69 == 255) {
            v74 = 0;
        } else {
            v74 = ~(v69 >> 31) & v69;
        }
        v75 = v10 < v73 ? (int32_t)v10 : v73;
        if ((((uint32_t)v75 ^ 0x40) | v74) == 0) {
            v53 = 0xffffffffffffffff;
        } else {
            v53 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v75 - v74) & 0x3f)) << ((uint8_t)v74 & 0x3f);
        }
        v30 = *(uint32_u *)v37;
        *(uint64_u *)v36 = v53;
        if (v53 == 0) {
            v54 = *(uint32_u *)v46;
        } else {
            v76 = *(uint128_t *)((void *)a2 + 512);
            v77 = *(uint128_t *)((void *)a2 + 528);
            v78 = *(uint128_t *)((void *)a2 + 496);
            v79 = *(uint128_t *)((void *)a2 + 544);
            v80 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v81 = *(uint128_t *)((void *)a2 + 592);
            v82 = v9 - 1;
            v83 = *(uint128_t *)((void *)a2 + 608);
            v84 = v_select32x4(v_fcmp_ole32x4(v60, v77) & v_fcmp_ole32x4(v76, v61) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v79, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v76, v60), v61), v76), v78), v_fmuladd32x4(v79, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v77, v60), v61), v76), v78)), v80), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v85 = *(uint128_t *)((void *)a2 + 624);
            v86 = v_fmin_x86_32x4(v84, v_shuffle32x4(v84, v84, 1, 0, 7, 6));
            v87 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v86), as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2))));
            v88 = *(uint128_t *)((void *)a2 + 640);
            v89 = v_select32x4(v_fcmp_ole32x4(v60, v85) & v_fcmp_ole32x4(v83, v61) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v88, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v83, v60), v61), v83), v81), v_fmuladd32x4(v88, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v85, v60), v61), v83), v81)), v80), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v90 = v_fmax_x86_32x4(v89, v_shuffle32x4(v89, v89, 1, 0, 7, 6));
            v91 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v90), as_f32((uint32_t)v_shuffle64x2(v90, v90, 1, 2))));
            v92 = v82 < v91 ? v82 : v91;
            v93 = (int32_t)(uint32_t)(v40 >> 32) <= v87 ? (uint32_t)v87 : (uint32_t)(v40 >> 32);
            v94 = *(uint32_u *)v46;
            *(uint32_u *)v44 = v93;
            v95 = v94 >= v92 ? v92 : v94;
            *(uint32_u *)v47 = v95;
            a2 = (struct s_144efef30_1 *)(uint64_t)(uint32_t)v92;
            v45 = v93;
            v54 = v95;
        }
    }
    v96 = v1 + 416;
    *(uint128_t *)v96 = *(uint128_t *)v34;
    v97 = v1 + 432;
    *(uint128_t *)v97 = *(uint128_t *)v49;
    if ((uint32_t)v14 == 0) {
        v98 = 0;
    } else {
        v98 = (uint32_t)v22 != 0;
    }
    if (v98 != 0) {
        if ((int32_t)v45 < v9) {
            if (__builtin_expect(!!(v54 >= 0 && v53 != 0), 1)) {
                v99 = v54 + 1;
                v100 = v99 >= v9 ? v9 : v99;
                if (__builtin_expect(!!(v99 < v9), 0)) {
                    v101 = v1 + 56;
                    *(ptr_u *)v101 = a1;
                    v102 = v100 >> 2;
                    v103 = a3 + ((uint64_t)v102 << 3);
                    *(uint64_u *)v103 = *(uint64_u *)v103 & ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v100 << 4) & 0x3f));
                    memset(a3 + ((uint64_t)(v102 + 1) << 3), 0, 120 - (v102 << 3));
                    v30 = *(uint32_u *)v37;
                    a1 = *(ptr_u *)v101;
                }
                *(uint32_u *)v46 = v100;
                if (__builtin_expect(!!((int32_t)v45 > -1), 0)) {
                    v104 = v45 >> 2;
                    v105 = a3 + ((uint64_t)v104 << 3);
                    v106 = (uint8_t)(v45 << 4) & 0x3f;
                    *(uint64_u *)v105 = shl64(lshr64(*(uint64_u *)v105, v106), v106);
                    memset(a3, 0, v104 << 3);
                    v107 = v45 & 0x7ffffffc;
                    v108 = 0;
                    v109 = (float)v107;
                    v110 = v107;
                } else {
                    if (__builtin_expect(!!(v30 < 1), 1)) {
                        v108 = 0;
                    } else {
                        v111 = v11;
                        v112 = 0xffffffffffffffff;
                        for (;;) {
                            v113 = v112 + 1;
                            v114 = v_fcmp_olt32x4(*(uint128_t *)v111, 0);
                            v115 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
                            if (v115 == 0) break;
                            if ((int64_t)(v112 + 2) < v30) {
                                v111 = v111 + 32;
                                v112 = v113;
                            } else {
                                break;
                            }
                        }
                        v116 = (uint8_t)v113 + (v115 != 0);
                        *(uint8_t *)v33 = v116;
                        v108 = v116;
                    }
                    if ((int8_t)v31 >= 1) {
                        v117 = ((uint32_t)(uint8_t)v31 << 5) + v11 + 144;
                        for (;;) {
                            v118 = v22 - 1;
                            v119 = v118;
                            v120 = v_fcmp_olt32x4(*(uint128_t *)v117, 0);
                            v121 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
                            v122 = v121 != 0;
                            *(uint8_t *)v35 = ~v122 + (uint8_t)v22;
                            if (v121 == 0) break;
                            if ((int8_t)((uint8_t)v22 - 2) > 0) {
                                v117 = v117 - 32;
                                v22 = v119;
                            } else {
                                break;
                            }
                        }
                        v32 = (uint8_t)v118 - v122;
                    }
                    v109 = 0.0f;
                    v110 = 0;
                }
                v123 = v_shuffle32x4((uint128_t)as_u32(v109), (uint128_t)as_u32(v109), 0, 0, 0, 0);
                v124 = v1 + ((uint64_t)(uint32_t)v108 << 5);
                v125 = *(uint128_t *)(v124 + 64);
                v126 = *(uint128_t *)(v124 + 80);
                v127 = v_fsub32x4(v125, v123);
                v128 = v_fsub32x4(v_shuffle32x4(v125, v125, 2, 3, 7, 7), v125);
                v129 = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
                v130 = rcpps(v129);
                v131 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v128) * as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v130, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v130), as_f32((uint32_t)v130)), as_f32((uint32_t)v125)));
                v132 = v_fadd32x4(v_fmuladd32x4(v126, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v126, 0)), v_shuffle32x4(v131, v131, 0, 0, 0, 0));
                v133 = v1 + 464;
                *(uint128_t *)v133 = v132;
                v134 = v_fmul32x4(v126, u128(0x4080000040800000, 0x4080000040800000));
                v135 = v1 + 448;
                *(uint128_t *)v135 = v134;
                v136 = v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5);
                v137 = *(uint128_t *)v136;
                v138 = *(uint128_t *)(v136 + 16);
                v139 = v_fsub32x4(v137, v123);
                v140 = v_fsub32x4(v_shuffle32x4(v137, v137, 2, 3, 7, 7), v137);
                v141 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
                v142 = rcpps(v141);
                v143 = v_fmul32x4(v138, u128(0x4080000040800000, 0x4080000040800000));
                v144 = v1 + 480;
                *(uint128_t *)v144 = v143;
                v145 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v142, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v142), as_f32((uint32_t)v142)), as_f32((uint32_t)v140) * as_f32((uint32_t)v_shuffle32x4(v139, v139, 1, 1, 3, 3)), as_f32((uint32_t)v137)));
                v146 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v138, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v138, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v145, v145, 0, 0, 0, 0));
                v147 = v1 + 496;
                *(uint128_t *)v147 = v146;
                v148 = v1 + 56;
                *(uint32_u *)v148 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v149 = v110 >> 2;
                for (;;) {
                    v150 = *(uint32_u *)v148;
                    v151 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v108 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5) + 12)));
                    v152 = (uint32_t)(v150 < v151 ? v150 : v151) & 0xfffffffc;
                    if ((int32_t)v110 < v152) {
                        do {
                            v153 = v_smax32x4(v_ftosi_rtz32x4(v132), *(uint128_u *)v96);
                            v132 = v_fadd32x4(v134, v132);
                            v154 = v_fadd32x4(v143, v146);
                            v155 = v110 + 4;
                            v156 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v146), *(uint128_u *)v97), v153), 0);
                            v157 = v149 + 1;
                            v158 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 96) & 0x3f)) << ((uint8_t)(v153 >> 96) & 0x3f)) & (uint32_t)v53) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 64) & 0x3f)) << ((uint8_t)(v153 >> 64) & 0x3f)) & (uint32_t)v53) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v156 >> 32) & 0x3f)) << ((uint8_t)(v153 >> 32) & 0x3f)) & v53) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v156 & 0x3f)) << ((uint8_t)v153 & 0x3f)) & v53));
                            v159 = a3 + ((uint64_t)v149 << 3);
                            *(uint64_u *)v159 = *(uint64_u *)v159 & v158;
                            *(uint128_t *)v96 = *(uint128_t *)v34;
                            *(uint128_t *)v97 = *(uint128_t *)v49;
                            v146 = v154;
                            v110 = v155;
                            v149 = v157;
                        } while ((int32_t)v110 < v152);
                        *(uint128_t *)v133 = v132;
                        *(uint128_t *)v147 = v154;
                        v110 = v155;
                        v146 = v154;
                        v149 = v157;
                    }
                    v160 = (float)(int32_t)v110;
                    v161 = *(uint32_u *)v37;
                    v162 = (uint128_t)as_u32(v160 + 4.0f);
                    v163 = v_fmin_x86_32x4(*(uint128_t *)v42, v_shuffle32x4(v162, v162, 0, 0, 0, 0));
                    v164 = *(uint128_t *)v97;
                    v165 = *(uint128_t *)v96;
                    v166 = v_shuffle32x4((uint128_t)as_u32(v160), (uint128_t)as_u32(v160), 0, 0, 0, 0);
                    v167 = v152;
                    for (;;) {
                        for (;;) {
                            v164 = v_smin32x4(v_ftosi_rtz32x4(v146), v164);
                            v165 = v_smax32x4(v_ftosi_rtz32x4(v132), v165);
                            *(uint128_t *)v96 = v165;
                            *(uint128_t *)v97 = v164;
                            if (v108 < v161) {
                                v168 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v108 << 5) + 76);
                                v169 = v_fcmp_olt32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v163);
                                v170 = v108 + (v169 != 0);
                                v108 = v170;
                                *(uint8_t *)v33 = v170;
                                if (v169 != 0) {
                                    v171 = v1 + 624;
                                    *(uint128_t *)v171 = v166;
                                    v167 = 1;
                                    v172 = v1 + ((uint64_t)(uint32_t)v170 << 5);
                                    v173 = *(uint128_t *)(v172 + 64);
                                    v174 = *(uint128_t *)(v172 + 80);
                                    v175 = v_fsub32x4(v173, v166);
                                    v176 = v_fsub32x4(v_shuffle32x4(v173, v173, 2, 3, 7, 7), v173);
                                    v177 = v_shuffle32x4(v176, v176, 1, 1, 5, 5);
                                    v178 = rcpps(v177);
                                    v179 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v176) * as_f32((uint32_t)v_shuffle32x4(v175, v175, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v178, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v178), as_f32((uint32_t)v178)), as_f32((uint32_t)v173)));
                                    v132 = v_fadd32x4(v_fmuladd32x4(v174, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v174, 0)), v_shuffle32x4(v179, v179, 0, 0, 0, 0));
                                    v166 = *(uint128_t *)v171;
                                    v134 = v_fmul32x4(v174, u128(0x4080000040800000, 0x4080000040800000));
                                    *(uint128_t *)v133 = v132;
                                    *(uint128_t *)v135 = v134;
                                    if ((int8_t)v32 > 0) goto L_b42;
                                    goto L_b47;
                                }
                            } else {
                                *(uint8_t *)v33 = v108;
                            }
                            if ((int8_t)v32 >= 1) {
                                v167 = 0;
                            L_b42:
                                v180 = *(uint32_u *)(v12 + ((uint32_t)v32 << 5) + 12);
                                v181 = v_fcmp_olt32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v163) != 0;
                                v182 = v32 - v181;
                                v32 = v182;
                                *(uint8_t *)v35 = v182;
                                if (v181) break;
                                if (v167 == 0) goto break_b48;
                                continue;
                            }
                            v167 = 0;
                        L_b47:
                            *(uint8_t *)v35 = v32;
                            if (v167 == 0) goto break_b48;
                        }
                        v183 = v12 + ((uint32_t)v182 << 5);
                        v184 = *(uint128_t *)v183;
                        v185 = *(uint128_t *)(v183 + 16);
                        v186 = v_fsub32x4(v184, v166);
                        v187 = v_fsub32x4(v_shuffle32x4(v184, v184, 2, 3, 7, 7), v184);
                        v188 = v_shuffle32x4(v187, v187, 1, 1, 5, 5);
                        v143 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v185);
                        v189 = rcpps(v188);
                        *(uint128_t *)v144 = v143;
                        v190 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v189, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v189), as_f32((uint32_t)v189)), as_f32((uint32_t)v_shuffle32x4(v186, v186, 1, 1, 3, 3)) * as_f32((uint32_t)v187), as_f32((uint32_t)v184)));
                        v146 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v185, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v185, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v190, v190, 0, 0, 0, 0));
                        *(uint128_t *)v147 = v146;
                    }
                break_b48:
                    v132 = v_fadd32x4(v132, v134);
                    v146 = v_fadd32x4(v143, v146);
                    v191 = v110 + 4;
                    v192 = v_smax32x4(v_sub32x4(v164, v165), 0);
                    v193 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v192 >> 96) & 0x3f)) << ((uint8_t)(v165 >> 96) & 0x3f)) & (uint32_t)v53) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v192 >> 64) & 0x3f)) << ((uint8_t)(v165 >> 64) & 0x3f)) & (uint32_t)v53) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v192 >> 32) & 0x3f)) << ((uint8_t)(v165 >> 32) & 0x3f)) & v53) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v192 & 0x3f)) << ((uint8_t)v165 & 0x3f)) & v53));
                    v194 = a3 + ((uint64_t)v149 << 3);
                    *(uint64_u *)v194 = *(uint64_u *)v194 & v193;
                    *(uint128_t *)v133 = v132;
                    *(uint128_t *)v147 = v146;
                    *(uint128_t *)v96 = *(uint128_t *)v34;
                    *(uint128_t *)v97 = *(uint128_t *)v49;
                    if (v191 >= *(int32_u *)v46) {
                        return;
                    }
                    v110 = v191;
                    v149 = v149 + 1;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}

void sub_144effce0(struct s_144effce0_0 *a1, struct s_144effce0_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v14, v15, v16, v20, v22, v23, v24, v28, v33, v34, v35, v36, v42, v43, v45,
        v46, v48, v52, v93, v94, v101, v102, v103, v104, v108, v110, v115, v124, v126, v127, v135, v138,
        v139, v150, v152, v154, v155, v169, v171, v173, v175, v177, v185, v187, v189, v199, v200, v201,
        v202;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v26, v27, v37, v38, v39, v40, v41, v47, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v74, v75, v76, v77, v78, v80,
        v81, v82, v83, v85, v86, v87, v88, v105, v106, v111, v112, v114, v116, v117, v118, v119, v120,
        v121, v122, v123, v125, v128, v129, v130, v131, v132, v133, v134, v136, v137, v144, v145, v147,
        v148, v149, v160, v161, v162, v163, v164, v166, v170, v172, v174, v176, v178, v180, v181, v182,
        v183, v186, v188, v190, v191, v192, v193, v194, v195, v197, v198;
    uint32_t v7, v8, v29, v31, v49, v50, v72, v109;
    int32_t v9, v10, v13, v21, v44, v51, v67, v71, v73, v79, v84, v89, v90, v91, v92, v96, v97, v98, v140,
        v141, v142, v143, v146, v196;
    void *v17, *v25, *v151, *v153, *v156, *v157, *v203, *v204, *v205, *v206;
    uint8_t v30, v99, v159, v168;
    uint8_t v32, v95, v107, v113, v165, v184;
    float v100, v158, v179;
    bool v167;
    uint8_t local_3b8[720];

    v1 = (uint64_t)local_3b8 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = (int8_t)a1->f0xa0_8;
    *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 192) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    v11 = v1 + 128;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 272;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 368) = v256(0, 0, 0, 0);
    v13 = a2->f0x90_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v15 = (int64_t)v13 << 5;
        v16 = 0;
        v14 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint128_t *)(v20 + 128) = v19;
            *(uint128_t *)(v20 + 144) = v18;
            v16 = v16 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v15 != v16);
    }
    *(uint32_u *)(v1 + 256) = v14;
    v21 = a2->f0x120_32;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v23 = (int64_t)v21 << 5;
        v24 = 0;
        v22 = 0;
        do {
            v25 = (void *)a2 + v24;
            v26 = *(uint128_t *)(v25 + 176);
            v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v25 + 160), v4), v6);
            v28 = v12 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v28 = v27;
            *(uint128_t *)(v28 + 16) = v26;
            v24 = v24 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v23 != v24);
    }
    v29 = v14 - 1;
    v30 = v29;
    v31 = v22 - 1;
    v32 = v31;
    *(uint32_u *)(v1 + 400) = v22;
    v33 = v1 + 432;
    *(uint8_t *)v33 = 0;
    v34 = v1 + 433;
    *(uint8_t *)v34 = v31;
    *(uint8_t *)(v1 + 434) = v29;
    v35 = v1 + 576;
    *(uint64_u *)v35 = 0xffffffffffffffff;
    v36 = v1 + 88;
    *(uint32_u *)v36 = v29;
    v37 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v38 = (uint128_t)as_u32((float)v9);
    v39 = v_ftosi_rtz32x4(v37);
    v40 = v_fmin_x86_32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    *(uint128_t *)(v1 + 416) = v40;
    v41 = (uint32_t)v39;
    v42 = v1 + 436;
    *(uint32_u *)v42 = (uint32_t)(v39 >> 32);
    v43 = (uint32_t)(v39 >> 32);
    v44 = (uint32_t)(v39 >> 96);
    v45 = v1 + 440;
    *(uint32_u *)v45 = (uint32_t)(v39 >> 96);
    v46 = v1 + 448;
    *(uint128_t *)v46 = v_smax32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0);
    v47 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v39, v39, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v48 = v1 + 464;
    *(uint128_t *)v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a2->f0x1e0_32;
    v50 = a2->f0x180_32;
    v51 = v49 + v50;
    if ((v51 == 0) | ((v51 < 0) ^ add_overflow_s32(v49, v50)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1) {
        v52 = 0xffffffffffffffff;
    } else {
        v53 = *(uint128_t *)((void *)a2 + 320);
        v54 = *(uint128_t *)((void *)a2 + 336);
        v55 = *(uint128_t *)((void *)a2 + 304);
        v56 = *(uint128_t *)((void *)a2 + 352);
        v57 = v8;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v60 = (uint32_t)v2;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint128_t *)((void *)a2 + 448);
        v63 = *(uint128_t *)((void *)a2 + 432);
        v64 = *(uint128_t *)((void *)a2 + 400);
        v65 = v_select32x4(v_fcmp_ole32x4(v58, v54) & v_fcmp_ole32x4(v53, v59) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, v58), v59), v53), v55), v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, v58), v59), v53), v55)), v61), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v66 = v_fmin_x86_32x4(v65, v_shuffle32x4(v65, v65, 1, 0, 7, 6));
        v67 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2))));
        v68 = *(uint128_t *)((void *)a2 + 416);
        v69 = v_select32x4(v_fcmp_ole32x4(v58, v63) & v_fcmp_ole32x4(v68, v59) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v68, v58), v59), v68), v64), v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v63, v58), v59), v68), v64)), v61), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v70 = v_fmax_x86_32x4(v69, v_shuffle32x4(v69, v69, 1, 0, 7, 6));
        v71 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2)))) + 1;
        if (v67 == 255) {
            v72 = 0;
        } else {
            v72 = ~(v67 >> 31) & v67;
        }
        v73 = v10 < v71 ? v10 : v71;
        v52 = (((uint32_t)v73 ^ 0x40) | v72) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v73 - v72) & 0x3f)) << ((uint8_t)v72 & 0x3f);
        *(uint64_u *)v35 = v52;
        if (v52 != 0) {
            v74 = *(uint128_t *)((void *)a2 + 512);
            v75 = *(uint128_t *)((void *)a2 + 528);
            v76 = *(uint128_t *)((void *)a2 + 496);
            v77 = *(uint128_t *)((void *)a2 + 544);
            v78 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v79 = v9 - 1;
            v80 = *(uint128_t *)((void *)a2 + 608);
            v81 = v_select32x4(v_fcmp_ole32x4(v58, v75) & v_fcmp_ole32x4(v74, v59) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v58), v59), v74), v76), v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v75, v58), v59), v74), v76)), v78), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v82 = *(uint128_t *)((void *)a2 + 624);
            v83 = v_fmin_x86_32x4(v81, v_shuffle32x4(v81, v81, 1, 0, 7, 6));
            v84 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v83), as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2))));
            v85 = *(uint128_t *)((void *)a2 + 592);
            v86 = *(uint128_t *)((void *)a2 + 640);
            v87 = v_select32x4(v_fcmp_ole32x4(v58, v82) & v_fcmp_ole32x4(v80, v59) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v86, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v80, v58), v59), v80), v85), v_fmuladd32x4(v86, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v82, v58), v59), v80), v85)), v78), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v88 = v_fmax_x86_32x4(v87, v_shuffle32x4(v87, v87, 1, 0, 7, 6));
            v89 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v88), as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2))));
            v90 = v79 < v89 ? v79 : v89;
            v91 = (int32_t)(uint32_t)(v39 >> 32) <= v84 ? (uint32_t)v84 : (uint32_t)(v39 >> 32);
            v92 = (int32_t)(uint32_t)(v39 >> 96) >= v90 ? (uint32_t)v90 : (uint32_t)(v39 >> 96);
            *(uint32_u *)v42 = v91;
            *(uint32_u *)v45 = v92;
            v43 = (uint32_t)v91;
            v44 = v92;
        }
        v30 = *(uint32_u *)v36;
    }
    v93 = v1 + 480;
    *(uint128_t *)v93 = *(uint128_t *)v46;
    v94 = v1 + 496;
    *(uint128_t *)v94 = *(uint128_t *)v48;
    if (__builtin_expect(!!((uint32_t)v14 == 0), 1)) {
        v95 = 0;
    } else {
        v95 = (uint32_t)v22 != 0;
    }
    if (__builtin_expect(!!(v95 != 0), 0)) {
        if (__builtin_expect(!!((int32_t)v43 < v9), 1)) {
            if (v44 >= 0 && v52 != 0) {
                v96 = v44 + 1;
                v97 = v96 >= v9 ? v9 : v96;
                if (v96 < v9) {
                    memset(a3 + ((uint64_t)(uint32_t)v97 << 3), 0, (int64_t)(128 - (v97 << 3)));
                    v30 = *(uint32_u *)v36;
                }
                if ((int32_t)v43 > -1) {
                    memset(a3, 0, (uint32_t)(v43 << 3));
                    v98 = (uint32_t)v43 & 0x7ffffffc;
                    v99 = 0;
                    v100 = (float)v98;
                    v101 = (uint32_t)v98;
                } else {
                    if (v30 < 1) {
                        v99 = 0;
                    } else {
                        v102 = v11;
                        v103 = 0xffffffffffffffff;
                        for (;;) {
                            v104 = v103 + 1;
                            v105 = v_fcmp_olt32x4(*(uint128_t *)v102, 0);
                            v106 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
                            if (v106 == 0) break;
                            if ((int64_t)(v103 + 2) < v30) {
                                v102 = v102 + 32;
                                v103 = v104;
                            } else {
                                break;
                            }
                        }
                        v107 = (uint8_t)v104 + (v106 != 0);
                        *(uint8_t *)v33 = v107;
                        v99 = v107;
                    }
                    if ((int8_t)v31 >= 1) {
                        v108 = ((uint32_t)(uint8_t)v31 << 5) + v11 + 144;
                        for (;;) {
                            v109 = v22 - 1;
                            v110 = v109;
                            v111 = v_fcmp_olt32x4(*(uint128_t *)v108, 0);
                            v112 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
                            v113 = v112 != 0;
                            *(uint8_t *)v34 = ~v113 + (uint8_t)v22;
                            if (v112 == 0) break;
                            if (__builtin_expect(!!((int8_t)((uint8_t)v22 - 2) > 0), 0)) {
                                v108 = v108 - 32;
                                v22 = v110;
                            } else {
                                break;
                            }
                        }
                        v32 = (uint8_t)v109 - v113;
                    }
                    v100 = 0.0f;
                    v101 = 0;
                }
                v114 = v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0);
                v115 = v1 + ((uint64_t)(uint32_t)v99 << 5);
                v116 = *(uint128_t *)(v115 + 128);
                v117 = *(uint128_t *)(v115 + 144);
                v118 = v_fsub32x4(v116, v114);
                v119 = v_fsub32x4(v_shuffle32x4(v116, v116, 2, 3, 7, 7), v116);
                v120 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
                v121 = rcpps(v120);
                v122 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v119) * as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v121, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v121), as_f32((uint32_t)v121)), as_f32((uint32_t)v116)));
                v123 = v_fadd32x4(v_fmuladd32x4(v117, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v117, 0)), v_shuffle32x4(v122, v122, 0, 0, 0, 0));
                v124 = v1 + 528;
                *(uint128_t *)v124 = v123;
                v125 = v_fmul32x4(v117, u128(0x4080000040800000, 0x4080000040800000));
                v126 = v1 + 512;
                *(uint128_t *)v126 = v125;
                v127 = v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5);
                v128 = *(uint128_t *)v127;
                v129 = *(uint128_t *)(v127 + 16);
                v130 = v_fsub32x4(v128, v114);
                v131 = v_fsub32x4(v_shuffle32x4(v128, v128, 2, 3, 7, 7), v128);
                v132 = v_shuffle32x4(v131, v131, 1, 1, 5, 5);
                v133 = rcpps(v132);
                v134 = v_fmul32x4(v129, u128(0x4080000040800000, 0x4080000040800000));
                v135 = v1 + 544;
                *(uint128_t *)v135 = v134;
                v136 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v133, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v133), as_f32((uint32_t)v133)), as_f32((uint32_t)v131) * as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 3, 3)), as_f32((uint32_t)v128)));
                v137 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v129, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v129, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v136, v136, 0, 0, 0, 0));
                v138 = v1 + 560;
                *(uint128_t *)v138 = v137;
                v139 = v1 + 92;
                *(uint32_u *)v139 = (int32_t)(int8_t)a1->f0xa1_8 - 1;
                v140 = v101;
                for (;;) {
                    v141 = *(uint32_u *)v139;
                    v142 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v99 << 5) + 140), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v32 << 5) + 12)));
                    v143 = (uint32_t)(v141 < v142 ? v141 : v142) & 0xfffffffc;
                    if (v140 < v143) {
                        v101 = (uint32_t)v101;
                        do {
                            v144 = v_smax32x4(v_ftosi_rtz32x4(v123), *(uint128_u *)v93);
                            v123 = v_fadd32x4(v125, v123);
                            v145 = v_fadd32x4(v134, v137);
                            v146 = v140 + 4;
                            v147 = v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v137), *(uint128_u *)v94), v144);
                            v148 = v_smax32x4(v147, 0);
                            v149 = v_eq32x4(v147, u128(0x4000000040, 0x4000000040));
                            v150 = (int32_t)v149;
                            v151 = a3 + (v101 << 3);
                            *(uint64_u *)v151 = *(uint64_u *)v151 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v148 & 0x3f)) << ((uint8_t)v144 & 0x3f)) | (((v150 << 32) | v150) & v52));
                            v152 = (int32_t)(uint32_t)(v149 >> 32);
                            v153 = v151 + 8;
                            *(uint64_u *)v153 = *(uint64_u *)v153 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v148 >> 32) & 0x3f)) << ((uint8_t)(v144 >> 32) & 0x3f)) | (((v152 << 32) | v152) & v52));
                            v154 = (int32_t)(uint32_t)(v149 >> 64);
                            v155 = (int32_t)(uint32_t)(v149 >> 96);
                            v156 = v151 + 16;
                            *(uint64_u *)v156 = *(uint64_u *)v156 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v148 >> 64) & 0x3f)) << ((uint8_t)(v144 >> 64) & 0x3f)) | (((v154 << 32) | v154) & v52));
                            v157 = v151 + 24;
                            *(uint64_u *)v157 = *(uint64_u *)v157 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v148 >> 96) & 0x3f)) << ((uint8_t)(v144 >> 96) & 0x3f)) | (((v155 << 32) | v155) & v52));
                            v101 = v101 + 4;
                            *(uint128_t *)v93 = *(uint128_t *)v46;
                            *(uint128_t *)v94 = *(uint128_t *)v48;
                            v137 = v145;
                            v140 = v146;
                        } while (v140 < v143);
                        *(uint128_t *)v124 = v123;
                        *(uint128_t *)v138 = v145;
                        v140 = v146;
                        v137 = v145;
                    }
                    v158 = (float)v140;
                    v159 = *(uint32_u *)v36;
                    v160 = v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0);
                    v161 = (uint128_t)as_u32(v158 + 4.0f);
                    v162 = v_fmin_x86_32x4(v40, v_shuffle32x4(v161, v161, 0, 0, 0, 0));
                    v163 = *(uint128_t *)v94;
                    v164 = *(uint128_t *)v93;
                    v165 = v143;
                    for (;;) {
                        for (;;) {
                            v163 = v_smin32x4(v_ftosi_rtz32x4(v137), v163);
                            v164 = v_smax32x4(v_ftosi_rtz32x4(v123), v164);
                            *(uint128_t *)v93 = v164;
                            *(uint128_t *)v94 = v163;
                            if (v99 < v159) {
                                v166 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v99 << 5) + 140);
                                v167 = v_fcmp_olt32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v162) != 0;
                                v168 = v99 + v167;
                                v99 = v168;
                                *(uint8_t *)v33 = v168;
                                if (!v167) {
                                    if (__builtin_expect(!!((int8_t)v32 >= 1), 0)) {
                                        v165 = 0;
                                        goto L_b46;
                                    }
                                    v165 = 0;
                                    *(uint8_t *)v34 = v32;
                                    goto L_b42;
                                }
                                v169 = v1 + ((uint64_t)(uint32_t)v168 << 5);
                                v170 = *(uint128_t *)(v169 + 128);
                                v171 = v1 + 112;
                                *(uint128_t *)v171 = *(uint128_t *)(v169 + 144);
                                v172 = v_fsub32x4(v_shuffle32x4(v170, v170, 2, 3, 7, 7), v170);
                                v173 = v1 + 96;
                                *(uint128_t *)v173 = v_fsub32x4(v170, v160);
                                v174 = v_shuffle32x4(v172, v172, 1, 1, 5, 5);
                                v175 = v1 + 704;
                                *(uint128_t *)v175 = v172;
                                v176 = rcpps(v174);
                                v177 = v1 + 688;
                                *(uint128_t *)v177 = v176;
                                v178 = *(uint128_u *)v173;
                                *(float_u *)v173 = as_f32((uint32_t)v_shuffle32x4(v178, v178, 1, 1, 3, 3)) * *(float_u *)v175;
                                v179 = as_f32((uint32_t)*(uint128_t *)v177);
                                v180 = *(uint128_t *)v171;
                                v181 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v176, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), *(float_u *)v173, as_f32((uint32_t)v170)));
                                v123 = v_fadd32x4(v_fmuladd32x4(v180, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v180, 0)), v_shuffle32x4(v181, v181, 0, 0, 0, 0));
                                v125 = v_fmul32x4(v180, u128(0x4080000040800000, 0x4080000040800000));
                                *(uint128_t *)v124 = v123;
                                *(uint128_t *)v126 = v125;
                                v165 = 1;
                            } else {
                                *(uint8_t *)v33 = v99;
                                v165 = 0;
                            }
                            if (__builtin_expect(!!((int8_t)v32 <= 0), 1)) {
                                *(uint8_t *)v34 = v32;
                                goto L_b42;
                            }
                        L_b46:
                            v182 = *(uint32_u *)(v12 + ((uint32_t)v32 << 5) + 12);
                            v183 = v_fcmp_olt32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v162);
                            v184 = v32 - (v183 != 0);
                            v32 = v184;
                            *(uint8_t *)v34 = v184;
                            if (v183 != 0) break;
                        L_b42:
                            if (v165 == 0) goto break_144f00780;
                        }
                        v185 = v12 + ((uint32_t)v184 << 5);
                        v186 = *(uint128_t *)v185;
                        v187 = v1 + 112;
                        *(uint128_t *)v187 = *(uint128_t *)(v185 + 16);
                        v188 = v_fsub32x4(v_shuffle32x4(v186, v186, 2, 3, 7, 7), v186);
                        v189 = v1 + 96;
                        *(uint128_t *)v189 = v_fsub32x4(v186, v160);
                        v190 = v_shuffle32x4(v188, v188, 1, 1, 5, 5);
                        v191 = rcpps(v190);
                        v192 = *(uint128_u *)v189;
                        v193 = *(uint128_t *)v187;
                        v194 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v191), as_f32((uint32_t)v191)), as_f32((uint32_t)v188) * as_f32((uint32_t)v_shuffle32x4(v192, v192, 1, 1, 3, 3)), as_f32((uint32_t)v186)));
                        v134 = v_fmul32x4(v193, u128(0x4080000040800000, 0x4080000040800000));
                        *(uint128_t *)v135 = v134;
                        v137 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v193, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v193, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v194, v194, 0, 0, 0, 0));
                        *(uint128_t *)v138 = v137;
                    }
                break_144f00780:
                    v195 = v_sub32x4(v163, v164);
                    v123 = v_fadd32x4(v123, v125);
                    v137 = v_fadd32x4(v134, v137);
                    v196 = v140 + 4;
                    v197 = v_smax32x4(v195, 0);
                    v198 = v_eq32x4(v195, u128(0x4000000040, 0x4000000040));
                    v199 = (int32_t)v198;
                    v200 = (int32_t)(uint32_t)(v198 >> 32);
                    v201 = (int32_t)(uint32_t)(v198 >> 64);
                    v202 = (int32_t)(uint32_t)(v198 >> 96);
                    v203 = a3 + ((uint64_t)(uint32_t)v101 << 3);
                    *(uint64_u *)v203 = *(uint64_u *)v203 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v197 & 0x3f)) << ((uint8_t)v164 & 0x3f)) | (((v199 << 32) | v199) & v52));
                    v204 = v203 + 8;
                    *(uint64_u *)v204 = *(uint64_u *)v204 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v197 >> 32) & 0x3f)) << ((uint8_t)(v164 >> 32) & 0x3f)) | (((v200 << 32) | v200) & v52));
                    v205 = v203 + 16;
                    *(uint64_u *)v205 = *(uint64_u *)v205 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v197 >> 64) & 0x3f)) << ((uint8_t)(v164 >> 64) & 0x3f)) | (((v201 << 32) | v201) & v52));
                    v206 = v203 + 24;
                    *(uint64_u *)v206 = *(uint64_u *)v206 & ((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v197 >> 96) & 0x3f)) << ((uint8_t)(v164 >> 96) & 0x3f)) | (((v202 << 32) | v202) & v52));
                    *(uint128_t *)v124 = v123;
                    *(uint128_t *)v138 = v137;
                    *(uint128_t *)v93 = *(uint128_t *)v46;
                    *(uint128_t *)v94 = *(uint128_t *)v48;
                    if (v196 >= v97) {
                        return;
                    }
                    v140 = v196;
                    v101 = (uint32_t)v101 + 4;
                }
            }
        }
    }
    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}
