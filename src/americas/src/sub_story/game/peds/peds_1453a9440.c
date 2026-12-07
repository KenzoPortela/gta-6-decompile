#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/renderer/renderer_140734620.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf90.h"
#include "americas/src/sub_story/game/stats/stats_143ddc050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453a9440(uint64_t a1, struct s_1453a9440_1 *a2, struct s_1453a9440_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v7, v17;
    uint32_t v2, v3, v5, v21, v22, v24, v25, v26, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v101, v102, v106, v107, v108, v109, v128, v129, v147, v148, v150, v151, v152,
        v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v194,
        v195, v199, v200, v202, v203, v206, v208, v209, v210, v212, v213, v214, v215, v228, v230, v233,
        v234, v235;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v27, v30, v45, v46, v47, v50, v53,
        v54, v56, v57, v58, v59, v103, v104, v111, v113, v114, v116, v117, v119, v120, v122, v123, v125,
        v131, v133, v134, v136, v137, v139, v140, v142, v144, v145, v146, v153, v156, v171, v174, v177,
        v178, v191, v193, v197, v198, v204, v207, v216, v217, v219, v222, v223, v224, v225, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253;
    int64_t v16, v130, v143;
    struct s_1453a9440_32 *v18;
    uint8_t v23, v52, v60, v61, v67, v77, v78, v149, v176, v227, v232;
    uint128_t v28, v62, v63, v64, v65, v75, v82, v83, v88, v89, v95, v99, v154, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v201, v205;
    void *v48, *v49, *v51, *v55, *v172, *v173, *v175, *v196;
    float v66, v69, v70, v71, v73, v74, v76, v80, v81, v86, v87, v93, v94, v97, v98, v188, v192, v220,
        v221, v226;
    struct s_1453a9440_33 *v68;
    bool v72;
    struct s_1453a9440_34 *v79, *v84, *v90, *v96;
    struct s_1453a9440_35 *v85;
    struct s_1453a9440_36 *v91;
    struct s_1453a9440_37 *v92;
    struct s_1453a9440_39 *v100;
    struct s_1453a9440_40 *v105;
    struct s_1453a9440_41 *v110;
    struct s_1453a9440_42 *v112;
    struct s_1453a9440_43 *v115;
    struct s_1453a9440_44 *v118;
    struct s_1453a9440_45 *v121;
    struct s_1453a9440_46 *v124;
    struct s_144ffa120_0 *v126;
    struct s_1453a9440_47 *v127;
    struct s_1453a9440_49 *v132;
    struct s_1453a9440_50 *v135;
    struct s_1453a9440_51 *v138;
    struct s_1453a9440_52 *v141;
    struct s_1453a9440_54 *v189;
    struct s_1453a9440_55 *v190;
    struct s_1453a9440_56 *v211;
    struct s_1453a9440_57 *v218;
    struct s_1453a9440_58 *v229;
    struct s_1453a9440_59 *v231;
    uint8_t local_7b8[1424];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[24];
    uint8_t local_178[56];
    uint8_t local_138[16];
    uint8_t local_128[56];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x200_32;
    *(uint64_u *)&local_178[24] = a1;
    *(uint64_u *)&local_198[16] = a4;
    v2 = a3->f0x2280_32;
    v3 = v2 + v1;
    if (v3 == 0) {
        v4 = (uint64_t)local_138;
        v5 = 0;
        v6 = 0;
        v7 = v2;
    } else {
        if (!(v3 < 14)) {
            v8 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v6 = (((v13 >> 32) | v13) + 1) >> 4;
            v14 = v6 * 1424;
            __chkstk();
            v4 = (uint64_t)local_228 - v14;
        } else {
            __chkstk();
            v4 = (uint64_t)local_7b8;
            v6 = 1;
        }
        v15 = v4;
        do {
            *(uint64_u *)v15 = 0x8080808080808080;
            *(uint64_u *)((void *)v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1424;
        } while (v15 != (uint64_t)local_228);
        v5 = __clobbered_r11;
        v7 = __clobbered_r10;
    }
    *(uint64_u *)&local_128[40] = v4;
    *(ptr_u *)&local_178[16] = a3;
    if (v1 >= 1) {
        *(uint64_u *)&local_128[48] = v4 + 32;
        v16 = 0;
        v5 = 0;
        v17 = v1;
        do {
            v18 = *(ptr_u *)((void *)a3 + (v16 << 3));
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = (((uint64_t)v18 >> 33) ^ (uint64_t)v18) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = v21 >> 7;
                v23 = (uint8_t)v21 & 0x7f;
                *(uint64_u *)&local_128[32] = (uint32_t)v6;
                if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
                    v24 = (uint32_t)v6 - 1;
                    v25 = v22;
                    for (;;) {
                        v26 = v25 & v24;
                        v27 = v4 + (uint64_t)v26 * 1424;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v30 = v27 + 16;
                            *(uint32_u *)&local_128[24] = v5;
                            v31 = (uint16_t)v29;
                            for (;;) {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v30 + (uint64_t)v32 * 88) == (uint64_t)v18) {
                                    v33 = (uint32_t)v6 << 4;
                                    v34 = v32 | (v26 << 4);
                                    if (v34 == v33) {
                                        v35 = v33;
                                        goto break_b18;
                                    }
                                    v36 = v34;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v36 & 0xf) + ((uint64_t)(v36 >> 4) * 1424 + *(uint64_u *)&local_128[40])))) {
                                            v35 = v36;
                                            goto break_b18;
                                        }
                                        v37 = v36 + 1;
                                        v36 = v37;
                                    } while (v33 != v36);
                                    v35 = v33;
                                    goto break_b18;
                                }
                                v38 = (v31 - 1) & v31;
                                if (v38 == 0) {
                                    v5 = *(uint32_u *)&local_128[24];
                                    break;
                                }
                                v31 = v38;
                            }
                        }
                        v39 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v39 == 0) goto continue_1453aa0d8;
                        if (__builtin_expect(!!(v5 == (uint32_t)v6 * 1392 / 100), 1)) {
                            *(uint32_u *)&local_128[24] = v5;
                            __trap("bp");
                        }
                        v40 = ctz32(v39);
                        v41 = (uint32_t)v6 << 4;
                        v42 = (v26 << 4) | v40;
                        *(uint8_t *)(v27 + v40) = v23;
                        if (v42 == v41) {
                            v35 = v41;
                        } else {
                            v43 = v42;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v43 & 0xf) + ((uint64_t)(v43 >> 4) * 1424 + v4)))) {
                                    v35 = v43;
                                    goto L_b16;
                                }
                                v44 = v43 + 1;
                                v43 = v44;
                            } while (v41 != v43);
                            v35 = v41;
                        }
                    L_b16:
                        *(uint32_u *)&local_128[24] = v5 + 1;
                        v45 = (uint64_t)(v35 & 0xf) * 88;
                        v46 = (uint64_t)(v35 >> 4) * 1424;
                        v47 = v45 + (*(uint64_u *)&local_128[40] + v46);
                        v48 = (void *)(v47 + 24);
                        *(ptr_u *)(v47 + 16) = v18;
                        v49 = (void *)(v47 + 96);
                        *(uint32_u *)v49 = 0;
                        v50 = sub_140734620();
                        *(uint64_u *)v48 = v50;
                        v51 = (void *)(v47 + 100);
                        v52 = *(uint8_t *)v51;
                        if (v50 == 0) {
                            *(uint8_t *)v51 = v52 & 0xfe;
                            break;
                        }
                        v53 = v46 + *(uint64_u *)&local_128[48];
                        *(uint8_t *)v51 = v52 | 1;
                        v54 = v45 + v53;
                        *(v256_u *)(v54 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v54 = v256(0, 0, 0, 0);
                        *(uint32_u *)v49 = 16;
                        break;
                    continue_1453aa0d8:
                        v25 = v26 + 1;
                    }
                break_b18:
                    v55 = (void *)v18 + 112;
                    v4 = *(uint64_u *)&local_128[40];
                    v56 = (uint64_t)(v35 >> 4) * 1424 + v4;
                    v57 = (uint64_t)(v35 & 0xf) * 88 + v56;
                    v58 = v57 + 24;
                    local_1f8 = *(uint128_t *)v55;
                    sub_144dc3790(&local_1f8, &local_208);
                    v59 = v57 + 100;
                    v60 = *(uint8_t *)v59;
                    v61 = v60;
                    v6 = *(uint64_u *)&local_128[32];
                    if ((v60 & 1) != 0 && *(uint64_u *)v58 != 0) {
                        v62 = local_208;
                        local_1e8 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_1e8, local_128);
                        v63 = v_fsub32x4(v62, *(uint128_u *)local_128);
                        v64 = v_fmul32x4(v63, v63);
                        v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 0, 0, 0, 0));
                        if (__builtin_expect(!!(0.0f >= v66), 0)) {
                            v67 = *(uint8_t *)v59 & 0xfe;
                            *(uint8_t *)v59 = v67;
                            v61 = v67;
                        } else {
                            v68 = *(ptr_u *)v58;
                            v69 = v68->f0x5c_f32;
                            v70 = v68->f0x40_f32;
                            v71 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)!(0.0f <= v69) & (uint128_t)as_u32(v69 * v69)));
                            v72 = !(v71 > 0.0f);
                            if (v72 || !(v66 > v71)) {
                                v73 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)!(0.0f <= v70) & (uint128_t)as_u32(v70 * v70)));
                                if (!(v73 > 0.0f) || !(v66 > v73)) {
                                    if (v72) {
                                        v74 = 100.0f;
                                    } else {
                                        v75 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
                                        v74 = as_f32(rcpss(rsqrtss((uint32_t)v75)));
                                    }
                                    v76 = v68->f0x18_f32;
                                    *(float_u *)(v57 + 32) = 1.0f - f32_min_x86(f32_max_x86((as_f32(rcpss(rsqrtss(as_u32(v66)))) - v76) / (v74 - v76), 0.0f), 1.0f);
                                    v61 = *(uint8_t *)v59;
                                } else {
                                    v77 = *(uint8_t *)v59 & 0xfe;
                                    *(uint8_t *)v59 = v77;
                                    v61 = v77;
                                }
                            } else {
                                v78 = *(uint8_t *)v59 & 0xfe;
                                *(uint8_t *)v59 = v78;
                                v61 = v78;
                            }
                        }
                    }
                    if ((v61 & 1) != 0) {
                        v79 = *(ptr_u *)v58;
                        if (v79 == NULL) {
                            v61 = *(uint8_t *)v59;
                        } else {
                            v80 = v79->f0x30_f32;
                            v81 = v79->f0x38_f32;
                            v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v80), insert128(0x3c8efa35, as_u32(0.017453292f * v80), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                            v83 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v81 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v81)), 0, 32));
                            local_1d8 = *(uint128_t *)v55;
                            sub_144dc3790(&local_1d8, local_128);
                            v84 = (struct s_1453a9440_34 *)sub_144fb7ac0(a2, local_128, v82, v83);
                            if ((uint8_t)(uint64_t)v84 == 0) {
                                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfe;
                                v61 = *(uint8_t *)v59;
                            } else {
                                v85 = *(ptr_u *)v58;
                                v86 = v85->f0x34_f32;
                                v87 = v85->f0x3c_f32;
                                v88 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v86), insert128(0x3c8efa35, as_u32(0.017453292f * v86), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                                v89 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v87 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v87)), 0, 32));
                                local_1c8 = *(uint128_t *)v55;
                                sub_144dc3790(&local_1c8, local_228);
                                v90 = (struct s_1453a9440_34 *)sub_144fb7ac0(a2, local_228, v88, v89);
                                if ((uint8_t)(uint64_t)v90 == 0) {
                                    if (a5 != 0) {
                                        v61 = *(uint8_t *)v59;
                                    } else {
                                        *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfe;
                                        v61 = *(uint8_t *)v59;
                                    }
                                } else {
                                    v91 = (struct s_1453a9440_36 *)sub_144dd7540(v18->f0x9c_32);
                                    if (v91 != NULL) {
                                        v92 = (struct s_1453a9440_37 *)v91->f0x898_64;
                                        if (((v92 == NULL) | ((v91->f0x10_8 & 0x20) == 0)) == 0) {
                                            if ((uint8_t)(v92->f0xfa_8 - 5) < 2) goto L_b37;
                                        }
                                    }
                                    v93 = *(float_u *)(*(uint64_u *)v58 + 36);
                                    v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v93 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v93)), 0, 32)));
                                    if (1.5707964f > v94) {
                                        *(uint8_t *)local_178 = 0;
                                        local_1b8 = *(uint128_t *)v55;
                                        sub_144dc3790(&local_1b8, local_218);
                                        ((__regs_t (*)(FD_ANYARGS))sub_1453ab030)(a2, local_218, local_178,   &v95);
                                        if (*(uint8_t *)local_178 != 1) {
                                            v61 = *(uint8_t *)v59;
                                            goto L_b42;
                                        }
                                        if (as_f32((uint32_t)v95) > v94) {
                                            v61 = *(uint8_t *)v59;
                                            goto L_b42;
                                        }
                                    }
                                L_b37:
                                    v96 = *(ptr_u *)v58;
                                    v97 = v96->f0x1c_f32;
                                    v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v97), insert128(0x3c8efa35, as_u32(0.017453292f * v97), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                                    if (3.1415927f > v98) {
                                        local_e9 = 0;
                                        local_1a8 = *(uint128_t *)v55;
                                        sub_144dc3790(&local_1a8, local_178);
                                        v99 = ((float (*)(FD_ANYARGS))sub_144fb8060)(a2, local_178, &local_e9,   &v96);
                                        if (local_e9 != 1) {
                                            v61 = *(uint8_t *)v59;
                                            goto L_b42;
                                        }
                                        if (as_f32((uint32_t)v99) > v98) {
                                            v61 = *(uint8_t *)v59;
                                            goto L_b42;
                                        }
                                    }
                                    *(float_u *)(v57 + 36) = 1.0f - f32_min_x86(f32_max_x86(0.0f / v98, 0.0f), 1.0f);
                                    v61 = *(uint8_t *)v59;
                                }
                            }
                        }
                    }
                L_b42:
                    if (__builtin_expect(!!((v61 & 1) != 0), 0)) {
                        v100 = (struct s_1453a9440_39 *)a5;
                        if (v100 == NULL) {
                            v101 = 0;
                        } else {
                            v102 = v100->f0x28_32;
                            v103 = (uint64_t)v102 & 0x1ffff;
                            if (v103 == 0x1ffff) {
                                v104 = 0;
                            } else {
                                v105 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3));
                                if (v105 == NULL) {
                                    v104 = 0;
                                } else {
                                    v106 = *(uint32_u *)(v105->f0x28_64 + (v103 << 2));
                                    v107 = v105->f0x30_32;
                                    v104 = (((v102 >> 22) ^ ((v106 >> 17) & 0x3ff)) | ((v106 & v107) ^ v107)) != 0 ? 0 : v105->f0x8_32 * (uint32_t)v103 + v105->f0x0_64;
                                }
                            }
                            if (v104 == (uint64_t)v18) {
                                v101 = 0x3f800000;
                            } else {
                                v101 = 0;
                            }
                        }
                        *(uint32_u *)(v57 + 40) = v101;
                        v108 = v18->f0x9c_32;
                        if ((uint8_t)sub_144e72540(v108) != 0) {
                            *(uint32_u *)(v57 + 44) = 0x3f800000;
                            v109 = v18->f0x9c_32;
                        } else {
                            v109 = v108;
                        }
                        v110 = (struct s_1453a9440_41 *)sub_144f3aef0(v109);
                        if (__builtin_expect(!!(v110 != NULL), 0)) {
                            v111 = sub_1450e52e0((void *)v110 + 16, 95);
                            v112 = *(ptr_u *)v58;
                            if (v112 != NULL) {
                                v113 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v111, 95);
                                *(float_u *)(v57 + 92) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v113 / v112->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v114 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 5, *(uint8_t *)local_128);
                            v115 = *(ptr_u *)v58;
                            if (v115 != NULL) {
                                v116 = sub_144dc06c0((uint32_t)v114);
                                *(float_u *)(v57 + 56) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v116 / v115->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 5);
                            v117 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 3, *(uint8_t *)local_128);
                            v118 = *(ptr_u *)v58;
                            if (v118 != NULL) {
                                v119 = sub_144dc06c0((uint32_t)v117);
                                *(float_u *)(v57 + 60) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v119 / v118->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 3);
                            v120 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 95, *(uint8_t *)local_128);
                            v121 = *(ptr_u *)v58;
                            if (v121 != NULL) {
                                v122 = sub_144dc06c0((uint32_t)v120);
                                *(float_u *)(v57 + 64) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v122 / v121->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 95);
                            v123 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 103, *(uint8_t *)local_128);
                            v124 = *(ptr_u *)v58;
                            if (v124 != NULL) {
                                v125 = sub_144dc06c0((uint32_t)v123);
                                *(float_u *)(v57 + 68) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v125 / v124->f0x10_f32, 0.0f), 1.0f);
                                if ((*(uint8_t *)v59 & 1) != 0) {
                                    v126 = (struct s_144ffa120_0 *)sub_144f20050(v18->f0x9c_32);
                                    if (v126 != NULL) {
                                        v127 = (struct s_1453a9440_47 *)((void * (*)(FD_ANYARGS))sub_144ffa120)(v126, a2, 103);
                                        if (v127 != NULL) {
                                            v128 = *(uint32_u *)&g_14abbef40;
                                            v129 = v127->f0x1a8_32;
                                            v130 = v128 - v129;
                                            if (((v128 == v129) | ((v127->f0x215_8 & 2) == 0)) == 0) {
                                                *(float_u *)(v57 + 72) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)v130 / *(float_u *)(*(uint64_u *)v58 + 20), 0.0f), 1.0f);
                                            }
                                        }
                                    }
                                }
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v131 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 2, *(uint8_t *)local_128);
                            v132 = *(ptr_u *)v58;
                            if (v132 != NULL) {
                                v133 = sub_144dc06c0((uint32_t)v131);
                                *(float_u *)(v57 + 80) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v133 / v132->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 2);
                            v134 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 4, *(uint8_t *)local_128);
                            v135 = *(ptr_u *)v58;
                            v6 = *(uint64_u *)&local_128[32];
                            if (v135 != NULL) {
                                v136 = sub_144dc06c0((uint32_t)v134);
                                *(float_u *)(v57 + 84) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v136 / v135->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 4);
                            v137 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 94, *(uint8_t *)local_128);
                            v138 = *(ptr_u *)v58;
                            if (v138 != NULL) {
                                v139 = sub_144dc06c0((uint32_t)v137);
                                *(float_u *)(v57 + 88) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v139 / v138->f0x10_f32, 0.0f), 1.0f);
                            }
                            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_128, a2->f0x9c_32, 94);
                            v140 = sub_1453aaea0(v110->f0x4a8_64, v110->f0x4b0_16, 96, *(uint8_t *)local_128);
                            v141 = *(ptr_u *)v58;
                            if (v141 != NULL) {
                                v142 = sub_144dc06c0((uint32_t)v140);
                                *(float_u *)(v57 + 76) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v142 / v141->f0x10_f32, 0.0f), 1.0f);
                            }
                        }
                    }
                    a3 = *(ptr_u *)&local_178[16];
                    v17 = a3->f0x200_32;
                    goto continue_b73;
                }
                *(uint32_u *)&local_128[24] = v5;
                __trap("bp");
            }
            a3 = *(ptr_u *)&local_178[16];
            *(uint32_u *)&local_128[24] = v5;
        continue_b73:
            v5 = *(uint32_u *)&local_128[24];
            v16 = v16 + 1;
        } while (v16 < v17);
        v7 = a3->f0x2280_32;
    }
    if (v7 < 1) {
        v6 = (uint32_t)v6;
    } else {
        *(uint64_u *)&local_178[48] = v4 + 32;
        v143 = 0;
        do {
            v144 = *(uint64_u *)((void *)a3 + (v143 << 3) + 8320);
            *(uint32_u *)&local_128[24] = v5;
            if (__builtin_expect(!!(v144 != 0), 1)) {
                v145 = ((v144 >> 33) ^ v144) * 0xff51afd7ed558ccd;
                v146 = ((v145 >> 33) ^ v145) * 0xc4ceb9fe1a85ec53;
                v147 = (v146 >> 33) ^ v146;
                v148 = v147 >> 7;
                v149 = (uint8_t)v147 & 0x7f;
                *(uint64_u *)&local_128[48] = v6;
                if ((uint32_t)v6 == 0) {
                    __trap("bp");
                }
                v150 = v6 - 1;
                v151 = v148;
                for (;;) {
                    v152 = v151 & v150;
                    v153 = v4 + (uint64_t)v152 * 1424;
                    v154 = *(uint128_t *)v153;
                    v155 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v149, (uint128_t)v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v154));
                    if (__builtin_expect(!!(v155 != 0), 1)) {
                        v156 = v153 + 16;
                        v157 = (uint16_t)v155;
                        do {
                            v158 = ctz32(v157);
                            if (*(uint64_u *)(v156 + (uint64_t)v158 * 88) != v144) goto continue_1453aa331;
                            v159 = (uint32_t)v6 << 4;
                            v160 = v158 | (v152 << 4);
                            if (v160 == v159) {
                                v161 = v159;
                                goto break_b95;
                            }
                            v162 = v160;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v162 & 0xf) + ((uint64_t)(v162 >> 4) * 1424 + v4)))) {
                                    v161 = v162;
                                    goto break_b95;
                                }
                                v163 = v162 + 1;
                                v162 = v163;
                            } while (v159 != v162);
                            v161 = v159;
                            goto break_b95;
                        continue_1453aa331:
                            v164 = (v157 - 1) & v157;
                            v157 = v164;
                        } while (v157 != 0);
                    }
                    v165 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                    if (v165 == 0) goto continue_1453aae80;
                    if (*(uint32_u *)&local_128[24] == *(uint32_u *)&local_128[48] * 1392 / 100) {
                        __trap("bp");
                    }
                    v166 = ctz32(v165);
                    v167 = (uint32_t)*(uint64_u *)&local_128[48] << 4;
                    v168 = (v152 << 4) | v166;
                    *(uint8_t *)(v153 + v166) = v149;
                    if (v168 != v167) {
                        v169 = v168;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v169 & 0xf) + ((uint64_t)(v169 >> 4) * 1424 + *(uint64_u *)&local_128[40])))) {
                                v161 = v169;
                                goto L_b195;
                            }
                            v170 = v169 + 1;
                            v169 = v170;
                        } while (v167 != v169);
                        v161 = v167;
                    } else {
                        v161 = v167;
                    }
                L_b195:
                    *(uint32_u *)&local_128[24] = *(uint32_u *)&local_128[24] + 1;
                    v171 = (uint64_t)(v161 & 0xf) * 88 + ((uint64_t)(v161 >> 4) * 1424 + *(uint64_u *)&local_128[40]);
                    v172 = (void *)(v171 + 24);
                    *(uint64_u *)(v171 + 16) = v144;
                    v173 = (void *)(v171 + 96);
                    *(uint32_u *)v173 = 0;
                    v174 = sub_140734620();
                    *(uint64_u *)v172 = v174;
                    v175 = (void *)(v171 + 100);
                    v176 = *(uint8_t *)v175;
                    if (v174 == 0) {
                        *(uint8_t *)v175 = v176 & 0xfe;
                    } else {
                        *(uint8_t *)v175 = v176 | 1;
                        *(v256_u *)(v171 + 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v171 + 32) = v256(0, 0, 0, 0);
                        *(uint32_u *)v173 = 16;
                    }
                    v4 = *(uint64_u *)&local_128[40];
                    break;
                continue_1453aae80:
                    v151 = v152 + 1;
                    v4 = *(uint64_u *)&local_128[40];
                    v6 = *(uint64_u *)&local_128[48];
                }
            break_b95:
                v177 = (uint64_t)(v161 & 0xf) * 88 + ((uint64_t)(v161 >> 4) * 1424 + v4);
                if ((*(uint8_t *)(v177 + 100) & 1) == 0) {
                    v6 = *(uint64_u *)&local_128[48];
                    goto continue_b98;
                }
                v6 = *(uint64_u *)&local_128[48];
                v178 = v177 + 24;
                *(uint32_u *)(v177 + 48) = 0x3f800000;
                if (*(uint64_u *)v178 == 0) goto continue_b98;
                *(uint128_t *)local_198 = *(uint128_t *)(v144 + 112);
                sub_144dc3790(local_198, local_128);
                v179 = *(uint128_t *)(sub_1453aaf60(1) + 48);
                v180 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v179, v179, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v181 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v180, v180, 1, 3)), 0x4200000042000000, v_fneg32x4(v179)), *(uint128_u *)local_128);
                v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                v185 = v_fcmp_olt32x4(0, v184) & v_fmul32x4(v181, rsqrtps(v184));
                v186 = v_shuffle32x4(v_fmul32x4(v185, *(uint128_u *)(sub_1453aaf60(1) + 16)), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = as_f32((uint32_t)as_u128(cosf(0.017453292f * *(float_u *)(*(uint64_u *)v178 + 32))));
                *(float_u *)(v177 + 52) = f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7))) - v188) / (1.0f - v188), 0.0f), 1.0f);
            }
        continue_b98:
            v143 = v143 + 1;
            v5 = *(uint32_u *)&local_128[24];
        } while (v143 < (int32_t)a3->f0x2280_32);
    }
    v189 = *(ptr_u *)&local_178[24];
    *(uint64_u *)&local_128[48] = v6;
    v189->f0x0_32 = 0x1ffff;
    v189->f0x4_16 = 0;
    v189->f0x6_8 = 0;
    *(uint64_u *)&local_128[32] = ((uint64_t)v189 & 0xffffffffffffff00) | 1;
    v190 = (struct s_1453a9440_55 *)a5;
    if (v190 == NULL) {
        v191 = 0;
        v192 = 0.0f;
    } else {
        v191 = sub_144f200a0(v190->f0x28_32);
        if (v191 == 0) {
            v192 = 0.0f;
        } else {
            v193 = *(uint64_u *)&local_128[48];
            if ((uint32_t)v193 == 0) {
                *(uint64_u *)&local_128[24] = v191;
                *(uint64_u *)&local_128[32] = 0;
                v194 = 0;
                v192 = 0.0f;
                v195 = 0;
                goto L_b119;
            }
            v196 = (void *)(*(uint64_u *)&local_178[24] + 6);
            v197 = ((v191 >> 33) ^ v191) * 0xff51afd7ed558ccd;
            v198 = ((v197 >> 33) ^ v197) * 0xc4ceb9fe1a85ec53;
            v199 = (v198 >> 33) ^ v198;
            v200 = v193 - 1;
            v201 = (uint8_t)v199 & 0x7f;
            v202 = v199 >> 7;
            for (;;) {
                v203 = v202 & v200;
                v204 = v4 + (uint64_t)v203 * 1424;
                v205 = *(uint128_t *)v204;
                v206 = movemask8x16(v_eq8x16(v205, v_shuffle8x16(v201, v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v206 != 0) {
                    v207 = v204 + 16;
                    v208 = (uint16_t)v206;
                    do {
                        v209 = ctz32(v208);
                        if (*(uint64_u *)(v207 + (uint64_t)v209 * 88) != v191) goto continue_1453aae54;
                        v210 = (v203 << 4) | v209;
                        if (v210 == -1) {
                            *(uint64_u *)&local_128[32] = 0;
                            v192 = 0.0f;
                            goto L_b116;
                        }
                        *(uint64_u *)&local_128[32] = 0;
                        v211 = *(ptr_u *)&g_14abb6918;
                        v212 = (uint32_t)((v191 - v211->f0x0_64) / v211->f0x8_32) & 0x1ffff;
                        *(uint32_u *)*(uint64_u *)&local_178[24] = (*(uint32_u *)(v211->f0x28_64 + ((uint64_t)v212 << 2)) & 0xfffe0000) | v212;
                        v192 = as_f32((uint32_t)sub_1453ab180((uint64_t)(v209 & 0xf) * 88 + ((uint64_t)(v210 >> 4) * 1424 + v4) + 24, v196));
                        goto L_b116;
                    continue_1453aae54:
                        v213 = (v208 - 1) & v208;
                        v208 = v213;
                    } while (v208 != 0);
                }
                if (movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0)) != 0) break;
                v202 = v203 + 1;
            }
            *(uint64_u *)&local_128[32] = 0;
            v192 = 0.0f;
        }
    }
