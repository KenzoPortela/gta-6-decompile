#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/audio/audio_144ee2b60.h"

uint64_t sub_14515f6e0(void *a1, void *a2)
{
    uint64_t r14;
    struct s_14515f6e0_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v20, v21, v22, v23, v30, v34, v77,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v136, v137,
        v138, v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v152, v153;
    int8_t v3;
    uint64_t v4, v5, v14, v19, v24, v27, v28, v40, v50, v52, v59, v64, v76, v100, v107, v108, v116, v117,
        v118, v124, v125, v154, v157, v167, v185, v187, v188, v193, v196, v199, v200, v202, v204, v205,
        v206, v207, v209;
    uint32_t v15, v25, v29, v31, v32, v35, v37, v38, v39, v42, v45, v49, v54, v57, v70, v71, v73, v74,
        v75, v104, v106, v111, v112, v113, v114, v128, v129, v132, v133, v134, v164, v165, v166, v168,
        v171, v174, v183, v186, v189, v190, v191, v192, v194, v197, v201, v203, v212;
    void *v26, *v33, *v36, *v55, *v56, *v78, *v99, *v109, *v110, *v121, *v135, *v140, *v172, *v181, *v182,
        *v195, *v208, *v210;
    struct s_144e93bd0_1 *v41;
    struct s_144e93bd0_0 *v43;
    struct s_14515f6e0_35 *v44;
    struct s_14515f6e0_33 *v46;
    struct s_14515f6e0_34 *v47;
    int32_t v48, v51, v105;
    struct s_14515f6e0_69 *v53;
    int64_t v58, v115;
    struct s_14515f6e0_66 *v60;
    struct s_14515f6e0_59 *v61;
    struct s_14515f6e0_67 *v62;
    struct s_14515f6e0_68 *v63;
    struct s_14515f6e0_60 *v65;
    bool v66, v67;
    uint16_t v68, v98, v123, v127, v156, v158, v161, v176;
    struct s_14515f6e0_71 *v69;
    struct s_14515f6e0_70 *v72;
    struct s_144e93bd0_0 *v93;
    struct s_144e93bd0_1 *v94;
    struct s_14515f6e0_62 *v101;
    struct s_14515f6e0_36 *v102;
    struct s_14515f6e0_37 *v103;
    uint8_t v119, v184, v198;
    struct s_14515f6e0_52 *v120;
    struct s_14515f6e0_38 *v122;
    struct s_14515f6e0_54 *v126;
    struct s_14515f6e0_56 *v130;
    struct s_14515f6e0_57 *v131;
    struct s_144e93bd0_0 *v150;
    struct s_144e93bd0_1 *v151;
    struct s_14515f6e0_39 *v155;
    struct s_14515f6e0_42 *v159;
    struct s_144ee01d0_0 *v160;
    struct s_14515f6e0_43 *v162;
    struct s_14515f6e0_45 *v163;
    struct s_14515f6e0_47 *v169;
    struct s_14515f6e0_48 *v170;
    struct s_14515f6e0_49 *v173;
    struct s_14515f6e0_50 *v175;
    v256_t v177, v178, v179, v180;
    struct s_14515f6e0_53 *v211;
    uint8_t local_348[8];
    uint8_t local_340[8];
    uint8_t local_338[8];
    uint32_t local_330;
    uint64_t local_328;
    uint8_t local_320[4];
    uint8_t local_318[4];
    uint8_t local_310[4];
    uint8_t local_308[32];
    uint32_t local_2c8;
    uint8_t local_2b6[2];
    uint8_t local_2b4;
    uint8_t local_2b3;
    uint8_t local_2b2[122];
    uint8_t local_238[192];
    uint8_t local_178[116];
    uint8_t local_f8[64];

    v1 = *(ptr_u *)a2;
    *(ptr_u *)&local_2b2[2] = a1;
    v2 = *(uint128_t *)&g_14840d8c0;
    *(ptr_u *)&local_2b2[58] = a2;
    v3 = v1->f0x6c4_8;
    v4 = (r14 & 0xffffffffffffff00) | (uint8_t)v3;
    v5 = (v3 & 0x20) == 0 ? (uint64_t)v1 + 336 : (uint64_t)v1 + 1440;
    v6 = *(uint128_t *)(v5 + 48);
    v7 = *(uint128_t *)(v5 + 16);
    v8 = *(uint128_t *)(v5 + 32);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v8, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmul32x4(v9, *(uint128_u *)v5);
    *(uint128_t *)&local_238[176] = v_sub16x8(v6, v2);
    v11 = v_shuffle32x4(v_fsub32x4(v6, v2), *(uint128_u *)&local_238[176], 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmul32x4(v9, v8);
    v14 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
    v15 = *(uint32_u *)(g_14840d870 + v14);
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17)));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v19 << 64) | v19, 0, 1, 2, 4);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_fmul32x4(v9, v7);
    *(uint128_t *)&local_f8[48] = v22;
    *(uint128_t *)local_f8 = v10;
    *(uint128_t *)&local_f8[16] = v23;
    *(uint128_t *)&local_f8[32] = v13;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v24 = v15;
    } else {
        v25 = v15 - 1;
        v26 = *(ptr_u *)(g_14840d878 + v14);
        v27 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
        v29 = (v28 >> 33) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = v26 + (uint64_t)v32 * 1936;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = v33 + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(v36 + (uint64_t)v38 * 120) != (uint64_t)v1) goto continue_14515f9a7;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) {
                        v24 = v25;
                        goto break_b6;
                    }
                    v40 = (uint64_t)(v38 & 0xf) * 120 + ((uint64_t)v26 + (uint64_t)(v39 >> 4) * 1936);
                    v41 = *(ptr_u *)&local_2b2[58];
                    v42 = *(uint16_u *)(v40 + 26);
                    *(uint8_t *)local_308 = 0;
                    *(uint8_t *)local_310 = 0;
                    *(uint8_t *)local_318 = 0;
                    *(uint8_t *)local_320 = 0;
                    *(uint8_t *)local_340 = 0;
                    v43 = *(ptr_u *)&local_2b2[2];
                    local_328 = 0;
                    local_330 = 0;
                    *(uint8_t *)local_338 = 128;
                    *(uint32_u *)local_348 = v42;
                    v44 = (struct s_14515f6e0_35 *)(v40 + 24);
                    v24 = sub_144e93bd0(v43, v41, v44, local_f8, *(uint64_u *)local_348, *(uint64_u *)local_340, *(uint64_u *)local_338, local_330, local_328, *(uint32_u *)local_320, *(uint32_u *)local_318, *(uint32_u *)local_310, *(uint64_u *)local_308);
                    return v24;
                continue_14515f9a7:
                    v45 = (v37 - 1) & v37;
                    v37 = v45;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                v24 = v25;
                break;
            }
            v31 = v32 + 1;
        }
    }
