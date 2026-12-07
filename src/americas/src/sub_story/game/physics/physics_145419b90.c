#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/physics/physics_143537530.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

int32_t sub_145419b90(struct s_145419b90_0 *a1, struct s_145419b90_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v12, v13, v14, v26, v54, v136, v139, v141, v143, v145, v149, v151, v152;
    void *v3, *v4, *v10, *v15, *v36, *v65, *v92, *v95, *v96;
    int32_t v6, v7, v8, v9, v20, v22, v39;
    uint64_t v11, v17, v27, v31, v35, v38, v44, v56, v57, v142, v144, v146, v147, v148, v150, v153, v154;
    uint128_t v16, v18, v23, v24, v25, v28, v29, v30, v32, v33, v34, v37, v40, v42, v43, v45, v46, v49,
        v50, v55, v58, v59, v60, v61, v62, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v93, v94, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v138, v155, v156, v157, v158;
    float v19, v21, v41, v47, v48, v51, v52, v53, v63, v91, v140;
    uint8_t v64, v134;
    bool v135, v137;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a6;
        v4 = (void *)a5;
        if (v1 == 1) {
            if (a4 != NULL) {
                sub_143537530(a1, &local_f8, 0, 0.0f);
                *(uint128_t *)a4 = local_f8;
            }
            if (v4 != NULL) {
                *(uint64_u *)v4 = 0x3f8000003f800000;
                *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
            }
            if (v3 != NULL) {
                *(uint32_u *)v3 = 0;
            }
            v2 = 0;
        } else {
            v5 = a7;
            v6 = v1 - 1;
            local_1e0 = v1;
            v7 = v6 < a3 ? v6 : a3;
            v8 = v7 + v5;
            v9 = v5 == -1 ? v6 : (v6 < v8 ? v6 : v8);
            v10 = (void *)a1 + 32;
            if (v9 <= a3) {
                v11 = (uint32_t)v7;
                v12 = v6;
            } else {
                local_1f0 = (uint64_t)a4;
                v13 = ((uint64_t)a4 & 0xffffffffffffff00) | a8;
                local_1f4 = v6;
                local_1d8 = (uint64_t)a2;
                local_1d0 = (uint64_t)v10;
                v14 = v7 - v9;
                v15 = v10 + ((uint64_t)(uint32_t)v7 << 6);
                v16 = *(uint128_t *)v15;
                v17 = (uint32_t)*(uint8_t *)(v15 + 50) << 4;
                v18 = *(uint128_t *)(g_1466dea90 + v17);
                v19 = *(float_u *)(g_1466dea94 + v17);
                v20 = *(uint8_t *)(v15 + 47);
                v21 = as_f32((uint32_t)v18) * *(float_u *)(v15 + 4);
                v22 = *(uint8_t *)(v15 + 46);
                local_168 = u128(0x8000000080000000, 0x8000000080000000);
                v23 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                v24 = (uint128_t)as_u32((float)v20 * 0.0625f);
                v25 = (uint128_t)as_u32((float)v22 * 0.0625f);
                v26 = v7 - v1 + 1;
                v27 = 0;
                v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v18, 0, 4, 1, 5), insert128(v18, as_u32(f32_fma(as_f32((uint32_t)v16), v19, -v21)), 0, 32), 0, 1, 4, 3), v23, 0, 1, 2, 4);
                v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v30 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16);
                v11 = (uint32_t)v7;
                v31 = (uint32_t)v7;
                v32 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16);
                for (;;) {
                    if (v26 + (uint32_t)v27 == 0) {
                        xmm0 = local_1a8;
                        v33 = v32;
                        v34 = local_1b8;
                        break;
                    }
                    v35 = (uint32_t)v7 + v27;
                    local_1f8 = v35;
                    v36 = v10 + ((uint64_t)(uint32_t)(v35 + 1) << 6);
                    v37 = *(uint128_t *)v36;
                    v38 = (uint32_t)*(uint8_t *)(v36 + 50) << 4;
                    v39 = *(uint8_t *)(v36 + 47);
                    v40 = *(uint128_t *)(g_1466dea90 + v38);
                    v41 = as_f32((uint32_t)v40) * *(float_u *)(v36 + 4);
                    v42 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v36 + 46) * 0.0625f);
                    v43 = v_fmul32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                    local_188 = v_fsub32x4(v37, v43);
                    v44 = a2->f0x0_64;
                    v45 = (uint128_t)as_u32((float)v39 * 0.0625f);
                    v46 = v_fmul32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
                    local_198 = v_fadd32x4(v46, v37);
                    v47 = *(float_u *)(g_1466dea94 + v38);
                    *(uint128_t *)local_178 = (uint128_t)as_u32(v47);
                    v48 = f32_fma(v47, as_f32((uint32_t)v37), -v41);
                    v49 = insert128(v40, as_u32(v48), 0, 32);
                    v50 = v_fmul32x4((uint128_t)v44, v28);
                    v51 = as_f32((uint32_t)v50) + as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                    if ((uint32_t)v27 == 0 || v51 > -0.05f) {
                        v52 = f32_fma(as_f32((uint32_t)v40), as_f32((uint32_t)(v44 >> 32)), -f32_fma(as_f32((uint32_t)v44), *(float_u *)local_178, -v48));
                        v53 = *(float_u *)(g_146171ac0 + ((uint64_t)((uint32_t)(v14 + v27) == -1) << 2));
                        if ((uint8_t)v13 == 0 || !(v53 > v52)) {
                            if (!(v53 > v52)) goto L_b11;
                        } else if ((uint32_t)v27 == 0 && -2.5f > v51) goto L_b11;
                        v54 = a2->f0x4_32;
                        v55 = *(uint128_t *)a2;
                        v56 = local_188;
                        local_1e4 = (uint32_t)sub_144e9caa0(v55, v54, v30, v_shuffle32x4(v30, v30, 1, 1, 3, 3), (uint32_t)v56, (uint32_t)(v56 >> 32));
                        v57 = local_198;
                        local_1c8 = v55;
                        v58 = sub_144e9caa0(v55, v54, v32, v_shuffle32x4(v32, v32, 1, 1, 3, 3), (uint32_t)v57, (uint32_t)(v57 >> 32));
                        v59 = v_fsub32x4(v30, v37);
                        v26 = v26;
                        v10 = (void *)local_1d0;
                        a2 = (struct s_145419b90_1 *)local_1d8;
                        v13 = v13;
                        v60 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v59, v59, 1, 2, 4, 7))));
                        v61 = v_fsub32x4(v32, v37);
                        v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
                        v63 = as_f32(local_1e4);
                        v64 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2)) > 0.0f ? (uint32_t)!(0.0f >= as_f32((uint32_t)v58)) : (uint32_t)!(as_f32((uint32_t)v58) >= 0.0f);
                        if ((uint8_t)(as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2)) > 0.0f ? (uint32_t)!(v63 >= 0.0f) : (uint32_t)!(0.0f >= v63)) == 0 && v64 == 0) {
                            v65 = v10 + ((uint64_t)local_1f8 << 6);
                            v66 = *(uint128_t *)v65;
                            v67 = v_fsub32x4(v37, v66);
                            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v70) > 1e-6f) {
                                v71 = rsqrtps(v70);
                                v72 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v70, v_fmul32x4(v71, v71)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
                                v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                                v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                                v75 = v_fmuladd32x4(v74, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v73, 0x3f800000));
                                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = rsqrtps(v78);
                                v80 = v_fcmp_olt32x4(0, v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
                                v81 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v74));
                                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                v85 = rsqrtps(v84);
                                v86 = v_fcmp_olt32x4(0, v84) & v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
                                v87 = v_shuffle32x4(v_fmul32x4(v86, v66), 0, 0, 1, 2, 7);
                                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                v89 = v_shuffle32x4(v_fmul32x4(v86, local_1c8), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                                if (2.0f > v91 && v91 > -1.0f) {
                                    v92 = (void *)a6;
                                    if (v92 != NULL) {
                                        v93 = local_1c8;
                                        local_108 = v67;
                                        local_138 = v93;
                                        local_128 = v66;
                                        v94 = sub_144e9cad0(&local_128, &local_108, &local_138);
                                        a2 = (struct s_145419b90_1 *)local_1d8;
                                        *(uint32_u *)v92 = v94;
                                    }
                                    v95 = (void *)local_1f0;
                                    v96 = (void *)a5;
                                    if (v95 != NULL) {
                                        v97 = rcpps(v70);
                                        v98 = *(uint128_t *)v65;
                                        v99 = v_shuffle32x4(v_fmul32x4(v67, v_fsub32x4(*(uint128_t *)a2, v98)), 0, 0, 1, 2, 7);
                                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                        *(uint128_t *)v95 = v_fmuladd32x4(v67, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v70) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98);
                                    }
                                    if (v96 != NULL) {
                                        *(uint128_t *)v96 = v67;
                                    }
                                    return local_1f8;
                                }
                            }
                        }
                    }
                L_b11:
                    v101 = local_188;
                    v102 = *(uint128_t *)a2;
                    v33 = local_198;
                    v103 = v_fsub32x4(v101, v30);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = rcpps(v106);
                    v108 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v102, v30), v103), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = v_fsub32x4(v33, v32);
                    v34 = v_fmuladd32x4(v103, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v106) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30);
                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = rcpps(v113);
                    v115 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v102, v32), v110), 0, 0, 1, 2, 7);
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    xmm0 = v_fmuladd32x4(v110, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v113) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114), v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
                    v117 = v_fsub32x4(v34, v102);
                    v118 = v_fmul32x4(v117, v117);
                    v119 = v_fsub32x4(xmm0, v102);
                    v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v121 = v_fmul32x4(v119, v119);
                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v123 = (uint32_t)v120;
                    v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                    v125 = rsqrtps(v124);
                    v126 = (uint32_t)v122;
                    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                    v128 = rsqrtps(v127);
                    v129 = local_168;
                    v130 = a2->f0x8_32;
                    v131 = v_fsub32x4(v_shuffle32x4(v_shuffle64x2(xmm0, xmm0, 1, 2), v34, 0, 6, -1, -1), v_shuffle32x4(v130, v130, 0, 0, 0, 0));
                    v132 = v_fmuladd32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), v_fmax_x86_32x4(v131 ^ v129, v131), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v122), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v120), 0, 4, -1, -1));
                    v133 = v_fcmp_olt32x4(v132, v29);
                    v134 = movemask64x2(v_shuffle32x4(v133, v133, 0, 0, 5, 5));
                    v135 = (v134 & 2) != 0;
                    if (!v135) {
                        v34 = local_1b8;
                    }
                    v136 = local_1f8;
                    v31 = v135 ? v136 : (uint32_t)v31;
                    v137 = (v134 & 1) != 0;
                    if (!v137) {
                        xmm0 = local_1a8;
                    }
                    v138 = v129 ^ *(uint128_u *)local_178;
                    v11 = v137 ? v136 : (uint32_t)v11;
                    v139 = (uint32_t)v27 + 1;
                    v29 = v_fmin_x86_32x4(v132, v29);
                    local_1b8 = v34;
                    local_1a8 = xmm0;
                    if (v14 + v139 == 0) break;
                    v27 = v139;
                    v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v138, v40, 0, 4, 1, 5), v49, 0, 1, 4, 3), v138, 0, 1, 2, 4);
                    v30 = v101;
                    v32 = v33;
                }
                v140 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                if (as_f32((uint32_t)v29) > v140) {
                    v141 = local_1f4;
                    v4 = (void *)a5;
                    a4 = (void *)local_1f0;
                    v3 = (void *)a6;
                    if ((uint32_t)v31 == v141) {
                        v142 = v141;
                        v143 = local_1e0;
                        v12 = v141;
                        v144 = (v142 << 6) + (uint64_t)v10;
                        v145 = v143 - 2;
                        v33 = v_fsub32x4(*(uint128_t *)v144, *(uint128_u *)(v10 + ((uint64_t)v145 << 6)));
                        xmm0 = v34;
                        goto L_b40;
                    }
                    v146 = (uint32_t)(v31 + 1);
                    v12 = v31;
                    v147 = (v146 << 6) + (uint64_t)v10;
                    v33 = v_fsub32x4(*(uint128_t *)v147, *(uint128_u *)(v10 + ((uint64_t)(uint32_t)v31 << 6)));
                    xmm0 = v34;
                    goto L_b40;
                }
                v4 = (void *)a5;
                a4 = (void *)local_1f0;
                v3 = (void *)a6;
                v12 = local_1f4;
                if (!(v140 >= as_f32((uint32_t)v29))) {
                    if (v140 == 3.4028235e38f) {
                        xmm0 = v34;
                        v12 = 0xffffffff;
                        goto L_b40;
                    }
                }
            }
            if ((uint32_t)v11 == v12) {
                v148 = v12;
                v149 = local_1e0;
                v150 = (v148 << 6) + (uint64_t)v10;
                v151 = v149 - 2;
                v33 = v_fsub32x4(*(uint128_t *)v150, *(uint128_u *)(v10 + ((uint64_t)v151 << 6)));
            } else {
                v152 = v11;
                v153 = (uint32_t)(v11 + 1);
                v12 = v152;
                v154 = (v153 << 6) + (uint64_t)v10;
                v33 = v_fsub32x4(*(uint128_t *)v154, *(uint128_u *)(v10 + ((uint64_t)v152 << 6)));
            }
        L_b40:
            if (v3 != NULL) {
                v155 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))) > 1e-6f)) {
                    v157 = 0;
                } else {
                    v158 = *(uint128_t *)a2;
                    local_118 = v33;
                    local_158 = v158;
                    local_148 = xmm0;
                    v157 = sub_144e9cad0(&local_148, &local_118, &local_158);
                }
                *(uint32_u *)v3 = v157;
            }
            if ((int32_t)v12 < 0) {
                return v7;
            }
            if (a4 != NULL) {
                *(uint128_t *)a4 = xmm0;
            }
            if (v4 != NULL) {
                *(uint128_t *)v4 = v33;
            }
            v2 = v12;
        }
    }
    return v2;
}