L_b116:
    v214 = (uint32_t)*(uint64_u *)&local_128[48] << 4;
    *(uint64_u *)&local_128[24] = v191;
    if (v214 == 0) {
        v194 = 0;
        v195 = 0;
    } else {
        v194 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v194 & 0xf) + ((uint64_t)(v194 >> 4) * 1424 + v4)))) {
                v195 = v214;
                break;
            }
            v215 = v194 + 1;
            if (v214 == v215) {
                v194 = v214;
                v195 = v214;
                break;
            }
            v194 = v215;
        }
    }
L_b119:
    v216 = (uint64_t)((uint32_t)*(uint64_u *)&local_128[48] & 0xfffffff) * 1424;
    v217 = (uint64_t)(v194 >> 4) * 1424 + (v194 & 0xf) * 88;
    if (v217 != v216) {
        v218 = *(ptr_u *)&local_198[16];
        v219 = v216 + 16;
        v220 = v218->f0x0_f32;
        v221 = v218->f0x4_f32;
        *(uint64_u *)&local_128[40] = *(uint64_u *)&g_14abb6918;
        v222 = v217 + 16;
        do {
            v223 = v4 + v222;
            v224 = v223 + 8;
            *(uint8_t *)local_128 = 0;
            v225 = *(uint64_u *)v223;
            v226 = as_f32((uint32_t)sub_1453ab180(v224, local_128));
            if (__builtin_expect(!!(v226 > v220 && v226 > v192), 0)) {
                if (((v225 == *(uint64_u *)&local_128[24]) | *(uint8_t *)&local_128[32]) == 0) {
                    if (!(v226 >= v221)) goto L_b123;
                    v227 = 1;
                } else {
                    v227 = 0;
                }
                if (v225 == 0) {
                    v228 = 0x1ffff;
                } else {
                    v229 = *(ptr_u *)&local_128[40];
                    v230 = (uint32_t)((v225 - v229->f0x0_64) / v229->f0x8_32) & 0x1ffff;
                    v228 = (*(uint32_u *)(v229->f0x28_64 + ((uint64_t)v230 << 2)) & 0xfffe0000) | v230;
                }
                v231 = *(ptr_u *)&local_178[24];
                v232 = *(uint8_t *)local_128;
                v231->f0x0_32 = v228;
                v231->f0x5_8 = v227;
                v231->f0x6_8 = v232;
                v192 = v226;
            }
        L_b123:
            v233 = v195;
            if (v194 == v195) goto continue_b128;
            v234 = v194 + 1;
            for (;;) {
                if (v234 >= v195) {
                    if (v234 == v195) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v234 & 0xf) + ((uint64_t)(v234 >> 4) * 1424 + v4)))) {
                    v233 = v234;
                    break;
                }
                v234 = v234 + 1;
            }
        continue_b128:
            v222 = (uint64_t)(v233 >> 4) * 1424 + (v233 & 0xf) * 88 + 16;
            v194 = v233;
        } while (v222 != v219);
    }
    v235 = *(uint64_u *)&local_128[48];
    if (v235 == 0) {
        return;
    }
    v236 = (uint64_t)v235 * 1424;
    v237 = 0;
    do {
        v238 = v4 + v237;
        if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
            *(uint8_t *)v238 = 128;
        }
        v239 = v238 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
            *(uint8_t *)v239 = 128;
        }
        v240 = v238 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
            *(uint8_t *)v240 = 128;
        }
        v241 = v238 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
            *(uint8_t *)v241 = 128;
        }
        v242 = v238 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
            *(uint8_t *)v242 = 128;
        }
        v243 = v238 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
            *(uint8_t *)v243 = 128;
        }
        v244 = v238 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
            *(uint8_t *)v244 = 128;
        }
        v245 = v238 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
            *(uint8_t *)v245 = 128;
        }
        v246 = v238 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
            *(uint8_t *)v246 = 128;
        }
        v247 = v238 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
            *(uint8_t *)v247 = 128;
        }
        v248 = v238 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
            *(uint8_t *)v248 = 128;
        }
        v249 = v238 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
            *(uint8_t *)v249 = 128;
        }
        v250 = v238 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
            *(uint8_t *)v250 = 128;
        }
        v251 = v238 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
            *(uint8_t *)v251 = 128;
        }
        v252 = v238 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
            *(uint8_t *)v252 = 128;
        }
        v253 = v238 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
            *(uint8_t *)v253 = 128;
        }
        v237 = v237 + 1424;
    } while (v236 != v237);
    return;
}