break_b6:
    v46 = (struct s_14515f6e0_33 *)v1->f0x140_64;
    if (__builtin_expect(!!(v46 == NULL), 1)) {
        return v24;
    }
    v47 = *(ptr_u *)&local_2b2[58];
    v48 = v46->f0x14_32;
    *(ptr_u *)&local_2b2[10] = v1;
    *(ptr_u *)&local_2b2[90] = v46;
    v49 = (v47->f0x8_32 >> 3) & 7;
    v50 = v1->f0x6a0_64;
    *(uint64_u *)&local_2b2[114] = (uint32_t)v48;
    *(uint64_u *)&local_2b2[74] = v50;
    v51 = v3 > -1 ? v48 : 1;
    *(uint64_u *)&local_2b2[98] = v49;
    if (__builtin_expect(!!(v51 < 1), 1)) {
        *(uint32_u *)&local_2b2[42] = 0;
        v24 = (uint32_t)v51;
    } else {
        *(uint32_u *)&local_2b2[42] = 0;
        *(uint8_t *)&local_2b2[30] = v3;
        *(uint64_u *)&local_2b2[66] = (uint32_t)v51;
        *(uint32_u *)&local_2b2[22] = v49 - 1;
        v52 = 0;
        do {
            if (__builtin_expect(!!((int8_t)v4 < 0), 0)) {
                v53 = *(ptr_u *)&local_2b2[10];
                v24 = sub_145160e10(v53->f0x8_64, v53->f0x140_64);
                if (v24 == 0) goto continue_b116;
                v54 = 0;
            } else {
                v24 = v52 * 112;
                v55 = (void *)v46->f0x18_64;
                v56 = v55 + v24;
                if ((~*(uint32_u *)v56 & 0x3fffff) == 0) goto continue_b116;
                if ((*(uint32_u *)(v46->f0x30_64 + ((uint64_t)((uint32_t)v52 >> 5) << 2)) >> ((uint32_t)v52 & 0x1f)) & 1 || *(uint8_t *)(v56 + 32) != 0) goto continue_b116;
                v57 = v46->f0x14_32;
                if (*(uint32_u *)&local_2b2[98] != 0) {
                    v24 = sub_145160cc0(v57, v55, (uint32_t)v52);
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v54 = *(uint32_u *)&local_2b2[22];
                        goto L_b125;
                    }
                }
                v24 = sub_145160cb0(v57, v55, (uint32_t)v52);
                if (v24 == 0) goto continue_b116;
                v54 = (uint32_t)sub_145160cd0(v57, v55, (uint32_t)v52);
            }
        L_b125:
            v58 = v54;
            v59 = sub_144e65310(v24 + 32, v54);
            if (v54 > 3 || (uint32_t)v59 == 0) {
                v24 = v59;
                goto continue_b116;
            }
            v60 = *(ptr_u *)(v24 + (v58 << 3) + 80);
            if (__builtin_expect(!!(v60 == NULL), 1)) {
                v24 = v58;
                goto continue_b116;
            }
            v61 = *(ptr_u *)(v46->f0x18_64 + v52 * 112 + 96);
            if (v61 == NULL) {
                v61 = *(ptr_u *)(v24 + 16);
            }
            v62 = *(ptr_u *)&local_2b2[10];
            v24 = sub_145160d30(v62->f0x140_64, (__clobbered_rdx & 0xffffffffffffff00) | v62->f0x6c5_8, (uint32_t)v52);
            if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
                *(uint32_u *)&local_2b2[34] = 0;
            } else {
                v63 = *(ptr_u *)&local_2b2[74];
                v24 = sub_145160d10(v63->f0x1c_32, v63->f0x20_64, (uint32_t)v52);
                *(uint32_u *)&local_2b2[34] = v24;
            }
            *(uint16_u *)local_178 = 0;
            if (__builtin_expect(!!(v60->f0x8_16 != 0), 0)) {
                *(uint32_u *)&local_2b2[26] = v54;
                *(ptr_u *)&local_2b2[50] = v61;
                v64 = 0;
                do {
                    v65 = *(ptr_u *)(v60->f0x0_64 + (v64 << 3));
                    if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v65->f0x34_8) == 0) goto continue_b114;
                    v66 = v65->f0x14_16 == 0;
                    v67 = (v65->f0x35_8 & 1) == 0;
                    if ((int8_t)v4 < 0 || (v66 & v67) != 0) {
                        v68 = *(uint16_u *)&g_14840d918;
                        if (__builtin_expect(!!(*(uint8_t *)&local_2b2[34] != 0), 0)) {
                            v69 = *(ptr_u *)&local_2b2[74];
                            v70 = (uint32_t)sub_145160df0(v69->f0x1c_32, v69->f0x20_64, (uint32_t)v52) & 0xffffff;
                            v71 = 2;
                        } else {
                            v71 = 0;
                            v70 = 0xffffffff;
                        }
                        local_2c8 = 0xffffffff;
                        *(v256_u *)local_308 = v256(0, 0, 0, 0);
                        v72 = (struct s_14515f6e0_70 *)sub_140291a00(*(uint64_u *)&local_2b2[2], *(uint64_u *)&local_2b2[10], v65, *(uint32_u *)&local_2b2[26], local_178, v61, 0, 0x400000, v71, 0, 0xffffffff, v70, *(uint64_u *)local_308, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 1, 0, 0, __unset(stack_a8));
                        if (v72 == NULL) goto continue_b114;
                        v73 = v72->f0x0_32;
                        v74 = v73 >> 16;
                        if (v74 != 0xffff) {
                            v75 = v74;
                        } else {
                            v72->f0x0_32 = ((uint32_t)v68 << 16) | (uint16_t)v73;
                            v75 = v68;
                        }
                        *(v256_u *)local_238 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_238 = 0x3f800000;
                        *(uint32_u *)&local_238[20] = 0x3f800000;
                        *(uint32_u *)&local_238[40] = 0x3f800000;
                        if ((int8_t)v4 > -1) {
                            v76 = v52 << 4;
                            if (*(uint32_u *)(*(uint64_u *)&local_2b2[10] + v76 + 408) == 0) {
                                v77 = 0;
                            } else {
                                v78 = *(ptr_u *)(*(uint64_u *)&local_2b2[10] + 400 + v76);
                                v79 = *(uint128_t *)(v78 + 16);
                                v80 = *(uint128_t *)v78;
                                v81 = *(uint128_t *)(v78 + 32);
                                v82 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
                                v83 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
                                v84 = v_shuffle32x4(v80, v81, 2, 6, 3, 7);
                                v85 = v_shuffle32x4(v79, 0, 2, 6, 3, 7);
                                *(uint128_t *)local_238 = v_shuffle32x4(v82, v83, 0, 4, 1, 5);
                                *(uint128_t *)&local_238[16] = v_shuffle32x4(v82, v83, 2, 6, 3, 7);
                                *(uint128_t *)&local_238[32] = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
                                v77 = v_shuffle32x4(v84, v85, 2, 6, 3, 7);
                            }
                        } else {
                            v77 = 0;
                        }
                        v86 = *(uint32_u *)local_238;
                        v87 = *(uint32_u *)&local_238[4];
                        v88 = *(uint32_u *)&local_238[8];
                        v89 = *(uint32_u *)&local_238[36];
                        v90 = *(uint32_u *)&local_238[40];
                        v91 = (uint32_t)v77;
                        v92 = *(uint32_u *)&local_238[24];
                        v93 = *(ptr_u *)&local_2b2[2];
                        v94 = *(ptr_u *)&local_2b2[58];
                        v95 = *(uint32_u *)&local_238[16];
                        v96 = *(uint32_u *)&local_238[20];
                        v97 = *(uint32_u *)&local_238[32];
                        *(uint128_t *)local_238 = v_fmuladd32x4(v13, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[16] = v_fmuladd32x4(v13, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[32] = v_fmuladd32x4(v13, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[48] = v_fmuladd32x4(v13, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v22)));
                        sub_144e93bd0(v93, v94, v72, local_238, v75, 0, 128, 0, 0, 0, 0, 0, 0);
                    } else {
                        v98 = v65->f0x36_16;
                        if (v98 == 0) goto continue_b114;
                        v4 = v61->f0x10_64;
                        v99 = (void *)v65->f0x20_64;
                        v100 = 0;
                        do {
                            v101 = *(ptr_u *)(v4 + ((uint64_t)*(uint16_u *)(v99 + (v100 << 1)) << 3));
                            *(uint8_t *)local_2b2 = 0;
                            *(uint8_t *)local_2b6 = 0;
                            if ((uint8_t)sub_144ee01d0(*(uint64_u *)&local_2b2[2], v101->f0x3c_32, local_238, local_2b2, local_2b6, 0, 0) != 0 && *(uint8_t *)local_2b2 == 0 && *(uint8_t *)local_2b6 == 0) {
                                *(uint32_u *)&local_2b2[42] = *(uint32_u *)&local_2b2[42] + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v65->f0x8_64 + (v100 << 3)) + 8) + 64) + 312) >> 10);
                            }
                            v100 = v100 + 1;
                        } while (v98 != v100);
                    }
                continue_b114:
                    v24 = v60->f0x8_16;
                    v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)&local_2b2[30];
                    v64 = v64 + 1;
                    v61 = *(ptr_u *)&local_2b2[50];
                } while (v64 < v24);
            }
            v46 = *(ptr_u *)&local_2b2[90];
        continue_b116:
            v52 = v52 + 1;
        } while (v52 != *(uint64_u *)&local_2b2[66]);
    }
    v102 = *(ptr_u *)&local_2b2[10];
    if ((int8_t)v4 < 0) {
        return v24;
    }
    v103 = *(ptr_u *)&local_2b2[2];
    *(uint8_t *)&local_2b6[1] = 1;
    if (v103->f0x314_8 == 0) {
        v104 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
        if (*(uint32_u *)&g_14840d8ec < v104 && *(uint32_u *)&local_2b2[42] + *(uint32_u *)&g_14840d90c <= *(uint32_u *)&g_1484207dc) {
            *(uint8_t *)&local_2b6[1] = *(uint32_u *)&g_14840dc50 >= v104;
        }
    }
    *(uint32_u *)&local_2b2[86] = *(uint16_u *)&g_14840d918;
    v105 = *(uint32_u *)&local_2b2[114];
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    if (v105 < 1) {
        return 0;
    }
    v106 = *(uint64_u *)&local_2b2[98];
    *(uint32_u *)&local_2b2[22] = 0;
    *(uint32_u *)&local_2b2[26] = 0;
    *(uint32_u *)&local_2b2[110] = v106 - 1;
    *(ptr_u *)&local_2b2[34] = (void *)v102 + 400;
    v107 = 0;
    do {
        v108 = v107 * 112;
        v109 = (void *)v46->f0x18_64;
        v110 = v109 + v108;
        v111 = ~*(uint32_u *)v110;
        if ((v111 & 0x3fffff) == 0) {
            v24 = v111;
            goto continue_b39;
        }
        v112 = *(uint32_u *)(v46->f0x30_64 + ((uint64_t)((uint32_t)v107 >> 5) << 2));
        if (__builtin_expect(!!((v112 >> ((uint32_t)v107 & 0x1f)) & 1), 0)) {
            v24 = v112;
            goto continue_b39;
        }
        v113 = v46->f0x14_32;
        if (__builtin_expect(!!(*(uint32_u *)&local_2b2[98] != 0), 0)) {
            v24 = sub_145160cc0(v113, v109, (uint32_t)v107);
            if (v24 != 0) {
                if (*(uint8_t *)(v110 + 32) == 0) {
                    v114 = *(uint32_u *)&local_2b2[110];
                    goto L_b47;
                }
                goto continue_b39;
            }
        }
        v24 = sub_145160cb0(v113, v109, (uint32_t)v107);
        if (v24 == 0 || *(uint8_t *)(v110 + 32) != 0) goto continue_b39;
        v114 = (uint32_t)sub_145160cd0(v113, v109, (uint32_t)v107);
    L_b47:
        v115 = v114;
        v116 = sub_144e65310(v24 + 32, v114);
        if (v114 > 3 || (uint32_t)v116 == 0) {
            v24 = v116;
            goto continue_b39;
        }
        v117 = *(uint64_u *)(v24 + (v115 << 3) + 80);
        *(uint64_u *)&local_2b2[50] = v117;
        if (__builtin_expect(!!(v117 == 0), 0)) {
            v24 = v117;
            goto continue_b39;
        }
        v118 = *(uint64_u *)(v110 + 96);
        *(uint64_u *)&local_2b2[66] = v118;
        if (v118 == 0) {
            *(uint64_u *)&local_2b2[66] = *(uint64_u *)(v24 + 16);
        }
        if (__builtin_expect(!!((uint8_t)sub_145160d30(v102->f0x140_64, (__clobbered_rdx & 0xffffffffffffff00) | v102->f0x6c5_8, (uint32_t)v107) == 0), 1)) {
            v119 = 0;
        } else {
            v120 = *(ptr_u *)&local_2b2[74];
            v121 = (void *)v120->f0x20_64;
            if ((uint8_t)sub_145160d10(v120->f0x1c_32, v121, (uint32_t)v107) == 0) {
                v119 = 0;
            } else {
                sub_144e89f90(v121, (uint32_t)v107);
                v119 = 1;
            }
        }
        *(uint16_u *)local_2b2 = 0;
        v122 = *(ptr_u *)&local_2b2[50];
        v123 = v122->f0x8_16;
        if (v123 == 0) {
            v24 = v123;
            goto continue_b39;
        }
        if (*(uint8_t *)&local_2b6[1] != 0) {
            v124 = *(uint64_u *)&local_2b2[34] + (v107 << 4);
            *(uint64_u *)&local_2b2[42] = v124 + 8;
            v125 = 0;
            do {
                v126 = *(ptr_u *)(v122->f0x0_64 + (v125 << 3));
                if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v126->f0x34_8) == 0 || (v126->f0x14_16 == 0 && (v126->f0x35_8 & 1) == 0)) goto continue_b93;
                v127 = *(uint16_u *)&g_14840d918;
                if (v119 == 0) {
                    v128 = 0;
                    v129 = 0xffffffff;
                } else {
                    v130 = *(ptr_u *)&local_2b2[74];
                    v129 = (uint32_t)sub_145160df0(v130->f0x1c_32, v130->f0x20_64, (uint32_t)v107) & 0xffffff;
                    v128 = 2;
                }
                local_2c8 = 0xffffffff;
                *(v256_u *)local_308 = v256(0, 0, 0, 0);
                v131 = (struct s_14515f6e0_57 *)sub_140291a00(*(uint64_u *)&local_2b2[2], *(uint64_u *)&local_2b2[10], v126, v115, local_2b2, *(uint64_u *)&local_2b2[66], 0, 0x400000, v128, 0, 0xffffffff, v129, *(uint64_u *)local_308, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 1, 0, 0, __unset(stack_a8));
                if (v131 == NULL) goto continue_b93;
                v132 = v131->f0x0_32;
                v133 = v132 >> 16;
                if (v133 == 0xffff) {
                    v131->f0x0_32 = ((uint32_t)v127 << 16) | (uint16_t)v132;
                    v134 = v127;
                } else {
                    v134 = v133;
                }
                v135 = *(ptr_u *)&local_2b2[42];
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_238 = 0x3f800000;
                *(uint32_u *)&local_238[20] = 0x3f800000;
                *(uint32_u *)&local_238[40] = 0x3f800000;
                if (*(uint32_u *)v135 == 0) {
                    v136 = *(uint128_t *)local_238;
                    v137 = 0;
                    v138 = *(uint128_t *)&local_238[16];
                    v139 = *(uint128_t *)&local_238[32];
                } else {
                    v140 = *(ptr_u *)v124;
                    v141 = *(uint128_t *)(v140 + 16);
                    v142 = *(uint128_t *)v140;
                    v143 = *(uint128_t *)(v140 + 32);
                    v144 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
                    v145 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
                    v146 = v_shuffle32x4(v142, v143, 2, 6, 3, 7);
                    v147 = v_shuffle32x4(v141, 0, 2, 6, 3, 7);
                    v136 = v_shuffle32x4(v144, v145, 0, 4, 1, 5);
                    v137 = v_shuffle32x4(v146, v147, 2, 6, 3, 7);
                    v138 = v_shuffle32x4(v144, v145, 2, 6, 3, 7);
                    v139 = v_shuffle32x4(v146, v147, 0, 4, 1, 5);
                }
                v148 = (uint32_t)v136;
                v149 = (uint32_t)v137;
                v150 = *(ptr_u *)&local_2b2[2];
                v151 = *(ptr_u *)&local_2b2[58];
                v152 = (uint32_t)v138;
                *(uint128_t *)local_238 = v_fmuladd32x4(v13, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v10)));
                v153 = (uint32_t)v139;
                *(uint128_t *)&local_238[16] = v_fmuladd32x4(v13, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_238[32] = v_fmuladd32x4(v13, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_238[48] = v_fmuladd32x4(v13, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v22)));
                sub_144e93bd0(v150, v151, v131, local_238, v134, 0, 128, 0, 0, 0, 0, 0, 0);
            continue_b93:
                v122 = *(ptr_u *)&local_2b2[50];
                v125 = v125 + 1;
                v24 = v122->f0x8_16;
            } while (v125 < v24);
            v46 = *(ptr_u *)&local_2b2[90];
            v102 = *(ptr_u *)&local_2b2[10];
        } else {
            v154 = 0;
            v24 = v123;
            do {
                v155 = *(ptr_u *)(v122->f0x0_64 + (v154 << 3));
                if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v155->f0x34_8) == 0 || (v155->f0x14_16 == 0 && (v155->f0x35_8 & 1) == 0)) goto continue_b38;
                v156 = v155->f0x36_16;
                if (v156 == 0) {
                    v122 = *(ptr_u *)&local_2b2[50];
                } else {
                    v157 = 0;
                    v158 = v156;
                    do {
                        v159 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2b2[66] + 16) + ((uint64_t)*(uint16_u *)(v155->f0x20_64 + (v157 << 1)) << 3));
                        *(uint8_t *)local_2b6 = 1;
                        v160 = *(ptr_u *)&local_2b2[2];
                        local_2b3 = 0;
                        local_2b4 = 0;
                        if ((uint8_t)sub_144ee01d0(v160, v159->f0x3c_32, local_2b6, &local_2b3, &local_2b4, 0, 0) == 0 || local_2b3 != 0 || local_2b4 != 0) goto continue_b36;
                        v161 = *(uint16_u *)&g_14840d918;
                        v24 = sub_144ee01b0();
                        if ((uint32_t)v24 <= v161) {
                            return v24;
                        }
                        v162 = *(ptr_u *)(v155->f0x8_64 + (v157 << 3));
                        v163 = (struct s_14515f6e0_45 *)v162->f0x40_64;
                        v164 = *(uint32_u *)(*(uint64_u *)(v162->f0x8_64 + 64) + 312);
                        if ((uint8_t)sub_144d9db40(v163) == 0) {
                            if (v163 == NULL) {
                                v165 = *(uint32_u *)(v162->f0x10_64 + 8);
                            } else {
                                v165 = (v163->f0xa_32 & 0x7fffff) * 3;
                            }
                            *(uint32_u *)&local_2b2[30] = v165;
                            v166 = *(uint32_u *)&g_14840f8e4;
                            *(uint32_u *)&g_14840f8e4 = v166 + 1;
                            *(uint64_u *)(g_14840f8e8 + ((uint64_t)v166 << 3)) = 0;
                            v167 = (uint64_t)&g_14840dcd0;
                        } else {
                            *(uint32_u *)&local_2b2[30] = (v163->f0xa_32 & 0x7fffff) * 3;
                            v168 = *(uint32_u *)&g_14840f8e4;
                            *(uint32_u *)&g_14840f8e4 = v168 + 1;
                            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v168 << 3)) = v163;
                            v167 = (uint64_t)&g_14840dcd0;
                        }
                        *(ptr_u *)local_238 = v159;
                        *(ptr_u *)&local_2b2[42] = v159;
                        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
                        v169 = *(ptr_u *)&local_2b2[10];
                        *(ptr_u *)&local_238[128] = v162;
                        *(uint64_u *)&local_238[136] = 0x400000;
                        *(uint64_u *)&local_238[144] = 0xffffffff0000ffff;
                        *(uint16_u *)&local_238[152] = 0;
                        *(uint32_u *)&local_238[160] = 0;
                        if ((uint8_t)sub_145160d30(v169->f0x140_64, (v167 & 0xffffffffffffff00) | v169->f0x6c5_8, (uint32_t)v107) != 0) {
                            v170 = *(ptr_u *)&local_2b2[74];
                            v171 = v170->f0x1c_32;
                            v172 = (void *)v170->f0x20_64;
                            if ((uint8_t)sub_145160d10(v171, v172, (uint32_t)v107) != 0) {
                                *(uint32_u *)&local_238[140] = 2;
                                *(uint32_u *)&local_238[148] = (uint32_t)sub_145160df0(v171, v172, (uint32_t)v107) & 0xffffff;
                            }
                        }
                        v173 = *(ptr_u *)&g_148406390;
                        v174 = *(uint32_u *)&local_2b2[30];
                        v175 = *(ptr_u *)&local_2b2[2];
                        *(uint32_u *)&local_2b2[22] = *(uint32_u *)&local_2b2[22] + (v164 >> 10);
                        v102 = *(ptr_u *)&local_2b2[10];
                        *(v256_u *)&local_178[84] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_178 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_2b2[26] = *(uint32_u *)&local_2b2[26] + v174;
                        *(ptr_u *)&local_238[8] = v102;
                        sub_144ee0570(local_238, local_178, v175->f0xfc_32, v175->f0xf8_32, (uint32_t)((*(uint64_u *)(v173->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v175->f0xe9_8 ^ 1);
                        v176 = *(uint16_u *)&g_14840d918;
                        v177 = *(v256_u *)local_178;
                        v178 = *(v256_u *)&local_178[32];
                        v179 = *(v256_u *)&local_178[64];
                        v180 = *(v256_u *)&local_178[84];
                        v181 = *(ptr_u *)&g_1484063d8;
                        *(uint16_u *)&g_14840d918 = v176 + 1;
                        v182 = v181 + (uint64_t)v176 * 116;
                        *(v256_u *)(v182 + 84) = v180;
                        *(v256_u *)(v182 + 64) = v179;
                        *(v256_u *)(v182 + 32) = v178;
                        *(v256_u *)v182 = v177;
                        v183 = *(uint32_u *)&g_14840dcd4;
                        v184 = *(uint8_t *)local_2b6;
                        v185 = (uint64_t)v183 * 48;
                        *(uint32_u *)&g_14840dcd4 = v183 + 1;
                        sub_144ee0430((void *)&g_14840dcd8 + v185, v162, v184, 0);
                        v187 = v162->f0x8_64;
                        v186 = *(uint32_u *)&g_14840f4dc;
                        *(uint32_u *)&g_14840f4dc = v186 + 1;
                        *(uint64_u *)(g_14840f4e0 + ((uint64_t)v186 << 3)) = v187;
                        v189 = *(uint32_u *)&g_1484100fc;
                        v188 = *(uint64_u *)&local_2b2[42];
                        *(uint32_u *)&g_1484100fc = v189 + 1;
                        *(uint64_u *)(g_148410100 + ((uint64_t)v189 << 3)) = v188;
                        *(uint8_t *)(g_14840dcda + v185) = v107;
                        v158 = v155->f0x36_16;
                    continue_b36:
                        v157 = v157 + 1;
                    } while (v157 < v158);
                    v122 = *(ptr_u *)&local_2b2[50];
                    v24 = v122->f0x8_16;
                }
            continue_b38:
                v154 = v154 + 1;
            } while (v154 < (uint16_t)v24);
            v46 = *(ptr_u *)&local_2b2[90];
        }
    continue_b39:
        v107 = v107 + 1;
    } while (v107 != *(uint64_u *)&local_2b2[114]);
    v190 = *(uint32_u *)&g_14840dcd4;
    v191 = *(uint32_u *)&local_2b2[22];
    if (v190 == 0) {
        return v24;
    }
    v24 = sub_1400751c0(v191, v190);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    v192 = v102->f0xf0_32;
    v44 = (struct s_14515f6e0_35 *)sub_144ee1950(v102, v191, *(uint32_u *)&local_2b2[26], &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v192, 0);
    if (v44 == NULL) {
        v193 = *(uint32_u *)&g_14840d8a8;
        *(ptr_u *)local_178 = v102;
        sub_144ee2b60(g_14840d870 + (v193 << 4), local_238, local_178);
        v194 = *(uint32_u *)&local_238[12];
        v44 = (struct s_14515f6e0_35 *)((uint64_t)(v194 & 0xf) * 120 + ((uint64_t)(v194 >> 4) * 1936 + *(uint64_u *)local_238) + 24);
    }
    v44->f0x8_64 = (uint64_t)v102;
    v195 = (void *)v44 + 48;
    if (__builtin_expect(!!(v44->f0x34_32 == 0), 0)) {
        v196 = sub_144ee03d0(v195, v192, 0);
        v197 = v191;
        v44->f0x60_64 = 0;
        v198 = 0;
    } else {
        v199 = v44->f0x20_64;
        v200 = v44->f0x18_64;
        v196 = sub_144ee03d0(v195, v192, 0);
        v197 = *(uint32_u *)&local_2b2[22];
        if ((v200 | v199) == 0) {
            v44->f0x60_64 = 0;
            v198 = 0;
        } else {
            v198 = 1;
        }
    }
    sub_144ee12f0(v44, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v196, v197, *(uint32_u *)&local_2b2[26], 0, 0);
    if ((v44->f0x20_64 | v44->f0x18_64) != 0) {
        v201 = *(uint32_u *)&g_14840dc54;
        v202 = (uint64_t)v201 * 72 + *(uint64_u *)&g_14840dc70;
        v44->f0x58_64 = v202;
        v203 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v201 + v203;
        if (v203 != 0) {
            v204 = *(uint64_u *)&local_2b2[10] + 944;
            v205 = 0;
            v206 = 0;
            v207 = (uint64_t)*(uint32_u *)&local_2b2[86] * 116;
            v208 = (void *)g_14840dcda;
            do {
                sub_144ee02d0(v202 + v205, (uint32_t)v206, &g_14840dcd0, *(uint64_u *)(g_148410100 + (v206 << 3)), 1, *(uint64_u *)&g_1484063d8 + v207, *(uint64_u *)&local_2b2[10], 0);
                v209 = (uint32_t)*(uint8_t *)v208 << 4;
                v202 = v44->f0x58_64;
                v210 = (void *)(v202 + v205);
                *(uint32_u *)(v210 + 16) = *(uint32_u *)(*(uint64_u *)&local_2b2[34] + v209 + 12);
                v211 = (struct s_14515f6e0_53 *)(v204 + v209);
                if (*(uint64_u *)v211 == 0 || *(uint32_u *)((void *)v211 + 8) == 0 || v211->f0xc_32 == -1) {
                    v211 = (struct s_14515f6e0_53 *)(v209 + *(uint64_u *)&local_2b2[34]);
                }
                v206 = v206 + 1;
                *(uint32_u *)(v210 + 20) = v211->f0xc_32;
                *(uint32_u *)(v210 + 56) = 0;
                v205 = v205 + 72;
                v207 = v207 + 116;
                v208 = v208 + 48;
            } while (v206 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v212 = *(uint32_u *)&local_2b2[86];
    v44->f0x2_16 = v212;
    if (v198 == 0) {
        v44->f0x54_32 = v192;
    }
    *(uint32_u *)local_348 = v212;
    v43 = *(ptr_u *)&local_2b2[2];
    v41 = *(ptr_u *)&local_2b2[58];
    local_328 = 0;
    local_330 = 0;
    *(uint8_t *)local_338 = 128;
    *(uint8_t *)local_308 = 0;
    *(uint8_t *)local_310 = 0;
    *(uint8_t *)local_318 = 0;
    *(uint8_t *)local_320 = 0;
    *(uint8_t *)local_340 = 0;
    v24 = sub_144e93bd0(v43, v41, v44, local_f8, *(uint64_u *)local_348, *(uint64_u *)local_340, *(uint64_u *)local_338, local_330, local_328, *(uint32_u *)local_320, *(uint32_u *)local_318, *(uint32_u *)local_310, *(uint64_u *)local_308);
    return v24;
}

uint64_t sub_145160cb0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_145160cf0(a1, a2, a3);
}

uint64_t sub_145160cc0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_145160dc0(a1, a2, a3);
}

