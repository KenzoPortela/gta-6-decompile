#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144decf20(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_144decf40(&local_18, a2, a3, a4);
}

int8_t sub_144decf40(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2, v3, v8, v9;
    struct s_144decf40_32 *v4, *v11;
    struct s_144decf40_33 *v5;
    uint32_t v6, v13, v15;
    void *v7, *v10, *v14, *v16;
    bool v12;
    uint8_t v17;
    uint8_t local_fc[36];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a1;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0xffffffff;
    *(ptr_u *)&local_fc[4] = a2;
    *(ptr_u *)&local_fc[12] = a3;
    *(uint64_u *)&local_fc[28] = 0x100000002;
    local_d8 = (uint64_t)&g_1476d4ec0;
    if (a4 == 0) {
        v2 = (uint64_t)&local_d8;
    } else {
        *(uint32_u *)&local_fc[32] = 2;
        local_d0 = (uint64_t)&g_148562698;
        v2 = (uint64_t)&local_d0;
    }
    *(uint32_u *)local_fc = 0;
    *(uint64_u *)&local_fc[20] = v2;
    v3 = (uint64_t)&local_d8;
    v4 = NULL;
    for (;;) {
        v5 = *(ptr_u *)v3;
        v6 = v5->f0x4_32;
        if (v6 == 0) goto continue_b12;
        v7 = (void *)v5->f0x8_64;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (*(uint8_t *)(v10 + 16) != 0) goto continue_b11;
            v11 = *(ptr_u *)v10;
            v12 = (uint8_t)sub_144ded180(v11->f0xa0_32, v11->f0xc4_8) == 0;
            if (!v12 && v4 != NULL) goto continue_b11;
            if (v11->f0x110_64 == 0xf903b0eb63d8abb1) {
                v13 = 0x3a83126f;
            } else {
                v13 = 0x3f000000;
            }
            v14 = *(ptr_u *)(v10 + 8);
            local_a8 = v_fadd32x4(v1, u128(0x3a03126f, 0x0));
            local_c8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            local_b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v15 = (uint32_t)sub_144ded1f0(v14, &local_a8, local_fc, 0, 0, v13, &local_b8, &local_c8);
            if (v15 == -1) goto continue_b11;
            *(ptr_u *)*(uint64_u *)&local_fc[4] = v11;
            v16 = *(ptr_u *)&local_fc[12];
            *(uint32_u *)v16 = v15;
            if (v12) {
                return (*(uint64_u *)*(uint64_u *)&local_fc[4] != 0) | 1;
            }
            v4 = v11;
        continue_b11:
            v9 = v9 + 24;
        } while (v8 != v9);
    continue_b12:
        if (v3 == *(uint64_u *)&local_fc[20]) {
            v17 = 0;
            break;
        }
        v3 = v3 + 8;
    }
    return (*(uint64_u *)*(uint64_u *)&local_fc[4] != 0) | v17;
}

int8_t sub_144ded180(uint32_t a1, uint8_t a2)
{
    struct s_144ded180_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144ded180_32 *)sub_144ded1e0(&g_14a024230);
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    return ((a2 & 8) >> 3) | ((*(uint16_u *)(v1->f0x18_64 + ((uint64_t)v3 << 1)) & 0x180) == 128);
}

void *sub_144ded1e0(void *a1)
{
    return a1 + 200;
}

