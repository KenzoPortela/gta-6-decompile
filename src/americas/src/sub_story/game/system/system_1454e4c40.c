#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e4c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/system/system_1454e4b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454e4c40(struct s_1454e4c40_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7, v8, v11, v12, v35, v62, v66, v67, v68, v104, v106, v107, v108, v128, v137, v146,
        v148, v155, v159, v167, v169, v170, v171, v173;
    struct s_1454e4c40_33 *v2;
    uint32_t v3, v4, v9, v16, v31, v32, v72, v82, v100, v105, v109, v111, v112, v115, v116, v117, v121,
        v127, v141, v145, v147, v157, v158, v160;
    void *v5, *v13, *v18, *v30, *v43, *v73, *v77, *v113, *v130, *v131, *v143, *v150, *v151, *v152, *v156,
        *v162, *v163, *v164, *v166, *v174, *v175, *v176;
    float v10, v14, v15, v29, v33, v34, v38, v40, v44, v56, v57, v58, v59, v60, v61, v64, v65, v69, v80,
        v83, v87, v88, v91, v92, v93, v94, v95, v99, v101, v102, v103, v118, v119, v120, v122, v123, v124,
        v125, v126, v129, v133, v134, v136, v138, v139, v142, v144, v149, v153, v154, v161, v165, v168,
        v172, v177, v178;
    bool v17;
    uint128_t v19, v20, v22, v23, v24, v25, v26, v27, v28, v36, v37, v39, v41, v42, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v70, v71, v74, v75, v76, v78, v79, v81, v84, v85, v86, v89,
        v90, v96, v97, v98, v110, v114;
    struct s_1410e18c0_0 *v21;
    int32_t v63, v132, v135, v140;
    uint8_t local_3a8[96];
    uint8_t local_348[64];
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_248[192];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1f68_64;
    v2 = (struct s_1454e4c40_33 *)a1->f0x1f60_64;
    *(uint64_u *)&local_348[48] = a2;
    v3 = a1->f0x1bc4_32;
    v4 = v2->f0x15f0_32;
    if (v3 >= v4) {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_348[56] = v2;
        v6 = *(uint64_u *)v5 + 5192;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        v8 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)((void *)a1 + v8 + 7112) = 0;
            }
            *(uint64_u *)((void *)a1 + v8 + 7116) = 0;
            v8 = v8 + 12;
        } while (v7 != v8);
        *(uint64_u *)&local_348[56] = a1->f0x1f60_64;
    }
    a1->f0x1bc4_32 = v4;
    *(uint64_u *)&local_348[40] = v1;
    v9 = a1->f0x1f84_32;
    v10 = f32_fma(0.5f, a1->f0x1f80_f32, 3.0f);
    *(uint64_u *)&local_348[8] = a1->f0x1214_32;
    *(uint64_u *)&local_308[32] = v1 + 1136;
    *(ptr_u *)&local_308[40] = (void *)a1 + 16;
    *(ptr_u *)&local_308[24] = (void *)a1 + 4704;
    *(uint32_u *)&local_3a8[92] = v9;
    *(float_u *)&local_348[24] = v10;
    v11 = 0;
    do {
        v12 = v11 << 2;
        v13 = (void *)a1 + v12;
        v14 = *(float_u *)(v13 + 7924);
        v15 = *(float_u *)(v13 + 7836);
        v16 = *(uint32_u *)(v13 + 7880);
        v17 = v11 == 0;
        if (v17) {
            v18 = (void *)a1->f0x1f70_64;
            local_118 = *(uint128_t *)(v18 + 112);
            sub_144dc3790(&local_118, local_248);
            v19 = *(uint128_t *)(v18 + 80);
            v20 = *(uint128_t *)local_248;
        } else {
            v21 = *(ptr_u *)&local_348[56];
            sub_1451b0180(v21, local_248, v16);
            v19 = *(uint128_t *)local_248;
            sub_1451c1630(v21, local_248, v16);
            v20 = *(uint128_t *)local_248;
        }
        sub_141007770(*(uint64_u *)&local_308[32], local_248, v16);
        v22 = *(uint128_t *)local_248;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint32_u *)&local_348[28] = 0;
        }
        v23 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v15), 0, 4, 2, 3), (uint128_t)as_u32(v14), 0, 1, 4, 4);
        v24 = v_fmul32x4(v22, v22);
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v22);
        if (*(int32_u *)&local_348[8] > 0) {
            v29 = a1->f0x1f7c_f32;
            v30 = *(ptr_u *)&local_308[24];
            v31 = a1->f0x1f84_32;
            v32 = a1->f0x1f80_32;
            v33 = 3.4028235e38f;
            v34 = -3.4028235e38f;
            v35 = 0;
            for (;;) {
                v36 = v_fsub32x4(*(uint128_t *)(v30 - 64), v23);
                v37 = v_fmul32x4(v36, v36);
                v38 = 1.0f + *(float_u *)(v30 - 8) + v29;
                if (v38 * v38 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
                    *(uint32_u *)&local_3a8[60] = v31;
                    *(uint32_u *)&local_3a8[64] = v32;
                    *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_248 = 0;
                    v39 = insert128(0x3f800000, as_u32(1.0f + *(float_u *)(v30 - 4)), 0, 32);
                    v40 = 1.0f + *(float_u *)v30;
                    local_2d8 = *(uint128_t *)(v30 - 32);
                    *(uint128_t *)local_308 = *(uint128_t *)(v30 - 48);
                    sub_14521f360(local_248, local_308, &local_2d8, v39, v40, 1);
                    *(uint64_u *)&local_2c8[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2c8[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_2c8 = 0;
                    local_138 = v19;
                    local_128 = v20;
                    sub_14521f310(local_2c8, &local_128, &local_138, *(uint32_u *)&local_3a8[64], *(uint32_u *)&local_3a8[60], 0);
                    if ((uint8_t)sub_144f8d2c0(local_2c8, local_248) != 0) {
                        v41 = *(uint128_t *)&local_248[96];
                        v42 = *(uint128_t *)&local_248[112];
                        v43 = *(ptr_u *)&local_348[40];
                        v44 = *(float_u *)&local_3a8[92] * 0.5f;
                        v45 = *(uint128_t *)local_2c8;
                        v46 = v_fsub32x4(*(uint128_t *)&local_248[64], v45);
                        v47 = v_fsub32x4(*(uint128_t *)&local_248[80], v45);
                        *(float_u *)&local_348[20] = v44;
                        v48 = v_fmul32x4(v28, v46);
                        v49 = v_fmul32x4(v28, v47);
                        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        *(uint128_t *)&local_248[176] = v50;
                        *(uint128_t *)&local_248[160] = v51;
                        v52 = v_fmul32x4(v28, v_fsub32x4(v41, v45));
                        v53 = v_fmul32x4(v28, v_fsub32x4(v42, v45));
                        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        *(uint128_t *)&local_248[128] = v55;
                        *(uint128_t *)&local_248[144] = v54;
                        v56 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v33, as_f32((uint32_t)v50)), as_f32((uint32_t)v51)), as_f32((uint32_t)v54)), as_f32((uint32_t)v55)) - v44;
                        v57 = v56;
                        sub_141008a20(local_348, v16, v43);
                        v58 = *(float_u *)&local_348[20];
                        v59 = v14 + (v56 - v58) + *(float_u *)local_348;
                        if (v59 > 0.2f) {
                            v57 = v56 - f32_min_x86(v59 + -0.2f, 1.0f);
                        }
                        v32 = *(uint32_u *)&local_3a8[64];
                        v31 = *(uint32_u *)&local_3a8[60];
                        v60 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v34, *(float_u *)&local_248[176]), *(float_u *)&local_248[160]), *(float_u *)&local_248[144]), *(float_u *)&local_248[128]) + v58;
                        v61 = *(float_u *)&local_348[4] - (v58 + (v14 + v60));
                        if (!(v61 >= 0.2f)) {
                            v34 = v60;
                        } else {
                            v34 = v60 + f32_min_x86(v61 + -0.2f, 1.0f);
                        }
                        v62 = (uint64_t)local_3a8 + ((uint64_t)((uint32_t)v35 >> 5) << 2) + 124;
                        *(uint32_u *)v62 = *(uint32_u *)v62 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                        v33 = v57;
                    } else {
                        v31 = *(uint32_u *)&local_3a8[60];
                        v32 = *(uint32_u *)&local_3a8[64];
                    }
                }
                v35 = v35 + 1;
                v30 = v30 + 80;
                if (*(uint64_u *)&local_348[8] == v35) break;
            }
        } else {
            v33 = 3.4028235e38f;
            v34 = -3.4028235e38f;
        }
        *(float_u *)&local_348[32] = v33;
        v63 = a1->f0x4_32;
        if (v63 < 1) {
            v64 = v34;
            v65 = v33;
        } else {
            v66 = v11 << 4;
            v67 = 0;
            do {
                v68 = *(uint64_u *)&local_308[40] + v67 * 288;
                v69 = 2.0f + *(float_u *)(v68 + 240) + a1->f0x1f7c_f32;
                v70 = v_fsub32x4(*(uint128_t *)(v66 + v68 + 16), v23);
                v71 = v_fmul32x4(v70, v70);
                if (!(v69 * v69 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))))) goto continue_b17;
                *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                *(uint128_t *)local_248 = 0;
                v72 = *(uint32_u *)(v68 + v12 + 168);
                v73 = *(ptr_u *)(v68 + 232);
                if (v73 == NULL) {
                    v74 = *(uint128_t *)(*(uint64_u *)(v68 + 224) + 112);
                    *(uint64_u *)&local_3a8[64] = *(uint64_u *)(v68 + 208);
                    *(uint64_u *)&local_3a8[72] = 0;
                    local_f8 = v74;
                    sub_144dc3790(&local_f8, &local_108);
                    v75 = *(uint128_t *)&local_3a8[64];
                    v76 = v_fmuladd32x4(v75, v_shuffle32x4((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0), local_108);
                } else if (v17) {
                    v77 = *(ptr_u *)(v68 + 224);
                    v78 = *(uint128_t *)(v77 + 112);
                    *(ptr_u *)&local_3a8[64] = v77;
                    local_148 = v78;
                    sub_144dc3790(&local_148, local_2c8);
                    v75 = *(uint128_t *)(*(uint64_u *)&local_3a8[64] + 80);
                    v76 = *(uint128_t *)local_2c8;
                } else {
                    *(ptr_u *)&local_3a8[64] = v73;
                    sub_1451c1630(v73, local_2c8, v72);
                    v76 = *(uint128_t *)local_2c8;
                    sub_1451b0180(*(uint64_u *)&local_3a8[64], local_2c8, v72);
                    v75 = *(uint128_t *)local_2c8;
                }
                v79 = insert128(0x40000000, as_u32(2.0f + *(float_u *)(v68 + 244)), 0, 32);
                v80 = 2.0f + *(float_u *)(v68 + 248);
                local_168 = v75;
                local_158 = v76;
                sub_14521f310(local_248, &local_158, &local_168, v79, v80, 1);
                *(uint64_u *)&local_2c8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[56] = 0x3f8000003f800000;
                *(uint128_t *)local_2c8 = 0;
                v81 = a1->f0x1f80_32;
                v82 = a1->f0x1f84_32;
                local_188 = v19;
                local_178 = v20;
                sub_14521f310(local_2c8, &local_178, &local_188, v81, v82, 0);
                if ((uint8_t)sub_144f8d2c0(local_2c8, local_248) == 0) goto continue_b17;
                v83 = 0.5f * *(float_u *)&local_3a8[92];
                v84 = *(uint128_t *)local_2c8;
                v85 = v_fmul32x4(v28, v_fsub32x4(*(uint128_t *)&local_248[64], v84));
                v86 = v_fmul32x4(v28, v_fsub32x4(*(uint128_t *)&local_248[80], v84));
                v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                v89 = v_fmul32x4(v28, v_fsub32x4(*(uint128_t *)&local_248[96], v84));
                v90 = v_fmul32x4(v28, v_fsub32x4(*(uint128_t *)&local_248[112], v84));
                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                v93 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v33, v87), v88), v91), v92) - v83;
                v33 = v93;
                v94 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v34, v87), v88), v91), v92) + v83;
                v95 = v94;
                if (*(int32_u *)(v68 + 268) >= 0 && (v96 = *(uint64_u *)&local_2c8[16], v97 = *(uint64_u *)&local_248[16], v98 = v_fmul32x4(v_shuffle64x2(v97, v97, 0, 0), v_shuffle64x2(v96, v96, 0, 0)), v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v99) ^ 0x80000000), v99) > 0.70710677f)) {
                    v100 = *(uint32_u *)*(uint64_u *)&local_348[48];
                    if (v100 == 0) {
                        v101 = v94 - v93;
                        v102 = v101 * *(float_u *)(v68 + 252);
                        v103 = f32_fma(v101 - v102, 0.5f, v93);
                        v33 = v103;
                        v95 = v103 + v102;
                    } else {
                        v104 = *(uint64_u *)(v68 + 224);
                        v105 = v100 - 1;
                        v106 = *(uint64_u *)&local_348[48] + 16;
                        v107 = ((v104 >> 33) ^ v104) * 0xff51afd7ed558ccd;
                        v108 = ((v107 >> 33) ^ v107) * 0xc4ceb9fe1a85ec53;
                        v109 = (v108 >> 33) ^ v108;
                        v110 = (uint8_t)v109 & 0x7f;
                        v111 = v109 >> 7;
                        for (;;) {
                            v112 = v111 & v105;
                            v113 = (void *)(v106 + (uint64_t)v112 * 144);
                            v114 = *(uint128_t *)v113;
                            v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v115 != 0) {
                                v116 = (uint16_t)v115;
                                do {
                                    v117 = ctz32(v116);
                                    if (*(uint64_u *)(v113 + ((uint64_t)v117 << 3) + 16) != v104) goto continue_1454e59ee;
                                    if ((v117 | (v112 << 4)) != -1) goto L_b47;
                                    v118 = v94 - v93;
                                    v119 = v118 * *(float_u *)(v68 + 252);
                                    v120 = f32_fma(v118 - v119, 0.5f, v93);
                                    v33 = v120;
                                    v95 = v120 + v119;
                                    goto L_b47;
                                continue_1454e59ee:
                                    v121 = (v116 - 1) & v116;
                                    v116 = v121;
                                } while (v116 != 0);
                            }
                            if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) break;
                            v111 = v112 + 1;
                        }
                        v122 = v94 - v93;
                        v123 = v122 * *(float_u *)(v68 + 252);
                        v124 = f32_fma(v122 - v123, 0.5f, v93);
                        v33 = v124;
                        v95 = v124 + v123;
                    }
                }
            L_b47:
                sub_141008a20(local_348, v16, *(uint64_u *)&local_348[40]);
                v125 = v14 + *(float_u *)local_348 + (v33 - v83);
                if (v125 > 0.2f) {
                    v33 = v33 - f32_min_x86(v125 + -0.2f, 1.0f);
                }
                v126 = *(float_u *)&local_348[4] - (v83 + (v14 + v95));
                if (v126 >= 0.2f) {
                    v95 = v95 + f32_min_x86(v126 + -0.2f, 1.0f);
                }
                v127 = (uint32_t)*(uint64_u *)&local_348[8] + (uint32_t)v67;
                v128 = (uint64_t)local_3a8 + ((uint64_t)(v127 >> 5) << 2) + 124;
                *(uint32_u *)v128 = *(uint32_u *)v128 | ((uint32_t)1 << ((uint8_t)v127 & 0x1f));
                v34 = v95;
            continue_b17:
                v67 = v67 + 1;
            } while (v67 != (uint64_t)v63);
            v64 = v34;
            v65 = v33;
        }
        if (!(v64 > v65)) goto continue_b19;
        v129 = *(float_u *)&local_348[24];
        v130 = (void *)a1 + 7532;
        v131 = (void *)a1 + 7112;
        v132 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v15 - v129, v130)));
        v133 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v132 << 2) + 7540);
        v134 = v133 + -20.0f;
        v135 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v134, v130)));
        v136 = f32_min_x86(v134, *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v135 << 2) + 7540));
        v137 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)sub_1454e4b30(v15 + v129, v130))));
        v138 = *(float_u *)((void *)a1 + (v137 << 2) + 7540);
        *(uint64_u *)&local_3a8[64] = v137;
        v139 = v138 + 20.0f;
        v140 = f32_to_i32_trunc(as_f32((uint32_t)sub_1454e4b30(v139, v130)));
        v141 = *(uint32_u *)&local_348[28];
        v142 = f32_max_x86(v139, *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)v140 << 2) + 7540));
        if (v135 < v132) {
            v143 = (void *)a1->f0x1f68_64;
            v144 = 1.0f / (v133 - v136);
            v145 = v135;
            do {
                v146 = v145;
                v147 = v145 + 1;
                v148 = v146 << 2;
                v149 = *(float_u *)(v143 + v148 + 8872);
                v150 = v131 + v146 * 12;
                v151 = v150 + 4;
                v152 = v150 + 8;
                v153 = (*(float_u *)((void *)a1 + v148 + 7540) - v136) * v144;
                v154 = f32_max_x86(*(float_u *)v152, f32_fma(v64, v153, v149));
                *(float_u *)v151 = f32_min_x86(*(float_u *)v151, f32_fma(v153, v65, v149));
                *(float_u *)v152 = v154;
                *(uint32_u *)v150 = *(uint32_u *)v150 | v141;
                v145 = v147;
            } while ((uint32_t)v132 != v145);
        }
        v155 = *(uint64_u *)&local_3a8[64];
        if (v132 <= (int32_t)v155) {
            v156 = (void *)a1->f0x1f68_64;
            v157 = v155 + 1;
            v158 = v132;
            do {
                v159 = v158;
                v160 = v158 + 1;
                v161 = *(float_u *)(v156 + (v159 << 2) + 8872);
                v162 = v131 + v159 * 12;
                v163 = v162 + 4;
                v164 = v162 + 8;
                v165 = f32_max_x86(*(float_u *)v164, v64 + v161);
                *(float_u *)v163 = f32_min_x86(*(float_u *)v163, v65 + v161);
                *(float_u *)v164 = v165;
                *(uint32_u *)v162 = *(uint32_u *)v162 | v141;
                v158 = v160;
            } while (v157 != v158);
        }
        if ((int32_t)v155 < v140) {
            v166 = (void *)a1->f0x1f68_64;
            v167 = (uint32_t)-v140;
            v168 = 1.0f / (v142 - v138);
            v169 = (uint32_t)v155 + 1;
            for (;;) {
                v170 = (uint32_t)v169;
                v171 = v170 << 2;
                v172 = *(float_u *)(v166 + v171 + 8872);
                v173 = (uint32_t)v169 + 1;
                v174 = v131 + v170 * 12;
                v175 = v174 + 4;
                v176 = v174 + 8;
                v177 = (v142 - *(float_u *)((void *)a1 + v171 + 7540)) * v168;
                v178 = f32_max_x86(*(float_u *)v176, f32_fma(v64, v177, v172));
                *(float_u *)v175 = f32_min_x86(*(float_u *)v175, f32_fma(v177, v65, v172));
                *(float_u *)v176 = v178;
                *(uint32_u *)v174 = *(uint32_u *)v174 | v141;
                if ((uint32_t)(v167 + v169 + 1) == 1) break;
                v169 = v173;
            }
        }
        a1->f0x1f40_32 = a1->f0x1f40_32 | v141;
    continue_b19:
        v11 = v11 + 1;
    } while (v11 != 9);
    return;
}
