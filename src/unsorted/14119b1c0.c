#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14119b1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140035d60.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140606980.h"
#include "unsorted/140ccb860.h"
#include "unsorted/141308880.h"
#include "unsorted/141711c50.h"
#include "unsorted/141acbc90.h"
#include "unsorted/1420331e0.h"
#include "unsorted/1435b8e30.h"
#include "unsorted/1435c31d0.h"
#include "unsorted/1452d3bc0.h"
#include "unsorted/145380a80.h"
#include "unsorted/1455db8cc.h"

void sub_14119b1c0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_14119b1d0(a1, a2, a3, a4, a5, a6, a7, a8); return;
}

void sub_14119b1d0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rax;
    uint8_t v1, v2, v3, v4, v5, v6, v20, v49, v51, v81, v88, v138, v154, v170, v177, v178, v204, v205;
    uint32_t v7, v9, v22, v38, v45, v46, v47, v48, v61, v66, v68, v71, v72, v73, v79, v80, v130, v131,
        v134, v135, v137, v155, v156, v158, v166, v168, v169, v175, v176, v179, v180, v188, v207, v208;
    uint16_t v8, v189;
    struct s_14119b1d0_33 *v10;
    float v11, v12, v13, v14, v15, v16, v17, v23, v24, v62, v127, v129, v132, v133, v151, v153, v157,
        v159, v203, v206;
    uint128_t v18, v19, v26, v27, v29, v33, v34, v35, v36, v41, v42, v43, v44, v50, v52, v53, v54, v56,
        v57, v58, v59, v60, v64, v65, v69, v70, v74, v77, v78, v82, v83, v85, v86, v87, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v128, v136, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v152, v160, v161, v162, v163, v165, v183, v184, v195, v196, v197, v198, v199, v200, v201;
    uint64_t v21, v30, v31, v37, v67, v75, v84, v164, v167, v171, v173, v181, v182, v185, v187, v190,
        v191, v192, v194, v209;
    void *v25, *v28, *v63;
    int32_t v32, v210, v211;
    struct s_14119b1d0_37 *v39;
    struct s_14119b1d0_38 *v40;
    struct s_14119b1d0_39 *v55;
    struct s_14119b1d0_41 *v76;
    struct s_1435c3140_0 *v172;
    struct s_14119b1d0_43 *v174;
    v256_t v186, v193;
    struct s_14119b1d0_45 *v202;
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
    v4 = a3->f0x45_8;
    if (((~v1 | v4) & 1) == 0) {
        *(uint32_u *)&local_6a0[20] = (rax & 0xffffffffffffff00) | (uint8_t)(a3->f0x8_f32 > 0.0f);
        v5 = v3;
        v6 = v2 ^ 1;
    } else {
        *(uint32_u *)&local_6a0[20] = 0;
        v6 = v2 ^ 1;
        v5 = v4 | v3;
        if ((v4 & 1) != 0) {
            v7 = 1;
            goto L_b6;
        }
    }
    if (!(a3->f0x8_f32 > 0.0f)) {
        v7 = 1;
    } else {
        v7 = 2 - (uint32_t)v3;
    }