int32_t sub_144ded1f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v16, v20, v22, v23, v24, v25, v27, v28,
        v29, v31, v33, v34, v37, v38, v39, v43, v44, v45;
    float v6, v40, v41;
    struct s_144ded1f0_32 *v10;
    uint16_t v15;
    uint32_t v17;
    void *v18, *v19, *v30;
    uint64_t v21, v26, v32, v36;
    struct s_144ded670_0 *v35;
    bool v42;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = as_f32((uint32_t)v2 ^ 0x80000000);
    if (v6 > as_f32((uint32_t)v2)) {
        v4 = v_fadd32x4(v4, v2);
        v5 = v_fsub32x4(v5, v2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v5) & v_fcmp_ole32x4(v4, v3)) & 7) != 0) {
        return 0xffffffff;
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v8 = (uint32_t)v3;
    v9 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(a1 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(a1 + 64), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)(a1 + 48), *(uint128_u *)(a1 + 96))));
    v10 = *(ptr_u *)a1;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)((void *)v10 + 16);
    if (0.0f > as_f32((uint32_t)v2)) {
        v11 = v_fsub32x4(v11, v7);
        v12 = v_fadd32x4(v7, v12);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v12) & v_fcmp_ole32x4(v11, v9)) & 7) != 0) {
        return 0xffffffff;
    }
    v13 = *(uint128_t *)a8;
    v14 = *(uint128_t *)a7;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v13)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v9) & v_fcmp_ole32x4(v9, v13)) & 7) == 0) {
            return 0xffffffff;
        }
    }
    v15 = v10->f0x28_16;
    if (v15 == 0) {
        v16 = 0;
        v17 = 0xffffffff;
    } else {
        v18 = (void *)v10->f0x20_64;
        if (a4 != NULL) {
            v19 = v18 + 112;
            if (0.0f > as_f32((uint32_t)v2)) {
                v20 = 0;
                v16 = 0;
                v21 = 0;
                v17 = 0xffffffff;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v7, *(uint128_u *)v19)) & v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)(v19 - 16), v7), v9)) & 7) != 0) goto continue_b30;
                    local_d8 = v9;
                    v22 = sub_144ded670(v19 - 96, &local_d8);
                    v23 = v_shuffle32x4(v22, v20, 0, 4, 2, 3);
                    v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
                    if (as_f32((uint32_t)v24) > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) {
                        v17 = *(uint32_u *)(v19 - 112);
                        *(uint32_u *)a4 = v22;
                        v20 = v22;
                    }
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v22)), 0, 32);
                continue_b30:
                    v21 = v21 + 1;
                    v19 = v19 + 128;
                } while (v21 < v15);
            } else {
                v25 = 0;
                v16 = 0;
                v26 = 0;
                v17 = 0xffffffff;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, *(uint128_u *)v19) & v_fcmp_ole32x4(*(uint128_t *)(v19 - 16), v9)) & 7) != 0) goto continue_b23;
                    local_e8 = v9;
                    v27 = sub_144ded670(v19 - 96, &local_e8);
                    v28 = v_shuffle32x4(v27, v25, 0, 4, 2, 3);
                    v29 = v_fmax_x86_32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
                    if (as_f32((uint32_t)v29) > as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))) {
                        v17 = *(uint32_u *)(v19 - 112);
                        *(uint32_u *)a4 = v27;
                        v25 = v27;
                    }
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v27)), 0, 32);
                continue_b23:
                    v26 = v26 + 1;
                    v19 = v19 + 128;
                } while (v26 < v15);
            }
        } else {
            v30 = v18 + 112;
            v31 = 0;
            v16 = 0;
            v32 = 0;
            v17 = 0xffffffff;
            do {
                v33 = *(uint128_t *)(v30 - 16);
                v34 = *(uint128_t *)v30;
                if (0.0f > as_f32((uint32_t)v2)) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v7, v34)) & v_fcmp_ole32x4(v_fsub32x4(v33, v7), v9)) & 7) != 0) goto continue_b13;
                    local_c8 = v9;
                    v35 = v30 - 96;
                    v36 = (uint64_t)&local_c8;
                } else {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v34) & v_fcmp_ole32x4(v33, v9)) & 7) != 0) goto continue_b13;
                    local_f8 = v9;
                    v35 = v30 - 96;
                    v36 = (uint64_t)&local_f8;
                }
                v37 = sub_144ded670(v35, v36);
                v38 = v_shuffle32x4(v37, v31, 0, 4, 2, 3);
                v39 = v_fmax_x86_32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
                if (!(as_f32((uint32_t)v39) > as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)))) {
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v37)), 0, 32);
                } else {
                    v31 = v37;
                    v17 = *(uint32_u *)(v30 - 112);
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v37)), 0, 32);
                }
            continue_b13:
                v32 = v32 + 1;
                v30 = v30 + 128;
            } while (v32 < v15);
        }
    }
    v40 = *(float_u *)a3;
    v41 = as_f32(a6);
    v42 = f32_unordered(v40, 0.0f);
    if (f32_lessgreater(v40, 0.0f) || v42) {
        v43 = v_shuffle32x4(v16, (uint128_t)as_u32(v40), 0, 4, 2, 3);
        v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_fmax_x86_32x4(v44, v43);
        if (as_f32((uint32_t)v45) > as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3))) {
            *(uint32_u *)a3 = v16;
        }
    } else {
        v44 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), v44, v16)) > v41)) {
        if (a4 == NULL) {
            return 0xffffffff;
        }
        if (!(*(float_u *)a4 > as_f32((uint32_t)v2))) {
            return 0xffffffff;
        }
    }
    return v17;
}

