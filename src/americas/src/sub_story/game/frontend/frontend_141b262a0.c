#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"

uint64_t sub_141b262a0(struct s_141b262a0_0 *a1)
{
    struct s_141b262a0_32 *v1, *v5;
    struct s_141b262a0_33 *v2;
    struct s_141b262a0_34 *v3;
    struct s_141b262a0_35 *v4, *v127;
    uint32_t v6, v10, v16, v21, v30, v32, v37, v52, v53, v54, v58, v63, v116, v134, v135, v136, v138,
        v145, v150, v177, v178, v180;
    uint32_t v7, v12, v13, v14, v31, v46, v64, v65, v66, v67, v133;
    bool v8, v137;
    uint128_t v9, v11, v27, v28, v29, v43, v44, v45, v47, v48, v61, v62, v68, v70, v71, v72, v73, v74,
        v75, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v119, v125, v126, v139, v140, v141, v142, v143, v144, v151, v155, v156, v157, v158,
        v159, v160, v161, v162, v165, v166, v167, v168, v169, v170, v171, v172, v175, v176;
    uint8_t v15, v131;
    uint64_t v17, v33, v50, v51, v55, v122, v123, v128, v130, v132, v152;
    void *v18, *v22, *v24, *v34, *v38, *v40, *v49, *v59, *v60, *v69, *v76, *v115, *v117, *v118, *v120,
        *v124, *v129, *v147, *v148, *v149, *v153, *v154, *v163, *v164, *v173, *v174, *v179;
    struct s_141b262a0_36 *v19;
    uint16_t v20, v36, v57;
    float v23, v25, v26, v39, v41, v42, v78;
    struct s_141b262a0_38 *v35;
    struct s_141b262a0_37 *v56;
    int64_t v121;
    struct s_141b262a0_39 *v146;
    uint64_t local_330;
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint8_t local_298[32];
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
    uint8_t local_1c8[16];
    uint8_t local_1b8[76];
    uint8_t local_168[64];

    a1->f0x24_8 = 1;
    v1 = (struct s_141b262a0_32 *)a1->f0x8_64;
    v2 = (struct s_141b262a0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141b262a0_34 *)v2->f0x700_64;
        if ((int32_t)v3->f0x15f0_32 >= 1) {
            v4 = (struct s_141b262a0_35 *)a1->f0x10_64;
            local_2ec = 0;
            local_1d8 = *(uint128_t *)((void *)v4 + 64);
            v5 = (struct s_141b262a0_32 *)sub_1451b06a0(v3, &local_1d8, local_1c8, &local_2ec, 0, 1, 0xffffffff, 0xffffffff, 1);
            v6 = v3->f0x160c_32;
            v7 = local_2ec;
            v8 = (uint8_t)(uint64_t)v5 == 0;
            if (__builtin_expect(!!(!v8 && a1->f0x1c_32 == v6 && a1->f0x20_32 == (uint32_t)v7), 1)) {
                return (uint64_t)v5;
            }
            a1->f0xb4_32 = 0;
            a1->f0x1c_32 = v6;
            *(ptr_u *)local_328 = (void *)v3 + 16;
            a1->f0x20_32 = (uint8_t)(uint64_t)v5 != 0 ? v7 : 0;
            v9 = *(uint128_t *)((void *)v1 + 112);
            v10 = v4->f0x10_32;
            v11 = v4->f0xe0_64;
            v12 = v3->f0x15f0_32;
            v13 = v7 > 2 ? v7 : 2;
            local_1e8 = v9;
            sub_144dc3790(&local_1e8, local_2b8);
            v14 = a1->f0x28_32;
            v15 = a1->f0x25_8;
            if (__builtin_expect(!!((((v14 < 1) | v15) & 1) != 0), 0)) {
                *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                v5 = (struct s_141b262a0_32 *)sub_141b27190(v3, local_298, 10.0f, local_2e8);
                if ((v15 & 1) != 0) goto L_b53;
            } else {
                v16 = a1->f0x2c_32;
                v17 = (uint64_t)v16 & 0xffff;
                if (__builtin_expect(!!(v17 != 0xffff && (uint32_t)v17 <= 4799), 1)) {
                    v18 = *(ptr_u *)&g_14a9e88c0;
                    v19 = *(ptr_u *)(v18 + (v17 << 3) + 3120);
                    local_330 = (uint64_t)v18;
                    if (v19 != NULL) {
                        v20 = v19->f0x48_16;
                        if (((v20 != 0) | (v19->f0x8_16 != 0)) == 1) {
                            v21 = v16 >> 16;
                            if (v21 < v20) {
                                v22 = (void *)v19->f0x40_64;
                                if (v22 != NULL) {
                                    v23 = *(float_u *)&local_2b8[8];
                                    v24 = v22 + (uint64_t)v21 * 44;
                                    v25 = *(float_u *)(v24 + 20);
                                    v26 = *(float_u *)(v24 + 8);
                                    if (__builtin_expect(!!(v23 + 3.0f > f32_min_x86(v26, v25) && f32_max_x86(v26, v25) > v23 + -3.0f), 1)) {
                                        v27 = v_fmuladd32x4(v_fadd32x4(*(uint128_u *)(v24 + 12), *(uint128_u *)v24), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_2b8));
                                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                        *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                                        sub_141b27190(v3, local_298, 10.0f, local_2e8);
                                        if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) goto L_141b26a49;
                                        local_1f8 = v9;
                                        sub_144dc3790(&local_1f8, local_168);
                                        v30 = v14;
                                        goto L_b17;
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)local_298 = *(uint128_t *)local_2b8;
                sub_141b27190(v3, local_298, 10.0f, local_2e8);
            }
        L_141b26a49:
            sub_140378510(local_1b8);
            *(uint128_t *)local_1b8 = *(uint128_t *)local_2e8;
            *(uint64_u *)&local_1b8[16] = 0x427000000000001e;
            *(uint8_t *)&local_1b8[44] = *(uint8_t *)&local_1b8[44] | 8;
            *(ptr_u *)&local_1b8[56] = (void *)a1 + 44;
            *(ptr_u *)&local_1b8[64] = local_168;
            *(uint32_u *)&local_1b8[48] = 0x40400000;
            v5 = (struct s_141b262a0_32 *)sub_140ec5cd0(local_1b8);
            v31 = *(uint32_u *)&local_1b8[72];
            a1->f0x28_32 = v31;
            if (v31 == 0) goto L_b53;
            v32 = a1->f0x2c_32;
            v33 = (uint64_t)v32 & 0xffff;
            if (__builtin_expect(!!(v33 == 0xffff || (uint32_t)v33 > 4799), 1)) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v32;
                goto L_b53;
            }
            v34 = *(ptr_u *)&g_14a9e88c0;
            v35 = *(ptr_u *)(v34 + (v33 << 3) + 3120);
            local_330 = (uint64_t)v34;
            if (__builtin_expect(!!(v35 == NULL), 1)) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v32;
                goto L_b53;
            }
            v36 = v35->f0x48_16;
            if (__builtin_expect(!!(((v36 != 0) | (v35->f0x8_16 != 0)) != 1), 1)) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v32;
                goto L_b53;
            }
            v37 = v32 >> 16;
            if (__builtin_expect(!!(v37 >= v36), 1)) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v37;
                goto L_b53;
            }
            v38 = (void *)v35->f0x40_64;
            if (v38 == NULL) {
                v5 = (struct s_141b262a0_32 *)(uint64_t)v37;
                goto L_b53;
            }
            v5 = (struct s_141b262a0_32 *)((uint64_t)v37 * 44);
            v39 = *(float_u *)&local_2e8[8];
            v40 = v38 + (uint64_t)v5;
            v41 = *(float_u *)(v40 + 20);
            v42 = *(float_u *)(v40 + 8);
            if (!(v39 + 3.0f > f32_min_x86(v42, v41))) goto L_b53;
            if (!(f32_max_x86(v42, v41) > v39 + -3.0f)) goto L_b53;
            v43 = v_fmuladd32x4(v_fadd32x4(*(uint128_u *)(v40 + 12), *(uint128_u *)v40), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_2e8));
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) goto L_b53;
            v5 = (struct s_141b262a0_32 *)a1->f0x8_64;
            local_208 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_208, local_168);
            if (v31 <= 0) {
                return (uint64_t)v5;
            }
            v30 = v31;
        L_b17:
            v46 = a1->f0x20_32;
            v47 = *(uint128_t *)local_2e8;
            v48 = *(uint128_t *)local_168;
            v49 = (void *)a1 + 192;
            v50 = ((int64_t)v46 << 5) + ((int64_t)v46 << 7);
            local_300 = *(uint64_u *)local_328 + v50 + 32;
            *(uint128_t *)local_318 = v47;
            *(uint128_t *)&local_298[16] = v48;
            local_308 = (uint64_t)v3 + v50 + 208;
            local_2f8 = v30;
            v51 = 0;
            v52 = 0;
            v53 = 0;
            do {
                v54 = *(uint32_u *)((void *)a1 + (v51 << 2) + 44);
                v55 = (uint64_t)v54 & 0xffff;
                if (__builtin_expect(!!(v55 == 0xffff || (uint32_t)v55 > 4799), 0)) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v54;
                    goto continue_b34;
                }
                v56 = *(ptr_u *)(local_330 + (v55 << 3) + 3120);
                if (v56 == NULL) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v54;
                    goto continue_b34;
                }
                v57 = v56->f0x48_16;
                if (((v57 != 0) | (v56->f0x8_16 != 0)) != 1) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v54;
                    goto continue_b34;
                }
                v58 = v54 >> 16;
                if (__builtin_expect(!!(v58 >= v57), 0)) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v58;
                    goto continue_b34;
                }
                v59 = (void *)v56->f0x40_64;
                if (__builtin_expect(!!(v59 == NULL), 0)) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)v58;
                    goto continue_b34;
                }
                v60 = v59 + (uint64_t)v58 * 44;
                v61 = *(uint128_u *)v60;
                v62 = *(uint128_u *)(v60 + 24);
                local_228 = v62;
                local_218 = v61;
                local_238 = *(uint128_t *)local_318;
                if (__builtin_expect(!!((uint8_t)sub_145222ae0(&local_218, &local_228, &local_238) == 0), 0)) {
                    local_258 = v62;
                    local_248 = v61;
                    local_268 = *(uint128_t *)&local_298[16];
                    v5 = (struct s_141b262a0_32 *)sub_145222ae0(&local_248, &local_258, &local_268);
                    if ((uint8_t)(uint64_t)v5 == 0) goto continue_b34;
                }
                v63 = v3->f0x15f0_32;
                v64 = v63 - 2;
                v65 = v63 - 1;
                v66 = (v46 < v64 ? v46 : v64) + 3;
                v67 = v66 >= v65 ? v65 : v66;
                if (v46 < v67) {
                    v68 = *(uint128_u *)(v60 + 12);
                    v69 = (void *)local_300;
                    v70 = v_fsub32x4(v68, v61);
                    *(uint128_t *)local_328 = v68;
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = rsqrtps(v73);
                    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
                    v76 = (void *)local_308;
                    v77 = *(uint128_t *)v69;
                    v5 = (struct s_141b262a0_32 *)(uint64_t)(v46 - (int64_t)v67);
                    do {
                        v78 = *(float_u *)(v76 - 68);
                        v79 = *(uint128_t *)v76;
                        v80 = v_fsub32x4(v79, v77);
                        v81 = (uint128_t)as_u32(v78 * 0.5f);
                        v82 = (uint128_t)as_u32(v78 * -0.5f);
                        v83 = v_fmuladd32x4(v75, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v61);
                        v84 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = v_fsub32x4(v83, v77);
                        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v88 = v_fsub32x4(v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)local_328), v83);
                        v89 = v_shuffle32x4(v_fmul32x4(v80, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_shuffle32x4(v_fmul32x4(v88, v86), 0, 0, 1, 2, 7);
                        v93 = v_shuffle32x4(v_fmul32x4(v80, v86), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = v_fmuladd32x4(v_fneg32x4(v91), v91, v_fmul32x4(v99, v87));
                        v101 = rcpps(v100);
                        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v101, v100, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101)), v_fmuladd32x4(v91, v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v96, v99))));
                        v103 = rcpps(v87);
                        v104 = v_fadd32x4(v96, v91);
                        v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103);
                        v106 = v_fmul32x4(v_fmin_x86_32x4(v96, v104), v105);
                        v107 = v_select32x4(v_fcmp_olt32x4(v106, v102), v_fmin_x86_32x4(v102, v_fmul32x4(v_fmax_x86_32x4(v96, v104), v105)), v106);
                        v108 = v_fmuladd32x4(v80, v_fmin_x86_32x4(v107, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v107), v77);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v108, 0)) & 7) == 0) goto continue_141b2693c;
                        v109 = rcpps(v99);
                        v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v108, v83), v88), 0, 0, 1, 2, 7);
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109), v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                        v113 = v_fmuladd32x4(v88, v_fcmp_olt32x4(0, v112) & v_fmin_x86_32x4(v112, u128(0x3f8000003f800000, 0x3f8000003f800000)), v83);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v113)) & 7) == 0) goto continue_141b2693c;
                        v114 = v_fsub32x4(v108, v113);
                        if (!(0.05f >= as_f32((uint32_t)v114 & 0x7fffffff))) goto continue_141b2693c;
                        if (0.05f >= as_f32((uint32_t)v_shuffle32x4(v114, v114, 1, 1, 3, 3) & 0x7fffffff)) goto continue_b34;
                    continue_141b2693c:
                        v76 = v76 + 160;
                        v77 = v79;
                        v5 = (void *)v5 + 1;
                    } while (v5 != NULL);
                }
                if (((uint8_t)v52 & 1) != 0) {
                    v5 = (struct s_141b262a0_32 *)((uint64_t)v53 * 80);
                    v115 = v49 + (uint64_t)v5;
                    *(uint128_t *)(v115 + 32) = v61;
                    *(uint128_t *)(v115 + 48) = *(uint128_u *)(v60 + 12);
                    v52 = v52 + 1;
                    v53 = v53 + 1;
                } else {
                    v116 = a1->f0xb4_32;
                    a1->f0xb4_32 = v116 + 1;
                    v5 = (struct s_141b262a0_32 *)((uint64_t)v116 * 80);
                    v117 = v49 + (uint64_t)v5;
                    *(uint128_t *)v117 = *(uint128_u *)v60;
                    *(uint128_t *)(v117 + 16) = *(uint128_u *)(v60 + 12);
                    *(uint8_t *)(v117 + 64) = 1;
                    v52 = 1;
                }
            continue_b34:
                v51 = v51 + 1;
            } while (v51 != local_2f8);
            return (uint64_t)v5;
        }
    }
    a1->f0x1c_32 = 0;
    v5 = NULL;
    a1->f0xb4_32 = (uint32_t)(uint64_t)v5;
    return (uint64_t)v5;