L_b6:
    *(uint64_u *)local_660 = 0;
    v8 = a1->f0xce_16;
    *(uint32_u *)&local_6b9[13] = (v5 & 1) == 0 ? v7 : 0;
    if (v8 < 2) {
        return;
    }
    v9 = a3->f0x20_32;
    v10 = *(ptr_u *)&g_1491884f8;
    v11 = a3->f0x0_f32;
    v12 = a3->f0x4_f32;
    v13 = a3->f0x24_f32;
    v14 = a3->f0x30_f32 + a3->f0x8_f32;
    *(uint32_u *)&local_6b9[9] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_6a0[8] = v9;
    v15 = *(float_u *)&g_146be96e4;
    *(float_u *)&local_6b9[17] = v11;
    *(uint64_u *)&local_660[48] = f32_to_i64_trunc(v15 * 1000.0f);
    v16 = *(float_u *)(v10->f0x318_64 + 136);
    *(uint128_t *)&local_660[104] = *(uint128_t *)((void *)a3 + 96);
    v17 = f32_max_x86(f32_max_x86(v14, f32_max_x86(v11, v12)), f32_max_x86(a3->f0x28_f32, a3->f0xc_f32));
    sub_1452d3bc0(&local_f8, 1);
    sub_1452d3bc0(&local_108, 1);
    v18 = local_108;
    *(ptr_u *)&local_6a0[32] = a3;
    v19 = v_shuffle32x4(v18, local_f8, 0, 4, 1, 5);
    local_6ba = v8 < 5;
    v20 = a3->f0x46_8;
    *(uint128_t *)&local_458[208] = v19;
    if (v20 != 1) {
        v21 = (uint32_t)((uint64_t)v8 - 2);
    } else {
        v22 = *(uint32_u *)(sub_145380a80(a1, 0) + 24);
        v21 = (v8 != 2) & (v22 == *(uint32_u *)(sub_145380a80(a1, 1) + 24));
    }
    v23 = v12 - *(float_u *)&local_6b9[17];
    v24 = v13 - *(float_u *)&local_6a0[8];
    v25 = (void *)*(uint64_t __seg_gs *)0x58;
    v26 = (uint128_t)as_u32(v17 + 0.5f);
    v27 = (uint128_t)as_u32(v17 + 4.0f);
    *(uint32_u *)&local_6b9[13] = *(uint32_u *)&local_6b9[13] + v6;
    v28 = (void *)a6;
    v29 = (uint128_t)as_u32(v16 * v16);
    *(uint128_t *)&local_458[192] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(float_u *)&local_6a0[16] = v23;
    v30 = *(uint64_u *)v25;
    *(uint64_u *)&local_598[16] = v8;
    *(uint64_u *)&local_660[40] = a2;
    *(uint64_u *)&local_660[88] = v30 + 4776;
    v31 = 0;
    v32 = v8;
    v33 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v34 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v35 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v36 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    for (;;) {
        *(uint64_u *)&local_6a0[24] = v31;
        if ((int32_t)v21 >= 0) {
            v37 = (uint32_t)v21 + 1;
            for (;;) {
                v38 = v37 - 1;
                v39 = (struct s_14119b1d0_37 *)sub_145380a80(a1, (uint32_t)v37);
                v40 = (struct s_14119b1d0_38 *)sub_145380a80(a1, v38);
                __unknown("unlifted vcvtph2ps",   v39->f0xc_16,   &v41);
                if ((uint8_t)sub_1435c2d30(v41) != 0) goto continue_b15;
                __unknown("unlifted vcvtph2ps",   v40->f0xc_16,   &v42);
                if ((uint8_t)sub_1435c2d30(v42) == 0) break;
            continue_b15:
                if ((uint32_t)v37 == 1) goto L_b90;
                v37 = (uint32_t)v37 - 1;
            }
            v43 = v39->f0x0_32;
            v44 = v39->f0x0_64;
            v45 = v39->f0x20_32;
            *(uint32_u *)&local_6b9[5] = v32;
            v46 = v40->f0x20_32;
            v47 = v39->f0x18_32;
            v48 = v40->f0x18_32;
            v49 = (uint8_t)(v45 >> 16) & 1;
            v50 = v_shuffle32x4(v44, v43, 0, 1, 5, 4);
            v51 = (uint8_t)(v46 >> 16) & 1;
            v52 = v_shuffle32x4((uint128_t)v40->f0x0_64, (uint128_t)v40->f0x0_32, 0, 1, 5, 4);
            v53 = v40->f0x10_32;
            v54 = v39->f0x10_32;
            v55 = *(ptr_u *)&local_6a0[32];
            *(uint128_t *)&local_598[112] = v50;
            *(uint32_u *)&local_660[12] = v47;
            *(uint32_u *)&local_660[16] = v48;
            *(uint8_t *)&local_6b9[2] = v49;
            *(uint8_t *)&local_6b9[3] = v51;
            *(uint32_u *)&local_660[8] = v47;
            *(uint8_t *)&local_6b9[1] = v49;
            *(uint128_t *)&local_598[128] = v52;
            *(uint128_t *)&local_598[96] = v50;
            v56 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)v45, v46, 32, 32), u128(0x8080808080808080, 0x8080800580808001))), u128(0x3c8208213c820821, 0x3c8208213c820821));
            *(uint64_u *)&local_660[28] = v56;
            *(uint32_u *)&local_660[24] = v56;
            __unknown("unlifted vcvtph2ps",   v54,   &v57);
            __unknown("unlifted vcvtph2ps",   v53,   &v58);
            v59 = v_shuffle32x4(v57, v57, 0, 1, -1, 4);
            v60 = v_shuffle32x4(v58, v58, 0, 1, -1, 4);
            *(uint128_t *)&local_598[48] = v59;
            *(uint128_t *)&local_598[64] = v60;
            *(uint128_t *)&local_598[32] = v59;
            if (v55->f0x46_8 != 1) {
                if (*(uint8_t *)v28 != 1) {
                    v61 = *(uint32_u *)&local_6b9[5];
                    v62 = 0.015873017f;
                    v63 = *(ptr_u *)&local_660[40];
                } else {
                    v63 = *(ptr_u *)&local_660[40];
                    if ((local_6ba & 1) != 0) {
                        v64 = v_fmin_x86_32x4(v50, v35);
                        v65 = v_fmax_x86_32x4(v50, v34);
                        v66 = *(uint32_u *)&local_6b9[5];
                        local_6ba = 1;
                        v61 = v66;
                        v62 = 0.015873017f;
                        v35 = v_fmin_x86_32x4(v52, v64);
                        v34 = v_fmax_x86_32x4(v52, v65);
                    } else {
                        local_238 = *(uint128_t *)&local_660[104];
                        local_228 = v50;
                        local_248 = v33;
                        *(uint32_u *)&local_6b9[21] = v48;
                        v67 = sub_1435c2d50(v47, &local_228, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_238, &local_248, v49);
                        v68 = *(uint32_u *)&local_6b9[21];
                        if ((uint8_t)v67 == 0) {
                            v69 = v_fmin_x86_32x4(v50, v35);
                            v70 = v_fmax_x86_32x4(v50, v34);
                            v71 = *(uint32_u *)&local_6b9[5];
                            local_6ba = 1;
                            v61 = v71;
                            v62 = 0.015873017f;
                            v35 = v_fmin_x86_32x4(v52, v69);
                            v34 = v_fmax_x86_32x4(v52, v70);
                        } else {
                            local_268 = *(uint128_t *)&local_660[104];
                            local_258 = v52;
                            local_278 = v33;
                            if ((uint8_t)sub_1435c2d50(v68, &local_258, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_268, &local_278, v51) == 0) {
                                v72 = v37;
                                local_6ba = 1;
                                v61 = v72;
                                v62 = 0.015873017f;
                                v35 = v_fmin_x86_32x4(v52, v35);
                                v34 = v_fmax_x86_32x4(v52, v34);
                            } else {
                                v61 = v38;
                                v62 = 0.015873017f;
                            }
                        }
                    }
                }
                *(uint32_u *)&local_6b9[5] = v61;
                v31 = *(uint64_u *)&local_6a0[24];
                *(float_u *)&local_6a0[44] = v24;
                *(uint128_t *)&local_458[128] = v33;
                *(uint128_t *)&local_458[112] = v36;
                v21 = (uint32_t)v37 - 2;
                for (;;) {
                    *(uint64_u *)&local_6a0[24] = v31;
                    if ((int32_t)v21 < 0) {
                        *(uint32_u *)&local_6a0[40] = 0;
                        v73 = 0;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_145380a80(a1, (uint32_t)v21) + 12),   &v74);
                        v75 = sub_1435c2d30(v74);
                        *(uint32_u *)&local_6a0[40] = v75;
                        v73 = (uint8_t)v75 + (uint32_t)v21;
                    }
                    v76 = (struct s_14119b1d0_41 *)sub_145380a80(a1, v73);
                    v77 = v_shuffle32x4((uint128_t)v76->f0x0_64, (uint128_t)v76->f0x0_32, 0, 1, 5, 4);
                    *(uint128_t *)&local_598[144] = v77;
                    __unknown("unlifted vcvtph2ps",   v76->f0x10_32,   &v78);
                    *(uint128_t *)&local_598[80] = v_shuffle32x4(v78, v78, 0, 1, -1, 4);
                    v79 = v76->f0x18_32;
                    *(uint32_u *)&local_660[20] = v79;
                    v80 = v76->f0x20_32;
                    v81 = (uint8_t)(v80 >> 16) & 1;
                    *(uint8_t *)&local_6b9[4] = v81;
                    *(float_u *)&local_660[36] = v62 * (float)(int32_t)(uint32_t)(uint8_t)(v80 >> 8);
                    if (*(uint8_t *)v28 == 1) {
                        if ((local_6ba & 1) != 0) {
                            local_6ba = 1;
                            v34 = v_fmax_x86_32x4(v77, v34);
                            v35 = v_fmin_x86_32x4(v77, v35);
                        } else {
                            local_298 = *(uint128_t *)&local_660[104];
                            local_288 = v77;
                            local_2a8 = v33;
                            if ((uint8_t)sub_1435c2d50(v79, &local_288, *(uint32_u *)&local_6b9[9], *(uint64_u *)&local_660[48], &local_298, &local_2a8, v81) == 0) {
                                local_6ba = 1;
                                v34 = v_fmax_x86_32x4(v77, v34);
                                v35 = v_fmin_x86_32x4(v77, v35);
                            } else {
                                *(uint32_u *)&local_6b9[5] = v73;
                            }
                        }
                    }
                    v31 = *(uint64_u *)&local_6a0[24];
                    if (v55->f0x1c_32 == 0 || (*(uint8_t *)&local_6b9[2] & 1) != 0 || (*(uint8_t *)&local_6b9[3] & 1) != 0) {
                        v82 = *(uint128_t *)&local_598[112];
                        v83 = *(uint128_t *)&local_598[128];
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v82, v83)) & 7) == 0) {
                            v84 = v21;
                        } else {
                            v85 = *(uint128_t *)&local_598[64];
                            local_2c8 = *(uint128_t *)&local_598[48];
                            local_2b8 = v82;
                            local_2d8 = v83;
                            local_2e8 = v85;
                            local_2f8 = v36;
                            sub_1435c2da0(local_198, &local_2b8, &local_2c8, &local_2d8, &local_2e8, &local_2f8);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v63, *(uint128_u *)&local_198[16]) & v_fcmp_ole32x4(*(uint128_t *)local_198, *(uint128_u *)(v63 + 16))) & 3) != 0) {
                                v84 = v21;
                            } else {
                                v86 = *(uint128_t *)&local_598[112];
                                v87 = *(uint128_t *)&local_598[128];
                                local_1a8 = *(uint128_t *)&local_598[144];
                                local_1c8 = v86;
                                local_1b8 = v87;
                                local_1d8 = *(uint128_t *)&local_598[96];
                                sub_141711c50(&local_1d8, &local_1c8, &local_1b8, &local_1a8, local_458);
                                v88 = *(uint8_t *)&local_6a0[20];
                                *(uint128_t *)&local_458[160] = v34;
                                *(uint128_t *)&local_458[144] = v35;
                                if (v88 == 0) {
                                    v89 = *(uint128_t *)&local_458[16];
                                    v90 = *(uint128_t *)&local_458[32];
                                    v91 = *(uint128_t *)&local_458[48];
                                    v92 = *(uint128_t *)local_458;
                                    *(uint128_t *)&local_598[240] = v89;
                                    *(uint128_t *)&local_598[208] = v91;
                                    *(uint128_t *)&local_598[256] = v92;
                                    *(uint128_t *)&local_598[224] = v90;
                                    v93 = *(uint128_t *)&local_458[64];
                                    v94 = *(uint128_t *)&local_458[96];
                                    v95 = *(uint128_t *)&local_458[80];
                                    *(uint128_t *)&local_598[288] = v93;
                                    *(uint128_t *)&local_598[272] = v94;
                                    *(uint128_t *)&local_598[304] = v95;
                                    v96 = v_fmuladd32x4(0, v_fadd32x4(v94, v95), v93);
                                    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                    v100 = rsqrtps(v99);
                                    local_5d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
                                    local_5a8 = local_5d8;
                                    *(uint128_t *)&local_598[192] = *(uint128_t *)&local_178[16];
                                    *(uint128_t *)&local_598[176] = *(uint128_t *)&local_178[32];
                                    *(uint128_t *)&local_598[160] = *(uint128_t *)&local_178[48];
                                    v101 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v90, v89), v91), v92);
                                    v102 = 0;
                                    v103 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                } else {
                                    v104 = *(uint128_t *)&local_598[48];
                                    v105 = *(uint128_t *)&local_598[64];
                                    local_1e8 = *(uint128_t *)&local_598[80];
                                    local_208 = v104;
                                    local_1f8 = v105;
                                    local_218 = *(uint128_t *)&local_598[32];
                                    sub_141711c50(&local_218, &local_208, &local_1f8, &local_1e8, local_178);
                                    v106 = *(uint128_t *)&local_458[80];
                                    v107 = *(uint128_t *)&local_458[96];
                                    v108 = *(uint128_t *)&local_458[64];
                                    v109 = *(uint128_t *)&local_458[48];
                                    v110 = *(uint128_t *)local_458;
                                    *(uint128_t *)&local_598[304] = v106;
                                    *(uint128_t *)&local_598[288] = v108;
                                    *(uint128_t *)&local_598[272] = v107;
                                    *(uint128_t *)&local_598[208] = v109;
                                    *(uint128_t *)&local_598[256] = v110;
                                    v111 = v_fmuladd32x4(0, v_fadd32x4(v107, v106), v108);
                                    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                    v115 = rsqrtps(v114);
                                    v116 = *(uint128_t *)local_178;
                                    v117 = *(uint128_t *)&local_178[48];
                                    *(uint128_t *)&local_458[176] = v116;
                                    v118 = *(uint128_t *)&local_178[32];
                                    local_5d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111);
                                    v119 = *(uint128_t *)&local_178[16];
                                    *(uint128_t *)&local_598[160] = v117;
                                    *(uint128_t *)&local_598[176] = v118;
                                    *(uint128_t *)&local_598[192] = v119;
                                    v120 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v118, v119), v117), v116);
                                    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                    v124 = rsqrtps(v123);
                                    v125 = *(uint128_t *)&local_458[16];
                                    v126 = *(uint128_t *)&local_458[32];
                                    *(uint128_t *)&local_598[240] = v125;
                                    local_5a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v120);
                                    *(uint128_t *)&local_598[224] = v126;
                                    v101 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v126, v125), v109), v110);
                                    v102 = 0;
                                    v103 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                }
                                v127 = *(float_u *)&local_660[28];
                                *(uint128_t *)local_598 = v101;
                                v128 = sub_1435c31d0(v127);
                                v129 = *(float_u *)&local_6a0[16];
                                v130 = *(uint32_u *)&local_660[12];
                                v131 = *(uint32_u *)&local_660[16];
                                *(uint32_u *)&local_6a0[12] = 0xfffffffe;
                                *(uint64_u *)&local_6a0[56] = 0;
                                *(float_u *)&local_660[72] = v127;
                                *(uint64_u *)&local_598[24] = v21;
                                v132 = f32_fma(v129, as_f32((uint32_t)v128), *(float_u *)&local_6b9[17]);
                                *(uint32_u *)&local_6a0[48] = *(uint32_u *)&g_149588b18;
                                *(float_u *)&local_660[68] = (float)(int64_t)(uint64_t)v130;
                                *(float_u *)&local_660[64] = (float)(int64_t)(uint64_t)(v131 - v130);
                                *(float_u *)&local_660[60] = *(float_u *)&local_660[32] - v127;
                                v133 = as_f32((uint32_t)v128);
                                v134 = 0xffffffff;
                                v135 = v130;
                                v136 = 0;
                                v137 = 10;
                                do {
                                    *(uint32_u *)&local_6b9[21] = v135;
                                    *(float_u *)&local_660[76] = v132;
                                    if (v134 != 2) {
                                        v136 = v_fadd32x4(v136, u128(0x3e8000003e800000, 0x3e8000003e800000));
                                        local_5e8 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(*(uint128_t *)&local_598[208], v136, *(uint128_u *)&local_598[224]), *(uint128_u *)&local_598[240]), *(uint128_u *)&local_598[256]);
                                    } else {
                                        local_5e8 = *(uint128_t *)&local_598[128];
                                        v136 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    }
                                    v138 = *(uint8_t *)&local_6a0[20];
                                    v139 = v_fmul32x4(v136, v136);
                                    v140 = v_fmuladd32x4(v139, *(uint128_u *)&local_598[272], v_fmuladd32x4(v136, *(uint128_u *)&local_598[304], *(uint128_t *)&local_598[288]));
                                    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), v102, 0, 1, 2, 7);
                                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                    v144 = rsqrtps(v143);
                                    v145 = v_fneg32x4(v103);
                                    local_5b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v103, v_fmul32x4(v_fmul32x4(v144, v144), v143), v145), v144, v144), v140);
                                    if (v138 == 0) {
                                        local_5c8 = local_5b8;
                                    } else {
                                        v146 = v_fmuladd32x4(v_fmuladd32x4(*(uint128_t *)&local_598[160], v136, *(uint128_u *)&local_598[176]), v139, v_fmuladd32x4(v136, *(uint128_u *)&local_598[192], *(uint128_t *)&local_458[176]));
                                        v147 = v_shuffle32x4(v_fmul32x4(v146, v146), v102, 0, 1, 2, 7);
                                        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                                        v150 = rsqrtps(v149);
                                        local_5c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v103, v_fmul32x4(v_fmul32x4(v150, v150), v149), v145), v150, v150), v146);
                                    }
                                    v151 = f32_fma(*(float_u *)&local_660[60], as_f32((uint32_t)v136), *(float_u *)&local_660[72]);
                                    v152 = sub_1435c31d0(insert128(v136, as_u32(v151), 0, 32));
                                    if (v55->f0x45_8 != 0) {
                                        v153 = f32_fma(as_f32((uint32_t)v152), *(float_u *)&local_6a0[44], *(float_u *)&local_6a0[8]);
                                    } else {
                                        v153 = 1.0f;
                                    }
                                    v154 = a1->f0xc4_8;
                                    v135 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v136), *(float_u *)&local_660[64], *(float_u *)&local_660[68]));
                                    if ((v154 & 1) == 0) {
                                        v155 = *(uint32_u *)&local_6b9[9];
                                        v156 = *(uint32_u *)&local_6a0[48];
                                        v157 = v153 * as_f32((uint32_t)sub_141309000(v156, v155 - *(uint32_u *)&local_6b9[21]));
                                        v153 = v153 * as_f32((uint32_t)sub_141309000(v156, v155 - v135));
                                    } else {
                                        v157 = v153;
                                    }
                                    v158 = v134 + 1;
                                    v132 = f32_fma(*(float_u *)&local_6a0[16], as_f32((uint32_t)v152), *(float_u *)&local_6b9[17]);
                                    v159 = v153 + v157;
                                    if (v159 == 0.0f) goto continue_b74;
                                    v160 = *(uint128_t *)local_598;
                                    v161 = *(uint128_t *)&local_458[192];
                                    *(float_u *)&local_6a0[52] = v127;
                                    local_318 = v161;
                                    local_308 = v160;
                                    v162 = *(uint128_t *)&local_660[104];
                                    local_328 = v162;
                                    v163 = *(uint128_t *)&local_458[208];
                                    local_338 = v163;
                                    v164 = sub_1435c2fc0(&local_308, &local_318, &local_328, &local_338);
                                    v165 = local_5e8;
                                    local_358 = v161;
                                    local_348 = v165;
                                    local_368 = v162;
                                    local_378 = v163;
                                    if (((uint8_t)sub_1435c2fc0(&local_348, &local_358, &local_368, &local_378) & (uint8_t)v164) == 0) {
                                        if (v134 == *(uint32_u *)&local_6a0[12]) {
                                            v166 = *(uint32_u *)&local_6a0[52];
                                            v167 = *(uint64_u *)&local_6a0[24];
                                            v168 = *(uint64_u *)&local_6a0[56];
                                            *(uint64_u *)&local_660[96] = 2;
                                            v169 = *(uint32_u *)&local_6a0[4];
                                            v170 = v154;
                                        } else {
                                            v171 = *(uint64_u *)&local_6a0[56];
                                            v172 = *(ptr_u *)&local_6a0[32];
                                            if ((int32_t)v171 >= 1) {
                                                sub_1435c3000(*(uint32_u *)&local_6b9[13], (uint32_t)((v171 << 1) + 2), *(uint32_u *)&local_6a0[4], *(uint32_u *)local_6a0);
                                            }
                                            sub_1435c3140(v172, local_6b9, *(uint64_u *)&local_660[80], a5);
                                            v166 = *(uint32_u *)&local_6a0[52];
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v173 = *(uint64_u *)&g_149588b10;
                                            v174 = *(ptr_u *)*(uint64_u *)&local_660[88];
                                            if (v174->f0x12320_64 != v173) {
                                                v174->f0x12320_64 = v173;
                                                v174->f0x12522_8 = v174->f0x12522_8 | 0x80;
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v174 = *(ptr_u *)*(uint64_u *)&local_660[88];
                                            }
                                            if (v174->f0x1237d_8 != 5) {
                                                v174->f0x1237d_8 = 5;
                                                v174->f0x12520_64 = ((uint32_t)(v174->f0x123fd_8 != 5) << 18) | (v174->f0x12520_64 & 0xfffffffffffbffff);
                                            }
                                            sub_1420331e0(*(uint32_u *)&local_6b9[13], v137, local_660, local_6a0);
                                            v167 = *(uint64_u *)local_660;
                                            v170 = a1->f0xc4_8;
                                            *(uint64_u *)&local_660[96] = 4;
                                            v169 = v137;
                                            v168 = 0;
                                        }
                                        v175 = *(uint32_u *)&local_6a0[48];
                                        v176 = *(uint32_u *)&local_6a0[12];
                                        v177 = a8;
                                        v178 = a7;
                                        v179 = *(uint32_u *)&local_6b9[9];
                                        *(uint32_u *)&local_6a0[4] = v169;
                                        local_6d0 = v169;
                                        local_6d8 = v167;
                                        local_6e0 = v177;
                                        v180 = *(uint32_u *)&local_6b9[21];
                                        local_6e8 = v178;
                                        local_6c8 = v134 != v176;
                                        v55 = *(ptr_u *)&local_6a0[32];
                                        sub_141308880(v55, local_598, &local_5e8, &local_5d8, &local_5b8, &local_5a8, &local_5c8, v133, (uint32_t)v152, v166, v151, *(uint32_u *)&local_660[76], v132, v157, v153, v175, v179, v180, v135, v170 & 1, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
                                        v181 = *(uint64_u *)&local_660[96];
                                        *(uint32_u *)&local_6a0[12] = v158;
                                        *(uint64_u *)&local_6a0[56] = v168 + 1;
                                        v21 = *(uint64_u *)&local_598[24];
                                        v182 = v167 + v181 * 20;
                                        *(uint64_u *)&local_6a0[24] = v182;
                                        *(uint64_u *)local_660 = v182;
                                        v102 = 0;
                                        v103 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                    } else {
                                        v102 = 0;
                                        v103 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                        v55 = *(ptr_u *)&local_6a0[32];
                                    }
                                continue_b74:
                                    v183 = local_5b8;
                                    v184 = local_5c8;
                                    *(uint128_t *)local_598 = local_5e8;
                                    local_5d8 = v183;
                                    local_5a8 = v184;
                                    v133 = as_f32((uint32_t)v152);
                                    v127 = v151;
                                    v134 = v158;
                                    v137 = v137 - 2;
                                } while (v137 != 2);
                                v185 = *(uint64_u *)&local_6a0[56];
                                if ((int32_t)v185 >= 1) {
                                    sub_1435c3000(*(uint32_u *)&local_6b9[13], (uint32_t)((v185 << 1) + 2), *(uint32_u *)&local_6a0[4], *(uint32_u *)local_6a0);
                                }
                                v84 = v21;
                                v31 = *(uint64_u *)&local_6a0[24];
                                v62 = 0.015873017f;
                                v28 = (void *)a6;
                                v33 = *(uint128_t *)&local_458[128];
                                v35 = *(uint128_t *)&local_458[144];
                                v34 = *(uint128_t *)&local_458[160];
                                v36 = *(uint128_t *)&local_458[112];
                                v63 = *(ptr_u *)&local_660[40];
                                v24 = *(float_u *)&local_6a0[44];
                            }
                        }
                    } else {
                        v84 = v21;
                    }
                    if (*(uint8_t *)&local_6a0[40] != 0) {
                        v21 = (uint32_t)v84 - 2;
                        goto continue_b82;
                    }
                    v186 = *(v256_u *)&local_598[112];
                    v21 = (uint32_t)(v84 - 1);
                    v187 = *(uint64_u *)&local_660[12];
                    v188 = *(uint32_u *)&local_660[20];
                    *(uint64_u *)&local_598[136] = *(uint64_u *)&local_598[152];
                    *(uint32_u *)&local_660[16] = v188;
                    *(uint64_u *)&local_660[8] = v187;
                    v189 = *(uint16_u *)&local_6b9[2];
                    *(uint8_t *)&local_6b9[3] = *(uint8_t *)&local_6b9[4];
                    *(uint16_u *)&local_6b9[1] = v189;
                    v190 = *(uint64_u *)&local_660[28];
                    *(uint32_u *)&local_660[32] = *(uint32_u *)&local_660[36];
                    v191 = *(uint64_u *)&local_598[88];
                    *(uint64_u *)&local_660[24] = v190;
                    v192 = *(uint64_u *)&local_598[144];
                    *(v256_u *)&local_598[96] = v186;
                    v193 = *(v256_u *)&local_598[48];
                    *(uint64_u *)&local_598[72] = v191;
                    *(uint64_u *)&local_598[128] = v192;
                    v194 = *(uint64_u *)&local_598[80];
                    *(v256_u *)&local_598[32] = v193;
                    *(uint64_u *)&local_598[64] = v194;
                    if ((int32_t)v84 <= 0) goto continue_b82;
                }
            }
            v195 = v_fsub32x4(v50, v52);
            v32 = *(uint32_u *)&local_6b9[5];
            v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v198 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77))) != 0) goto L_b90;
            }
            v200 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
            v201 = sub_1435c31d0(v200);
            v202 = *(ptr_u *)&local_6a0[32];
            if (v202->f0x45_8 != 0) {
                v203 = f32_fma(as_f32((uint32_t)v201), v24, *(float_u *)&local_6a0[8]);
            } else {
                v203 = 1.0f;
            }
            v204 = a7;
            v205 = a8;
            v206 = f32_fma(as_f32((uint32_t)v201), *(float_u *)&local_6a0[16], *(float_u *)&local_6b9[17]);
            sub_1435c3140(v202, local_6b9, *(uint64_u *)&local_660[80], a5);
            v207 = *(uint32_u *)&local_6b9[13];
            sub_1420331e0(v207, 4, local_660, local_6a0);
            v208 = *(uint32_u *)&local_6b9[9];
            v209 = *(uint64_u *)local_660;
            local_6e0 = v205;
            local_6e8 = v204;
            local_6c8 = 1;
            local_6d0 = 4;
            local_6d8 = v209;
            sub_141308880(v202, &local_598[112], &local_598[128], &local_598[48], &local_598[64], &local_598[48], &local_598[64], (uint32_t)v201, (uint32_t)v201, (uint32_t)v56, (uint32_t)v200, v206, v206, v203, v203, 0x461c4000, v208, v48, v48, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
            sub_1435c3000(v207, 4, 4, *(uint32_u *)local_6a0);
            v28 = (void *)a6;
            v32 = *(uint32_u *)&local_6b9[5];
        }
    L_b90:
        v210 = *(uint64_u *)&local_598[16];
        if (*(uint8_t *)v28 != 1) {
            return;
        }
        *(uint8_t *)v28 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, v34)) & 7) == 0) {
            *(uint128_t *)((void *)a1 + 96) = v35;
            *(uint128_t *)((void *)a1 + 112) = v34;
            a1->f0x154_32 = *(uint32_u *)&g_14a9437ac;
        }
        if (v32 >= v210) {
            return;
        }
        v211 = v210 < 4 ? v210 : 4;
        a1->f0xce_16 = v32 > v211 ? v32 : v211;
        return;
    continue_b82:
        v32 = *(uint32_u *)&local_6b9[5];
        if ((int32_t)v21 <= -1) goto L_b90;
    }
}
