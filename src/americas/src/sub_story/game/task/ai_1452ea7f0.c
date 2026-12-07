#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ea7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_1452ea7f0(struct s_1452ea7f0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1452ea7f0_32 *v1;
    struct s_1452ea7f0_33 *v2;
    struct s_1452ea7f0_34 *v3;
    struct s_1452ea7f0_35 *v4;
    void *v5;
    struct s_1452ea7f0_36 *v6;
    uint128_t v7, v21, v23, v24, v25, v26, v33, v34, v41, v42, v43, v45, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v70, v77, v78, v79, v80, v81, v82,
        v87, v89, v90, v91, v92, v93, v94, v102, v103, v104, v105, v106, v107, v112, v114, v115, v116,
        v117, v125, v126, v127, v128, v129, v130, v135, v137, v138, v140, v147, v148, v149, v150, v151,
        v152, v157, v158;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32,
        v35, v36, v37, v38, v39, v40, v44, v46, v47, v48, v65, v68, v69, v71, v72, v73, v74, v75, v76,
        v95, v96, v97, v99, v100, v101, v118, v119, v120, v122, v123, v124, v139, v141, v142, v143, v144,
        v145, v146;
    uint64_t v22, v86, v111, v134, v156, v165;
    uint32_t v83, v84, v85, v88, v98, v108, v109, v110, v113, v121, v131, v132, v133, v136, v153, v154,
        v155, v159, v160, v161, v162, v163, v164;
    uint32_t local_28c;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[144];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];

    *(uint128_t *)local_228 = a4;
    local_238 = a3;
    v1 = (struct s_1452ea7f0_32 *)a6;
    v2 = (struct s_1452ea7f0_33 *)a5;
    v3 = (struct s_1452ea7f0_34 *)a9;
    v4 = (struct s_1452ea7f0_35 *)a10;
    v5 = (void *)a7;
    v6 = (struct s_1452ea7f0_36 *)a8;
    v7 = *(uint128_t *)a2;
    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, local_1b8);
    local_118 = v7;
    sub_144dc3790(&local_118, local_f8);
    v8 = *(float_u *)local_f8;
    v9 = *(float_u *)&local_f8[4];
    v10 = v6->f0x0_f32;
    v11 = v6->f0x4_f32;
    v12 = *(float_u *)v5;
    v13 = v4->f0x0_f32;
    v14 = v4->f0x4_f32;
    v15 = v3->f0x0_f32;
    v16 = v3->f0x4_f32;
    if (a1->f0x30_8 != 2) {
        v17 = v2->f0x0_f32;
        v18 = v2->f0x4_f32;
        v19 = f32_fma(v17, v11, *(float_u *)local_1b8);
        v20 = f32_fma(v18, v11, *(float_u *)&local_1b8[4]);
        local_268 = (uint128_t)as_u32(f32_fma(v12, v18, v19));
        v21 = (uint128_t)as_u32(f32_fma(v18, v10, v19));
    } else {
        v22 = *(uint64_u *)(a1->f0x0_64 + 1112);
        if (v22 != (uint64_t)class_1461f7650__vf139) {
            ((fn_t)v22)(a1, local_1c8, local_128);
        } else {
            class_1461f7650__vf139((struct class_1461f7650 *)a1, local_1c8, local_128);
        }
        v23 = *(uint128_t *)local_1c8;
        v24 = v_fsub32x4(v23, *(uint128_u *)local_1b8);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = v2->f0x4_f32;
        v30 = v11 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
        v17 = v2->f0x0_f32;
        v31 = f32_fma(v30, v17, as_f32((uint32_t)v23));
        v20 = f32_fma(v29, v30, *(float_u *)&local_1c8[4]);
        local_268 = insert128(v23, as_u32(f32_fma(v12, v29, v31)), 0, 32);
        v21 = (uint128_t)as_u32(f32_fma(v29, v10, v31));
    }
    v32 = -v17;
    v33 = v_shuffle32x4(v21, (uint128_t)as_u32(f32_fma(v32, v10, v20)), 0, 4, -1, -1);
    v34 = *(uint128_t *)v2;
    v35 = v1->f0x4_f32;
    local_208 = v33;
    local_28c = as_u32(f32_fma(v32, v12, v20));
    v36 = f32_fma(v35, v14, v9);
    v37 = v13 * v35;
    local_278 = (uint64_t)v34;
    v38 = v1->f0x0_f32;
    v39 = f32_fma(v38, v14, v8);
    v40 = v13 * v38;
    v41 = (uint128_t)as_u32(v36 - v40);
    v42 = (uint128_t)as_u32(v39 + v37);
    *(uint128_t *)&local_1b8[112] = v41;
    v43 = v_shuffle32x4(v42, v41, 0, 4, 2, 3);
    v44 = v15 * v35;
    *(uint128_t *)&local_1b8[128] = v42;
    local_1d8 = v43;
    v45 = (uint128_t)as_u32(v44 + v39);
    v46 = v15 * v38;
    v47 = f32_fma(v16, v38, v8);
    v48 = f32_fma(v35, v16, v9);
    v49 = local_238;
    v50 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
    local_248 = v50;
    v51 = (uint128_t)as_u32(v36 - v46);
    *(uint128_t *)&local_1b8[96] = v45;
    v52 = (uint128_t)as_u32(v47 + v37);
    v53 = (uint128_t)as_u32(v48 - v40);
    v54 = (uint128_t)as_u32(v48 - v46);
    v55 = v_shuffle32x4(v45, v51, 0, 4, 2, 3);
    v56 = (uint128_t)as_u32(v44 + v47);
    v57 = v_shuffle32x4(v49, (uint128_t)*(uint32_u *)local_228, 0, 4, 2, 3);
    *(uint128_t *)&local_1b8[80] = v51;
    local_1e8 = v55;
    v58 = v_shuffle32x4(v52, v53, 0, 4, 2, 3);
    *(uint128_t *)&local_1b8[64] = v52;
    *(uint128_t *)&local_1b8[48] = v53;
    *(uint128_t *)&local_1b8[16] = v54;
    v59 = v_shuffle32x4(v56, v54, 0, 4, 2, 3);
    *(uint128_t *)&local_1b8[32] = v56;
    local_1f8 = v58;
    local_258 = v59;
    v60 = v_shuffle32x4(v57, v49, 0, 1, 4, 4);
    local_218 = v60;
    v61 = v_fmuladd32x4(v60, u128(0x40a0000040a00000, 0x40a0000040a00000), v_fneg32x4(v33));
    v62 = v_fmul32x4(v_fsub32x4(v43, v33), v34);
    local_288 = v61;
    v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v64) > 0.0f)) {
        v65 = as_f32((uint32_t)v50);
        v66 = local_268;
        v67 = local_28c;
        v68 = 100000000.0f;
    } else {
        v66 = local_268;
        v69 = as_f32(local_28c);
        v70 = v_fmul32x4(v_fadd32x4(v43, v61), v34);
        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
        if (!(0.0f > v71)) {
            v65 = as_f32((uint32_t)v50);
            v67 = (uint128_t)as_u32(v69);
            v68 = 100000000.0f;
        } else {
            v72 = as_f32((uint32_t)*(uint128_t *)&local_1b8[112]);
            v73 = as_f32((uint32_t)v64) * 5.0f / (as_f32((uint32_t)v64) - v71);
            v68 = v73;
            v74 = as_f32((uint32_t)local_238);
            v75 = as_f32((uint32_t)*(uint128_t *)&local_1b8[128]);
            v76 = as_f32((uint32_t)*(uint128_t *)local_228);
            if (0.0f > f32_fma(v76, as_f32((uint32_t)v33) - v75, (v72 - as_f32((uint32_t)v50)) * v74) * f32_fma(v76, as_f32((uint32_t)v66) - v75, (v72 - v69) * v74)) {
                v65 = as_f32((uint32_t)v50);
                v67 = (uint128_t)as_u32(v69);
                v68 = f32_min_x86(100000000.0f, v73);
            } else if (!(100000000.0f > v73)) {
                v65 = as_f32((uint32_t)v50);
                v67 = (uint128_t)as_u32(v69);
                v68 = 100000000.0f;
            } else {
                v77 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), local_218);
                v78 = v_fadd32x4(v43, v77);
                v79 = v_fadd32x4(v55, v77);
                v80 = v_fadd32x4(v58, v77);
                v81 = v_fadd32x4(v59, v77);
                v82 = v_shuffle32x4(v78, v78, 1, 1, 3, 3);
                v83 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
                v84 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
                v85 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
                v86 = sub_1452eb430(v66, v69, v78, v82, (uint32_t)v79, v85, (uint32_t)v80, v84, (uint32_t)v81, v83);
                v33 = local_208;
                v87 = local_248;
                if ((uint8_t)sub_1452eb430(v33, v87, v78, v82, (uint32_t)v79, v85, (uint32_t)v80, v84, (uint32_t)v81, v83) != 0) {
                    v88 = as_u32(v68);
                } else {
                    v88 = 0x4cbebc20;
                }
                if ((uint8_t)v86 == 0) {
                    v68 = as_f32(v88);
                }
                v55 = local_1e8;
                v65 = as_f32((uint32_t)v87);
                v66 = local_268;
                v67 = (uint128_t)as_u32(v69);
                v43 = local_1d8;
                v58 = local_1f8;
                v59 = local_258;
            }
        }
    }
    v89 = local_278;
    v90 = v_fmul32x4(v_fsub32x4(v55, v33), v89);
    v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v92) > 0.0f)) {
        v93 = local_288;
    } else {
        v93 = local_288;
        v94 = v_fmul32x4(v_fadd32x4(v55, v93), v89);
        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
        if (0.0f > v95) {
            v96 = as_f32((uint32_t)*(uint128_t *)&local_1b8[80]);
            v97 = as_f32((uint32_t)v92) * 5.0f / (as_f32((uint32_t)v92) - v95);
            v98 = as_u32(v97);
            v99 = as_f32((uint32_t)local_238);
            v100 = as_f32((uint32_t)*(uint128_t *)&local_1b8[96]);
            v101 = as_f32((uint32_t)*(uint128_t *)local_228);
            if (0.0f > f32_fma(v101, as_f32((uint32_t)v33) - v100, v99 * (v96 - v65)) * f32_fma(v101, as_f32((uint32_t)v66) - v100, v99 * (v96 - as_f32((uint32_t)v67)))) {
                v89 = local_278;
                v68 = f32_min_x86(v68, v97);
                v59 = local_258;
                v93 = local_288;
            } else {
                v59 = local_258;
                if (!(v68 > v97)) {
                    v89 = local_278;
                    v93 = local_288;
                } else {
                    v102 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0), local_218);
                    local_28c = as_u32(v68);
                    v103 = v_fadd32x4(v43, v102);
                    v104 = v_fadd32x4(v55, v102);
                    v105 = v_fadd32x4(v59, v102);
                    v106 = v_fadd32x4(v58, v102);
                    v107 = v_shuffle32x4(v103, v103, 1, 1, 3, 3);
                    v108 = v_shuffle32x4(v105, v105, 1, 1, 3, 3);
                    v109 = v_shuffle32x4(v106, v106, 1, 1, 3, 3);
                    v110 = v_shuffle32x4(v104, v104, 1, 1, 3, 3);
                    v111 = sub_1452eb430(v66, v67, v103, v107, (uint32_t)v104, v110, (uint32_t)v106, v109, (uint32_t)v105, v108);
                    v33 = local_208;
                    v112 = local_248;
                    if ((uint8_t)sub_1452eb430(v33, v112, v103, v107, (uint32_t)v104, v110, (uint32_t)v106, v109, (uint32_t)v105, v108) != 0) {
                        v113 = v98;
                    } else {
                        v113 = local_28c;
                    }
                    v89 = local_278;
                    if ((uint8_t)v111 == 0) {
                        v98 = v113;
                    }
                    v58 = local_1f8;
                    v65 = as_f32((uint32_t)v112);
                    v66 = local_268;
                    v43 = local_1d8;
                    v55 = local_1e8;
                    v59 = local_258;
                    v93 = local_288;
                    v68 = as_f32(v98);
                }
            }
        }
    }
    v114 = v_fmul32x4(v_fsub32x4(v58, v33), v89);
    v115 = (uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    if (as_f32((uint32_t)v116) > 0.0f) {
        v117 = v_fmul32x4(v_fadd32x4(v58, v93), v89);
        v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
        if (0.0f > v118) {
            v119 = as_f32((uint32_t)*(uint128_t *)&local_1b8[48]);
            v120 = as_f32((uint32_t)v116) * 5.0f / (as_f32((uint32_t)v116) - v118);
            v121 = as_u32(v120);
            v122 = as_f32((uint32_t)local_238);
            v123 = as_f32((uint32_t)*(uint128_t *)&local_1b8[64]);
            v124 = as_f32((uint32_t)*(uint128_t *)local_228);
            if (0.0f > f32_fma(v124, as_f32((uint32_t)v33) - v123, (v119 - v65) * v122) * f32_fma(v124, as_f32((uint32_t)v66) - v123, (v119 - as_f32((uint32_t)v67)) * v122)) {
                v68 = f32_min_x86(v68, v120);
                v89 = local_278;
                v93 = local_288;
            } else if (!(v68 > v120)) {
                v89 = local_278;
                v93 = local_288;
            } else {
                v125 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v120), 0, 0, 0, 0), local_218);
                local_28c = as_u32(v68);
                v126 = v_fadd32x4(v43, v125);
                v127 = v_fadd32x4(v55, v125);
                v128 = v_fadd32x4(v59, v125);
                v129 = v_fadd32x4(v58, v125);
                v130 = v_shuffle32x4(v126, v126, 1, 1, 3, 3);
                v131 = v_shuffle32x4(v128, v128, 1, 1, 3, 3);
                v132 = v_shuffle32x4(v129, v129, 1, 1, 3, 3);
                v133 = v_shuffle32x4(v127, v127, 1, 1, 3, 3);
                v134 = sub_1452eb430(v66, v67, v126, v130, (uint32_t)v127, v133, (uint32_t)v129, v132, (uint32_t)v128, v131);
                v33 = local_208;
                v135 = local_248;
                if ((uint8_t)sub_1452eb430(v33, v135, v126, v130, (uint32_t)v127, v133, (uint32_t)v129, v132, (uint32_t)v128, v131) != 0) {
                    v136 = v121;
                } else {
                    v136 = local_28c;
                }
                v89 = local_278;
                if ((uint8_t)v134 == 0) {
                    v121 = v136;
                }
                v59 = local_258;
                v93 = local_288;
                v65 = as_f32((uint32_t)v135);
                v66 = local_268;
                v68 = as_f32(v121);
                v43 = local_1d8;
                v55 = local_1e8;
            }
        }
    }
    v137 = v_fmul32x4(v_fsub32x4(v59, v33), v89);
    v138 = (uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = as_f32((uint32_t)v_shuffle32x4(v138, v138, 0, 0, 0, 0));
    if (v139 > 0.0f) {
        v140 = v_fmul32x4(v_fadd32x4(v59, v93), v89);
        v141 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)));
        if (0.0f > v141) {
            v142 = as_f32((uint32_t)*(uint128_t *)&local_1b8[16]);
            v143 = v139 * 5.0f / (v139 - v141);
            v144 = as_f32((uint32_t)local_238);
            v145 = as_f32((uint32_t)*(uint128_t *)&local_1b8[32]);
            v146 = as_f32((uint32_t)*(uint128_t *)local_228);
            if (!(0.0f > f32_fma(v146, as_f32((uint32_t)v33) - v145, v144 * (v142 - v65)) * f32_fma(v146, as_f32((uint32_t)v66) - v145, v144 * (v142 - as_f32((uint32_t)v67))))) {
                if (v68 > v143) {
                    v147 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v143), (uint128_t)as_u32(v143), 0, 0, 0, 0), local_218);
                    local_28c = as_u32(v68);
                    v148 = v_fadd32x4(v147, local_1f8);
                    v149 = v_fadd32x4(v147, local_258);
                    v150 = v_fadd32x4(v43, v147);
                    v151 = v_fadd32x4(v55, v147);
                    v152 = v_shuffle32x4(v150, v150, 1, 1, 3, 3);
                    v153 = v_shuffle32x4(v149, v149, 1, 1, 3, 3);
                    v154 = v_shuffle32x4(v148, v148, 1, 1, 3, 3);
                    v155 = v_shuffle32x4(v151, v151, 1, 1, 3, 3);
                    v156 = sub_1452eb430(v66, v67, v150, v152, (uint32_t)v151, v155, (uint32_t)v148, v154, (uint32_t)v149, v153);
                    v33 = local_208;
                    (void)((uint8_t)sub_1452eb430(v33, local_248, v150, v152, (uint32_t)v151, v155, (uint32_t)v148, v154, (uint32_t)v149, v153) != 0);
                    v66 = local_268;
                }
            }
        }
    }
    v157 = *(uint128_t *)&local_1b8[128];
    v158 = *(uint128_t *)&local_1b8[112];
    v159 = *(uint128_t *)&local_1b8[16];
    v160 = *(uint128_t *)&local_1b8[32];
    v161 = *(uint128_t *)&local_1b8[48];
    v162 = *(uint128_t *)&local_1b8[64];
    v163 = *(uint128_t *)&local_1b8[80];
    v164 = *(uint128_t *)&local_1b8[96];
    v165 = sub_1452eb430(v66, v67, v157, v158, v164, v163, v162, v161, v160, v159);
    (void)((uint8_t)sub_1452eb430(v33, local_248, v157, v158, v164, v163, v162, v161, v160, v159) != 0);
    return;
}