float sub_144ded670(struct s_144ded670_0 *a1, void *a2)
{
    uint128_t v1, v12, v19, v20, v21, v22, v23, v24, v31, v32, v33, v44, v46, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v127, v128, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v140, v150, v151, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v206, v207, v208, v209, v210, v215, v216, v217, v218, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v230, v231, v232;
    void *v2, *v3, *v10, *v15, *v18, *v35, *v36, *v42, *v43, *v45, *v48, *v101, *v102, *v106, *v141, *v142,
        *v149, *v152, *v157, *v164, *v201, *v202, *v219;
    uint32_t v4, v13, v29;
    uint64_t v5, v6, v8, v28, v34, v37, v38, v39, v40, v41, v103, v107, v139, v143, v144, v145, v146,
        v147, v148, v203, v205;
    int32_t v7, v9, v17, v30;
    uint8_t v11;
    bool v14, v25, v27;
    float v16, v26, v99, v105, v123, v124, v125, v126, v129, v204, v211, v212, v213, v214, v229;
    int64_t v104;
    uint8_t local_4138[4180];

    __chkstk();
    v1 = *(uint128_t *)a2;
    *(uint32_u *)&local_4138[4176] = 0;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x10_64;
    v4 = 1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = v4 - 1;
        v8 = (uint64_t)local_4138 + ((uint64_t)(uint32_t)v7 << 2) + 4176;
        v9 = *(uint32_u *)v8;
        v10 = v3 + ((int64_t)v9 << 2);
        v11 = *(uint8_t *)(v10 + 2);
        if (v11 != 0) {
            v12 = *(uint16_u *)v10;
            *(uint128_u *)(local_4138 + ((int64_t)(int32_t)v6 << 1) + 176) = v_add16x8(v_shuffle16x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), u128(0x7000600050004, 0x3000200010000));
            v6 = (uint32_t)v6 + v11;
            if (v7 <= 0) break;
            v4 = v7;
        } else {
            v13 = v9 + 1;
            v14 = *(uint8_t *)(v10 + 6) != 0;
            v15 = v2 + (((int64_t)v9 + 1) << 4);
            v16 = *(float_u *)(v15 + 12);
            v17 = ((v14 ? 0 : (uint32_t)*(uint16_u *)(v10 + 4)) | v14) + (uint64_t)v9 + 1;
            v18 = v2 + ((int64_t)v17 << 4);
            v19 = v_fsub32x4(*(uint128_t *)v15, v1);
            v20 = v_fsub32x4(*(uint128_t *)v18, v1);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = *(float_u *)(v18 + 12) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v27 = v16 >= v26;
            if (!(v16 >= v26)) {
                v28 = (uint32_t)v5 + 1;
                *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v5 << 2) + 8272) = v13;
                if (v25) {
                    v5 = v28;
                } else {
                    *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v28 << 2) + 8272) = v17;
                    v5 = (uint32_t)v28 + 1;
                }
            } else if (!v25) {
                *(uint32_u *)(local_4138 + ((int64_t)(int32_t)v5 << 2) + 8272) = v17;
                v5 = (uint32_t)v5 + 1;
            }
            *(uint32_u *)v8 = v13;
            v29 = v7 + (uint32_t)v27;
            *(uint32_u *)(local_4138 + ((uint64_t)v29 << 2) + 4176) = v17;
            v30 = v29 + v25;
            if (v30 < 1) break;
            v4 = v30;
        }
    }
    v31 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    v32 = (uint32_t)v1;
    *(uint128_t *)&local_4138[48] = v1;
    *(uint128_t *)&local_4138[80] = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    *(uint128_t *)&local_4138[64] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint128_t *)&local_4138[96] = v31;
    if ((int32_t)v6 < 5) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = (void *)a1->f0x30_64;
        v36 = (void *)a1->f0x40_64;
        v37 = (uint32_t)(v6 - 4);
        *(uint64_u *)&local_4138[144] = 0x8000000080000000;
        *(uint64_u *)&local_4138[152] = 0x8000000080000000;
        *(uint64_u *)&local_4138[128] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_4138[136] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_4138[112] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_4138[120] = 0x3fc90fdb3fc90fdb;
        v34 = 0;
        v33 = 0;
        do {
            v38 = (uint64_t)local_4138 + (v34 << 1);
            v39 = *(uint16_u *)(v38 + 182);
            v40 = *(uint16_u *)(v38 + 180);
            v41 = *(uint16_u *)(v38 + 178);
            *(uint128_t *)&local_4138[32] = v33;
            v34 = v34 + 4;
            v42 = v36 + v39 * 6;
            v43 = v36 + (uint64_t)*(uint16_u *)(v38 + 176) * 6;
            v44 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)v42 << 4));
            v45 = v36 + v40 * 6;
            v46 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)v43 << 4));
            v47 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)v45 << 4));
            v48 = v36 + v41 * 6;
            v49 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)v48 << 4));
            v50 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
            v51 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v42 + 2) << 4));
            v52 = v_shuffle32x4(v49, v44, 0, 4, 1, 5);
            v53 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v42 + 4) << 4));
            v54 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v45 + 2) << 4));
            v55 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v48 + 2) << 4));
            v56 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v43 + 2) << 4));
            v57 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v43 + 4) << 4));
            v58 = v_shuffle32x4(v55, v51, 0, 4, 1, 5);
            v59 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v48 + 4) << 4));
            v60 = v_shuffle32x4(v56, v54, 0, 4, 1, 5);
            v61 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(v45 + 4) << 4));
            v62 = v_shuffle32x4(v59, v53, 0, 4, 1, 5);
            v63 = v_shuffle32x4(v57, v61, 0, 4, 1, 5);
            v64 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v56, v54, 2, 6, 3, 7), v_shuffle32x4(v55, v51, 2, 6, 3, 7), 0, 4, 1, 5), v31);
            v65 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v49, v44, 2, 6, 3, 7), 0, 4, 1, 5), v31);
            v66 = *(uint128_t *)&local_4138[80];
            *(uint128_t *)&local_4138[160] = v65;
            v67 = v_fsub32x4(v_shuffle32x4(v50, v52, 2, 6, 3, 7), v66);
            v68 = *(uint128_t *)&local_4138[64];
            v69 = v_fsub32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v66);
            v70 = v_fsub32x4(v_shuffle32x4(v63, v62, 2, 6, 3, 7), v66);
            v71 = v_fsub32x4(v_shuffle32x4(v50, v52, 0, 4, 1, 5), v68);
            v72 = v_fsub32x4(v_shuffle32x4(v60, v58, 0, 4, 1, 5), v68);
            v73 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v57, v61, 2, 6, 3, 7), v_shuffle32x4(v59, v53, 2, 6, 3, 7), 0, 4, 1, 5), v31);
            v74 = v_fsub32x4(v_shuffle32x4(v63, v62, 0, 4, 1, 5), v68);
            v75 = v_fmuladd32x4(v65, v65, v_fmuladd32x4(v67, v67, v_fmul32x4(v71, v71)));
            v76 = v_fmuladd32x4(v64, v64, v_fmuladd32x4(v69, v69, v_fmul32x4(v72, v72)));
            v77 = rsqrtps(v75);
            v78 = rsqrtps(v76);
            v79 = v_fmuladd32x4(v73, v73, v_fmuladd32x4(v70, v70, v_fmul32x4(v74, v74)));
            v80 = rsqrtps(v79);
            v81 = *(uint128_t *)&local_4138[160];
            v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v75);
            v83 = v_fmuladd32x4(v_fneg32x4(v81), v_fmuladd32x4(v_fneg32x4(v70), v72, v_fmul32x4(v69, v74)), v_fmuladd32x4(v_fneg32x4(v71), v_fmuladd32x4(v_fneg32x4(v73), v69, v_fmul32x4(v64, v70)), v_fmul32x4(v_fmuladd32x4(v74, v64, v_fneg32x4(v_fmul32x4(v73, v72))), v67)));
            v84 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v76, v_fmul32x4(v78, v78)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
            v31 = *(uint128_t *)&local_4138[96];
            v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
            v86 = v_fmul32x4(v_fmul32x4(v84, v82), v85);
            v87 = *(uint128_t *)&local_4138[144];
            v88 = v_fmuladd32x4(v85, v_fmuladd32x4(v81, v64, v_fmuladd32x4(v67, v69, v_fmul32x4(v72, v71))), v_fmuladd32x4(v84, v_fmuladd32x4(v73, v81, v_fmuladd32x4(v70, v67, v_fmul32x4(v74, v71))), v_fmuladd32x4(v82, v_fmuladd32x4(v73, v64, v_fmuladd32x4(v70, v69, v_fmul32x4(v74, v72))), v86)));
            v89 = rcpps(v88);
            v90 = v_fmul32x4(v83, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89));
            v91 = rcpps(v90);
            v92 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90 & *(uint128_u *)&local_4138[128]);
            v93 = v_select32x4(v92, v_fmuladd32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91)), v90);
            v94 = v_fmul32x4(v93, v93);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v92 & ((v90 & v87) | *(uint128_u *)&local_4138[112]), v93)));
            v97 = v88 ^ v87;
            v98 = v_select32x4(v_fcmp_oeq32x4(v88, v97), v_select32x4(v_fcmp_olt32x4(0, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v88, v97), v_fadd32x4(v96, v_select32x4(v_fcmp_olt32x4(v83, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v96));
            *(uint128_t *)&local_4138[32] = v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v_fmul32x4(v83, v86), 0), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v98, v98)), *(uint128_t *)&local_4138[32]);
            v33 = *(uint128_t *)&local_4138[32];
        } while (v34 < v37);
    }
    *(uint128_t *)&local_4138[32] = v33;
    if ((int32_t)v34 >= (int32_t)v6) {
        v99 = 0.0f;
    } else {
        v100 = *(uint128_t *)&local_4138[48];
        v101 = (void *)a1->f0x30_64;
        v102 = (void *)a1->f0x40_64;
        v103 = *(uint64_u *)atan2f;
        v104 = (uint32_t)v34;
        v105 = 0.0f;
        do {
            v106 = v102 + (uint64_t)*(uint16_u *)(local_4138 + (v104 << 1) + 176) * 6;
            v107 = (uint32_t)*(uint16_u *)(v106 + 2) << 4;
            v108 = v_fsub32x4(*(uint128_t *)(v101 + ((uint32_t)*(uint16_u *)v106 << 4)), v100);
            v109 = v_fsub32x4(*(uint128_t *)(v101 + v107), v100);
            v110 = v_fsub32x4(*(uint128_t *)(v101 + ((uint32_t)*(uint16_u *)(v106 + 4) << 4)), v100);
            v111 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = rsqrtps(v113);
            v115 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = rsqrtps(v117);
            v119 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113));
            v124 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117));
            v125 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121));
            v126 = v124 * v123 * v125;
            v127 = v_fmul32x4(v_fmuladd32x4(v109, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fneg32x4(v_fmul32x4(v110, v_shuffle32x4(v109, v109, 2, 2, 6, 6)))), v_shuffle32x4(v108, v108, 1, 0, 6, 7));
            v128 = v_fmul32x4(v_shuffle32x4(v110, v110, 1, 0, 6, 7), v109);
            v129 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3)) - as_f32((uint32_t)v127));
            v130 = v_shuffle32x4(v_fmul32x4(v109, v108), 0, 0, 1, 2, 7);
            v131 = v_shuffle32x4(v_fmul32x4(v110, v109), 0, 0, 1, 2, 7);
            v132 = v_shuffle32x4(v_fmul32x4(v110, v108), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v138 = ((fn_t)v103)(v107, insert128(v136, as_u32(f32_fma(v124, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))), f32_fma(v123, as_f32((uint32_t)v137), f32_fma(v125, as_f32((uint32_t)v136), v126)))), 0, 32), v110, v137);
            v104 = v104 + 1;
            v99 = v105 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v126 * v129), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(v138, as_u32(as_f32((uint32_t)v138) + as_f32((uint32_t)v138)), 0, 32)));
            v105 = v99;
        } while (v104 < (int32_t)v6);
    }
    if ((int32_t)v5 < 5) {
        v139 = 0;
        v140 = 0;
    } else {
        v141 = (void *)a1->f0x0_64;
        v142 = (void *)a1->f0x20_64;
        v143 = (uint32_t)(v5 - 4);
        v139 = 0;
        v140 = 0;
        do {
            v144 = (uint64_t)local_4138 + (v139 << 2);
            v145 = *(uint32_u *)(v144 + 8284);
            v146 = *(uint32_u *)(v144 + 8276);
            v147 = *(uint32_u *)(v144 + 8280);
            v148 = *(uint32_u *)(v144 + 8272);
            v139 = v139 + 4;
            v149 = v142 + (v147 << 6);
            v150 = *(uint128_t *)v149;
            v151 = *(uint128_t *)(v149 + 32);
            v152 = v142 + (v145 << 6);
            v153 = *(uint128_t *)(v152 + 32);
            v154 = *(uint128_t *)(v141 + (v145 << 4));
            v155 = *(uint128_t *)(v141 + (v147 << 4));
            v156 = *(uint128_t *)(v141 + (v146 << 4));
            v157 = v142 + (v148 << 6);
            v158 = *(uint128_t *)(v157 + 32);
            v159 = *(uint128_t *)(v141 + (v148 << 4));
            v160 = v_shuffle32x4(v156, v154, 0, 4, 1, 5);
            v161 = *(uint128_t *)v152;
            v162 = v_shuffle32x4(v159, v155, 0, 4, 1, 5);
            v163 = *(uint128_t *)v157;
            v164 = v142 + (v146 << 6);
            v165 = *(uint128_t *)v164;
            v166 = v_shuffle32x4(v163, v150, 0, 4, 1, 5);
            v167 = v_fsub32x4(v_shuffle32x4(v162, v160, 0, 4, 1, 5), *(uint128_u *)&local_4138[64]);
            v168 = v_fsub32x4(v_shuffle32x4(v162, v160, 2, 6, 3, 7), *(uint128_u *)&local_4138[80]);
            v169 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v159, v155, 2, 6, 3, 7), v_shuffle32x4(v156, v154, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_4138[96]);
            v170 = v_shuffle32x4(v165, v161, 0, 4, 1, 5);
            v171 = v_fmuladd32x4(v169, v169, v_fmuladd32x4(v168, v168, v_fmul32x4(v167, v167)));
            v172 = rsqrtps(v171);
            v173 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v171);
            v174 = v_fmul32x4(v173, v173);
            v175 = v_fmul32x4(v174, v_fmul32x4(v173, u128(0x41490fdb41490fdb, 0x41490fdb41490fdb)));
            v176 = rcpps(v175);
            v177 = v_fmul32x4(v175, v174);
            v178 = *(uint128_t *)(v164 + 32);
            v179 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176);
            v180 = rcpps(v177);
            v181 = v_shuffle32x4(v178, v153, 0, 4, 1, 5);
            v182 = v_shuffle32x4(v158, v151, 0, 4, 1, 5);
            v183 = *(uint128_t *)(v149 + 48);
            v184 = v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v_fmuladd32x4(v_fmuladd32x4(v180, v177, u128(0xbf800000bf800000, 0xbf800000bf800000)), v180, v_fneg32x4(v180)));
            v185 = v_fmul32x4(v184, v169);
            v186 = v_fmul32x4(v168, v184);
            v187 = v_fmul32x4(v167, v184);
            v188 = *(uint128_t *)(v157 + 48);
            v189 = *(uint128_t *)(v152 + 48);
            v190 = *(uint128_t *)(v164 + 48);
            v191 = v_shuffle32x4(v190, v189, 0, 4, 1, 5);
            v192 = v_shuffle32x4(v188, v183, 0, 4, 1, 5);
            v193 = *(uint128_t *)(v164 + 16);
            v194 = *(uint128_t *)(v152 + 16);
            v195 = *(uint128_t *)(v149 + 16);
            v196 = *(uint128_t *)(v157 + 16);
            v197 = v_shuffle32x4(v193, v194, 0, 4, 1, 5);
            v198 = v_shuffle32x4(v196, v195, 0, 4, 1, 5);
            v199 = v_fmuladd32x4(v_shuffle32x4(v198, v197, 2, 6, 3, 7), v_fmul32x4(v167, v186), v_fmuladd32x4(v_shuffle32x4(v198, v197, 0, 4, 1, 5), v_fmuladd32x4(v187, v167, v179), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v188, v183, 2, 6, 3, 7), v_shuffle32x4(v190, v189, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v169, v185, v179), v_fmuladd32x4(v_shuffle32x4(v192, v191, 2, 6, 3, 7), v_fmul32x4(v186, v169), v_fmuladd32x4(v187, v_fmul32x4(v_shuffle32x4(v192, v191, 0, 4, 1, 5), v169), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v158, v151, 2, 6, 3, 7), v_shuffle32x4(v178, v153, 2, 6, 3, 7), 0, 4, 1, 5), v_fmul32x4(v185, v168), v_fmuladd32x4(v_shuffle32x4(v182, v181, 2, 6, 3, 7), v_fmuladd32x4(v186, v168, v179), v_fmuladd32x4(v187, v_fmul32x4(v168, v_shuffle32x4(v182, v181, 0, 4, 1, 5)), v_fmuladd32x4(v179, v_fmuladd32x4(v169, v_shuffle32x4(v_shuffle32x4(v163, v150, 2, 6, 3, 7), v_shuffle32x4(v165, v161, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v168, v_shuffle32x4(v166, v170, 2, 6, 3, 7), v_fmul32x4(v167, v_shuffle32x4(v166, v170, 0, 4, 1, 5)))), v140)))))))));
            v140 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v196, v195, 2, 6, 3, 7), v_shuffle32x4(v193, v194, 2, 6, 3, 7), 0, 4, 1, 5), v_fmul32x4(v185, v167), v199);
        } while (v139 < v143);
    }
    v200 = *(uint128_t *)&local_4138[48];
    if ((int32_t)v139 < (int32_t)v5) {
        v201 = (void *)a1->f0x0_64;
        v202 = (void *)a1->f0x20_64;
        v203 = (uint32_t)v139;
        v204 = 0.0f;
        for (;;) {
            v205 = *(uint32_u *)(local_4138 + (v203 << 2) + 8272);
            v203 = v203 + 1;
            v206 = v_fsub32x4(*(uint128_t *)(v201 + (v205 << 4)), v200);
            v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            v210 = rsqrtps(v209);
            v211 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209));
            v212 = v211 * v211;
            v213 = v212 * v211;
            v214 = 0.07957747f / v213;
            v215 = insert128(0x3da2f983, as_u32(v214), 0, 32);
            v216 = (uint32_t)v206;
            v217 = (uint128_t)as_u32(-0.23873241f / (v212 * v213));
            v218 = v_fmul32x4(v206, v_shuffle32x4(v217, v217, 0, 0, 0, 0));
            v219 = v202 + (v205 << 6);
            v220 = v_shuffle32x4(v_fmul32x4(v206, *(uint128_u *)v219), 0, 0, 1, 2, 7);
            v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v222 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v218, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_shuffle32x4(v140, v215, -1, -1, 4, -1)), *(uint128_u *)(v219 + 48)), 0, 0, 1, 2, 7);
            v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
            v225 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v218, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_shuffle32x4(0, v215, 4, 1, 2, 3)), *(uint128_u *)(v219 + 16)), 0, 0, 1, 2, 7);
            v226 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v218, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_shuffle32x4(v140, v215, -1, 4, -1, -1)), *(uint128_u *)(v219 + 32)), 0, 0, 1, 2, 7);
            v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
            v204 = as_f32((uint32_t)v224) + f32_fma(v214, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))) + v204));
            if ((uint32_t)v5 == v203) {
                v229 = v204;
                v230 = *(uint128_t *)&local_4138[32];
                v231 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v232 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                return f32_fma(v99 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))), 0.07957747f, v229 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7))));
            }
        }
    }
    v229 = 0.0f;
    v230 = *(uint128_t *)&local_4138[32];
    v231 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v232 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
    return f32_fma(v99 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))), 0.07957747f, v229 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7))));
}
