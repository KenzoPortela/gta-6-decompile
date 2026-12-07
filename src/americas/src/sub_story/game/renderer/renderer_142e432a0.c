#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e432a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_142e432a0(void *a1, void *a2, uint64_t a3, struct s_142e432a0_3 *a4)
{
    uint64_t v1, v4, v13, v14, v15, v20, v52, v87, v121, v160, v162, v168, v187;
    void *v2, *v3, *v7, *v8, *v9, *v11, *v12, *v16, *v18, *v21, *v50, *v54, *v83, *v84, *v88, *v118, *v122,
        *v151, *v155, *v163, *v164, *v165, *v169, *v174, *v185, *v201;
    uint64_t v5, v6, v10, v161;
    uint32_t v17, v19, v51, v53, v85, v86, v117, v119, v120, v152, v153, v154, v156, v157, v158, v159,
        v166, v167, v186;
    float v22, v23, v24, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v46, v47, v48,
        v49, v55, v56, v57, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v75, v76, v77, v79, v80,
        v81, v82, v89, v90, v91, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v109, v110, v111,
        v113, v114, v115, v116, v123, v124, v125, v129, v130, v131, v133, v134, v135, v136, v137, v138,
        v139, v143, v144, v145, v147, v148, v149, v150, v171, v172, v173, v178, v179, v180, v181, v182,
        v183, v184, v188, v189, v190, v194, v195, v196, v197, v198, v199, v200;
    uint128_t v25, v26, v27, v31, v39, v40, v41, v45, v58, v59, v60, v64, v72, v73, v74, v78, v92, v93,
        v94, v98, v106, v107, v108, v112, v126, v127, v128, v132, v140, v141, v142, v146, v175, v176,
        v177, v191, v192, v193;
    bool v170;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a4[28];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = (void *)a4 + 288;
        local_b0 = a3;
        v3 = a2;
        do {
            if (__builtin_expect(!!((int64_t)local_b0 < 1), 0)) {
                v4 = v1 >> 2;
                v5 = (v1 >> 3) - 1;
                for (;;) {
                    local_a8 = *(uint32_u *)(a1 + (v5 << 2));
                    sub_142e44350(a1, v5, v4, &local_a8, a4);
                    if ((uint64_t)(v5 + 1) > 1) {
                        v5 = v5 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 5) {
                    return;
                }
                v7 = a2 - 4;
                for (;;) {
                    v6 = v6 - 4;
                    *(uint32_u *)local_a4 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = *(uint32_u *)a1;
                    sub_142e44350(a1, 0, v6 >> 2, local_a4, a4);
                    if (v6 <= 4) {
                        return;
                    }
                    v7 = v7 - 4;
                }
            }
            v8 = a2 - 4;
            *(ptr_u *)&local_a4[20] = v3;
            v9 = a1 + (v1 >> 3 << 2);
            v10 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 2;
            if (v10 < 41) {
                v11 = a1;
                v12 = v8;
            } else {
                v13 = v10 + 1;
                v15 = v13 >> 3 << 2;
                v14 = v13 & 0xfffffffffffffff8;
                v16 = a1 + v15;
                *(ptr_u *)&local_a4[12] = v16;
                *(uint64_u *)&local_a4[4] = v15;
                sub_142e44720(a1, v16, a1 + v14, a4);
                sub_142e44720(v9 - *(uint64_u *)&local_a4[4], v9, v9 + v15, a4);
                v12 = v8 - *(uint64_u *)&local_a4[4];
                sub_142e44720(v8 - v14, v12, v8, a4);
                v11 = *(ptr_u *)&local_a4[12];
            }
            sub_142e44720(v11, v9, v12, a4);
            v17 = *(uint32_u *)v9;
            v3 = v9;
            for (;;) {
                v18 = v3 - 4;
                v19 = *(uint32_u *)v18;
                v20 = (uint64_t)v17 * 368 + (uint64_t)v2;
                v21 = v2 + (uint64_t)v19 * 368;
                if (*(uint16_u *)(v21 + 352) != 0) {
                    v22 = a4->f0x8_f32;
                    v23 = *(float_u *)(v21 + 292);
                    v24 = -0.5f * (v22 + *(float_u *)(v21 + 8));
                    if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v22 + *(float_u *)(v20 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v20 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v24), 0, 32), (uint128_t)as_u32(v23))) & 1) == 0) {
                        if (v23 > v24) goto L_b18;
                        break;
                    }
                }
                if (*(uint16_u *)(v21 + 356) != *(uint16_u *)(v20 + 356)) {
                    v25 = v_shuffle32x4((uint128_t)*(uint32_u *)(v21 + 292), (uint128_t)*(uint32_u *)(v20 + 292), 0, 4, 2, 3);
                    v26 = v_shuffle32x4((uint128_t)*(uint32_u *)(v21 + 296), (uint128_t)*(uint32_u *)(v20 + 296), 0, 4, 2, 3);
                    v27 = v_fadd32x4(v_fmax_x86_32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26), v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25));
                    v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                    v29 = as_f32((uint32_t)v27) - v28;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v27, as_u32(v29), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v29) > 1.0f)) {
                        v30 = *(float_u *)(v21 + 284);
                        v31 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v32 = f32_max_x86(as_f32((uint32_t)v31), v30);
                        v33 = *(float_u *)(v20 + 284);
                        v34 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33);
                        v35 = v32 - v34;
                        if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v31, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v35) > 1.0f ? (uint32_t)(v34 > v32) : (uint32_t)(v19 < v17)) != 0) break;
                    } else if (v28 > as_f32((uint32_t)v27)) break;
                } else if (*(int32_u *)(v21 + 364) < *(int32_u *)(v20 + 364)) break;
            L_b18:
                if (*(uint16_u *)(v20 + 352) != 0) {
                    v36 = a4->f0x8_f32;
                    v37 = *(float_u *)(v20 + 292);
                    v38 = -0.5f * (v36 + *(float_u *)(v20 + 8));
                    if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v36 + *(float_u *)(v21 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v21 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v38), 0, 32), (uint128_t)as_u32(v37))) & 1) == 0) {
                        if (v37 > v38) goto continue_b29;
                        break;
                    }
                }
                if (*(uint16_u *)(v20 + 356) != *(uint16_u *)(v21 + 356)) {
                    v39 = v_shuffle32x4((uint128_t)*(uint32_u *)(v20 + 292), (uint128_t)*(uint32_u *)(v21 + 292), 0, 4, 2, 3);
                    v40 = v_shuffle32x4((uint128_t)*(uint32_u *)(v20 + 296), (uint128_t)*(uint32_u *)(v21 + 296), 0, 4, 2, 3);
                    v41 = v_fadd32x4(v_fmax_x86_32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40), v_fmax_x86_32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39));
                    v42 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
                    v43 = as_f32((uint32_t)v41) - v42;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v41, as_u32(v43), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v43) > 1.0f)) {
                        v44 = *(float_u *)(v20 + 284);
                        v45 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v46 = f32_max_x86(as_f32((uint32_t)v45), v44);
                        v47 = *(float_u *)(v21 + 284);
                        v48 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47);
                        v49 = v46 - v48;
                        if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v45, as_u32(v49), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v49) > 1.0f ? (uint32_t)(v48 > v46) : (uint32_t)(v17 < v19)) != 0) break;
                    } else if (v42 > as_f32((uint32_t)v41)) break;
                } else if (*(int32_u *)(v20 + 364) < *(int32_u *)(v21 + 364)) break;
            continue_b29:
                if ((uint64_t)v18 <= (uint64_t)a1) {
                    v3 = v18;
                    break;
                }
                v17 = v19;
                v3 = v18;
            }
            v50 = v9 + 4;
            if ((uint64_t)v50 < (uint64_t)a2) {
                v51 = *(uint32_u *)v3;
                v52 = (uint64_t)v51 * 368 + (uint64_t)v2;
                do {
                    v53 = *(uint32_u *)v50;
                    v54 = v2 + (uint64_t)v53 * 368;
                    if (*(uint16_u *)(v54 + 352) != 0) {
                        v55 = a4->f0x8_f32;
                        v56 = *(float_u *)(v54 + 292);
                        v57 = -0.5f * (v55 + *(float_u *)(v54 + 8));
                        if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v55 + *(float_u *)(v52 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v52 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v57), 0, 32), (uint128_t)as_u32(v56))) & 1) == 0), 0)) {
                            if (v56 > v57) goto L_b43;
                            break;
                        }
                    }
                    if (*(uint16_u *)(v54 + 356) != *(uint16_u *)(v52 + 356)) {
                        v58 = v_shuffle32x4((uint128_t)*(uint32_u *)(v54 + 292), (uint128_t)*(uint32_u *)(v52 + 292), 0, 4, 2, 3);
                        v59 = v_shuffle32x4((uint128_t)*(uint32_u *)(v54 + 296), (uint128_t)*(uint32_u *)(v52 + 296), 0, 4, 2, 3);
                        v60 = v_fadd32x4(v_fmax_x86_32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59), v_fmax_x86_32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58));
                        v61 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3));
                        v62 = as_f32((uint32_t)v60) - v61;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v60, as_u32(v62), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v62) > 1.0f)) {
                            v63 = *(float_u *)(v54 + 284);
                            v64 = (uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v65 = f32_max_x86(as_f32((uint32_t)v64), v63);
                            v66 = *(float_u *)(v52 + 284);
                            v67 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66);
                            v68 = v65 - v67;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v64, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v68) > 1.0f ? (uint32_t)(v67 > v65) : (uint32_t)(v53 < v51)) != 0) break;
                        } else if (v61 > as_f32((uint32_t)v60)) break;
                    } else if (*(int32_u *)(v54 + 364) < *(int32_u *)(v52 + 364)) break;
                L_b43:
                    if (*(uint16_u *)(v52 + 352) != 0) {
                        v69 = a4->f0x8_f32;
                        v70 = *(float_u *)(v52 + 292);
                        v71 = -0.5f * (v69 + *(float_u *)(v52 + 8));
                        if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v69 + *(float_u *)(v54 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v54 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v71), 0, 32), (uint128_t)as_u32(v70))) & 1) == 0), 0)) {
                            if (v70 > v71) goto continue_b54;
                            break;
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)(v52 + 356) != *(uint16_u *)(v54 + 356)), 0)) {
                        v72 = v_shuffle32x4((uint128_t)*(uint32_u *)(v52 + 292), (uint128_t)*(uint32_u *)(v54 + 292), 0, 4, 2, 3);
                        v73 = v_shuffle32x4((uint128_t)*(uint32_u *)(v52 + 296), (uint128_t)*(uint32_u *)(v54 + 296), 0, 4, 2, 3);
                        v74 = v_fadd32x4(v_fmax_x86_32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73), v_fmax_x86_32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72));
                        v75 = as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3));
                        v76 = as_f32((uint32_t)v74) - v75;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v74, as_u32(v76), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v76) > 1.0f)) {
                            v77 = *(float_u *)(v52 + 284);
                            v78 = (uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v79 = f32_max_x86(as_f32((uint32_t)v78), v77);
                            v80 = *(float_u *)(v54 + 284);
                            v81 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v80) ^ u128(0x8000000080000000, 0x8000000080000000))), v80);
                            v82 = v79 - v81;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v78, as_u32(v82), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v82) > 1.0f ? (uint32_t)(v81 > v79) : (uint32_t)(v51 < v53)) != 0) break;
                        } else if (v75 > as_f32((uint32_t)v74)) break;
                    } else if (*(int32_u *)(v52 + 364) < *(int32_u *)(v54 + 364)) break;
                continue_b54:
                    v50 = v50 + 4;
                } while ((uint64_t)v50 < (uint64_t)a2);
            }
            v83 = v50;
            v84 = v3;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v50 < (uint64_t)a2), 1)) {
                    v85 = *(uint32_u *)v50;
                    v86 = *(uint32_u *)v3;
                    v87 = (uint64_t)v85 * 368 + (uint64_t)v2;
                    v88 = v2 + (uint64_t)v86 * 368;
                    if (*(uint16_u *)(v88 + 352) != 0) {
                        v89 = a4->f0x8_f32;
                        v90 = *(float_u *)(v88 + 292);
                        v91 = -0.5f * (v89 + *(float_u *)(v88 + 8));
                        if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v89 + *(float_u *)(v87 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v87 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v91), 0, 32), (uint128_t)as_u32(v90))) & 1) == 0), 0)) {
                            if (v90 > v91) goto L_b68;
                            v50 = v50 + 4;
                            continue;
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)(v88 + 356) != *(uint16_u *)(v87 + 356)), 0)) {
                        v92 = v_shuffle32x4((uint128_t)*(uint32_u *)(v88 + 292), (uint128_t)*(uint32_u *)(v87 + 292), 0, 4, 2, 3);
                        v93 = v_shuffle32x4((uint128_t)*(uint32_u *)(v88 + 296), (uint128_t)*(uint32_u *)(v87 + 296), 0, 4, 2, 3);
                        v94 = v_fadd32x4(v_fmax_x86_32x4(v93 ^ u128(0x8000000080000000, 0x8000000080000000), v93), v_fmax_x86_32x4(v92 ^ u128(0x8000000080000000, 0x8000000080000000), v92));
                        v95 = as_f32((uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3));
                        v96 = as_f32((uint32_t)v94) - v95;
                        if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v94, as_u32(v96), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v96) > 1.0f)), 0)) {
                            v97 = *(float_u *)(v88 + 284);
                            v98 = (uint128_t)as_u32(v97) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v99 = f32_max_x86(as_f32((uint32_t)v98), v97);
                            v100 = *(float_u *)(v87 + 284);
                            v101 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v100) ^ u128(0x8000000080000000, 0x8000000080000000))), v100);
                            v102 = v99 - v101;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v98, as_u32(v102), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v102) > 1.0f ? (uint32_t)(v101 > v99) : (uint32_t)(v86 < v85)) != 0) {
                                v50 = v50 + 4;
                                continue;
                            }
                        } else if (v95 > as_f32((uint32_t)v94)) {
                            v50 = v50 + 4;
                            continue;
                        }
                    } else if (*(int32_u *)(v88 + 364) < *(int32_u *)(v87 + 364)) {
                        v50 = v50 + 4;
                        continue;
                    }
                L_b68:
                    if (*(uint16_u *)(v87 + 352) != 0) {
                        v103 = a4->f0x8_f32;
                        v104 = *(float_u *)(v87 + 292);
                        v105 = -0.5f * (v103 + *(float_u *)(v87 + 8));
                        if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v103 + *(float_u *)(v88 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v88 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v105), 0, 32), (uint128_t)as_u32(v104))) & 1) == 0), 0)) {
                            if (v104 > v105) goto L_b72;
                            goto L_b80;
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)(v87 + 356) != *(uint16_u *)(v88 + 356)), 0)) {
                        v106 = v_shuffle32x4((uint128_t)*(uint32_u *)(v87 + 292), (uint128_t)*(uint32_u *)(v88 + 292), 0, 4, 2, 3);
                        v107 = v_shuffle32x4((uint128_t)*(uint32_u *)(v87 + 296), (uint128_t)*(uint32_u *)(v88 + 296), 0, 4, 2, 3);
                        v108 = v_fadd32x4(v_fmax_x86_32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107), v_fmax_x86_32x4(v106 ^ u128(0x8000000080000000, 0x8000000080000000), v106));
                        v109 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 3, 3));
                        v110 = as_f32((uint32_t)v108) - v109;
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v108, as_u32(v110), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v110) > 1.0f)) {
                            v111 = *(float_u *)(v87 + 284);
                            v112 = (uint128_t)as_u32(v111) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v113 = f32_max_x86(as_f32((uint32_t)v112), v111);
                            v114 = *(float_u *)(v88 + 284);
                            v115 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v114) ^ u128(0x8000000080000000, 0x8000000080000000))), v114);
                            v116 = v113 - v115;
                            if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v112, as_u32(v116), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v116) > 1.0f ? (uint32_t)(v115 > v113) : (uint32_t)(v85 < v86)) != 0) goto L_b80;
                        } else if (v109 > as_f32((uint32_t)v108)) goto L_b80;
                    } else if (*(int32_u *)(v87 + 364) < *(int32_u *)(v88 + 364)) goto L_b80;
                L_b72:
                    if (v50 == v83) {
                        v83 = v83 + 4;
                        v50 = v50 + 4;
                        continue;
                    }
                    v117 = *(uint32_u *)v83;
                    *(uint32_u *)v83 = v85;
                    *(uint32_u *)v50 = v117;
                    v83 = v83 + 4;
                    v50 = v50 + 4;
                    continue;
                }
            L_b80:
                if ((uint64_t)v84 <= (uint64_t)a1) {
                    v118 = v84;
                } else {
                    do {
                        v119 = *(uint32_u *)v3;
                        v118 = v84 - 4;
                        v120 = *(uint32_u *)v118;
                        v121 = (uint64_t)v119 * 368 + (uint64_t)v2;
                        v122 = v2 + (uint64_t)v120 * 368;
                        if (*(uint16_u *)(v122 + 352) != 0) {
                            v123 = a4->f0x8_f32;
                            v124 = *(float_u *)(v122 + 292);
                            v125 = -0.5f * (v123 + *(float_u *)(v122 + 8));
                            if (((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v123 + *(float_u *)(v121 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v121 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v125), 0, 32), (uint128_t)as_u32(v124))) & 1) == 0) {
                                if (v124 > v125) goto L_b90;
                                goto continue_b105;
                            }
                        }
                        if (__builtin_expect(!!(*(uint16_u *)(v122 + 356) != *(uint16_u *)(v121 + 356)), 1)) {
                            v126 = v_shuffle32x4((uint128_t)*(uint32_u *)(v122 + 292), (uint128_t)*(uint32_u *)(v121 + 292), 0, 4, 2, 3);
                            v127 = v_shuffle32x4((uint128_t)*(uint32_u *)(v122 + 296), (uint128_t)*(uint32_u *)(v121 + 296), 0, 4, 2, 3);
                            v128 = v_fadd32x4(v_fmax_x86_32x4(v127 ^ u128(0x8000000080000000, 0x8000000080000000), v127), v_fmax_x86_32x4(v126 ^ u128(0x8000000080000000, 0x8000000080000000), v126));
                            v129 = as_f32((uint32_t)v_shuffle32x4(v128, v128, 1, 1, 3, 3));
                            v130 = as_f32((uint32_t)v128) - v129;
                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v128, as_u32(v130), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v130) > 1.0f)) {
                                v131 = *(float_u *)(v122 + 284);
                                v132 = (uint128_t)as_u32(v131) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v133 = f32_max_x86(as_f32((uint32_t)v132), v131);
                                v134 = *(float_u *)(v121 + 284);
                                v135 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v134) ^ u128(0x8000000080000000, 0x8000000080000000))), v134);
                                v136 = v133 - v135;
                                if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v132, as_u32(v136), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v136) > 1.0f ? (uint32_t)(v135 > v133) : (uint32_t)(v120 < v119)) != 0) goto continue_b105;
                            } else if (v129 > as_f32((uint32_t)v128)) goto continue_b105;
                        } else if (*(int32_u *)(v122 + 364) < *(int32_u *)(v121 + 364)) goto continue_b105;
                    L_b90:
                        if (*(uint16_u *)(v121 + 352) != 0) {
                            v137 = a4->f0x8_f32;
                            v138 = *(float_u *)(v121 + 292);
                            v139 = -0.5f * (v137 + *(float_u *)(v121 + 8));
                            if (__builtin_expect(!!(((uint8_t)(v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v137 + *(float_u *)(v122 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v122 + 292)) ^ v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v139), 0, 32), (uint128_t)as_u32(v138))) & 1) == 0), 0)) {
                                if (v138 > v139) goto L_b103;
                                v118 = v84;
                                goto L_b111;
                            }
                        }
                        if (*(uint16_u *)(v121 + 356) != *(uint16_u *)(v122 + 356)) {
                            v140 = v_shuffle32x4((uint128_t)*(uint32_u *)(v121 + 292), (uint128_t)*(uint32_u *)(v122 + 292), 0, 4, 2, 3);
                            v141 = v_shuffle32x4((uint128_t)*(uint32_u *)(v121 + 296), (uint128_t)*(uint32_u *)(v122 + 296), 0, 4, 2, 3);
                            v142 = v_fadd32x4(v_fmax_x86_32x4(v141 ^ u128(0x8000000080000000, 0x8000000080000000), v141), v_fmax_x86_32x4(v140 ^ u128(0x8000000080000000, 0x8000000080000000), v140));
                            v143 = as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3));
                            v144 = as_f32((uint32_t)v142) - v143;
                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v142, as_u32(v144), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v144) > 1.0f)) {
                                v145 = *(float_u *)(v121 + 284);
                                v146 = (uint128_t)as_u32(v145) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v147 = f32_max_x86(as_f32((uint32_t)v146), v145);
                                v148 = *(float_u *)(v122 + 284);
                                v149 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v148) ^ u128(0x8000000080000000, 0x8000000080000000))), v148);
                                v150 = v147 - v149;
                                if ((uint8_t)(f32_max_x86(as_f32((uint32_t)(insert128(v146, as_u32(v150), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v150) > 1.0f ? (uint32_t)(v149 > v147) : (uint32_t)(v119 < v120)) != 0) {
                                    v118 = v84;
                                    goto L_b111;
                                }
                            } else if (v143 > as_f32((uint32_t)v142)) {
                                v118 = v84;
                                goto L_b111;
                            }
                        } else if (*(int32_u *)(v121 + 364) < *(int32_u *)(v122 + 364)) {
                            v118 = v84;
                            goto L_b111;
                        }
                    L_b103:
                        v151 = v3 - 4;
                        if (v84 == v3) {
                            v3 = v151;
                        } else {
                            v152 = *(uint32_u *)v151;
                            *(uint32_u *)v151 = v120;
                            *(uint32_u *)v118 = v152;
                            v3 = v151;
                        }
                    continue_b105:
                        v84 = v118;
                    } while ((uint64_t)v84 > (uint64_t)a1);
                }
            L_b111:
                if (v50 == a2 && v118 == a1) break;
                if (v118 == a1) {
                    v153 = *(uint32_u *)v3;
                    if (v83 == v50) {
                        v154 = v153;
                    } else {
                        *(uint32_u *)v3 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v153;
                        v154 = *(uint32_u *)v3;
                    }
                    *(uint32_u *)v3 = *(uint32_u *)v50;
                    *(uint32_u *)v50 = v154;
                    v50 = v50 + 4;
                    v3 = v3 + 4;
                    v83 = v83 + 4;
                    v84 = v118;
                } else {
                    v84 = v118 - 4;
                    if (v50 == a2) {
                        v155 = v3 - 4;
                        v156 = *(uint32_u *)v155;
                        if (v118 == v3) {
                            v157 = v156;
                        } else {
                            v158 = *(uint32_u *)v84;
                            *(uint32_u *)v84 = v156;
                            *(uint32_u *)v155 = v158;
                            v157 = v158;
                        }
                        v83 = v83 - 4;
                        *(uint32_u *)v83 = v157;
                        *(uint32_u *)v155 = *(uint32_u *)v83;
                        v3 = v155;
                    } else {
                        v159 = *(uint32_u *)v50;
                        *(uint32_u *)v50 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v159;
                        v50 = v50 + 4;
                    }
                }
            }
            v160 = local_b0;
            v161 = *(uint64_u *)&local_a4[20] - (uint64_t)v83;
            v162 = (v160 >> 2) + (v160 >> 1);
            local_b0 = v162;
            if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= v161)) {
                sub_142e432a0(a1, v3, v162, a4);
                v3 = a2;
                a1 = v83;
            } else {
                sub_142e432a0(v83, a2, v162, a4);
                a2 = v3;
                v83 = a1;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v83;
    }
    if (__builtin_expect(!!(a1 == a2), 0)) {
        return;
    }
    v163 = a1 + 4;
    if (v163 == a2) {
        return;
    }
    v164 = (void *)a4 + 288;
    v165 = a1;
    do {
        v166 = *(uint32_u *)a1;
        v167 = *(uint32_u *)(v165 + 4);
        v168 = (uint64_t)v166 * 368 + (uint64_t)v164;
        v169 = v164 + (uint64_t)v167 * 368;
        v170 = *(uint16_u *)(v169 + 352) == 0;
        if (!v170) {
            v171 = a4->f0x8_f32;
            v172 = *(float_u *)(v169 + 292);
            v173 = -0.5f * (v171 + *(float_u *)(v169 + 8));
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v171 + *(float_u *)(v168 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v168 + 292)) ^ (uint32_t)v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v173), 0, 32), (uint128_t)as_u32(v172))) & 1) == 0), 0)) {
                if (v172 > v173) {
                    v174 = v163;
                    goto L_b140;
                }
                sub_14503ae80(a1, v163, v165 + 8);
                v174 = a1;
                goto continue_b134;
            }
        }
        if (__builtin_expect(!!(*(uint16_u *)(v169 + 356) != *(uint16_u *)(v168 + 356)), 0)) {
            v175 = v_shuffle32x4((uint128_t)*(uint32_u *)(v169 + 292), (uint128_t)*(uint32_u *)(v168 + 292), 0, 4, 2, 3);
            v176 = v_shuffle32x4((uint128_t)*(uint32_u *)(v169 + 296), (uint128_t)*(uint32_u *)(v168 + 296), 0, 4, 2, 3);
            v177 = v_fadd32x4(v_fmax_x86_32x4(v176 ^ u128(0x8000000080000000, 0x8000000080000000), v176), v_fmax_x86_32x4(v175 ^ u128(0x8000000080000000, 0x8000000080000000), v175));
            v178 = as_f32((uint32_t)v_shuffle32x4(v177, v177, 1, 1, 3, 3));
            v179 = as_f32((uint32_t)v177) - v178;
            if (!(f32_max_x86(as_f32(as_u32(v179) ^ 0x80000000), v179) > 1.0f)) {
                v180 = *(float_u *)(v169 + 284);
                v181 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v180) ^ u128(0x8000000080000000, 0x8000000080000000))), v180);
                v182 = *(float_u *)(v168 + 284);
                v183 = f32_max_x86(as_f32(as_u32(v182) ^ 0x80000000), v182);
                v184 = v181 - v183;
                if ((uint8_t)(f32_max_x86(as_f32(as_u32(v184) ^ 0x80000000), v184) > 1.0f ? (uint32_t)(v183 > v181) : (uint32_t)(v167 < v166)) == 1) {
                    sub_14503ae80(a1, v163, v165 + 8);
                    v174 = a1;
                    goto continue_b134;
                }
                v174 = v163;
            } else {
                if (v178 > as_f32((uint32_t)v177)) {
                    sub_14503ae80(a1, v163, v165 + 8);
                    v174 = a1;
                    goto continue_b134;
                }
                v174 = v163;
            }
        } else {
            if (__builtin_expect(!!(*(int32_u *)(v169 + 364) < *(int32_u *)(v168 + 364)), 1)) {
                sub_14503ae80(a1, v163, v165 + 8);
                v174 = a1;
                goto continue_b134;
            }
            v174 = v163;
        }
        for (;;) {
        L_b140:
            v185 = v174 - 4;
            v186 = *(uint32_u *)v185;
            v187 = (uint64_t)v186 * 368 + (uint64_t)v164;
            if (__builtin_expect(!!(!v170), 0)) {
                v188 = a4->f0x8_f32;
                v189 = *(float_u *)(v169 + 292);
                v190 = -0.5f * (v188 + *(float_u *)(v169 + 8));
                if (((uint8_t)((uint32_t)v_fcmp_uge32x4(insert128(0xbf000000, as_u32(-0.5f * (v188 + *(float_u *)(v187 + 8))), 0, 32), (uint128_t)*(uint32_u *)(v187 + 292)) ^ (uint32_t)v_fcmp_olt32x4(insert128(0xbf000000, as_u32(v190), 0, 32), (uint128_t)as_u32(v189))) & 1) == 0) {
                    if (!(v189 > v190)) {
                        *(uint32_u *)v174 = v186;
                        v174 = v185;
                        continue;
                    }
                    break;
                }
            }
            if (*(uint16_u *)(v169 + 356) != *(uint16_u *)(v187 + 356)) {
                v191 = v_shuffle32x4((uint128_t)*(uint32_u *)(v169 + 292), (uint128_t)*(uint32_u *)(v187 + 292), 0, 4, 2, 3);
                v192 = v_shuffle32x4((uint128_t)*(uint32_u *)(v169 + 296), (uint128_t)*(uint32_u *)(v187 + 296), 0, 4, 2, 3);
                v193 = v_fadd32x4(v_fmax_x86_32x4(v192 ^ u128(0x8000000080000000, 0x8000000080000000), v192), v_fmax_x86_32x4(v191 ^ u128(0x8000000080000000, 0x8000000080000000), v191));
                v194 = as_f32((uint32_t)v_shuffle32x4(v193, v193, 1, 1, 3, 3));
                v195 = as_f32((uint32_t)v193) - v194;
                if (!(f32_max_x86(as_f32(as_u32(v195) ^ 0x80000000), v195) > 1.0f)) {
                    v196 = *(float_u *)(v169 + 284);
                    v197 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v196) ^ u128(0x8000000080000000, 0x8000000080000000))), v196);
                    v198 = *(float_u *)(v187 + 284);
                    v199 = f32_max_x86(as_f32(as_u32(v198) ^ 0x80000000), v198);
                    v200 = v197 - v199;
                    if ((uint8_t)(f32_max_x86(as_f32(as_u32(v200) ^ 0x80000000), v200) > 1.0f ? (uint32_t)(v199 > v197) : (uint32_t)(v167 < v186)) != 1) break;
                    *(uint32_u *)v174 = v186;
                    v174 = v185;
                } else {
                    if (!(v194 > as_f32((uint32_t)v193))) break;
                    *(uint32_u *)v174 = v186;
                    v174 = v185;
                }
            } else {
                if (*(int32_u *)(v169 + 364) >= *(int32_u *)(v187 + 364)) break;
                *(uint32_u *)v174 = v186;
                v174 = v185;
            }
        }
    continue_b134:
        v201 = v163 + 4;
        *(uint32_u *)v174 = v167;
        v165 = v163;
        v163 = v201;
    } while (v163 != a2);
    return;
}

