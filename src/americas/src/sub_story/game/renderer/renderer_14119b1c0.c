#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/peds/peds_141308880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141711c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420331e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c31d0.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/physics/physics_145380a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14119b1c0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_14119b1d0(a1, a2, a3, a4, a5, a6, a7, a8); return;
}

void sub_14119b1d0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rax;
    int8_t v1, v2, v3, v5, v6, v7, v24, v50, v52, v82, v89, v139, v155, v156, v178, v179, v205, v206;
    uint32_t v4, v8, v10, v26, v39, v46, v47, v48, v49, v62, v67, v69, v72, v73, v74, v80, v81, v131,
        v132, v135, v136, v138, v157, v158, v160, v168, v170, v171, v176, v177, v180, v181, v189, v208,
        v209;
    int16_t v9, v190;
    struct s_14119b1d0_33 *v11;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v63, v128, v130, v133, v134, v152,
        v154, v159, v161, v204, v207;
    uint128_t v22, v23, v34, v35, v36, v37, v42, v43, v44, v45, v51, v53, v54, v55, v57, v58, v59, v60,
        v61, v65, v66, v70, v71, v75, v78, v79, v83, v84, v86, v87, v88, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129,
        v137, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v153, v162, v163,
        v164, v165, v167, v184, v185, v196, v197, v198, v199, v200, v201, v202;
    uint64_t v25, v31, v32, v38, v68, v76, v85, v166, v169, v172, v174, v182, v183, v186, v188, v191,
        v192, v193, v195, v210;
    void *v29, *v30, *v64;
    int32_t v33, v211, v212;
    struct s_14119b1d0_37 *v40;
    struct s_14119b1d0_38 *v41;
    struct s_14119b1d0_39 *v56;
    struct s_14119b1d0_41 *v77;
    struct s_1435c3140_0 *v173;
    struct s_14119b1d0_43 *v175;
    v256_t v187, v194;
    struct s_14119b1d0_45 *v203;
    uint8_t local_6e8;
    uint8_t local_6e0;
    uint64_t local_6d8;
    uint32_t local_6d0;
    uint8_t local_6c8;
    uint8_t local_6ba;
    uint8_t local_6b9[25];
    uint8_t local_6a0[64];
    uint8_t local_660[120];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint8_t local_598[320];
    uint8_t local_458[224];
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint8_t local_178[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint8_t *)&g_149588b47;
    *(uint8_t *)local_6b9 = 0;
    *(uint64_u *)&local_660[80] = a4;
    v2 = a8;
    v3 = a7;
    v4 = (a4 & 0xffffffffffffff00) | v3;
    v5 = a3->f0x45_8;
    if (((~v1 | v5) & 1) == 0) {
        *(uint32_u *)&local_6a0[20] = (rax & 0xffffffffffffff00) | (uint8_t)(a3->f0x8_f32 > 0.0f);
        v6 = v4;
        v7 = v2 ^ 1;
    } else {
        *(uint32_u *)&local_6a0[20] = 0;
        v7 = v2 ^ 1;
        v6 = v5 | v3;
        if ((v5 & 1) != 0) {
            v8 = 1;
            goto L_b6;
        }
    }
    if (!(a3->f0x8_f32 > 0.0f)) {
        v8 = 1;
    } else {
        v8 = 2 - (uint32_t)v3;
    }