int8_t sub_1452eb430(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a5;
    v6 = a6;
    if (!(0.0f > as_f32((uint32_t)sub_144e9caa0(a1, a2, a3, a4, v5, v6)))) {
        if (!(0.0f >= as_f32((uint32_t)sub_144e9caa0(a1, a2, v5, v6, v3, v4)))) {
            if (!(0.0f >= as_f32((uint32_t)sub_144e9caa0(a1, a2, v3, v4, v1, v2)))) {
                v7 = !(0.0f > as_f32((uint32_t)sub_144e9caa0(a1, a2, v1, v2, (uint32_t)a3, (uint32_t)a4)));
                return v7;
            }
        }
    }
    return 0;
}

uint64_t class_1461f7650__vf139(struct class_1461f7650 *self, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1452eb880_0 *v3;
    struct s_14051b850_0 *v4;
    struct s_14051b850_0 *v5;
    bool v6, v8;
    struct s_14051b850_0 *v7;
    void *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint64_t)self->vt->vf138;
    if (v1 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v1)(self, &local_f8, 0);
    } else {
        class_1461f7650__vf138(self, &local_f8, 0);
    }
    *(uint128_t *)a2 = local_f8;
    v2 = (uint64_t)self->vt->vf138;
    if (v2 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v2)(self, &local_f8, 1);
    } else {
        class_1461f7650__vf138(self, &local_f8, 1);
    }
    *(uint128_t *)a3 = local_f8;
    v3 = (struct s_1452eb880_0 *)sub_14515d910(self->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_14051b850_0 *)sub_1452eb880(v3, 30);
    v5 = (struct s_14051b850_0 *)sub_1452eb880(v3, 31);
    v6 = v4 == NULL;
    if (v6 || v5 == NULL) {
        if (!v6) {
            sub_14051b850(v4, &local_f8);
            *(uint128_t *)a2 = local_f8;
        }
    } else {
        sub_14051b850(v4, &local_f8);
        sub_14051b850(v5, &local_78);
        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(local_f8, local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v7 = (struct s_14051b850_0 *)sub_1452eb880(v3, 32);
    v3 = (struct s_1452eb880_0 *)sub_1452eb880(v3, 33);
    v8 = v7 == NULL;
    if (v8 || v3 == NULL) {
        if (!v8) {
            v3 = (struct s_1452eb880_0 *)sub_14051b850(v7, &local_f8);
            *(uint128_t *)a3 = local_f8;
        }
    } else {
        sub_14051b850(v7, &local_f8);
        v3 = (struct s_1452eb880_0 *)sub_14051b850(v3, &local_88);
        *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(local_f8, local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v9 = (void *)self + 112;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)((void *)self + 80);
    local_b8 = v10;
    sub_144dc3790(&local_b8, &local_f8);
    local_c8 = v10;
    sub_144dc3790(&local_c8, &local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, local_98), v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), local_f8);
    v14 = *(uint128_t *)v9;
    local_d8 = v14;
    sub_144dc3790(&local_d8, &local_f8);
    local_e8 = v14;
    sub_144dc3790(&local_e8, &local_a8);
    v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, local_a8), v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), local_f8);
    return (uint64_t)v3;
}