void sub_142e44350(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_142e44350_32 *v1;
    int64_t v2, v3, v4, v6, v29;
    void *v5, *v7, *v11, *v27, *v32;
    uint32_t v8, v9, v13, v28, v30;
    uint64_t v10, v12, v31;
    float v14, v18, v19, v20, v21, v22, v23, v24, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45;
    uint128_t v15, v16, v17, v36, v37, v38;
    bool v25, v26;

    v1 = (struct s_142e44350_32 *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = (void *)v1 + 288;
        v6 = a2;
        do {
            v7 = a1 + (v6 << 3);
            v8 = *(uint32_u *)(v7 + 4);
            v9 = *(uint32_u *)(v7 + 8);
            v10 = (uint64_t)v8 * 368 + (uint64_t)v5;
            v11 = v5 + (uint64_t)v9 * 368;
            if (*(uint16_u *)(v11 + 352) == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v1->f0x8_f32;
                v12 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(v11 + 292) > (v14 + *(float_u *)(v11 + 8)) * -0.5f);
                v13 = *(float_u *)(v10 + 292) > (v14 + *(float_u *)(v10 + 8)) * -0.5f;
            }
            if (v13 != (uint8_t)v12) {
                rbp = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            } else if (*(uint16_u *)(v11 + 356) != *(uint16_u *)(v10 + 356)) {
                v15 = v_shuffle32x4((uint128_t)*(uint32_u *)(v11 + 292), (uint128_t)*(uint32_u *)(v10 + 292), 0, 4, 2, 3);
                v16 = v_shuffle32x4((uint128_t)*(uint32_u *)(v11 + 296), (uint128_t)*(uint32_u *)(v10 + 296), 0, 4, 2, 3);
                v17 = v_fadd32x4(v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16), v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15));
                v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
                v19 = as_f32((uint32_t)v17) - v18;
                if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 1.0f)), 0)) {
                    v20 = *(float_u *)(v11 + 284);
                    v21 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
                    v22 = *(float_u *)(v10 + 284);
                    v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
                    v24 = v21 - v23;
                    v25 = v23 > v21;
                    v26 = v9 < v8;
                    if (f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) > 1.0f) {
                        rbp = v25;
                    } else {
                        rbp = v26;
                    }
                } else {
                    rbp = (v12 & 0xffffffffffffff00) | (uint8_t)(v18 > as_f32((uint32_t)v17));
                }
            } else {
                rbp = (v12 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v11 + 364) < *(int32_u *)(v10 + 364));
            }
            if ((uint8_t)rbp != 0) {
                v4 = (v6 << 1) + 1;
            } else {
                v4 = (v6 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v4 << 2));
            v6 = v4;
        } while (v6 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v4 = v2;
    }
    if (v4 <= a2) {
        *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
        return;
    }
    v27 = (void *)v1 + 288;
    for (;;) {
        v28 = *(uint32_u *)a4;
        v29 = (v4 - 1) >> 1;
        v30 = *(uint32_u *)(a1 + (v29 << 2));
        v31 = (uint64_t)v28 * 368 + (uint64_t)v27;
        v32 = v27 + (uint64_t)v30 * 368;
        if (*(uint16_u *)(v32 + 352) != 0) {
            v33 = v1->f0x8_f32;
            v34 = *(float_u *)(v32 + 292);
            v35 = (v33 + *(float_u *)(v32 + 8)) * -0.5f;
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v33 + *(float_u *)(v31 + 8)) * -0.5f), (uint128_t)*(uint32_u *)(v31 + 292)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v34))) & 1) == 0), 0)) {
                if (!(v34 > v35)) goto continue_142e446e5;
                break;
            }
        }
        if (__builtin_expect(!!(*(uint16_u *)(v32 + 356) != *(uint16_u *)(v31 + 356)), 0)) {
            v36 = v_shuffle32x4((uint128_t)*(uint32_u *)(v32 + 292), (uint128_t)*(uint32_u *)(v31 + 292), 0, 4, 2, 3);
            v37 = v_shuffle32x4((uint128_t)*(uint32_u *)(v32 + 296), (uint128_t)*(uint32_u *)(v31 + 296), 0, 4, 2, 3);
            v38 = v_fadd32x4(v_fmax_x86_32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), v_fmax_x86_32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36));
            v39 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3));
            v40 = as_f32((uint32_t)v38) - v39;
            if (!(f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 1.0f)) {
                v41 = *(float_u *)(v32 + 284);
                v42 = f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41);
                v43 = *(float_u *)(v31 + 284);
                v44 = f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43);
                v45 = v42 - v44;
                if ((uint8_t)(f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) > 1.0f ? (uint32_t)(v44 > v42) : (uint32_t)(v30 < v28)) != 1) break;
            } else if (!(v39 > as_f32((uint32_t)v38))) break;
        } else if (*(int32_u *)(v32 + 364) >= *(int32_u *)(v31 + 364)) break;
    continue_142e446e5:
        *(uint32_u *)(a1 + (v4 << 2)) = v30;
        if (v29 <= a2) {
            v4 = v29;
            *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
            return;
        }
        v4 = v29;
    }
    *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_142e44720(void *a1, void *a2, void *a3, struct s_142e44720_3 *a4)
{
    uint32_t v1, v2, v20;
    void *v3, *v4, *v5, *v22;
    float v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v29, v34, v35, v36, v37, v38,
        v39, v40, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v9, v21, v27;
    uint128_t v10, v11, v12, v31, v32, v33, v43, v44, v45;
    bool v23, v42;
    struct s_142e44720_32 *v28;
    uint16_t v30, v41;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a1;
    v3 = (void *)a4 + 288;
    v4 = (void *)a4 + (uint64_t)v1 * 368;
    v5 = (void *)a4 + (uint64_t)v2 * 368;
    if (*(uint16_u *)(v4 + 640) != 0) {
        v6 = a4->f0x8_f32;
        v7 = *(float_u *)(v4 + 580);
        v8 = (v6 + *(float_u *)(v4 + 296)) * -0.5f;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v6 + *(float_u *)(v5 + 296)) * -0.5f), (uint128_t)*(uint32_u *)(v5 + 580)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7))) & 1) == 0) {
            if (!(v7 > v8)) goto L_b4;
            v9 = v1;
            goto L_b5;
        }
    }
    if (*(uint16_u *)(v4 + 644) != *(uint16_u *)(v5 + 644)) {
        v10 = v_shuffle32x4((uint128_t)*(uint32_u *)(v4 + 580), (uint128_t)*(uint32_u *)(v5 + 580), 0, 4, 2, 3);
        v11 = v_shuffle32x4((uint128_t)*(uint32_u *)(v4 + 584), (uint128_t)*(uint32_u *)(v5 + 584), 0, 4, 2, 3);
        v12 = v_fadd32x4(v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10));
        v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v14 = as_f32((uint32_t)v12) - v13;
        if (!(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 1.0f)) {
            v15 = *(float_u *)(v4 + 572);
            v16 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15);
            v17 = *(float_u *)(v5 + 572);
            v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
            v19 = v16 - v18;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 1.0f ? (uint32_t)(v18 > v16) : (uint32_t)(v1 < v2)) != 1) {
                v9 = v1;
                goto L_b5;
            }
        } else if (!(v13 > as_f32((uint32_t)v12))) {
            v9 = v1;
            goto L_b5;
        }
    } else if (*(int32_u *)(v4 + 652) >= *(int32_u *)(v5 + 652)) {
        v9 = v1;
        goto L_b5;
    }