L_b53:
    if ((v2->f0x12_8 & 2) != 0) {
        v118 = *(ptr_u *)local_328;
        if (a1->f0x25_8 != 1) {
            return (uint64_t)v5;
        }
        if (v12 <= 2) {
            return (uint64_t)v5;
        }
    } else {
        if (v12 < 3) {
            return (uint64_t)v5;
        }
        v118 = *(ptr_u *)local_328;
    }
    v119 = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
    v120 = (void *)a1 + 192;
    *(uint64_u *)local_318 = 0;
    local_308 = (uint32_t)v12;
    v121 = v8 ? 0 : (uint64_t)(uint32_t)(v13 - 2);
    v122 = (uint32_t)(v12 - 2);
    local_2f8 = (uint32_t)(v12 - 3);
    local_300 = v122;
    v123 = 0;
    v124 = NULL;
    v125 = 0;
    v126 = 0;
    do {
        if (__builtin_expect(!!((int64_t)v123 > v121), 0)) {
            v127 = (struct s_141b262a0_35 *)a1->f0x10_64;
            local_330 = (uint64_t)v124;
            v128 = v123 * 160;
            v129 = v118 + v128;
            local_278 = *(uint128_t *)v129;
            v130 = sub_144ed86f0((void *)v127 + 320, &local_278);
            v131 = *(uint8_t *)(v129 + 158);
            if ((uint8_t)v130 == 0 && (int64_t)v123 > (int32_t)local_2ec && (v131 & 2) == 0 && (*(uint8_t *)(v128 + *(uint64_u *)local_328 - 2) & 2) == 0) {
                v132 = local_308;
                v133 = v132 - 1;
                if (v133 <= (int32_t)v123) {
                    return (uint32_t)v133;
                }
                v134 = a1->f0xb4_32;
                v135 = ~(uint32_t)v123 + (uint32_t)v132;
                for (;;) {
                    v5 = (struct s_141b262a0_32 *)(uint64_t)(v134 + 1);
                    *(uint8_t *)(v120 + (uint64_t)v134 * 80 + 64) = 0;
                    if (v135 == 1) {
                        a1->f0xb4_32 = (uint32_t)(uint64_t)v5;
                        return (uint64_t)v5;
                    }
                    v134 = (uint32_t)(uint64_t)v5;
                    v135 = v135 - 1;
                }
            }
            if (a1->f0x25_8 != 0) {
                v136 = v10 ^ 0x80000000;
            } else {
                v136 = v10;
            }
            v137 = (v131 & 1) != 0;
            if (v137) {
                v138 = 0xbf800000;
            } else {
                v138 = v136;
            }
            v5 = (struct s_141b262a0_32 *)(v123 + 1);
            sub_141b27330(v3, (uint32_t)v123, (uint32_t)(uint64_t)v5, local_1b8, &local_2a8, &local_2c8, &local_2d8, v136, v138);
            v140 = local_2d8;
            v139 = local_2c8;
            v141 = v_fsub32x4(v139, v140);
            v142 = v_fmul32x4(v141, v_fsub32x4(v139, v119));
            v143 = v_fmul32x4(v141, v_fsub32x4(v140, v119));
            v144 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v144, v144, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if (v137) {
                    v145 = 0xbf800000;
                } else {
                    v145 = 0;
                }
                sub_141b27330(v3, (uint32_t)v123, (uint32_t)(uint64_t)v5, local_1b8, &local_2a8, &local_2c8, &local_2d8, 0, v145);
                v140 = local_2d8;
                v139 = local_2c8;
            }
            v118 = *(ptr_u *)local_328;
            v146 = (struct s_141b262a0_39 *)local_330;
            v147 = v118 + v128;
            if (__builtin_expect(!!(v123 < 3 || (*(uint8_t *)(v147 - 2) & 2) == 0 || v146 == NULL || *(uint64_u *)local_318 == 0), 1)) {
                if (__builtin_expect(!!(v146 != NULL && v146->f0x40_8 == 1), 1)) {
                    local_2c8 = v126;
                    local_2d8 = v125;
                    v139 = v126;
                    v140 = v125;
                }
            } else {
                v148 = v147 - 160;
                v149 = *(ptr_u *)&g_14a9e88c0;
                *(uint64_u *)&local_168[16] = 0;
                *(uint32_u *)&local_168[24] = 0x3f1eb852;
                *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_168 = *(uint32_u *)(v147 - 392);
                *(uint32_u *)&local_168[4] = *(uint32_u *)(v147 - 232);
                *(uint32_u *)&local_168[8] = *(uint32_u *)(v147 - 72);
                *(uint32_u *)&local_168[12] = *(uint32_u *)(v147 + 88);
                v150 = (uint32_t)sub_144eb58a0(v149, local_168);
                if (v150 != 1) {
                    v151 = *(uint128_t *)v148;
                    v152 = v128 + *(uint64_u *)local_328;
                    if (v150 == 4) {
                        v153 = *(ptr_u *)local_318;
                        v154 = (void *)local_330;
                        v155 = (uint128_t)as_u32(*(float_u *)(v152 - 208) * 0.25f);
                        v156 = v_fmul32x4(v_fadd32x4(v139, *(uint128_u *)v153), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v157 = v_fsub32x4(v151, v156);
                        v158 = v_fmul32x4(v157, v157);
                        v159 = (uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                        v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                        v161 = rsqrtps(v160);
                        v162 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v157), v156);
                        *(uint128_t *)(v153 + 16) = v162;
                        *(uint128_t *)v154 = v162;
                    } else if (v150 == 2) {
                        v163 = *(ptr_u *)local_318;
                        v164 = (void *)local_330;
                        v165 = (uint128_t)as_u32(*(float_u *)(v152 - 204) * 0.25f);
                        v166 = v_fmul32x4(v_fadd32x4(v140, *(uint128_u *)(v163 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v167 = v_fsub32x4(v151, v166);
                        v168 = v_fmul32x4(v167, v167);
                        v169 = (uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                        v171 = rsqrtps(v170);
                        v172 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v167), v166);
                        *(uint128_t *)(v163 + 48) = v172;
                        *(uint128_t *)(v164 + 32) = v172;
                    }
                } else {
                    v173 = *(ptr_u *)local_318;
                    v174 = (void *)local_330;
                    v175 = v_fmul32x4(v_fadd32x4(v140, *(uint128_u *)(v173 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v176 = v_fmul32x4(v_fadd32x4(v139, *(uint128_u *)v173), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)(v173 + 16) = v176;
                    *(uint128_t *)(v173 + 48) = v175;
                    *(uint128_t *)v174 = v176;
                    *(uint128_t *)(v174 + 32) = v175;
                }
                v146 = (struct s_141b262a0_39 *)local_330;
                v118 = *(ptr_u *)local_328;
                *(uint128_t *)((void *)v146 + 16) = v139;
                *(uint128_t *)((void *)v146 + 48) = v140;
                v140 = local_2d8;
                v139 = local_2c8;
            }
            v126 = *(uint128_t *)local_1b8;
            v125 = local_2a8;
            v177 = a1->f0xb4_32;
            v178 = v177 + 1;
            a1->f0xb4_32 = v178;
            v124 = v120 + (uint64_t)v177 * 80;
            *(uint128_t *)v124 = v139;
            *(uint128_t *)(v124 + 16) = v126;
            *(uint128_t *)(v124 + 32) = v140;
            *(uint128_t *)(v124 + 48) = v125;
            v179 = v124 + 64;
            *(uint8_t *)v179 = 1;
            if (__builtin_expect(!!(v123 == local_2f8), 0)) {
                if ((*(uint8_t *)(v118 + (uint64_t)v5 * 160 + 158) & 2) != 0 || (*(uint8_t *)(v147 + 158) & 2) != 0) {
                    *(uint8_t *)v179 = 0;
                    if ((*(uint8_t *)(v147 + 158) & 2) != 0 && v178 >= 2) {
                        *(uint8_t *)(v120 + (uint64_t)(v177 - 1) * 80 + 64) = 0;
                    }
                }
            }
            v122 = local_300;
            *(ptr_u *)local_318 = v146;
            v123 = (uint64_t)v5;
        } else {
            v180 = a1->f0xb4_32;
            v5 = (struct s_141b262a0_32 *)(v123 + 1);
            a1->f0xb4_32 = v180 + 1;
            *(uint8_t *)(v120 + (uint64_t)v180 * 80 + 64) = 0;
            v123 = (uint64_t)v5;
        }
    } while ((uint64_t)v5 != v122);
    return (uint64_t)v5;
}

int8_t sub_141b27190(struct s_141b27190_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t v1, v9, v16, v17;
    float v2, v6, v7, v11, v18;
    int32_t v3;
    void *v4;
    uint128_t v5, v8, v12, v13, v14;
    uint32_t v10;
    bool v15;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = sub_1451b06a0(a1, &local_38, &local_48, &local_4c, &local_50, 1, 0xffffffff, 0xffffffff, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)), 1)) {
        v2 = as_f32(local_50);
        v3 = local_4c;
        v4 = (void *)a1 + 16;
        v5 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = *(float_u *)((void *)a1 + (int64_t)v3 * 160 + 160);
        v7 = f32_fma(v6, as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32((uint32_t)a3)), 0, 32), (uint128_t)as_u32(v2), insert128(0x3f800000, as_u32(1.0f - v2), 0, 32))), f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)a3)));
        v8 = insert128(v5, as_u32(v7), 0, 32);
        if (__builtin_expect(!!(!(v7 > v6)), 1)) {
            v9 = v3;
            v10 = v3;
            v11 = as_f32((uint32_t)v8) / v6;
            v12 = *(uint128_t *)(v4 + v9 * 160 + 32);
            v13 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v8, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
            v14 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 + (int64_t)(int32_t)(v10 + 1) * 160 + 32), v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
            *(uint128_t *)a4 = v14;
            return v1;
        }
        v15 = as_f32((uint32_t)a3) > 0.0f;
        v16 = v15 ? (int64_t)(int32_t)a1->f0x15f0_32 - 1 : 0;
        v17 = v3;
        while (v17 != v16) {
            v18 = as_f32((uint32_t)v8) - v6;
            v8 = insert128(v8, as_u32(v18), 0, 32);
            v17 = v17 + ((uint64_t)v15 << 1) - 1;
            v6 = *(float_u *)(v4 + v17 * 160 + 144);
            if (!(v18 > v6)) {
                v9 = (int32_t)v17;
                v10 = v17;
                v11 = as_f32((uint32_t)v8) / v6;
                v12 = *(uint128_t *)(v4 + v9 * 160 + 32);
                v13 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v8, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
                v14 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v4 + (int64_t)(int32_t)(v10 + 1) * 160 + 32), v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
                *(uint128_t *)a4 = v14;
                return v1;
            }
        }
        v14 = *(uint128_t *)(v4 + v16 * 160 + 32);
        *(uint128_t *)a4 = v14;
        return v1;
    }
    *(uint128_t *)a4 = local_48;
    return v1;
}

void sub_141b27330(void *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2, *v3, *v6, *v7, *v8, *v10;
    float v4, v5;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = a1 + (int64_t)a2 * 160;
    v7 = a1 + 16;
    if ((*(uint8_t *)(v6 + 174) & 2) != 0) {
        v8 = v6 + 48;
    } else {
        v8 = v6 + 16;
    }
    v9 = *(uint128_t *)v8;
    v10 = v7 + (int64_t)a3 * 160;
    if (__builtin_expect(!!((*(uint8_t *)(v10 + 158) & 2) != 0), 0)) {
        v10 = v10 + 32;
    }
    v11 = v_fsub32x4(*(uint128_t *)v10, v9);
    v12 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(v6 + 128) - v4));
    v13 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(v6 + 132) - v5));
    v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0x3f800000);
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9);
    *(uint128_t *)v3 = v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9);
    *(uint128_t *)v2 = v20;
    *(uint128_t *)a4 = v_fadd32x4(v20, v11);
    *(uint128_t *)v1 = v_fadd32x4(v11, *(uint128_u *)v3);
    return;
}