L_b6:
    *(uint64_u *)local_660 = 0;
    v9 = a1->f0xce_16;
    *(uint32_u *)&local_6b9[13] = (v6 & 1) == 0 ? v8 : 0;
    if (__builtin_expect(!!(v9 < 2), 0)) {
        return;
    }
    v10 = a3->f0x20_32;
    v11 = *(ptr_u *)&g_1491884f8;
    v12 = a3->f0x0_f32;
    v13 = a3->f0x4_f32;
    v14 = a3->f0x24_f32;
    v15 = a3->f0x30_f32 + a3->f0x8_f32;
    *(uint32_u *)&local_6b9[9] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_6a0[8] = v10;
    v16 = *(float_u *)&g_146be96e4;
    *(float_u *)&local_6b9[17] = v12;
    *(uint64_u *)&local_660[48] = f32_to_i64_trunc(v16 * 1000.0f);
    v17 = *(float_u *)(v11->f0x318_64 + 136);
    v18 = v17 * v17;
    *(uint128_t *)&local_660[104] = *(uint128_t *)((void *)a3 + 96);
    v19 = f32_max_x86(f32_max_x86(v15, f32_max_x86(v12, v13)), f32_max_x86(a3->f0x28_f32, a3->f0xc_f32));
    v20 = v19 + 4.0f;
    v21 = v19 + 0.5f;
    sub_1452d3bc0(&local_f8, 1);
    sub_1452d3bc0(&local_108, 1);
    v22 = local_108;
    *(ptr_u *)&local_6a0[32] = a3;
    v23 = v_shuffle32x4(v22, local_f8, 0, 4, 1, 5);
    local_6ba = v9 < 5;
    *(uint128_t *)&local_458[208] = v23;
    v24 = a3->f0x46_8;
    if (v24 != 1) {
        v25 = (uint32_t)((uint64_t)v9 - 2);
    } else {
        v26 = *(uint32_u *)(sub_145380a80(a1, 0) + 24);
        v25 = (v9 != 2) & (v26 == *(uint32_u *)(sub_145380a80(a1, 1) + 24));
    }
    v27 = v13 - *(float_u *)&local_6b9[17];
    v28 = v14 - *(float_u *)&local_6a0[8];
    v29 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_6b9[13] = *(uint32_u *)&local_6b9[13] + v7;
    v30 = (void *)a6;
    *(uint128_t *)&local_458[192] = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
    *(float_u *)&local_6a0[16] = v27;
    v31 = *(uint64_u *)v29;
    *(uint64_u *)&local_598[16] = v9;
    *(uint64_u *)&local_660[40] = a2;
    *(uint64_u *)&local_660[88] = v31 + 4776;
    v32 = 0;
    v33 = v9;
    v34 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
    v35 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v37 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    for (;;) {
        *(uint64_u *)&local_6a0[24] = v32;
        if ((int32_t)v25 >= 0) {
            v38 = (uint32_t)v25 + 1;
            for (;;) {
                v39 = v38 - 1;
                v40 = (struct s_14119b1d0_37 *)sub_145380a80(a1, (uint32_t)v38);
                v41 = (struct s_14119b1d0_38 *)sub_145380a80(a1, v39);
                __unknown("unlifted vcvtph2ps",   v40->f0xc_16,   &v42);
                if ((uint8_t)sub_1435c2d30(v42) != 0) goto continue_b15;
                __unknown("unlifted vcvtph2ps",   v41->f0xc_16,   &v43);
                if ((uint8_t)sub_1435c2d30(v43) == 0) break;
            continue_b15:
                if ((uint32_t)v38 == 1) goto L_b90;
                v38 = (uint32_t)v38 - 1;
            }
            v45 = v40->f0x0_64;
            v44 = v40->f0x0_32;
            v46 = v40->f0x20_32;
            *(uint32_u *)&local_6b9[5] = v33;
            v47 = v41->f0x20_32;
            v49 = v41->f0x18_32;
            v48 = v40->f0x18_32;
            v50 = (uint8_t)(v46 >> 16) & 1;
            v51 = v_shuffle32x4(v45, v44, 0, 1, 5, 4);
            v52 = (uint8_t)(v47 >> 16) & 1;
            v53 = v_shuffle32x4((uint128_t)v41->f0x0_64, (uint128_t)v41->f0x0_32, 0, 1, 5, 4);
            v54 = v41->f0x10_32;
            v55 = v40->f0x10_32;
            v56 = *(ptr_u *)&local_6a0[32];
            *(uint128_t *)&local_598[112] = v51;
            *(uint32_u *)&local_660[12] = v48;
            *(uint32_u *)&local_660[16] = v49;
            *(uint8_t *)&local_6b9[2] = v50;
            *(uint8_t *)&local_6b9[3] = v52;
            *(uint32_u *)&local_660[8] = v48;
            *(uint8_t *)&local_6b9[1] = v50;
            *(uint128_t *)&local_598[128] = v53;
            *(uint128_t *)&local_598[96] = v51;
            v57 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)v46, v47, 32, 32), u128(0x8080808080808080, 0x8080800580808001))), u128(0x3c8208213c820821, 0x3c8208213c820821));
            *(uint64_u *)&local_660[28] = v57;
            *(uint32_u *)&local_660[24] = v57;
            __unknown("unlifted vcvtph2ps",   v55,   &v58);
            __unknown("unlifted vcvtph2ps",   v54,   &v59);
            v60 = v_shuffle32x4(v58, v58, 0, 1, -1, 4);
            v61 = v_shuffle32x4(v59, v59, 0, 1, -1, 4);
            *(uint128_t *)&local_598[48] = v60;
            *(uint128_t *)&local_598[64] = v61;
            *(uint128_t *)&local_598[32] = v60;
            if (v56->f0x46_8 != 1) {
                if (*(uint8_t *)v30 != 1) {
                    v62 = *(uint32_u *)&local_6b9[5];
                    v63 = 0.015873017f;
                    v64 = *(ptr_u *)&local_660[40];
                } else {
                    v64 = *(ptr_u *)&local_660[40];
                    if ((local_6ba & 1) != 0) {
                        v65 = v_fmin_x86_32x4(v51, v36);
                        v66 = v_fmax_x86_32x4(v51, v35);
                        v67 = *(uint32_u *)&local_6b9[5];
                        local_6ba = 1;
                        v62 = v67;
                        v63 = 0.015873017f;
                        v36 = v_fmin_x86_32x4(v53, v65);
                        v35 = v_fmax_x86_32x4(v53, v66);
                    } else {
                        local_238 = *(uint128_t *)&local_660[104];
                        local_228 = v51;
                        local_248 = v34;
                        *(uint32_u *)&local_6b9[21] = v49;
                        v68 = sub_1435c2d50(v48, &local_228, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_238, &local_248, v50);
                        v69 = *(uint32_u *)&local_6b9[21];
                        if ((uint8_t)v68 == 0) {
                            v70 = v_fmin_x86_32x4(v51, v36);
                            v71 = v_fmax_x86_32x4(v51, v35);
                            v72 = *(uint32_u *)&local_6b9[5];
                            local_6ba = 1;
                            v62 = v72;
                            v63 = 0.015873017f;
                            v36 = v_fmin_x86_32x4(v53, v70);
                            v35 = v_fmax_x86_32x4(v53, v71);
                        } else {
                            local_268 = *(uint128_t *)&local_660[104];
                            local_258 = v53;
                            local_278 = v34;
                            if ((uint8_t)sub_1435c2d50(v69, &local_258, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_268, &local_278, v52) == 0) {
                                v73 = v38;
                                local_6ba = 1;
                                v62 = v73;
                                v63 = 0.015873017f;
                                v36 = v_fmin_x86_32x4(v53, v36);
                                v35 = v_fmax_x86_32x4(v53, v35);
                            } else {
                                v62 = v39;
                                v63 = 0.015873017f;
                            }
                        }
                    }
                }
                *(uint32_u *)&local_6b9[5] = v62;
                v32 = *(uint64_u *)&local_6a0[24];
                *(float_u *)&local_6a0[44] = v28;
                *(uint128_t *)&local_458[128] = v34;
                *(uint128_t *)&local_458[112] = v37;
                v25 = (uint32_t)v38 - 2;
                for (;;) {
                    *(uint64_u *)&local_6a0[24] = v32;
                    if ((int32_t)v25 < 0) {
                        *(uint32_u *)&local_6a0[40] = 0;
                        v74 = 0;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_145380a80(a1, (uint32_t)v25) + 12),   &v75);
                        v76 = sub_1435c2d30(v75);
                        *(uint32_u *)&local_6a0[40] = v76;
                        v74 = (uint8_t)v76 + (uint32_t)v25;
                    }
                    v77 = (struct s_14119b1d0_41 *)sub_145380a80(a1, v74);
                    v78 = v_shuffle32x4((uint128_t)v77->f0x0_64, (uint128_t)v77->f0x0_32, 0, 1, 5, 4);
                    *(uint128_t *)&local_598[144] = v78;
                    __unknown("unlifted vcvtph2ps",   v77->f0x10_32,   &v79);
                    *(uint128_t *)&local_598[80] = v_shuffle32x4(v79, v79, 0, 1, -1, 4);
                    v80 = v77->f0x18_32;
                    *(uint32_u *)&local_660[20] = v80;
                    v81 = v77->f0x20_32;
                    v82 = (uint8_t)(v81 >> 16) & 1;
                    *(uint8_t *)&local_6b9[4] = v82;
                    *(float_u *)&local_660[36] = v63 * (float)(int32_t)(uint32_t)(uint8_t)(v81 >> 8);
                    if (*(uint8_t *)v30 == 1) {
                        if ((local_6ba & 1) != 0) {
                            local_6ba = 1;
                            v35 = v_fmax_x86_32x4(v78, v35);
                            v36 = v_fmin_x86_32x4(v78, v36);
                        } else {
                            local_298 = *(uint128_t *)&local_660[104];
                            local_288 = v78;
                            local_2a8 = v34;
                            if ((uint8_t)sub_1435c2d50(v80, &local_288, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_298, &local_2a8, v82) == 0) {
                                local_6ba = 1;
                                v35 = v_fmax_x86_32x4(v78, v35);
                                v36 = v_fmin_x86_32x4(v78, v36);
                            } else {
                                *(uint32_u *)&local_6b9[5] = v74;
                            }
                        }
                    }
                    v32 = *(uint64_u *)&local_6a0[24];
                    if (v56->f0x1c_32 == 0 || (*(uint8_t *)&local_6b9[2] & 1) != 0 || (*(uint8_t *)&local_6b9[3] & 1) != 0) {
                        v83 = *(uint128_t *)&local_598[112];
                        v84 = *(uint128_t *)&local_598[128];
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v83, v84)) & 7) == 0), 0)) {
                            v85 = v25;
                        } else {
                            v86 = *(uint128_t *)&local_598[64];
                            local_2c8 = *(uint128_t *)&local_598[48];
                            local_2b8 = v83;
                            local_2d8 = v84;
                            local_2e8 = v86;
                            local_2f8 = v37;
                            sub_1435c2da0(local_198, &local_2b8, &local_2c8, &local_2d8, &local_2e8, &local_2f8);
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v64, *(uint128_u *)&local_198[16]) & v_fcmp_ole32x4(*(uint128_t *)local_198, *(uint128_u *)(v64 + 16))) & 3) != 0), 1)) {
                                v85 = v25;
                            } else {
                                v87 = *(uint128_t *)&local_598[112];
                                v88 = *(uint128_t *)&local_598[128];
                                local_1a8 = *(uint128_t *)&local_598[144];
                                local_1c8 = v87;
                                local_1b8 = v88;
                                local_1d8 = *(uint128_t *)&local_598[96];
                                sub_141711c50(&local_1d8, &local_1c8, &local_1b8, &local_1a8, local_458);
                                v89 = *(uint8_t *)&local_6a0[20];
                                *(uint128_t *)&local_458[160] = v35;
                                *(uint128_t *)&local_458[144] = v36;
                                if (v89 == 0) {
                                    v90 = *(uint128_t *)&local_458[16];
                                    v91 = *(uint128_t *)&local_458[32];
                                    v92 = *(uint128_t *)&local_458[48];
                                    v93 = *(uint128_t *)local_458;
                                    *(uint128_t *)&local_598[240] = v90;
                                    *(uint128_t *)&local_598[208] = v92;
                                    *(uint128_t *)&local_598[256] = v93;
                                    *(uint128_t *)&local_598[224] = v91;
                                    v94 = *(uint128_t *)&local_458[64];
                                    v95 = *(uint128_t *)&local_458[96];
                                    v96 = *(uint128_t *)&local_458[80];
                                    *(uint128_t *)&local_598[288] = v94;
                                    *(uint128_t *)&local_598[272] = v95;
                                    *(uint128_t *)&local_598[304] = v96;
                                    v97 = v_fmuladd32x4(0, v_fadd32x4(v95, v96), v94);
                                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                    v101 = rsqrtps(v100);
                                    local_5d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
                                    *(uint128_t *)&local_598[192] = *(uint128_t *)&local_178[16];
                                    local_5a8 = local_5d8;
                                    *(uint128_t *)&local_598[176] = *(uint128_t *)&local_178[32];
                                    *(uint128_t *)&local_598[160] = *(uint128_t *)&local_178[48];
                                    v102 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v91, v90), v92), v93);
                                    v103 = 0;
                                    v104 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                } else {
                                    v105 = *(uint128_t *)&local_598[48];
                                    v106 = *(uint128_t *)&local_598[64];
                                    local_1e8 = *(uint128_t *)&local_598[80];
                                    local_208 = v105;
                                    local_1f8 = v106;
                                    local_218 = *(uint128_t *)&local_598[32];
                                    sub_141711c50(&local_218, &local_208, &local_1f8, &local_1e8, local_178);
                                    v107 = *(uint128_t *)&local_458[80];
                                    v108 = *(uint128_t *)&local_458[96];
                                    v109 = *(uint128_t *)&local_458[64];
                                    v110 = *(uint128_t *)&local_458[48];
                                    v111 = *(uint128_t *)local_458;
                                    *(uint128_t *)&local_598[304] = v107;
                                    *(uint128_t *)&local_598[288] = v109;
                                    *(uint128_t *)&local_598[272] = v108;
                                    *(uint128_t *)&local_598[208] = v110;
                                    *(uint128_t *)&local_598[256] = v111;
                                    v112 = v_fmuladd32x4(0, v_fadd32x4(v108, v107), v109);
                                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                    v116 = rsqrtps(v115);
                                    v117 = *(uint128_t *)local_178;
                                    *(uint128_t *)&local_458[176] = v117;
                                    v118 = *(uint128_t *)&local_178[48];
                                    v119 = *(uint128_t *)&local_178[32];
                                    local_5d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112);
                                    v120 = *(uint128_t *)&local_178[16];
                                    *(uint128_t *)&local_598[160] = v118;
                                    *(uint128_t *)&local_598[176] = v119;
                                    *(uint128_t *)&local_598[192] = v120;
                                    v121 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v119, v120), v118), v117);
                                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                    v125 = rsqrtps(v124);
                                    v126 = *(uint128_t *)&local_458[16];
                                    v127 = *(uint128_t *)&local_458[32];
                                    *(uint128_t *)&local_598[240] = v126;
                                    local_5a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121);
                                    *(uint128_t *)&local_598[224] = v127;
                                    v102 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v127, v126), v110), v111);
                                    v103 = 0;
                                    v104 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                }
                                v128 = *(float_u *)&local_660[28];
                                *(uint128_t *)local_598 = v102;
                                v129 = sub_1435c31d0(v128);
                                v130 = *(float_u *)&local_6a0[16];
                                v131 = *(uint32_u *)&local_660[12];
                                v132 = *(uint32_u *)&local_660[16];
                                *(uint32_u *)&local_6a0[12] = 0xfffffffe;
                                *(uint64_u *)&local_6a0[56] = 0;
                                *(float_u *)&local_660[72] = v128;
                                *(uint64_u *)&local_598[24] = v25;
                                v133 = f32_fma(v130, as_f32((uint32_t)v129), *(float_u *)&local_6b9[17]);
                                *(uint32_u *)&local_6a0[48] = *(uint32_u *)&g_149588b18;
                                *(float_u *)&local_660[68] = (float)(int64_t)(uint64_t)v131;
                                *(float_u *)&local_660[64] = (float)(int64_t)(uint64_t)(v132 - v131);
                                *(float_u *)&local_660[60] = *(float_u *)&local_660[32] - v128;
                                v134 = as_f32((uint32_t)v129);
                                v135 = 0xffffffff;
                                v136 = v131;
                                v137 = 0;
                                v138 = 10;
                                do {
                                    *(uint32_u *)&local_6b9[21] = v136;
                                    *(float_u *)&local_660[76] = v133;
                                    if (__builtin_expect(!!(v135 != 2), 0)) {
                                        v137 = v_fadd32x4(v137, u128(0x3e8000003e800000, 0x3e8000003e800000));
                                        local_5e8 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(*(uint128_t *)&local_598[208], v137, *(uint128_u *)&local_598[224]), *(uint128_u *)&local_598[240]), *(uint128_u *)&local_598[256]);
                                    } else {
                                        local_5e8 = *(uint128_t *)&local_598[128];
                                        v137 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    }
                                    v139 = *(uint8_t *)&local_6a0[20];
                                    v140 = v_fmul32x4(v137, v137);
                                    v141 = v_fmuladd32x4(v140, *(uint128_u *)&local_598[272], v_fmuladd32x4(v137, *(uint128_u *)&local_598[304], *(uint128_t *)&local_598[288]));
                                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), v103, 0, 1, 2, 7);
                                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                                    v145 = rsqrtps(v144);
                                    v146 = v_fneg32x4(v104);
                                    local_5b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v104, v_fmul32x4(v_fmul32x4(v145, v145), v144), v146), v145, v145), v141);
                                    if (v139 == 0) {
                                        local_5c8 = local_5b8;
                                    } else {
                                        v147 = v_fmuladd32x4(v_fmuladd32x4(*(uint128_t *)&local_598[160], v137, *(uint128_u *)&local_598[176]), v140, v_fmuladd32x4(v137, *(uint128_u *)&local_598[192], *(uint128_t *)&local_458[176]));
                                        v148 = v_shuffle32x4(v_fmul32x4(v147, v147), v103, 0, 1, 2, 7);
                                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                                        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                                        v151 = rsqrtps(v150);
                                        local_5c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v104, v_fmul32x4(v_fmul32x4(v151, v151), v150), v146), v151, v151), v147);
                                    }
                                    v152 = f32_fma(*(float_u *)&local_660[60], as_f32((uint32_t)v137), *(float_u *)&local_660[72]);
                                    v153 = sub_1435c31d0(insert128(v137, as_u32(v152), 0, 32));
                                    if (v56->f0x45_8 != 0) {
                                        v154 = f32_fma(as_f32((uint32_t)v153), *(float_u *)&local_6a0[44], *(float_u *)&local_6a0[8]);
                                    } else {
                                        v154 = 1.0f;
                                    }
                                    v155 = a1->f0xc4_8;
                                    v156 = v155;
                                    v136 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v137), *(float_u *)&local_660[64], *(float_u *)&local_660[68]));
                                    if ((v155 & 1) == 0) {
                                        v157 = *(uint32_u *)&local_6b9[9];
                                        v158 = *(uint32_u *)&local_6a0[48];
                                        v159 = v154 * as_f32((uint32_t)sub_141309000(v158, v157 - *(uint32_u *)&local_6b9[21]));
                                        v154 = v154 * as_f32((uint32_t)sub_141309000(v158, v157 - v136));
                                    } else {
                                        v159 = v154;
                                    }
                                    v160 = v135 + 1;
                                    v133 = f32_fma(*(float_u *)&local_6a0[16], as_f32((uint32_t)v153), *(float_u *)&local_6b9[17]);
                                    v161 = v154 + v159;
                                    if (v161 == 0.0f) goto continue_b74;
                                    v162 = *(uint128_t *)local_598;
                                    v163 = *(uint128_t *)&local_458[192];
                                    *(float_u *)&local_6a0[52] = v128;
                                    local_318 = v163;
                                    local_308 = v162;
                                    v164 = *(uint128_t *)&local_660[104];
                                    local_328 = v164;
                                    v165 = *(uint128_t *)&local_458[208];
                                    local_338 = v165;
                                    v166 = sub_1435c2fc0(&local_308, &local_318, &local_328, &local_338);
                                    v167 = local_5e8;
                                    local_358 = v163;
                                    local_348 = v167;
                                    local_368 = v164;
                                    local_378 = v165;
                                    if (__builtin_expect(!!(((uint8_t)sub_1435c2fc0(&local_348, &local_358, &local_368, &local_378) & (uint8_t)v166) == 0), 0)) {
                                        if (v135 == *(uint32_u *)&local_6a0[12]) {
                                            v168 = *(uint32_u *)&local_6a0[52];
                                            v169 = *(uint64_u *)&local_6a0[24];
                                            v170 = *(uint64_u *)&local_6a0[56];
                                            *(uint64_u *)&local_660[96] = 2;
                                            v171 = *(uint32_u *)&local_6a0[4];
                                        } else {
                                            v172 = *(uint64_u *)&local_6a0[56];
                                            v173 = *(ptr_u *)&local_6a0[32];
                                            if ((int32_t)v172 >= 1) {
                                                sub_1435c3000(*(uint32_u *)&local_6b9[13], (uint32_t)((v172 << 1) + 2), *(uint32_u *)&local_6a0[4], *(uint32_u *)local_6a0);
                                            }
                                            sub_1435c3140(v173, local_6b9, *(uint64_u *)&local_660[80], a5);
                                            v168 = *(uint32_u *)&local_6a0[52];
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v174 = *(uint64_u *)&g_149588b10;
                                            v175 = *(ptr_u *)*(uint64_u *)&local_660[88];
                                            if (v175->f0x12320_64 != v174) {
                                                v175->f0x12320_64 = v174;
                                                v175->f0x12522_8 = v175->f0x12522_8 | 0x80;
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v175 = *(ptr_u *)*(uint64_u *)&local_660[88];
                                            }
                                            if (v175->f0x1237d_8 != 5) {
                                                v175->f0x1237d_8 = 5;
                                                v175->f0x12520_64 = ((uint32_t)(v175->f0x123fd_8 != 5) << 18) | (v175->f0x12520_64 & 0xfffffffffffbffff);
                                            }
                                            sub_1420331e0(*(uint32_u *)&local_6b9[13], v138, local_660, local_6a0);
                                            v169 = *(uint64_u *)local_660;
                                            v156 = a1->f0xc4_8;
                                            *(uint64_u *)&local_660[96] = 4;
                                            v171 = v138;
                                            v170 = 0;
                                        }
                                        v176 = *(uint32_u *)&local_6a0[48];
                                        v177 = *(uint32_u *)&local_6a0[12];
                                        v178 = a8;
                                        v179 = a7;
                                        v180 = *(uint32_u *)&local_6b9[9];
                                        *(uint32_u *)&local_6a0[4] = v171;
                                        local_6d0 = v171;
                                        local_6d8 = v169;
                                        local_6e0 = v178;
                                        v181 = *(uint32_u *)&local_6b9[21];
                                        local_6e8 = v179;
                                        local_6c8 = v135 != v177;
                                        v56 = *(ptr_u *)&local_6a0[32];
                                        sub_141308880(v56, local_598, &local_5e8, &local_5d8, &local_5b8, &local_5a8, &local_5c8, v134, (uint32_t)v153, v168, v152, *(uint32_u *)&local_660[76], v133, v159, v154, v176, v180, v181, v136, v156 & 1, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
                                        v182 = *(uint64_u *)&local_660[96];
                                        *(uint32_u *)&local_6a0[12] = v160;
                                        *(uint64_u *)&local_6a0[56] = v170 + 1;
                                        v25 = *(uint64_u *)&local_598[24];
                                        v183 = v169 + v182 * 20;
                                        *(uint64_u *)&local_6a0[24] = v183;
                                        *(uint64_u *)local_660 = v183;
                                        v103 = 0;
                                        v104 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                    } else {
                                        v103 = 0;
                                        v104 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                        v56 = *(ptr_u *)&local_6a0[32];
                                    }
                                continue_b74:
                                    v184 = local_5b8;
                                    v185 = local_5c8;
                                    *(uint128_t *)local_598 = local_5e8;
                                    local_5d8 = v184;
                                    local_5a8 = v185;
                                    v134 = as_f32((uint32_t)v153);
                                    v128 = v152;
                                    v135 = v160;
                                    v138 = v138 - 2;
                                } while (v138 != 2);
                                v186 = *(uint64_u *)&local_6a0[56];
                                if ((int32_t)v186 >= 1) {
                                    sub_1435c3000(*(uint32_u *)&local_6b9[13], (uint32_t)((v186 << 1) + 2), *(uint32_u *)&local_6a0[4], *(uint32_u *)local_6a0);
                                }
                                v85 = v25;
                                v32 = *(uint64_u *)&local_6a0[24];
                                v63 = 0.015873017f;
                                v30 = (void *)a6;
                                v34 = *(uint128_t *)&local_458[128];
                                v36 = *(uint128_t *)&local_458[144];
                                v35 = *(uint128_t *)&local_458[160];
                                v37 = *(uint128_t *)&local_458[112];
                                v64 = *(ptr_u *)&local_660[40];
                                v28 = *(float_u *)&local_6a0[44];
                            }
                        }
                    } else {
                        v85 = v25;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_6a0[40] != 0), 1)) {
                        v25 = (uint32_t)v85 - 2;
                        goto continue_b82;
                    }
                    v187 = *(v256_u *)&local_598[112];
                    v25 = (uint32_t)(v85 - 1);
                    v188 = *(uint64_u *)&local_660[12];
                    v189 = *(uint32_u *)&local_660[20];
                    *(uint64_u *)&local_598[136] = *(uint64_u *)&local_598[152];
                    *(uint32_u *)&local_660[16] = v189;
                    *(uint64_u *)&local_660[8] = v188;
                    v190 = *(uint16_u *)&local_6b9[2];
                    *(uint8_t *)&local_6b9[3] = *(uint8_t *)&local_6b9[4];
                    *(uint16_u *)&local_6b9[1] = v190;
                    v191 = *(uint64_u *)&local_660[28];
                    *(uint32_u *)&local_660[32] = *(uint32_u *)&local_660[36];
                    v192 = *(uint64_u *)&local_598[88];
                    *(uint64_u *)&local_660[24] = v191;
                    v193 = *(uint64_u *)&local_598[144];
                    *(v256_u *)&local_598[96] = v187;
                    v194 = *(v256_u *)&local_598[48];
                    *(uint64_u *)&local_598[72] = v192;
                    *(uint64_u *)&local_598[128] = v193;
                    v195 = *(uint64_u *)&local_598[80];
                    *(v256_u *)&local_598[32] = v194;
                    *(uint64_u *)&local_598[64] = v195;
                    if ((int32_t)v85 <= 0) goto continue_b82;
                }
            }
            v196 = v_fsub32x4(v51, v53);
            v33 = *(uint32_u *)&local_6b9[5];
            v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
            v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v199 = v_shuffle32x4(v_fmul32x4(v60, v61), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77))) != 0) goto L_b90;
            }
            v201 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
            v202 = sub_1435c31d0(v201);
            v203 = *(ptr_u *)&local_6a0[32];
            if (v203->f0x45_8 != 0) {
                v204 = f32_fma(as_f32((uint32_t)v202), v28, *(float_u *)&local_6a0[8]);
            } else {
                v204 = 1.0f;
            }
            v205 = a7;
            v206 = a8;
            v207 = f32_fma(as_f32((uint32_t)v202), *(float_u *)&local_6a0[16], *(float_u *)&local_6b9[17]);
            sub_1435c3140(v203, local_6b9, *(uint64_u *)&local_660[80], a5);
            v208 = *(uint32_u *)&local_6b9[13];
            sub_1420331e0(v208, 4, local_660, local_6a0);
            v209 = *(uint32_u *)&local_6b9[9];
            v210 = *(uint64_u *)local_660;
            local_6e0 = v206;
            local_6e8 = v205;
            local_6c8 = 1;
            local_6d0 = 4;
            local_6d8 = v210;
            sub_141308880(v203, &local_598[112], &local_598[128], &local_598[48], &local_598[64], &local_598[48], &local_598[64], (uint32_t)v202, (uint32_t)v202, (uint32_t)v57, (uint32_t)v201, v207, v207, v204, v204, 0x461c4000, v209, v49, v49, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
            sub_1435c3000(v208, 4, 4, *(uint32_u *)local_6a0);
            v30 = (void *)a6;
            v33 = *(uint32_u *)&local_6b9[5];
        }
    L_b90:
        v211 = *(uint64_u *)&local_598[16];
        if (*(uint8_t *)v30 != 1) {
            return;
        }
        *(uint8_t *)v30 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v36, v35)) & 7) == 0) {
            *(uint128_t *)((void *)a1 + 96) = v36;
            *(uint128_t *)((void *)a1 + 112) = v35;
            a1->f0x154_32 = *(uint32_u *)&g_14a9437ac;
        }
        if (v33 >= v211) {
            return;
        }
        v212 = v211 < 4 ? v211 : 4;
        a1->f0xce_16 = v33 > v212 ? v33 : v212;
        return;
    continue_b82:
        v33 = *(uint32_u *)&local_6b9[5];
        if ((int32_t)v25 <= -1) goto L_b90;
    }
}
