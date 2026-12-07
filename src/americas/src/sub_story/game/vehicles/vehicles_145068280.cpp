#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145068280.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_145068280(struct s_145068280_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v6, v7, v29, v47, v68;
    uint64_t v2, v25, v28, v32, v37, v43, v44, v48, v52, v67, v71, v76, v79, v80;
    struct s_145068280_32 *v3;
    float v4, v19, v21, v22, v30, v31, v38, v39, v40, v41, v42, v61, v63, v64, v69, v70, v77, v78, v81,
        v82;
    void *v5, *v9, *v14, *v15, *v24, *v27, *v34, *v35, *v45, *v46, *v49, *v50, *v51, *v55, *v66, *v73,
        *v74;
    bool v8;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v20, v23, v26, v33, v36, v53, v54, v56, v57, v58, v59,
        v60, v62, v65, v72, v75;
    uint32_t local_1e8;
    uint8_t local_1e4[28];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint8_t local_170[24];
    uint8_t local_148[24];
    uint8_t local_120[56];

    *(uint64_u *)&local_1e4[20] = a2;
    *(uint64_u *)&local_1e4[4] = a4;
    if (a4 == 0) {
        return;
    }
    if (a5 == 0) {
        return;
    }
    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        return;
    }
    ((struct class_14667c190 *)((struct class_14667c190 *)local_120))->ctor(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x150_32);
    *(uint32_u *)&local_120[40] = *(uint32_u *)&local_120[40] + 1;
    v2 = *(uint64_u *)&local_120[48];
    *(uint64_u *)&local_1e4[12] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145068280_32 *)a1->f0x8_64;
    v4 = as_f32(a8);
    v5 = (void *)a7;
    v6 = a1->f0x9c_32;
    v7 = v3->f0x134_32;
    v8 = v6 != v7;
    if (!v8) {
        if (v7 != 0) {
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
            v9 = (void *)a6;
            v10 = *(uint32_u *)(a1->f0x0_64 + 1896);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v5);
            v13 = v_fadd32x4(v11, *(uint128_u *)(((char *)(a3)) + 16));
            v14 = *(ptr_u *)&local_148[16];
            v15 = ((char *)(v9)) + 16;
            v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
            v21 = (as_f32((uint32_t)v20) + as_f32((uint32_t)v20)) / v4;
            v22 = v21 * v21;
            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v22 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v22)), 0, 32));
            v24 = *(ptr_u *)&local_170[16];
            v25 = (uint64_t)v7 << 4;
            v26 = v_fsub32x4(*(uint128_t *)a3, v11);
            v27 = (void *)v3->f0x138_64;
            v28 = 0;
            v29 = v1;
            for (;;) {
                v30 = 0.00024414435f * (float)(int32_t)(uint32_t)*(uint16_u *)v27;
                v31 = v30 * v30;
                if (1e-6f > v31) goto continue_b26;
                *(uint32_u *)local_1e4 = 0;
                local_1e8 = 0x7f7fffff;
                v32 = (uint32_t)v28 & 0xfffffff0;
                v33 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)(((char *)(v24)) + v32), *(uint128_u *)(((char *)(v14)) + v32));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v26, v33) & v_fcmp_ole32x4(v33, v13)) & 7) != 0) goto continue_b26;
                v34 = (void *)a6;
                *(uint128_t *)local_198 = *(uint128_t *)v15;
                v35 = *(ptr_u *)&local_1e4[12];
                local_1a8 = *(uint128_t *)v34;
                v36 = *(uint128_t *)(((char *)(v35)) + (v28 << 2));
                local_1c8 = v33;
                v37 = *(uint64_u *)&local_1e4[20];
                local_1b8 = v36;
                sub_1450689d0(&local_1c8, &local_1b8, v11, &local_1a8, ((uint64_t)(local_198)), v37, ((uint64_t)(local_1e4)), ((uint64_t)(&local_1e8)));
                v38 = *(float_u *)local_1e4;
                if (1e-6f > v38) goto continue_b26;
                v39 = f32_sqrt(v31);
                if (!(0.7f > v39)) {
                    v39 = 0.7f;
                }
                if (!(v39 > 1e-6f)) {
                    v40 = 1e-6f;
                } else {
                    v40 = v39;
                }
                v41 = f32_fma(as_f32(local_1e8) - v39, v38, v39) / v40;
                if (0.0f > v41) {
                    v42 = 0.0f;
                } else {
                    v42 = f32_min_x86(1.0f, v41);
                }
                v43 = (uint64_t)v29 << 2;
                v44 = a5 + v43;
                if (__builtin_expect(!!(*(float_u *)v44 > v42), 1)) {
                    *(float_u *)v44 = v42;
                    v45 = *(ptr_u *)&local_1e4[4];
                    *(uint32_u *)(((char *)(v45)) + v43) = v23;
                }
            continue_b26:
                v28 = v28 + 16;
                if (v25 == v28) {
                    return;
                }
                v27 = ((char *)(v27)) + 22;
                v29 = v29 + 1;
            }
        }
    }
    if (v8) {
        if (v6 >= v7) {
            v46 = (void *)a1->f0xa0_64;
        } else if (a1->f0x98_32 >= v7) {
            v46 = (void *)a1->f0xa0_64;
        } else {
            v46 = (void *)sub_144d9c140(1, v7);
            v47 = a1->f0x9c_32;
            if (v47 != 0) {
                memcpy(v46, ((void *)(a1->f0xa0_64)), v47);
            }
            v48 = a1->f0xa0_64;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            a1->f0xa0_64 = (uint64_t)v46;
            a1->f0x98_32 = v7;
        }
        a1->f0x9c_32 = v7;
        memset(v46, (__clobbered_rdx & 0xffffffffffffff00) | 255, v7);
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
    if (v7 == 0) {
        return;
    }
    v49 = (void *)a6;
    v50 = (void *)v3->f0x138_64;
    v51 = *(ptr_u *)&local_170[16];
    v52 = (uint64_t)v7 << 4;
    v53 = *(uint32_u *)(a1->f0x0_64 + 1896);
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = ((char *)(v49)) + 16;
    v56 = v_fsub32x4(*(uint128_t *)v49, *(uint128_u *)v5);
    v57 = v_fadd32x4(v54, *(uint128_u *)(((char *)(a3)) + 16));
    v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = as_f32(rsqrtss((uint32_t)v60));
    v62 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v60)), 0, 32) & insert128(v60, as_u32(f32_fma(f32_fma(v61 * v61 * as_f32((uint32_t)v60), -0.5f, 0.5f), v61, v61) * as_f32((uint32_t)v60)), 0, 32);
    v63 = (as_f32((uint32_t)v62) + as_f32((uint32_t)v62)) / v4;
    v64 = v63 * v63;
    v65 = *(uint128_t *)a3;
    v66 = *(ptr_u *)&local_148[16];
    *(uint128_t *)&local_198[16] = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v64 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v64)), 0, 32));
    v67 = 0;
    v68 = v1;
    do {
        v69 = 0.00024414435f * (float)(int32_t)(uint32_t)*(uint16_u *)v50;
        v70 = v69 * v69;
        if (1e-6f > v70) goto continue_b12;
        *(uint32_u *)local_1e4 = 0;
        local_1e8 = 0x7f7fffff;
        v71 = (uint32_t)v67 & 0xfffffff0;
        v72 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)(((char *)(v51)) + v71), *(uint128_u *)(((char *)(v66)) + v71));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v65, v54), v72) & v_fcmp_ole32x4(v72, v57)) & 7) != 0) goto continue_b12;
        v73 = (void *)a6;
        *(uint128_t *)local_198 = *(uint128_t *)v55;
        v74 = *(ptr_u *)&local_1e4[12];
        local_1a8 = *(uint128_t *)v73;
        v75 = *(uint128_t *)(((char *)(v74)) + (v67 << 2));
        local_1c8 = v72;
        v76 = *(uint64_u *)&local_1e4[20];
        local_1b8 = v75;
        sub_1450689d0(&local_1c8, &local_1b8, v54, &local_1a8, ((uint64_t)(local_198)), v76, ((uint64_t)(local_1e4)), ((uint64_t)(&local_1e8)));
        v77 = *(float_u *)local_1e4;
        if (1e-6f > v77) goto continue_b12;
        v78 = f32_min_x86(f32_sqrt(v70), 0.7f);
        v79 = (uint64_t)v68 << 2;
        v80 = a5 + v79;
        v81 = f32_fma(as_f32(local_1e8) - v78, v77, v78) / f32_max_x86(v78, 1e-6f);
        v82 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v81 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v81)), 0, 32)));
        if (*(float_u *)v80 > v82) {
            *(float_u *)v80 = v82;
            *(uint32_u *)(*(uint64_u *)&local_1e4[4] + v79) = *(uint128_t *)&local_198[16];
        }
    continue_b12:
        v67 = v67 + 16;
        v50 = ((char *)(v50)) + 22;
        v68 = v68 + 1;
    } while (v52 != v67);
    return;
}