int32_t sub_1453aaea0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;

    if (a2 <= a4) {
        v1 = 0;
    } else {
        v2 = a1 + (uint64_t)a4 * 604;
        if (*(uint32_u *)(v2 + 600) <= a3) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(v2 + ((uint64_t)a3 << 2));
        }
    }
    return v1;
}

void sub_1453aaed0(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1453aaed0_32 *v2;
    uint32_t v3, v4, v5;
    void *v6;

    if ((uint8_t)sub_144e52860(a2) != 0) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = (struct s_1453aaed0_32 *)sub_145226dc0(a2);
    if (v2 == NULL) {
        v1 = 255;
        *(uint8_t *)a1 = v1;
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        v1 = 255;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        v1 = 255;
        *(uint8_t *)a1 = v1;
        return;
    }
    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_1453aaed0_32 *)sub_144e52860(*(uint32_u *)(v6 + v4 * v2->f0x8_32 + 156));
            if ((uint8_t)(uint64_t)v2 != 0) {
                v1 = 0;
                *(uint8_t *)a1 = v1;
                return;
            }
        }
    }
    v1 = 255;
    *(uint8_t *)a1 = v1;
    return;
}

void *sub_1453aaf60(uint8_t a1)
{
    struct s_1453aaf60_32 *v1;
    struct s_1453aaf60_34 *v2;
    uint64_t v3, v4, v7;
    struct s_1453aaf60_33 *v5;
    struct s_1453aaf60_35 *v6;

    if (*(uint64_u *)&g_1498c14b0 != 0) {
        v1 = (struct s_1453aaf60_32 *)sub_144e74840();
        if (__builtin_expect(!!(v1->f0x25e_8 == 0 && v1->f0x258_32 != 3), 0)) {
            return (void *)&g_14a02cf40;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1499fecf0 == 0), 1)) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    v5 = (struct s_1453aaf60_33 *)sub_144ee7630();
    if (v5->f0x25e_8 != 0 || v5->f0x258_32 == 3) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    v6 = (struct s_1453aaf60_35 *)v5->f0x238_64;
    if (v6 == NULL) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x38e933fa)   != 0 && (v6->f0x358_8 & 4) != 0) {
        v7 = sub_144ee7630();
        if (a1 == 0) {
            return (void *)(v7 + 32);
        }
        return (void *)(v7 + 384);
    }
    v2 = (struct s_1453aaf60_34 *)sub_145073c10();
    v3 = v2->f0x238_64;
    v4 = (uint64_t)v2 + 384;
    return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
}