L_b4:
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a1 = v1;
    v9 = *(uint32_u *)a2;
L_b5:
    v20 = *(uint32_u *)a3;
    v21 = v9 * 368 + (uint64_t)v3;
    v22 = v3 + (uint64_t)v20 * 368;
    v23 = *(uint16_u *)(v22 + 352) == 0;
    if (!v23) {
        v24 = a4->f0x8_f32;
        v25 = *(float_u *)(v22 + 292);
        v26 = (v24 + *(float_u *)(v22 + 8)) * -0.5f;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32((v24 + *(float_u *)(v21 + 8)) * -0.5f), (uint128_t)*(uint32_u *)(v21 + 292)) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v25))) & 1) == 0) {
            if (v25 > v26) {
                return;
            }
            *(uint32_u *)a3 = v9;
            *(uint32_u *)a2 = v20;
            v27 = *(uint32_u *)a1;
            v28 = v3 + v27 * 368;
            v29 = v25;
            goto L_b25;
        }
    }
    v30 = *(uint16_u *)(v22 + 356);
    if (v30 != *(uint16_u *)(v21 + 356)) {
        v31 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 292), (uint128_t)*(uint32_u *)(v21 + 292), 0, 4, 2, 3);
        v32 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 296), (uint128_t)*(uint32_u *)(v21 + 296), 0, 4, 2, 3);
        v33 = v_fadd32x4(v_fmax_x86_32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31));
        v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
        v35 = as_f32((uint32_t)v33) - v34;
        if (!(f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) > 1.0f)) {
            v36 = *(float_u *)(v22 + 284);
            v37 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36);
            v38 = *(float_u *)(v21 + 284);
            v39 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
            v40 = v37 - v39;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 1.0f ? (uint32_t)(v39 > v37) : (uint32_t)(v20 < (uint32_t)v9)) != 1) {
                return;
            }
        } else if (!(v34 > as_f32((uint32_t)v33))) {
            return;
        }
    } else if (*(int32_u *)(v22 + 364) >= *(int32_u *)(v21 + 364)) {
        return;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v20;
    v27 = *(uint32_u *)a1;
    v28 = v3 + v27 * 368;
    if (v23) {
        v41 = v30;
    } else {
        v24 = a4->f0x8_f32;
        v29 = *(float_u *)(v22 + 292);
        v26 = (v24 + *(float_u *)(v22 + 8)) * -0.5f;
    L_b25:
        v42 = v29 > v26;
        if (!(!(v28->f0x124_f32 > (v24 + v28->f0x8_f32) * -0.5f) ^ v42)) {
            if (!v42) goto L_b31;
            return;
        }
        v41 = *(uint16_u *)(v22 + 356);
    }
    if (v41 != v28->f0x164_16) {
        v43 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 292), (uint128_t)v28->f0x124_32, 0, 4, 2, 3);
        v44 = v_shuffle32x4((uint128_t)*(uint32_u *)(v22 + 296), (uint128_t)v28->f0x128_32, 0, 4, 2, 3);
        v45 = v_fadd32x4(v_fmax_x86_32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44), v_fmax_x86_32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43));
        v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
        v47 = as_f32((uint32_t)v45) - v46;
        if (!(f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) > 1.0f)) {
            v48 = *(float_u *)(v22 + 284);
            v49 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000))), v48);
            v50 = v28->f0x11c_f32;
            v51 = f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50);
            v52 = v49 - v51;
            if ((uint8_t)(f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) > 1.0f ? (uint32_t)(v51 > v49) : (uint32_t)(v20 < (uint32_t)v27)) != 1) {
                return;
            }
        } else if (!(v46 > as_f32((uint32_t)v45))) {
            return;
        }
    } else if (*(int32_u *)(v22 + 364) >= (int32_t)v28->f0x16c_32) {
        return;
    }
L_b31:
    *(uint32_u *)a2 = v27;
    *(uint32_u *)a1 = v20;
    return;
}