void sub_1450689d0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    struct s_1450689d0_32 *v3;
    struct s_1450689d0_33 *v4;
    uint128_t v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v28, v31, v32,
        v33, v38, v39, v40, v56, v57, v62, v63, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82, v84,
        v86, v87, v92, v94, v95, v97, v98, v101, v102, v107, v109, v110, v118, v120, v121, v122, v123,
        v124, v127, v128, v129, v130, v131, v136, v137, v138, v139, v140, v142, v144, v145, v146, v147,
        v151, v155, v157, v158, v161, v162, v165, v166, v167, v172, v173, v174, v181, v182, v183, v184,
        v187, v188, v189, v190, v191;
    uint32_t v8;
    float v11, v22, v23, v25, v26, v27, v29, v30, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v64, v65, v66, v67, v68, v74, v75,
        v76, v77, v83, v85, v88, v89, v90, v91, v93, v96, v99, v100, v103, v104, v105, v106, v108, v111,
        v112, v113, v114, v115, v116, v117, v119, v125, v126, v132, v133, v134, v135, v141, v143, v148,
        v149, v150, v152, v153, v154, v156, v159, v160, v163, v164, v168, v169, v170, v171, v175, v176,
        v177, v178, v180, v185, v186, v192, v193, v194, v195, v196;
    uint64_t v179, v197;
    uint8_t local_a8[32];

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (struct s_1450689d0_32 *)a6;
    v4 = (struct s_1450689d0_33 *)a5;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0x7f7fffff;
    v5 = *(uint128_t *)v4;
    v6 = v4->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)v3->f0xc_8 & 0x3f;
    v9 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = 1.0f / f32_max_x86((float)(int32_t)(uint32_t)v3->f0xd_8 * 0.003921569f, 1e-6f);
    v12 = *(uint128_t *)a4;
    v13 = v_fsub32x4(*(uint128_t *)a1, v12);
    v14 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_fadd32x4(v_fmuladd32x4(v7, v16, v13), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10)));
    v18 = v_fsub32x4(*(uint128_t *)a2, v12);
    v19 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v10));
    v20 = v_fadd32x4(v19, v19);
    v21 = v_fadd32x4(v_fmuladd32x4(v20, v7, v18), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v10)));
    if (__builtin_expect(!!(v8 == 2), 1)) {
        v22 = v3->f0x0_f32;
        v23 = v3->f0x4_f32;
        v24 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v25 = v22 + as_f32((uint32_t)a3);
        v26 = v23 + as_f32((uint32_t)a3);
        v27 = v3->f0x8_f32;
        if (as_f32((uint32_t)v24) > v27) {
            v28 = insert128(v24, as_u32(as_f32((uint32_t)v24) - v27), 0, 32);
            v29 = v26;
        } else {
            v30 = as_f32((uint32_t)v24) + v27;
            v28 = insert128(v24, as_u32(v30), 0, 32);
            if (!(as_f32(as_u32(v27) ^ 0x80000000) > as_f32((uint32_t)v24))) {
                v28 = 0;
                v29 = v30 * (v23 - v22) / (v27 + v27) + v25;
            } else {
                v29 = v25;
            }
        }
        v31 = v_shuffle32x4(v17, v28, 0, 4, 2, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = f32_fma(v29 - as_f32(as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34) & (uint32_t)-(int32_t)(1.1754944e-38f <= v34)), v11, 1.0f);
        v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36)));
        *(float_u *)v1 = v37;
        if (__builtin_expect(!!(1e-6f > v37), 1)) {
            return;
        }
        v38 = v_fmul32x4(v21, v21);
        v39 = v_shuffle32x4(v38, v38, 0, 2, 4, 6);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = f32_sqrt(as_f32((uint32_t)v40));
        v42 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v42, v42, as_f32((uint32_t)v40)));
        v44 = (v26 + v25) * 0.5f;
        if (1e-6f > as_f32(as_u32(v42) & 0x7fffffff)) {
            v45 = v44 / v41;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        if (!(v41 > 1e-6f)) {
            v41 = 1e-6f;
        }
        v48 = v42 / v41;
        v49 = v44 * v48;
        v50 = (v22 - v23) * v48 / (v27 + v27) + 1.0f;
        if (!(v50 > 1e-6f)) {
            v50 = 1e-6f;
        }
        v51 = v49 / v50;
        if (!(v27 > as_f32(as_u32(v51) & 0x7fffffff))) {
            v52 = f32_sqrt(1.0f / f32_fma(v48, v48, 1.0f));
            v53 = v52 * v27;
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), (uint128_t)as_u32(v26), (uint128_t)as_u32(v25)));
            v47 = f32_max_x86(v43 + f32_fma(-v27, f32_sqrt(f32_fma(-v52, v52, 1.0f)), -f32_sqrt(f32_fma(v54, v54, -(v53 * v53)))), 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v45 = v51 / v42;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    }
    if (__builtin_expect(!!(v8 > 6), 1)) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v55 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v56 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        v59 = as_f32(rsqrtss(as_u32(v58)));
        v60 = f32_fma(v55 - as_f32(as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58) & (uint32_t)-(int32_t)(1.1754944e-38f <= v58)), v11, 1.0f);
        v61 = as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60)));
        *(float_u *)v1 = v61;
        if (1e-6f > v61) {
            return;
        }
        v62 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        v65 = as_f32(rsqrtss(as_u32(v64)));
        v66 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32)));
        v47 = f32_max_x86(v66 - v55, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 1:
        v67 = v3->f0x4_f32;
        v68 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v69 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v69) > v67)) {
            if (!(as_f32(as_u32(v67) ^ 0x80000000) > as_f32((uint32_t)v69))) {
                v70 = 0;
            } else {
                v70 = (uint128_t)as_u32(v67 + as_f32((uint32_t)v69));
            }
        } else {
            v70 = insert128(v69, as_u32(as_f32((uint32_t)v69) - v67), 0, 32);
        }
        v71 = v_shuffle32x4(v17, v70, 0, 4, 2, 3);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v75 = as_f32(rsqrtss(as_u32(v74)));
        v76 = f32_fma(v68 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75) * v74)), v11, 1.0f);
        v77 = as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76)));
        *(float_u *)v1 = v77;
        if (1e-6f > v77) {
            return;
        }
        v78 = v_fmul32x4(v21, v21);
        v79 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v80 = v_shuffle32x4(v78, v78, 0, 2, 4, 6);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = f32_max_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v79));
        v84 = insert128(v82, as_u32(v83), 0, 32);
        v43 = f32_sqrt(f32_fma(v83, v83, as_f32((uint32_t)v81)));
        v85 = f32_max_x86(f32_sqrt(as_f32((uint32_t)v81)), 1e-6f);
        v86 = insert128(v81, as_u32(v85), 0, 32);
        if (__builtin_expect(!!(!(1e-6f > v83)), 0)) {
            v87 = v_fdiv32x4(v_shuffle32x4(v84, (uint128_t)as_u32(v67), 0, 4, 2, 3), v_shuffle32x4(v86, insert128(a3, as_u32(f32_max_x86(v68, 1e-6f)), 0, 32), 0, 4, 2, 3));
            if (!(as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 3, 3)) > as_f32((uint32_t)v87))) {
                v88 = f32_sqrt(1.0f / f32_fma(as_f32((uint32_t)v87), as_f32((uint32_t)v87), 1.0f));
                v89 = v88 * v67;
                v46 = v43 + f32_fma(-v67, f32_sqrt(f32_fma(-v88, v88, 1.0f)), -f32_sqrt(f32_fma(v68, v68, -(v89 * v89))));
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
        }
        v45 = v68 / v85;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 2:
        return;
    case 3:
        v90 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v91 = as_f32((uint32_t)a3) + v3->f0x4_f32;
        v92 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v92) > v91)) {
            v93 = v91 + as_f32((uint32_t)v92);
            v94 = insert128(a3, as_u32(v93), 0, 32);
            if (!(as_f32(as_u32(v91) ^ 0x80000000) > as_f32((uint32_t)v92))) {
                v95 = v_shuffle32x4(v17, 0, 0, 5, 2, 3);
                v96 = (1.0f - v93 / (v91 + v91)) * v90;
            } else {
                v97 = v_fmul32x4(v17, v17);
                v98 = v_shuffle32x4(v97, v97, 0, 2, 4, 6);
                v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                v100 = as_f32(rsqrtss(as_u32(v99)));
                v95 = v_shuffle32x4(v17, v94, 0, 4, 2, 3);
                v96 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v99) & as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99)), v90);
            }
        } else {
            v95 = v_shuffle32x4(v17, insert128(v92, as_u32(as_f32((uint32_t)v92) - v91), 0, 32), 0, 4, 2, 3);
            v96 = 0.0f;
        }
        v101 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
        v104 = as_f32(rsqrtss(as_u32(v103)));
        v105 = f32_fma(v96 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v103) & as_u32(f32_fma(f32_fma(v104 * v104 * v103, -0.5f, 0.5f), v104, v104) * v103)), v11, 1.0f);
        v106 = as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105)));
        *(float_u *)v1 = v106;
        if (1e-6f > v106) {
            return;
        }
        v107 = v_fmul32x4(v21, v21);
        v108 = v90 * 0.5f;
        v109 = v_shuffle32x4(v107, v107, 0, 2, 4, 6);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = f32_sqrt(as_f32((uint32_t)v110));
        v112 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v112, v112, as_f32((uint32_t)v110)));
        v113 = v43;
        if (1e-6f > as_f32(as_u32(v112) & 0x7fffffff)) {
            v45 = v108 / v111;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v114 = v112 / f32_max_x86(v111, 1e-6f);
        v115 = v108 * v114 / f32_max_x86(v114 * v90 / (v91 + v91) + 1.0f, 1e-6f);
        if (v91 > as_f32(as_u32(v115) & 0x7fffffff)) {
            v45 = v115 / v112;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v116 = v91 / v112 + 1.0f;
        v46 = v113 * v116;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 4:
        v117 = as_f32((uint32_t)a3) + v3->f0x0_f32;
        v118 = insert128(a3, as_u32(v117), 0, 32);
        v119 = as_f32((uint32_t)a3) + v3->f0x4_f32;
        v120 = insert128(a3, as_u32(v119), 0, 32);
        v121 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v121) > v119)), 0)) {
            if (!(as_f32(as_u32(v119) ^ 0x80000000) > as_f32((uint32_t)v121))) {
                v122 = 0;
                goto L_b26;
            }
        }
        v123 = v_fmul32x4(v17, v17);
        v124 = v_shuffle32x4(v123, v123, 0, 2, 4, 6);
        v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
        v126 = as_f32(rsqrtss(as_u32(v125)));
        v127 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v125), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v126 * v126 * v125, -0.5f, 0.5f), v126, v126) * v125), 0, 32);
        v128 = v_select32x4(insert128(v121, (uint32_t)-(int32_t)(as_f32((uint32_t)v121) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v121)) & 0x3f800000);
        v122 = insert128(v128, as_u32(f32_fma(-v119, as_f32((uint32_t)v128), as_f32((uint32_t)v121))), 0, 32);
        v118 = insert128(v127, as_u32(f32_min_x86(as_f32((uint32_t)v127), v117)), 0, 32);
    L_b26:
        v129 = v_shuffle32x4(v17, v122, 0, 4, 2, 3);
        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
        v133 = as_f32(rsqrtss(as_u32(v132)));
        v134 = f32_fma(as_f32((uint32_t)v118) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v132) & as_u32(f32_fma(f32_fma(v133 * v133 * v132, -0.5f, 0.5f), v133, v133) * v132)), v11, 1.0f);
        v135 = as_f32((uint32_t)~(int32_t)-(int32_t)(v134 < 0.0f) & as_u32(f32_min_x86(1.0f, v134)));
        *(float_u *)v1 = v135;
        if (__builtin_expect(!!(1e-6f > v135), 1)) {
            return;
        }
        v136 = v_fmul32x4(v21, v21);
        v137 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v138 = v_shuffle32x4(v136, v136, 0, 2, 4, 6);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
        v141 = f32_max_x86(as_f32((uint32_t)v140), as_f32((uint32_t)v137));
        v142 = insert128(v140, as_u32(v141), 0, 32);
        v143 = f32_sqrt(as_f32((uint32_t)v139));
        v43 = f32_sqrt(f32_fma(v141, v141, as_f32((uint32_t)v139)));
        v113 = v43;
        v144 = v_shuffle32x4(insert128(v139, as_u32(v143), 0, 32), v118, 0, 4, 2, 3);
        if (!(as_f32((uint32_t)v118) > 1e-6f) || !(v141 > 1e-6f) || !(v143 > 1e-6f)) {
            v145 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)&g_146765978 & 0xffffffffffffff00) | (uint8_t)(v143 > 1e-6f)), (uint8_t)(as_f32((uint32_t)v118) > 1e-6f), 32, 8), 31), v144, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v146 = v_fdiv32x4(v_shuffle32x4(v142, v120, 0, 4, 2, 3), v145);
            if (as_f32((uint32_t)v_shuffle32x4(v146, v146, 1, 1, 3, 3)) > as_f32((uint32_t)v146)) {
                v45 = as_f32((uint32_t)v118) / as_f32((uint32_t)v145);
                v46 = (1.0f - v45) * v43;
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
            v141 = f32_max_x86(v141, 1e-6f);
        } else {
            v147 = v_fdiv32x4(v_shuffle32x4(v142, v120, 0, 4, 2, 3), v144);
            if (as_f32((uint32_t)v_shuffle32x4(v147, v147, 1, 1, 3, 3)) > as_f32((uint32_t)v147)) {
                v45 = as_f32((uint32_t)v118) / v143;
                v46 = (1.0f - v45) * v43;
                v47 = f32_max_x86(v46, 0.0f);
                *(float_u *)v2 = v47;
                return;
            }
        }
        v148 = v119 / v141;
        v116 = 1.0f - v148;
        v46 = v113 * v116;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 5:
        v149 = v3->f0x0_f32;
        v150 = v3->f0x4_f32;
        v151 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v152 = v149 + as_f32((uint32_t)a3);
        v153 = v150 + as_f32((uint32_t)a3);
        v154 = as_f32((uint32_t)a3) + v3->f0x8_f32;
        if (!(as_f32((uint32_t)v151) > v154)) {
            if (!(as_f32(as_u32(v154) ^ 0x80000000) > as_f32((uint32_t)v151))) {
                v155 = 0;
                v156 = v152 + (v150 - v149) * (as_f32((uint32_t)v151) + v154) / (v154 + v154);
            } else {
                v157 = v_fmul32x4(v17, v17);
                v158 = v_shuffle32x4(v157, v157, 0, 2, 4, 6);
                v159 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
                v160 = as_f32(rsqrtss(as_u32(v159)));
                v155 = insert128(v151, as_u32(as_f32((uint32_t)v151) + v154), 0, 32);
                v156 = f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(v160 * v160 * v159, -0.5f, 0.5f), v160, v160) * v159) & (uint32_t)-(int32_t)(1.1754944e-38f <= v159)), v152);
            }
        } else {
            v161 = v_fmul32x4(v17, v17);
            v162 = v_shuffle32x4(v161, v161, 0, 2, 4, 6);
            v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
            v164 = as_f32(rsqrtss(as_u32(v163)));
            v155 = insert128(v151, as_u32(as_f32((uint32_t)v151) - v154), 0, 32);
            v156 = f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(v164 * v164 * v163, -0.5f, 0.5f), v164, v164) * v163) & (uint32_t)-(int32_t)(1.1754944e-38f <= v163)), v153);
        }
        v165 = v_shuffle32x4(v17, v155, 0, 4, 2, 3);
        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)));
        v169 = as_f32(rsqrtss(as_u32(v168)));
        v170 = f32_fma(v156 - as_f32(as_u32(f32_fma(f32_fma(v169 * v169 * v168, -0.5f, 0.5f), v169, v169) * v168) & (uint32_t)-(int32_t)(1.1754944e-38f <= v168)), v11, 1.0f);
        v171 = as_f32((uint32_t)~(int32_t)-(int32_t)(v170 < 0.0f) & as_u32(f32_min_x86(1.0f, v170)));
        *(float_u *)v1 = v171;
        if (1e-6f > v171) {
            return;
        }
        v172 = v_fmul32x4(v21, v21);
        v173 = v_shuffle32x4(v172, v172, 0, 2, 4, 6);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = f32_sqrt(as_f32((uint32_t)v174));
        v112 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v43 = f32_sqrt(f32_fma(v112, v112, as_f32((uint32_t)v174)));
        v113 = v43;
        v176 = (v153 + v152) * 0.5f;
        v177 = as_f32(as_u32(v112) & 0x7fffffff);
        if (1e-6f > v177) {
            v45 = v176 / v175;
            v46 = (1.0f - v45) * v43;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v178 = v112 / f32_max_x86(v175, 1e-6f);
        v115 = v178 * v176 / f32_max_x86(v178 * (v149 - v150) / (v154 + v154) + 1.0f, 1e-6f);
        if (__builtin_expect(!!(!(v154 > as_f32(as_u32(v115) & 0x7fffffff))), 1)) {
            v148 = v154 / v177;
            v116 = 1.0f - v148;
            v46 = v113 * v116;
            v47 = f32_max_x86(v46, 0.0f);
            *(float_u *)v2 = v47;
            return;
        }
        v45 = v115 / v112;
        v46 = (1.0f - v45) * v43;
        v47 = f32_max_x86(v46, 0.0f);
        *(float_u *)v2 = v47;
        return;
    case 6:
        v179 = v3->f0x0_64;
        if (1e-6f > as_f32((uint32_t)v179) || 1e-6f > as_f32((uint32_t)(v179 >> 32))) {
            return;
        }
        v180 = v3->f0x8_f32;
        if (1e-6f > v180) {
            return;
        }
        v181 = (uint32_t)a3;
        v182 = v_shuffle32x4((uint128_t)v179, (uint128_t)as_u32(v180), 0, 1, 4, 3);
        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 1, 6, 4), v_shuffle32x4(v181, v181, 0, 0, 0, 0));
        v184 = v_fsub32x4(v183, v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint128_t *)&local_a8[16] = v183;
        v185 = f32_fma(f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v184, v184, 1, 2)), f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)), f32_min_x86(as_f32((uint32_t)v184), 3.4028235e38f))), v11, 1.0f);
        v186 = as_f32((uint32_t)~(int32_t)-(int32_t)(v185 < 0.0f) & as_u32(f32_min_x86(1.0f, v185)));
        *(float_u *)v1 = v186;
        if (1e-6f > v186) {
            return;
        }
        v187 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v188 = rcpps(v183);
        *(uint128_t *)local_a8 = v187;
        v189 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v188, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188), v187);
        v190 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v192 = f32_max_x86(as_f32((uint32_t)v189), -1.0f);
        v193 = as_f32((uint32_t)v_shuffle32x4(v189, v189, 1, 1, 3, 3));
        v194 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)));
        v195 = as_f32(rsqrtss(as_u32(v194)));
        v196 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v194), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v195 * v195 * v194, -0.5f, 0.5f), v195, v195) * v194), 0, 32)));
        v197 = (uint64_t)local_a8 + ((!(as_f32((uint32_t)v_shuffle64x2(v189, v189, 1, 2)) > f32_max_x86(v193, v192)) ? (!(v193 > v192) ? (as_f32((uint32_t)v189) > -1.0f ? (uint64_t)0 : 0xffffffff) : 1) : 2) << 2);
        v47 = f32_max_x86(v196 * (1.0f - *(float_u *)(v197 + 16) / *(float_u *)v197), 0.0f);
        *(float_u *)v2 = v47;
        return;
    default:
        __unreachable();
    }
}