int32_t sub_145160cd0(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0;
    }
    return *(uint32_u *)(a2 + (uint64_t)a3 * 112 + 24);
}

uint64_t sub_145160cf0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 <= a3) {
        return 0;
    }
    v1 = a2 + (uint64_t)a3 * 112;
    return sub_145160d60(*(uint32_u *)v1, *(uint8_t *)(v1 + 23));
}

int8_t sub_145160d10(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 > a3) {
        v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 5));
        if (v1 != NULL) {
            return *(uint32_u *)v1 != -1;
        }
    }
    return 0;
}

int8_t sub_145160d30(struct s_145160d30_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return (a2 & 2) >> 1;
    }
    if (a1->f0x14_32 <= a3) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x18_64 + (uint64_t)a3 * 112 + 36) != 0;
}

uint64_t sub_145160d60(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1 & 0x3fffff;
    if (a2 == 0) {
        if (v1 == 0x3fffff) {
            return 0;
        }
        v2 = (void *)sub_14003b530(&g_14a92e7d0, a1);
        if (v2 == NULL) {
            return 0;
        }
    } else {
        if (v1 == 0x3fffff) {
            return 0;
        }
        v3 = sub_14003b530(&g_14a92e8a0, a1);
        if (v3 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return 0;
        }
        v2 = v4 + 24;
    }
    return *(uint64_u *)v2;
}

uint64_t sub_145160dc0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    if (a1 > a3) {
        v1 = a2 + (uint64_t)a3 * 112;
        v2 = *(uint32_u *)(v1 + 4);
        if ((~v2 & 0x3fffff) != 0) {
            return sub_145160d60(v2, *(uint8_t *)(v1 + 23));
        }
    }
    return 0;
}

int32_t sub_145160df0(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0xffffffff;
    }
    return *(uint32_u *)*(uint64_u *)(a2 + ((uint64_t)a3 << 5));
}

void *sub_145160e10(void *a1, struct s_145160e10_1 *a2)
{
    if (a2 == NULL) {
        return a1;
    }
    return sub_145160e30(a2->f0x14_32, a2->f0x18_64);
}

uint64_t sub_145160e30(uint32_t a1, void *a2)
{
    return sub_144e3f030(a1, a2, 0);
}