__regs_t sub_1453ab030(struct s_1453ab030_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v13;
    float v8, v11, v12, v14;
    uint8_t local_48[16];

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a3 = 0;
        v2 = 0x7f7fffff;
    } else {
        *(uint8_t *)a3 = 1;
        sub_144fb81a0(sub_144ecfea0(v1), local_48, 1);
        v3 = asinf(*(uint32_u *)&local_48[8]);
        sub_145225c60(sub_144fa1020(a1->f0x9c_32), local_48, 0);
        v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v8 = as_f32((uint32_t)v3);
        } else {
            v9 = rsqrtps(v7);
            v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
            v8 = as_f32((uint32_t)as_u128(asinf(v_shuffle32x4(v10, v10, 2, 3, 4, 5))));
        }
        v11 = v8 - as_f32((uint32_t)v3);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v1 = __clobbered_rax;
        v2 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    }
    return __regs(  v1,   v2);
}

float sub_1453ab180(struct s_1453ab180_0 *a1, void *a2)
{
    struct s_1453ab180_32 *v1;
    int32_t v2;
    float v3, v22;
    uint32_t v4, v5, v9, v10, v11, v13, v14, v17, v19, v20, v21, v24;
    void *v6, *v15, *v18;
    uint64_t v7, v23;
    uint8_t v8;
    uint128_t v12, v16;

    v1 = (struct s_1453ab180_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((a1->f0x4c_8 & 1) == 0) {
        return 0.0f;
    }
    v2 = a1->f0x48_32;
    if (v2 < 1) {
        v3 = 0.0f;
        return v3 / (float)v2;
    }
    v4 = v1->f0x68_32;
    v5 = v4 - 1;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v3 = 0.0f;
        return v3 / (float)v2;
    }
    v6 = (void *)v1->f0x70_64;
    v7 = 0;
    v8 = *(uint8_t *)a2;
    v3 = 0.0f;
    do {
        v9 = (((uint32_t)v7 >> 16) ^ (uint32_t)v7) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v5;
            v15 = v6 + (uint64_t)v14 * 208;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (v7 != *(uint32_u *)(v18 + (uint64_t)v20 * 12)) goto continue_1453ab2a9;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) goto break_b13;
                    v22 = *(float_u *)((void *)a1 + (v7 << 2) + 8);
                    v23 = (uint64_t)(v21 >> 4) * 208 + v1->f0x70_64 + (uint64_t)(v20 & 0xf) * 12;
                    if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
                        v8 = 1;
                    } else {
                        v8 = (v22 > 0.0f) & *(uint8_t *)(v23 + 24);
                    }
                    v3 = f32_fma(v22, *(float_u *)(v23 + 20), v3);
                    *(uint8_t *)a2 = v8;
                    goto break_b13;
                continue_1453ab2a9:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    break_b13:
        v7 = v7 + 1;
    } while (v7 != (uint64_t)v2);
    return v3 / (float)v2;
}
