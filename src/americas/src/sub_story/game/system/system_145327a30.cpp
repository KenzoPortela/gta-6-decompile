#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145327a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405e57a0.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9080.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1466d1d50::vf13(struct s_145327a30_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v15, v16, v17, v20, v22, v23, v24, v29, v30, v31, v32, v34, v35, v36, v56, v57, v58,
        v66, v67, v68, v69, v134, v135, v136, v137, v168, v169, v170, v178, v179, v180, v181, v246, v247,
        v248, v249, v277, v278, v281, v283, v287, v288, v289, v290, v293, v303, v304;
    uint64_t v2, v5, v10, v37, v38, v39, v43, v44, v45, v46, v47, v48, v52, v54, v60, v63, v65, v70, v71,
        v72, v76, v86, v93, v110, v111, v112, v116, v126, v133, v143, v147, v148, v157, v158, v159, v160,
        v164, v166, v172, v175, v177, v182, v183, v184, v188, v198, v205, v222, v223, v224, v228, v238,
        v245, v255, v259, v260, v269, v270, v271, v272, v279, v284, v292, v294, v296, v300, v301;
    uint16_t v3, v14, v19, v98, v103, v105, v145, v154, v210, v215, v217, v257, v266;
    int32_t v4, v273;
    float v6, v7, v12, v21, v25, v26, v33, v275;
    struct s_145327a30_35 *v8;
    void *v9, *v28, *v49, *v51, *v89, *v91, *v92, *v102, *v106, *v109, *v144, *v149, *v151, *v155, *v161,
        *v163, *v201, *v203, *v204, *v214, *v218, *v221, *v256, *v261, *v263, *v267, *v280, *v282, *v286,
        *v302;
    uint8_t v11, v18, v96, v100, v104, v141, v142, v153, v208, v212, v216, v253, v254, v265;
    struct s_145327a30_36 *v13;
    int64_t v27, v79, v82, v84, v85, v87, v119, v122, v124, v125, v127, v191, v194, v196, v197, v199,
        v231, v234, v236, v237, v239, v274, v299;
    struct s_145327a30_38 *v40;
    struct s_145327a30_39 *v41;
    struct s_145327a30_40 *v42;
    struct s_145327a30_41 *v50, *v95, *v108, *v162, *v207, *v220;
    uint32_t v53, v59, v61, v64, v73, v74, v77, v80, v81, v113, v114, v117, v120, v121, v131, v132, v138,
        v152, v156, v165, v171, v173, v176, v185, v186, v189, v192, v193, v225, v226, v229, v232, v233,
        v243, v244, v250, v264, v268, v276, v285, v295;
    struct s_145327a30_44 *v55;
    struct s_145327a30_45 *v62;
    bool v75, v78, v83, v88, v115, v118, v123, v128, v187, v190, v195, v200, v227, v230, v235, v240;
    struct s_145327a30_50 *v90, *v129, *v139;
    struct s_145327a30_51 *v94;
    struct s_145327a30_52 *v97;
    struct s_145327a30_53 *v99;
    struct s_145327a30_63 *v101;
    struct s_145327a30_62 *v107;
    struct s_145327a30_54 *v130;
    struct s_145327a30_57 *v140;
    struct s_145327a30_60 *v146;
    struct s_145327a30_58 *v150;
    struct s_145327a30_65 *v167;
    struct s_145327a30_66 *v174;
    struct s_145327a30_71 *v202, *v241, *v251;
    struct s_145327a30_72 *v206;
    struct s_145327a30_73 *v209;
    struct s_145327a30_74 *v211;
    struct s_145327a30_89 *v213;
    struct s_145327a30_83 *v219;
    struct s_145327a30_75 *v242;
    struct s_145327a30_78 *v252;
    struct s_145327a30_81 *v258;
    struct s_145327a30_79 *v262;
    struct s_145327a30_85 *v291;
    struct s_145329c40_0 *v297;
    struct s_145329c40_1 *v298;
    uint8_t local_2568[36];
    uint8_t local_24e8[8080];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[72];
    uint8_t local_da[18];
    uint8_t local_c8[64];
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
    __chkstk();
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32));
    *(uint64_u *)&local_da[2] = a3;
    if ((v1 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 9512;
    }
    v2 = sub_145329b80(this, local_da, a2->f0x70_32);
    v3 = *(uint16_u *)local_da;
    if (v3 == 0) {
        return v2;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    v2 = (uint64_t)(((int64_t)v4 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_2568 - v2;
    if (v4 < 1) {
        return v2;
    }
    v6 = this->f0xb0_f32;
    v7 = f32_max_x86(this->f0xb4_f32, 0.01f);
    v8 = ((struct s_140229490_36 *)(*(ptr_u *)(a2->f0x8_64 + 144)));
    v9 = *(ptr_u *)*(uint64_u *)&local_da[2];
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = this->f0xac_f32;
        v13 = ((struct s_145327a30_36 *)(((char *)(v9)) + v10 * 176));
        for (;;) {
            v14 = v13->f0x8a_16;
            v13->f0x8a_16 = v14 & 0xfcff;
            if ((v14 & 0x11) == 1 && v13->f0x1c_f32 >= v12 && (v15 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)(((char *)((void *)v13)) + 16)), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 16.0f > as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))))) break;
            *(uint32_u *)(v5 + (v10 << 2)) = 0xbf800000;
            v10 = v10 + 1;
            if ((uint32_t)v4 == v10) {
                if ((v11 & 1) != 0) goto break_b16;
                return (uint32_t)v4;
            }
            v13 = ((struct s_145327a30_36 *)(((char *)((void *)v13)) + 176));
        }
        v18 = v8->f0x411_8;
        if (v18 == 1) {
            v19 = v13->f0x5e_16;
            __unknown("unlifted vcvtph2ps",   v19,   &v20);
            v21 = as_f32((uint32_t)v20);
        } else if ((v18 & 0xfd) != 0) {
            v21 = 0.0f;
        } else {
            __unknown("unlifted vcvtph2ps",   v13->f0x58_64,   &v22);
            v23 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fmul32x4(v23, v23);
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v21 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25) & (uint32_t)-(int32_t)(1.1754944e-38f <= v25));
        }
        *(float_u *)(v5 + (v10 << 2)) = f32_max_x86(v6 * v21, v7);
        v10 = v10 + 1;
        if (v10 == (uint32_t)v4) break;
        v11 = 1;
    }
break_b16:
    v27 = 0;
    v28 = (void *)(*(uint64_u *)*(uint64_u *)&local_da[2] + 16);
    v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v31 = 0;
    v32 = 0x41800000;
    do {
        v33 = *(float_u *)(v5 + (v27 << 2));
        if (v33 >= 0.0f) {
            v34 = *(uint128_t *)(((char *)(v28)) - 16);
            v32 = *(uint128_t *)v28;
            v35 = (uint128_t)as_u32(v33 * 1.1f);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v31 = v_fmin_x86_32x4(v34, v32);
            v29 = v_fmin_x86_32x4(v_fsub32x4(v31, v36), v29);
            v30 = v_fmax_x86_32x4(v_fadd32x4(v_fmax_x86_32x4(v34, v32), v36), v30);
        }
        v27 = v27 + 1;
        v28 = ((char *)(v28)) + 176;
    } while ((uint32_t)v4 != (uint64_t)v27);
    *(ptr_u *)&local_128[40] = a2;
    *(uint64_u *)&local_128[32] = v5;
    v37 = (((uint32_t)v3 & 2) << 12) + ((uint64_t)((uint32_t)v3 & 1) << 2);
    v38 = ((uint8_t)v3 & 4) == 0 ? v37 : v37 + 0x2000080;
    v39 = ((uint8_t)v3 & 8) == 0 ? v38 : v38 + 5120;
    v40 = ((struct s_1400ce820_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8)));
    *(uint64_u *)&local_24e8[8072] = 128;
    if (this->f0xa_8 != 0) {
        v41 = (struct s_145327a30_39 *)sub_145230430(((void *)(*(uint64_u *)*(uint64_u *)&local_128[40])));
        v27 = __clobbered_r8;
    } else {
        v41 = NULL;
    }
    if (this->f0xb_8 == 1) {
        v42 = (struct s_145327a30_40 *)sub_145230430(((void *)(*(uint64_u *)*(uint64_u *)&local_128[40])));
        v27 = __clobbered_r8;
    } else {
        v42 = NULL;
    }
    if (v41 != NULL) {
        v43 = v41->f0x38_64;
    } else {
        v43 = 0;
    }
    if (v42 != NULL) {
        v44 = v42->f0x38_64;
    } else {
        v44 = 0;
    }
    if (v43 != 0) {
        v45 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v43, v31, v32);
        v27 = __clobbered_r8;
    } else {
        v45 = 0;
    }
    *(uint64_u *)&local_128[48] = v44;
    if (v44 != 0) {
        v46 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, *(uint64_u *)&local_128[48]);
        v27 = __clobbered_r8;
    } else {
        v46 = 0;
    }
    *(uint64_u *)&local_c8[48] = v46;
    v47 = v40->f0x28_64;
    *(ptr_u *)&local_128[16] = this;
    *(uint64_u *)&local_128[56] = v45;
    if (v47 != 0) {
        v48 = *(uint64_u *)&local_128[48];
        *(uint32_u *)local_2568 = 1024;
        *(uint64_u *)&local_2568[8] = v47;
        *(ptr_u *)&local_128[24] = v40;
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&local_c8[63] = (v48 | v45) != 0;
        v50 = ((struct s_14019b410_44 *)(*(ptr_u *)v49));
        v51 = ((char *)((void *)v50)) + 4840;
        *(ptr_u *)&local_c8[40] = ((char *)((void *)v50)) + 4842;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v50)) + 4976;
        *(ptr_u *)&local_da[10] = ((char *)((void *)v50)) + 5176;
        *(ptr_u *)&local_128[64] = v51;
        v52 = 1;
        do {
            v53 = v52 - 1;
            v54 = (uint64_t)local_24e8 + ((uint64_t)v53 << 3) - 120;
            v55 = ((struct s_140740520_33 *)(*(ptr_u *)v54));
            *(uint32_u *)&local_2568[4] = v53;
            v56 = v_fcmp_ole32x4(*(uint128_t *)v55, v30) & v_fcmp_ole32x4(v29, *(uint128_u *)(((char *)((void *)v55)) + 16));
            v57 = (uint32_t)v56;
            v58 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
            if ((v_shuffle32x4(v57, v57, 0, 0, 0, 0) & v58 & v_shuffle32x4(v56, v56, 2, 2, 6, 6)) == 0) {
                v59 = v53;
                goto continue_b42;
            }
            v60 = v55->f0x38_64;
            if (v60 != 0) {
                *(uint64_u *)v54 = v55->f0x30_64;
                v61 = v52 + 1;
                *(uint32_u *)&local_2568[4] = v61;
                *(uint64_u *)(local_24e8 + ((uint64_t)(uint32_t)v52 << 3) - 120) = v60;
                v59 = v61;
            } else {
                v62 = (struct s_145327a30_45 *)sub_145329b50((uint16_t)v55->f0x30_32);
                v63 = *(uint64_u *)&local_c8[48];
                if (v62 != NULL) {
                    v64 = *(uint32_u *)&local_24e8[8076];
                    if (v64 != *(uint32_u *)&local_24e8[8072] && (v62->f0xf8_32 & (uint32_t)v39) != 0) {
                        if (*(uint8_t *)&local_c8[63] == 0) {
                            v65 = 0;
                        } else {
                            v65 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v62, v58, v63);
                            if (v45 == 0) {
                                v63 = *(uint64_u *)&local_c8[48];
                                v27 = __clobbered_r8;
                            } else {
                                v63 = *(uint64_u *)&local_c8[48];
                                if (v45 != v65) {
                                    v27 = __clobbered_r8;
                                    goto L_b87;
                                }
                                v27 = __clobbered_r8;
                            }
                        }
                        if (v63 == 0 || v63 != v65) {
                            v66 = *(uint128_t *)(((char *)((void *)v62)) + 144);
                            v67 = *(uint128_t *)(((char *)((void *)v62)) + 160);
                            v68 = v_fcmp_ole32x4(v29, v_fadd32x4(v66, v67)) & v_fcmp_ole32x4(v_fsub32x4(v66, v67), v30);
                            v69 = (uint32_t)v68;
                            if ((v_shuffle32x4(v69, v69, 0, 0, 0, 0) & v_shuffle32x4(v68, v68, 1, 1, 5, 5) & v_shuffle32x4(v68, v68, 2, 2, 6, 6)) != 0) {
                                *(uint32_u *)&local_24e8[8076] = v64 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v64 << 3) + 8080) = v62;
                            }
                        }
                    }
                }
            L_b87:
                if (v62->f0x38_64 == 0) {
                    v59 = v53;
                    goto continue_b42;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = __clobbered_r8;
                    v63 = *(uint64_u *)&local_c8[48];
                }
                if (*(uint16_u *)v51 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffff;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                        v63 = *(uint64_u *)&local_c8[48];
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_c8[24] == 0) {
                        v70 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v71 = sub_1400063f0();
                            v63 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v71;
                            v27 = __clobbered_r8;
                        } else {
                            v71 = *(uint64_u *)*(uint64_u *)&local_da[10];
                        }
                        if (v71 != v70) {
                            v72 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v71 = sub_1400063f0();
                                v63 = *(uint64_u *)&local_c8[48];
                                *(uint64_u *)*(uint64_u *)&local_da[10] = v71;
                                v27 = __clobbered_r8;
                            }
                            if (v71 != v72) {
                                v73 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b68:
                                    if ((v73 & 0x1ff0000) == 0) {
                                        v74 = atomic_cas32((uint64_t)&g_14a95deb8, v73, v73 + 1);
                                        v75 = v73 == v74;
                                        if (v75) break;
                                        v73 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                                    } else {
                                        v76 = v73;
                                        v77 = atomic_cas32((uint64_t)&g_14a95deb8, v73, v73 + 256);
                                        v78 = v73 == v77;
                                        if (v73 != v77) {
                                            v73 = v78 ? v76 : (uint64_t)v77;
                                            continue;
                                        }
                                        v79 = *(uint64_u *)&g_14a95dec0;
                                        v80 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v81 = v80;
                                        while (v81 != 0) {
                                            if (v79 < 4294967296) {
                                                pause();
                                                v79 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v27 = v79 + -4294967296;
                                                v82 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v79, (uint64_t)v27);
                                                v83 = v79 == v82;
                                                v84 = v83 ? v79 : v82;
                                                if (v79 == v84) {
                                                    v73 = v76;
                                                    goto continue_b68;
                                                }
                                                v79 = v84;
                                            }
                                            v81 = v81 - 1;
                                        }
                                        v85 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_c8 = v85;
                                            for (; v85 <= 4294967295; v85 = *(uint64_u *)local_c8, v27 = __clobbered_r8) {
                                                v86 = sub_140006180(&g_14a95dec0, 1, local_c8);
                                                v63 = *(uint64_u *)&local_c8[48];
                                                if ((uint8_t)v86 != 0) {
                                                    v27 = __clobbered_r8;
                                                    v73 = v76;
                                                    goto continue_b68;
                                                }
                                            }
                                            v87 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                                            v88 = v85 == v87;
                                            v85 = v88 ? v85 : v87;
                                        } while (*(uint64_u *)local_c8 != (uint64_t)v85);
                                        v73 = v76;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                        v63 = *(uint64_u *)&local_c8[48];
                    }
                    v89 = *(ptr_u *)&local_c8[24];
                    *(uint16_u *)v89 = *(uint16_u *)v89 + 1;
                    v90 = (struct s_145327a30_50 *)v62->f0x38_64;
                    if (v90 == NULL) {
                        *(uint64_u *)&local_c8[32] = 0xffffffff;
                        v91 = NULL;
                        goto L_b106;
                    }
                    v92 = (void *)*(uint64_t __seg_gs *)0x58;
                    v93 = v90->f0xa8_64;
                    v94 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v92)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v95 = ((struct s_14019b410_44 *)(*(ptr_u *)v92));
                    *(uint64_u *)&local_c8[32] = 0;
                    v96 = v94->f0x8_8;
                    v97 = ((struct s_140038110_0 *)(((char *)((void *)v95)) + 4848));
                    for (;;) {
                        if (v96 == 0) {
                            sub_1455db994();
                            v27 = __clobbered_r8;
                            v63 = *(uint64_u *)&local_c8[48];
                        }
                        v98 = *(uint16_u *)*(uint64_u *)&local_c8[40];
                        v99 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v100 = v99->f0x8_8;
                        v96 = v100;
                        if (*(uint64_u *)&local_c8[32] >= v98) break;
                        if (v100 == 0) {
                            sub_1455db994();
                            v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v96 = v101->f0x8_8;
                            v27 = __clobbered_r8;
                            v63 = *(uint64_u *)&local_c8[48];
                        }
                        v45 = *(uint64_u *)&local_128[56];
                        if (v97->f0x0_64 == v93) {
                            v97->f0x8_16 = v97->f0x8_16 + 1;
                            goto L_b100;
                        }
                        *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_c8[32] + 1;
                        v97 = ((struct s_140038110_0 *)(((char *)((void *)v97)) + 16));
                    }
                    if (v100 == 0) {
                        sub_1455db994();
                        v102 = *(ptr_u *)&local_c8[40];
                        v103 = *(uint16_u *)v102;
                        v104 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v102 = (uint32_t)v103 + 1;
                        if (v104 == 0) {
                            sub_1455db994();
                        }
                        v105 = v103;
                        v27 = __clobbered_r8;
                        v63 = *(uint64_u *)&local_c8[48];
                    } else {
                        *(uint16_u *)*(uint64_u *)&local_c8[40] = v98 + 1;
                        v105 = v98;
                    }
                    v106 = (void *)*(uint64_t __seg_gs *)0x58;
                    v107 = (struct s_145327a30_62 *)v90->f0xa8_64;
                    *(uint64_u *)&local_c8[32] = v105;
                    v108 = ((struct s_14019b410_44 *)(*(ptr_u *)v106));
                    v109 = ((char *)((void *)v108)) + ((uint32_t)v105 << 4);
                    *(ptr_u *)(((char *)(v109)) + 4848) = v107;
                    *(uint16_u *)(((char *)(v109)) + 4856) = 1;
                    v110 = v107->f0x20_64;
                    if (v108->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v111 = sub_1400063f0();
                        v63 = *(uint64_u *)&local_c8[48];
                        *(uint64_u *)*(uint64_u *)&local_da[10] = v111;
                        v27 = __clobbered_r8;
                    } else {
                        v111 = *(uint64_u *)*(uint64_u *)&local_da[10];
                    }
                    v45 = *(uint64_u *)&local_128[56];
                    if (v111 != v110) {
                        v112 = v107->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v111 = sub_1400063f0();
                            v63 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v111;
                            v27 = __clobbered_r8;
                        }
                        if (v111 != v112) {
                            v113 = v107->f0x8_32;
                            for (;;) {
                            continue_b53:
                                if ((v113 & 0x1ff0000) == 0) {
                                    v114 = atomic_cas32((uint64_t)&v107->f0x8_32, v113, v113 + 1);
                                    v115 = v113 == v114;
                                    if (v115) break;
                                    v113 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                                } else {
                                    v116 = v113;
                                    v117 = atomic_cas32((uint64_t)&v107->f0x8_32, v113, v113 + 256);
                                    v118 = v113 == v117;
                                    if (v113 != v117) {
                                        v113 = v118 ? v116 : (uint64_t)v117;
                                        continue;
                                    }
                                    v119 = v107->f0x10_64;
                                    v120 = ((uint32_t)v107->f0x10_64 >> 7) & 0xffffff;
                                    v121 = v120;
                                    while (v121 != 0) {
                                        if (v119 < 4294967296) {
                                            pause();
                                            v119 = v107->f0x10_64;
                                        } else {
                                            v27 = v119 + -4294967296;
                                            v122 = atomic_cas64((uint64_t)&v107->f0x10_64, (uint64_t)v119, (uint64_t)v27);
                                            v123 = v119 == v122;
                                            v124 = v123 ? v119 : v122;
                                            if (v119 == v124) {
                                                v113 = v116;
                                                goto continue_b53;
                                            }
                                            v119 = v124;
                                        }
                                        v121 = v121 - 1;
                                    }
                                    v125 = v107->f0x10_64;
                                    do {
                                        *(uint64_u *)local_c8 = v125;
                                        for (; v125 <= 4294967295; v125 = *(uint64_u *)local_c8, v27 = __clobbered_r8) {
                                            v126 = sub_140006180(((char *)((void *)v107)) + 16, 1, local_c8);
                                            v63 = *(uint64_u *)&local_c8[48];
                                            if ((uint8_t)v126 != 0) {
                                                v27 = __clobbered_r8;
                                                v113 = v116;
                                                goto continue_b53;
                                            }
                                        }
                                        v127 = atomic_cas64((uint64_t)&v107->f0x10_64, (uint64_t)v125, (uint64_t)(v125 + -4294967296));
                                        v128 = v125 == v127;
                                        v125 = v128 ? v125 : v127;
                                    } while (*(uint64_u *)local_c8 != (uint64_t)v125);
                                    v113 = v116;
                                }
                            }
                        }
                    }
                }
            L_b100:
                v90 = (struct s_145327a30_50 *)v62->f0x38_64;
                if (v90 == NULL) {
                    v91 = NULL;
                } else {
                    v129 = v90;
                    for (;;) {
                        v130 = (struct s_145327a30_54 *)v129->f0x98_64;
                        if (v130 != NULL) {
                            v91 = (void *)v130->f0x80_64;
                            break;
                        }
                        v129 = (struct s_145327a30_50 *)v129->f0x88_64;
                        if (v129 == NULL) {
                            v91 = NULL;
                            break;
                        }
                    }
                    if (v62 == v91) {
                        v59 = v53;
                        goto L_b129;
                    }
                }
            L_b106:
                v131 = *(uint32_u *)&local_24e8[8072];
                v132 = *(uint32_u *)&local_24e8[8076];
                do {
                    if (v62 != NULL) {
                        if (v132 != v131 && (v62->f0xf8_32 & (uint32_t)v39) != 0) {
                            if (*(uint8_t *)&local_c8[63] == 0) {
                                v133 = 0;
                            } else {
                                v133 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v62, v27, v63);
                                if (v45 == 0) {
                                    v63 = *(uint64_u *)&local_c8[48];
                                    if (v63 != 0) {
                                        v27 = __clobbered_r8;
                                        goto L_b122;
                                    }
                                    v27 = __clobbered_r8;
                                    goto L_b123;
                                }
                                v63 = *(uint64_u *)&local_c8[48];
                                if (v45 != v133) {
                                    v27 = __clobbered_r8;
                                    goto L_b116;
                                }
                                v27 = __clobbered_r8;
                            }
                            if (v63 != 0) {
                            L_b122:
                                if (v63 == v133) goto L_b116;
                            }
                        L_b123:
                            v134 = *(uint128_t *)(((char *)((void *)v62)) + 144);
                            v135 = *(uint128_t *)(((char *)((void *)v62)) + 160);
                            v136 = v_fcmp_ole32x4(v29, v_fadd32x4(v134, v135)) & v_fcmp_ole32x4(v_fsub32x4(v134, v135), v30);
                            v137 = (uint32_t)v136;
                            if ((v_shuffle32x4(v137, v137, 0, 0, 0, 0) & v_shuffle32x4(v136, v136, 1, 1, 5, 5) & v_shuffle32x4(v136, v136, 2, 2, 6, 6)) != 0) {
                                v138 = v132 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v132 << 3) + 8080) = v62;
                                if (v90 != NULL) {
                                    v132 = v138;
                                    goto L_b117;
                                }
                                v62 = NULL;
                                v132 = v138;
                                v90 = NULL;
                                continue;
                            }
                        }
                    }
                L_b116:
                    if (v90 == NULL) {
                        v62 = NULL;
                        v90 = NULL;
                        continue;
                    }
                L_b117:
                    v139 = (struct s_145327a30_50 *)v90->f0xa0_64;
                    if (v139 == NULL) {
                        v62 = NULL;
                    } else {
                        v62 = (struct s_145327a30_45 *)v139->f0x80_64;
                        v90 = v139;
                    }
                } while (v62 != v91);
                *(uint32_u *)&local_24e8[8076] = v132;
                v59 = *(uint32_u *)&local_2568[4];
            L_b129:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = __clobbered_r8;
                }
                v51 = *(ptr_u *)&local_128[64];
                if (*(uint16_u *)v51 != 0) goto continue_b42;
                v140 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v141 = v140->f0x8_8;
                if (*(int32_u *)&local_c8[32] < 0) {
                    v142 = v141;
                } else {
                    if (v141 == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                    }
                    v143 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_c8[32] << 4);
                    v144 = (void *)(v143 + 4856);
                    v145 = *(uint16_u *)v144;
                    *(uint16_u *)v144 = v145 - 1;
                    if (v145 == 1) {
                        v146 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v143 + 4848)));
                        v147 = v146->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v148 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v148;
                            v27 = __clobbered_r8;
                        } else {
                            v148 = *(uint64_u *)*(uint64_u *)&local_da[10];
                        }
                        if (v148 != v147) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v146)) + 8)));
                            v27 = __clobbered_r8;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v27 = __clobbered_r8;
                        }
                        v149 = *(ptr_u *)&local_c8[40];
                        *(uint16_u *)v149 = *(uint16_u *)v149 - 1;
                    }
                    v150 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v142 = v150->f0x8_8;
                }
                if (v142 == 0) {
                    sub_1455db994();
                    v151 = *(ptr_u *)&local_c8[24];
                    v152 = (uint32_t)*(uint16_u *)v151 - 1;
                    v153 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v151 = v152;
                    if (v153 != 0) {
                        v154 = v152;
                        v27 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v154 = *(uint16_u *)*(uint64_u *)&local_c8[24];
                        v27 = __clobbered_r8;
                    }
                } else {
                    v155 = *(ptr_u *)&local_c8[24];
                    v156 = (uint32_t)*(uint16_u *)v155 - 1;
                    *(uint16_u *)v155 = v156;
                    v154 = v156;
                }
                if (v154 != 0) goto continue_b42;
                v157 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v158 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_da[10] = v158;
                    v27 = __clobbered_r8;
                } else {
                    v158 = *(uint64_u *)*(uint64_u *)&local_da[10];
                }
                if (v158 != v157) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    v27 = __clobbered_r8;
                }
            }
        continue_b42:
            v52 = v59;
        } while (v59 != 0);
        v40 = ((struct s_1400ce820_33 *)(*(ptr_u *)&local_128[24]));
    }
    v159 = v40->f0x8_64;
    if (v159 != 0) {
        v160 = *(uint64_u *)&local_128[48] | v45;
        *(uint64_u *)&local_128[48] = v160;
        *(uint32_u *)local_2568 = 1024;
        *(uint64_u *)&local_2568[8] = v159;
        v161 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&local_c8[63] = v160 != 0;
        v162 = ((struct s_14019b410_44 *)(*(ptr_u *)v161));
        v163 = ((char *)((void *)v162)) + 4840;
        *(ptr_u *)&local_128[64] = ((char *)((void *)v162)) + 4842;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v162)) + 4976;
        *(ptr_u *)&local_c8[40] = ((char *)((void *)v162)) + 5176;
        *(ptr_u *)&local_128[48] = v163;
        v164 = 1;
        do {
            v165 = v164 - 1;
            v166 = (uint64_t)local_24e8 + ((uint64_t)v165 << 3) - 120;
            v167 = ((struct s_140740520_33 *)(*(ptr_u *)v166));
            *(uint32_u *)&local_2568[4] = v165;
            v168 = v_fcmp_ole32x4(*(uint128_t *)v167, v30) & v_fcmp_ole32x4(v29, *(uint128_u *)(((char *)((void *)v167)) + 16));
            v169 = (uint32_t)v168;
            v170 = v_shuffle32x4(v168, v168, 1, 1, 5, 5);
            if ((v_shuffle32x4(v169, v169, 0, 0, 0, 0) & v170 & v_shuffle32x4(v168, v168, 2, 2, 6, 6)) == 0) {
                v171 = v165;
                goto continue_b196;
            }
            v172 = v167->f0x38_64;
            if (v172 != 0) {
                *(uint64_u *)v166 = v167->f0x30_64;
                v173 = v164 + 1;
                *(uint32_u *)&local_2568[4] = v173;
                *(uint64_u *)(local_24e8 + ((uint64_t)(uint32_t)v164 << 3) - 120) = v172;
                v171 = v173;
            } else {
                v174 = (struct s_145327a30_66 *)sub_145329b50((uint16_t)v167->f0x30_32);
                v175 = *(uint64_u *)&local_c8[48];
                if (v174 != NULL) {
                    v176 = *(uint32_u *)&local_24e8[8076];
                    if (v176 != *(uint32_u *)&local_24e8[8072] && (v174->f0xf8_32 & (uint32_t)v39) != 0) {
                        if (*(uint8_t *)&local_c8[63] == 0) {
                            v177 = 0;
                        } else {
                            v177 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v174, v170, v175);
                            if (v45 == 0) {
                                v175 = *(uint64_u *)&local_c8[48];
                                v27 = __clobbered_r8;
                            } else {
                                v175 = *(uint64_u *)&local_c8[48];
                                if (v45 != v177) {
                                    v27 = __clobbered_r8;
                                    goto L_b241;
                                }
                                v27 = __clobbered_r8;
                            }
                        }
                        if (v175 == 0 || v175 != v177) {
                            v178 = *(uint128_t *)(((char *)((void *)v174)) + 144);
                            v179 = *(uint128_t *)(((char *)((void *)v174)) + 160);
                            v180 = v_fcmp_ole32x4(v29, v_fadd32x4(v178, v179)) & v_fcmp_ole32x4(v_fsub32x4(v178, v179), v30);
                            v181 = (uint32_t)v180;
                            if ((v_shuffle32x4(v181, v181, 0, 0, 0, 0) & v_shuffle32x4(v180, v180, 1, 1, 5, 5) & v_shuffle32x4(v180, v180, 2, 2, 6, 6)) != 0) {
                                *(uint32_u *)&local_24e8[8076] = v176 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v176 << 3) + 8080) = v174;
                            }
                        }
                    }
                }
            L_b241:
                if (v174->f0x38_64 == 0) {
                    v171 = v165;
                    goto continue_b196;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = __clobbered_r8;
                    v175 = *(uint64_u *)&local_c8[48];
                }
                if (*(uint16_u *)v163 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffff;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                        v175 = *(uint64_u *)&local_c8[48];
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_c8[24] == 0) {
                        v182 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v183 = sub_1400063f0();
                            v175 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v183;
                            v27 = __clobbered_r8;
                        } else {
                            v183 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                        }
                        if (v183 != v182) {
                            v184 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v183 = sub_1400063f0();
                                v175 = *(uint64_u *)&local_c8[48];
                                *(uint64_u *)*(uint64_u *)&local_c8[40] = v183;
                                v27 = __clobbered_r8;
                            }
                            if (v183 != v184) {
                                v185 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b222:
                                    if ((v185 & 0x1ff0000) == 0) {
                                        v186 = atomic_cas32((uint64_t)&g_14a95deb8, v185, v185 + 1);
                                        v187 = v185 == v186;
                                        if (v187) break;
                                        v185 = v187 ? (uint64_t)v185 : (uint64_t)v186;
                                    } else {
                                        v188 = v185;
                                        v189 = atomic_cas32((uint64_t)&g_14a95deb8, v185, v185 + 256);
                                        v190 = v185 == v189;
                                        if (v185 != v189) {
                                            v185 = v190 ? v188 : (uint64_t)v189;
                                            continue;
                                        }
                                        v191 = *(uint64_u *)&g_14a95dec0;
                                        v192 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v193 = v192;
                                        while (v193 != 0) {
                                            if (v191 < 4294967296) {
                                                pause();
                                                v191 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v27 = v191 + -4294967296;
                                                v194 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v191, (uint64_t)v27);
                                                v195 = v191 == v194;
                                                v196 = v195 ? v191 : v194;
                                                if (v191 == v196) {
                                                    v185 = v188;
                                                    goto continue_b222;
                                                }
                                                v191 = v196;
                                            }
                                            v193 = v193 - 1;
                                        }
                                        v197 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_c8 = v197;
                                            for (; v197 <= 4294967295; v197 = *(uint64_u *)local_c8, v27 = __clobbered_r8) {
                                                v198 = sub_140006180(&g_14a95dec0, 1, local_c8);
                                                v175 = *(uint64_u *)&local_c8[48];
                                                if ((uint8_t)v198 != 0) {
                                                    v27 = __clobbered_r8;
                                                    v185 = v188;
                                                    goto continue_b222;
                                                }
                                            }
                                            v199 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                                            v200 = v197 == v199;
                                            v197 = v200 ? v197 : v199;
                                        } while (*(uint64_u *)local_c8 != (uint64_t)v197);
                                        v185 = v188;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                        v175 = *(uint64_u *)&local_c8[48];
                    }
                    v201 = *(ptr_u *)&local_c8[24];
                    *(uint16_u *)v201 = *(uint16_u *)v201 + 1;
                    v202 = (struct s_145327a30_71 *)v174->f0x38_64;
                    if (v202 == NULL) {
                        *(uint64_u *)&local_c8[32] = 0xffffffff;
                        v203 = NULL;
                        goto L_b260;
                    }
                    v204 = (void *)*(uint64_t __seg_gs *)0x58;
                    v205 = v202->f0xa8_64;
                    v206 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v204)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v207 = ((struct s_14019b410_44 *)(*(ptr_u *)v204));
                    *(uint64_u *)&local_c8[32] = 0;
                    v208 = v206->f0x8_8;
                    v209 = ((struct s_140038110_0 *)(((char *)((void *)v207)) + 4848));
                    for (;;) {
                        if (v208 == 0) {
                            sub_1455db994();
                            v27 = __clobbered_r8;
                            v175 = *(uint64_u *)&local_c8[48];
                        }
                        v210 = *(uint16_u *)*(uint64_u *)&local_128[64];
                        v211 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v212 = v211->f0x8_8;
                        v208 = v212;
                        if (*(uint64_u *)&local_c8[32] >= v210) break;
                        if (v212 == 0) {
                            sub_1455db994();
                            v213 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v208 = v213->f0x8_8;
                            v27 = __clobbered_r8;
                            v175 = *(uint64_u *)&local_c8[48];
                        }
                        v45 = *(uint64_u *)&local_128[56];
                        if (v209->f0x0_64 == v205) {
                            v209->f0x8_16 = v209->f0x8_16 + 1;
                            goto L_b254;
                        }
                        *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_c8[32] + 1;
                        v209 = ((struct s_140038110_0 *)(((char *)((void *)v209)) + 16));
                    }
                    if (v212 == 0) {
                        sub_1455db994();
                        v214 = *(ptr_u *)&local_128[64];
                        v215 = *(uint16_u *)v214;
                        v216 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v214 = (uint32_t)v215 + 1;
                        if (v216 == 0) {
                            sub_1455db994();
                        }
                        v217 = v215;
                        v27 = __clobbered_r8;
                        v175 = *(uint64_u *)&local_c8[48];
                    } else {
                        *(uint16_u *)*(uint64_u *)&local_128[64] = v210 + 1;
                        v217 = v210;
                    }
                    v218 = (void *)*(uint64_t __seg_gs *)0x58;
                    v219 = (struct s_145327a30_83 *)v202->f0xa8_64;
                    *(uint64_u *)&local_c8[32] = v217;
                    v220 = ((struct s_14019b410_44 *)(*(ptr_u *)v218));
                    v221 = ((char *)((void *)v220)) + ((uint32_t)v217 << 4);
                    *(ptr_u *)(((char *)(v221)) + 4848) = v219;
                    *(uint16_u *)(((char *)(v221)) + 4856) = 1;
                    v222 = v219->f0x20_64;
                    if (v220->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v223 = sub_1400063f0();
                        v175 = *(uint64_u *)&local_c8[48];
                        *(uint64_u *)*(uint64_u *)&local_c8[40] = v223;
                        v27 = __clobbered_r8;
                    } else {
                        v223 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                    }
                    v45 = *(uint64_u *)&local_128[56];
                    if (v223 != v222) {
                        v224 = v219->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v223 = sub_1400063f0();
                            v175 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v223;
                            v27 = __clobbered_r8;
                        }
                        if (v223 != v224) {
                            v225 = v219->f0x8_32;
                            for (;;) {
                            continue_b207:
                                if ((v225 & 0x1ff0000) == 0) {
                                    v226 = atomic_cas32((uint64_t)&v219->f0x8_32, v225, v225 + 1);
                                    v227 = v225 == v226;
                                    if (v227) break;
                                    v225 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                                } else {
                                    v228 = v225;
                                    v229 = atomic_cas32((uint64_t)&v219->f0x8_32, v225, v225 + 256);
                                    v230 = v225 == v229;
                                    if (v225 != v229) {
                                        v225 = v230 ? v228 : (uint64_t)v229;
                                        continue;
                                    }
                                    v231 = v219->f0x10_64;
                                    v232 = ((uint32_t)v219->f0x10_64 >> 7) & 0xffffff;
                                    v233 = v232;
                                    while (v233 != 0) {
                                        if (v231 < 4294967296) {
                                            pause();
                                            v231 = v219->f0x10_64;
                                        } else {
                                            v27 = v231 + -4294967296;
                                            v234 = atomic_cas64((uint64_t)&v219->f0x10_64, (uint64_t)v231, (uint64_t)v27);
                                            v235 = v231 == v234;
                                            v236 = v235 ? v231 : v234;
                                            if (v231 == v236) {
                                                v225 = v228;
                                                goto continue_b207;
                                            }
                                            v231 = v236;
                                        }
                                        v233 = v233 - 1;
                                    }
                                    v237 = v219->f0x10_64;
                                    do {
                                        *(uint64_u *)local_c8 = v237;
                                        for (; v237 <= 4294967295; v237 = *(uint64_u *)local_c8, v27 = __clobbered_r8) {
                                            v238 = sub_140006180(((char *)((void *)v219)) + 16, 1, local_c8);
                                            v175 = *(uint64_u *)&local_c8[48];
                                            if ((uint8_t)v238 != 0) {
                                                v27 = __clobbered_r8;
                                                v225 = v228;
                                                goto continue_b207;
                                            }
                                        }
                                        v239 = atomic_cas64((uint64_t)&v219->f0x10_64, (uint64_t)v237, (uint64_t)(v237 + -4294967296));
                                        v240 = v237 == v239;
                                        v237 = v240 ? v237 : v239;
                                    } while (*(uint64_u *)local_c8 != (uint64_t)v237);
                                    v225 = v228;
                                }
                            }
                        }
                    }
                }
            L_b254:
                v202 = (struct s_145327a30_71 *)v174->f0x38_64;
                if (v202 == NULL) {
                    v203 = NULL;
                } else {
                    v241 = v202;
                    for (;;) {
                        v242 = (struct s_145327a30_75 *)v241->f0x98_64;
                        if (v242 != NULL) {
                            v203 = (void *)v242->f0x80_64;
                            break;
                        }
                        v241 = (struct s_145327a30_71 *)v241->f0x88_64;
                        if (v241 == NULL) {
                            v203 = NULL;
                            break;
                        }
                    }
                    if (v174 == v203) {
                        v171 = v165;
                        goto L_b283;
                    }
                }
            L_b260:
                v243 = *(uint32_u *)&local_24e8[8072];
                v244 = *(uint32_u *)&local_24e8[8076];
                do {
                    if (v174 != NULL) {
                        if (v244 != v243 && (v174->f0xf8_32 & (uint32_t)v39) != 0) {
                            if (*(uint8_t *)&local_c8[63] == 0) {
                                v245 = 0;
                            } else {
                                v245 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v174, v27, v175);
                                if (v45 == 0) {
                                    v175 = *(uint64_u *)&local_c8[48];
                                    if (v175 != 0) {
                                        v27 = __clobbered_r8;
                                        goto L_b276;
                                    }
                                    v27 = __clobbered_r8;
                                    goto L_b277;
                                }
                                v175 = *(uint64_u *)&local_c8[48];
                                if (v45 != v245) {
                                    v27 = __clobbered_r8;
                                    goto L_b270;
                                }
                                v27 = __clobbered_r8;
                            }
                            if (v175 != 0) {
                            L_b276:
                                if (v175 == v245) goto L_b270;
                            }
                        L_b277:
                            v246 = *(uint128_t *)(((char *)((void *)v174)) + 144);
                            v247 = *(uint128_t *)(((char *)((void *)v174)) + 160);
                            v248 = v_fcmp_ole32x4(v29, v_fadd32x4(v246, v247)) & v_fcmp_ole32x4(v_fsub32x4(v246, v247), v30);
                            v249 = (uint32_t)v248;
                            if ((v_shuffle32x4(v249, v249, 0, 0, 0, 0) & v_shuffle32x4(v248, v248, 1, 1, 5, 5) & v_shuffle32x4(v248, v248, 2, 2, 6, 6)) != 0) {
                                v250 = v244 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v244 << 3) + 8080) = v174;
                                if (v202 != NULL) {
                                    v244 = v250;
                                    goto L_b271;
                                }
                                v174 = NULL;
                                v244 = v250;
                                v202 = NULL;
                                continue;
                            }
                        }
                    }
                L_b270:
                    if (v202 == NULL) {
                        v174 = NULL;
                        v202 = NULL;
                        continue;
                    }
                L_b271:
                    v251 = (struct s_145327a30_71 *)v202->f0xa0_64;
                    if (v251 == NULL) {
                        v174 = NULL;
                    } else {
                        v174 = (struct s_145327a30_66 *)v251->f0x80_64;
                        v202 = v251;
                    }
                } while (v174 != v203);
                *(uint32_u *)&local_24e8[8076] = v244;
                v171 = *(uint32_u *)&local_2568[4];
            L_b283:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = __clobbered_r8;
                }
                v163 = *(ptr_u *)&local_128[48];
                if (*(uint16_u *)v163 != 0) goto continue_b196;
                v252 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v253 = v252->f0x8_8;
                if (*(int32_u *)&local_c8[32] < 0) {
                    v254 = v253;
                } else {
                    if (v253 == 0) {
                        sub_1455db994();
                        v27 = __clobbered_r8;
                    }
                    v255 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_c8[32] << 4);
                    v256 = (void *)(v255 + 4856);
                    v257 = *(uint16_u *)v256;
                    *(uint16_u *)v256 = v257 - 1;
                    if (v257 == 1) {
                        v258 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v255 + 4848)));
                        v259 = v258->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v260 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v260;
                            v27 = __clobbered_r8;
                        } else {
                            v260 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                        }
                        if (v260 != v259) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v258)) + 8)));
                            v27 = __clobbered_r8;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v27 = __clobbered_r8;
                        }
                        v261 = *(ptr_u *)&local_128[64];
                        *(uint16_u *)v261 = *(uint16_u *)v261 - 1;
                    }
                    v262 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v254 = v262->f0x8_8;
                }
                if (v254 == 0) {
                    sub_1455db994();
                    v263 = *(ptr_u *)&local_c8[24];
                    v264 = (uint32_t)*(uint16_u *)v263 - 1;
                    v265 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v263 = v264;
                    if (v265 != 0) {
                        v266 = v264;
                        v27 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v266 = *(uint16_u *)*(uint64_u *)&local_c8[24];
                        v27 = __clobbered_r8;
                    }
                } else {
                    v267 = *(ptr_u *)&local_c8[24];
                    v268 = (uint32_t)*(uint16_u *)v267 - 1;
                    *(uint16_u *)v267 = v268;
                    v266 = v268;
                }
                if (v266 != 0) goto continue_b196;
                v269 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v270 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_c8[40] = v270;
                    v27 = __clobbered_r8;
                } else {
                    v270 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                }
                if (v270 != v269) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    v27 = __clobbered_r8;
                }
            }
        continue_b196:
            v164 = v171;
        } while (v171 != 0);
    }
    v271 = (((uint64_t)*(uint32_u *)&local_24e8[8076] << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v272 = v5 - v271;
    v273 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    if (v273 < 1) {
        v2 = (uint32_t)v273;
    } else {
        v274 = 0;
        v2 = (uint32_t)v273;
        do {
            v275 = *(float_u *)(*(uint64_u *)&local_128[32] + (v274 << 2));
            if (!(v275 >= 0.0f)) goto continue_b334;
            v276 = *(uint32_u *)&local_24e8[8076];
            v277 = (uint128_t)as_u32(v275 * 1.1f);
            if (v276 == 0) goto continue_b334;
            v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            v279 = (uint64_t)v276 << 3;
            v280 = (void *)(*(uint64_u *)*(uint64_u *)&local_da[2] + v274 * 176);
            v281 = *(uint128_t *)v280;
            v282 = ((char *)(v280)) + 16;
            v283 = *(uint128_t *)v282;
            v284 = 0;
            v285 = 0;
            do {
                v286 = *(ptr_u *)(local_24e8 + v284 + 8080);
                v287 = *(uint128_t *)(((char *)(v286)) + 144);
                v288 = *(uint128_t *)(((char *)(v286)) + 160);
                v289 = v_fcmp_ole32x4(v_fsub32x4(v287, v288), v_fadd32x4(v_fmax_x86_32x4(v281, v283), v278)) & v_fcmp_ole32x4(v_fsub32x4(v_fmin_x86_32x4(v281, v283), v278), v_fadd32x4(v287, v288));
                v290 = (uint32_t)v289;
                if ((v_shuffle32x4(v290, v290, 0, 0, 0, 0) & v_shuffle32x4(v289, v289, 1, 1, 5, 5) & v_shuffle32x4(v289, v289, 2, 2, 6, 6)) != 0) {
                    *(ptr_u *)(v272 + ((uint64_t)v285 << 3)) = v286;
                    v285 = v285 + 1;
                }
                v284 = v284 + 8;
            } while (v279 != v284);
            if (v285 == 0) goto continue_b334;
            v291 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_146b16378));
            v292 = *(uint64_u *)&g_14a924830;
            local_138 = *(uint128_t *)v282;
            v293 = *(uint128_t *)v280;
            *(uint64_u *)local_128 = v272;
            *(uint32_u *)&local_128[8] = v285;
            local_158 = v293;
            v294 = v291->f0x20_64;
            if (v294 != (uint64_t)sub_1405e57a0) {
                *(float_u *)(v272 - 8) = v275;
                *(ptr_u *)(v272 - 24) = &local_158;
                *(uint64_u *)(v272 - 32) = 0;
                *(ptr_u *)(v272 - 16) = &local_138;
                ((fn_t)v294)(v292, local_2568, local_128, v39);
            } else {
                *(float_u *)(v272 - 8) = v275;
                *(ptr_u *)(v272 - 24) = &local_158;
                *(uint64_u *)(v272 - 32) = 0;
                *(ptr_u *)(v272 - 16) = &local_138;
                sub_1405e57a0(__noarg, ((struct s_1400dd220_37 *)(local_2568)), ((struct s_140004ce0_1 *)(local_128)), v39, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            }
            v295 = *(uint32_u *)&local_2568[32];
            v296 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v295 << 4);
            if (*(uint16_u *)(v296 + 8) == (uint16_t)(v295 >> 16) && *(uint64_u *)v296 != 0) {
                v297 = ((struct s_145329c40_0 *)(*(ptr_u *)&local_128[16]));
                v298 = ((struct s_145329c40_1 *)(*(ptr_u *)&local_128[40]));
                *(float_u *)(v272 - 16) = v275;
                sub_145329c40(((struct class_1466d1d50 *)(v297)), v298, ((struct s_14013e810_0 *)(v280)), ((struct s_145329c40_3 *)(local_2568)), __unset(stack_28));
            }
            v2 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
        continue_b334:
            v274 = v274 + 1;
        } while (v274 < (int32_t)v2);
    }
    if ((*(uint8_t *)local_da & 0x10) == 0) {
        return v2;
    }
    *(v256_u *)local_2568 = *(v256_u *)&g_14a942e00;
    if ((*(uint64_u *)&local_2568[16] | *(uint64_u *)local_2568) == 0 || (int32_t)v2 < 1) {
        return v2;
    }
    v299 = 0;
    v300 = 4;
    do {
        if (!(*(float_u *)(*(uint64_u *)&local_128[32] + (v299 << 2)) >= 0.0f)) goto continue_b344;
        v301 = *(uint64_u *)*(uint64_u *)&local_da[2] + (v300 << 2);
        v302 = (void *)(v301 + 122);
        if ((*(uint16_u *)v302 & 0x14) != 16) goto continue_b344;
        *(uint128_t *)local_c8 = *(uint128_t *)v301;
        ((fn_t)*(uint64_u *)&local_2568[24])(&local_148, local_2568, local_c8);
        v303 = local_148;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v303 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v304 = *(uint128_t *)v301;
            *(uint128_t *)v301 = v_shuffle32x4(v_fadd32x4(v304, v303), v304, 0, 1, 2, 7);
            *(uint8_t *)v302 = *(uint8_t *)v302 | 4;
        }
        v2 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    continue_b344:
        v299 = v299 + 1;
        v300 = v300 + 44;
    } while (v299 < (int32_t)v2);
    return v2;
}

void *sub_145329b50(uint16_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1 << 4));
}

uint64_t sub_145329b70(uint64_t a1, struct s_1450bb7f0_0 *a2)
{
    return sub_144f8c2c0(a2);
}

int32_t sub_145329b80(struct class_1466d1d50 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v5, v7, v8;
    uint32_t v4;
    uint64_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x10_32;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (uint32_t)v_fcmp_ole32x4(0, v1) & (uint32_t)v_fcmp_ole32x4(v3, v1);
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 20);
    v6 = v_truncsats32to16x4(v_fcmp_ugt32x4(0, v5) | v_fcmp_ugt32x4(v3, v5));
    v7 = ~(((uint128_t)v6 << 64) | v6) & 0x10000800040002;
    v8 = v7 | v_shuffle32x4(v7, v7, 1, 1, 1, 1);
    *(uint16_u *)a2 = (uint32_t)(v_lshr32x4(v8, 16) | v8) - v4;
    return v4;
}

void sub_145329c40(struct class_1466d1d50 *a1, struct s_145329c40_1 *a2, struct s_145329c40_2 *a3, struct s_145329c40_3 *a4, uint32_t a5)
{
    struct s_145329c40_32 *v1;
    struct s_145329c40_33 *v2;
    struct s_145329c40_34 *v3;
    uint32_t v4, v21, v39, v47, v48, v59, v66, v67, v68, v71, v74, v75, v76, v116, v118, v119, v120, v121,
        v122, v123, v124, v125, v228, v235, v236, v237, v238, v239, v240;
    uint64_t v5, v8, v18, v29, v41, v43, v61, v63, v73;
    struct s_145329c40_35 *v6;
    uint16_t v7, v24, v32, v52, v230;
    uint8_t v9, v17, v72, v229;
    uint128_t v10, v11, v13, v14, v15, v16, v19, v20, v23, v25, v27, v30, v34, v36, v37, v38, v40, v45,
        v54, v56, v57, v58, v60, v65, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v115, v117, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v184, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v231, v232, v233;
    void *v12, *v26, *v33, *v42, *v44, *v46, *v53, *v62, *v64, *v83, *v185;
    struct s_145329c40_36 *v22;
    struct s_144e36e50_0 *v28;
    struct s_145329c40_37 *v31;
    struct s_145329c40_38 *v35;
    struct s_145329c40_39 *v49;
    struct s_144e4be50_0 *v50;
    struct s_145329c40_40 *v51;
    struct s_145329c40_41 *v55;
    struct s_145329c40_42 *v69;
    struct s_144e4be50_0 *v70;
    float v77, v102, v127, v183, v213;
    bool v114, v234;
    uint8_t local_239;
    uint8_t local_238[16];
    uint8_t local_228[8];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[69];

    v1 = (struct s_145329c40_32 *)a2->f0x8_64;
    *(ptr_u *)local_238 = a2;
    v2 = (struct s_145329c40_33 *)v1->f0x90_64;
    a3->f0x8a_16 = a3->f0x8a_16 | 0x100;
    v3 = (struct s_145329c40_34 *)sub_1450a4d60(v1, ((struct s_14047bc20_34 *)(a3)));
    v4 = a4->f0x20_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = NULL;
    } else {
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
    }
    v7 = v3->f0x8a_16;
    v8 = v6->f0xf8_64;
    if (((uint32_t)v8 & 0x2002ac0) != 0) {
        *(uint64_u *)local_228 = v8;
        v9 = 1;
    } else {
        v10 = *(uint128_u *)&g_14ab440c8;
        *(uint64_u *)&local_138[16] = *(uint64_u *)&g_14ab440d8;
        *(uint128_t *)local_138 = v10;
        v9 = (uint8_t)sub_140441670(v6, 0xffffffff00000000, ((struct s_140004330_32 *)(local_138)));
        *(uint64_u *)local_228 = v6->f0xf8_64;
    }
    v11 = *(uint128_t *)a4;
    v12 = ((char *)((void *)a4)) + 48;
    v13 = *(uint128_t *)v12;
    v14 = a4->f0x2c_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    a3->f0x8a_16 = a3->f0x8a_16 | 2;
    *(uint128_t *)&local_138[32] = 0;
    *(uint16_u *)&local_138[40] = 0xffff;
    v16 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v17 = a1->f0xa_8;
    v18 = a4->f0x20_64;
    v19 = v_shuffle32x4(v16, *(uint128_u *)v12, 0, 1, 2, 7);
    v20 = a3->f0x56_16;
    v21 = a4->f0x1c_32;
    v22 = ((struct s_145329c40_36 *)(*(ptr_u *)local_238));
    *(uint8_t *)&local_138[42] = 1;
    *(uint64_u *)&local_138[32] = v18;
    __unknown("unlifted vcvtph2ps",   v20,   &v23);
    *(uint128_t *)local_138 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    *(uint32_u *)&local_138[44] = v15;
    *(uint128_t *)&local_138[48] = v19;
    *(uint32_u *)&local_138[12] = (uint32_t)(v11 >> 96);
    *(uint32_u *)&local_138[28] = v21;
    *(uint32_u *)&local_138[64] = v23;
    *(uint8_t *)&local_138[68] = v17;
    sub_1405e5c30(((struct s_1405e5c30_0 *)(a3)), local_138, ((struct s_1405e5c30_2 *)(v22->f0x10_64)));
    if (a1->f0xd_8 == 1 && v2->f0x411_8 == 2) {
        local_168 = 0;
        sub_144eb9160(a3, &local_168);
        v24 = 16;
    } else {
        v25 = a3->f0x1c_32;
        v26 = ((char *)((void *)a3)) + 16;
        v27 = *(uint128_t *)v26;
        v28 = (struct s_144e36e50_0 *)v1->f0x98_64;
        v29 = v22->f0x0_64 + 944;
        local_220 = (uint64_t)v2;
        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = (struct s_145329c40_37 *)sub_144e36e50(v28);
        v32 = a1->f0x38_16;
        local_239 = v9;
        if (v32 == 0) {
            v33 = (void *)a1->f0x48_64;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                v34 = *(uint128_t *)v33;
            }
        } else {
            v35 = (struct s_145329c40_38 *)a1->f0x30_64;
            v34 = *(uint128_t *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)((uint64_t)v32 + 0xffffffff) << 5) + 16);
            if (v32 != 1) {
                v36 = v35->f0x20_32;
                v37 = *(uint128_t *)&v35->f0x20_32;
                v38 = *(uint128_t *)(((char *)((void *)v35)) + 48);
                if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v39 = *(uint128_t *)v35;
                    v40 = v38;
                    v38 = *(uint128_t *)(((char *)((void *)v35)) + 16);
                } else {
                    v41 = (uint64_t)v32 - 1;
                    v42 = ((char *)((void *)v35)) + 80;
                    v39 = v37;
                    for (;;) {
                        v43 = v41 - 1;
                        if (v41 == 1) goto L_b14;
                        v44 = ((char *)(v42)) - 16;
                        v45 = *(uint32_u *)v44;
                        v37 = *(uint128_t *)v44;
                        v40 = *(uint128_t *)v42;
                        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v41 = v43;
                            v42 = ((char *)(v42)) + 32;
                            v39 = v37;
                            v38 = v40;
                        } else {
                            break;
                        }
                    }
                }
                v34 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fsub32x4(v30, v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0))), v_fsub32x4(v40, v38), v38);
            }
        }
    L_b14:
        v46 = ((char *)((void *)a3)) + 128;
        if (v31 != NULL) {
            v47 = v31->f0x28_32;
            if (v47 != 0) {
                v48 = a1->f0x50_32;
                v49 = ((struct s_145329c40_39 *)(*(ptr_u *)(v31->f0x20_64 + ((uint64_t)(v48 % v47) << 3))));
                for (; v49 != NULL; v49 = ((struct s_145329c40_39 *)(v49->f0x10_64))) {
                    if (v48 != v49->f0x0_32) continue;
                    v50 = (struct s_144e4be50_0 *)v49->f0x8_64;
                    if (v50 != NULL) {
                        local_178 = v30;
                        local_188 = v34;
                        sub_144e4be50(v50, &local_198, &local_188, &local_178, ((uint64_t)(v46)), v29);
                        v34 = local_198;
                    }
                    v22 = ((struct s_145329c40_36 *)(*(ptr_u *)local_238));
                    break;
                }
            }
        }
        v51 = (struct s_145329c40_40 *)sub_144e36e50(v28);
        v52 = a1->f0x78_16;
        if (v52 == 0) {
            v53 = (void *)a1->f0x88_64;
            if (v53 == NULL) {
                v54 = 0;
            } else {
                v54 = *(uint128_t *)v53;
            }
        } else {
            v55 = (struct s_145329c40_41 *)a1->f0x70_64;
            v54 = *(uint128_t *)(((char *)((void *)v55)) + ((uint64_t)((uint32_t)v52 - 1) << 5) + 16);
            if (v52 != 1) {
                v56 = v55->f0x20_32;
                v57 = *(uint128_t *)&v55->f0x20_32;
                v58 = *(uint128_t *)(((char *)((void *)v55)) + 48);
                if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v56, v56, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v59 = *(uint128_t *)v55;
                    v60 = v58;
                    v58 = *(uint128_t *)(((char *)((void *)v55)) + 16);
                } else {
                    v61 = (uint64_t)v52 - 1;
                    v62 = ((char *)((void *)v55)) + 80;
                    v59 = v57;
                    for (;;) {
                        v63 = v61 - 1;
                        if (v61 == 1) goto L_b32;
                        v64 = ((char *)(v62)) - 16;
                        v65 = *(uint32_u *)v64;
                        v57 = *(uint128_t *)v64;
                        v60 = *(uint128_t *)v62;
                        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v65, v65, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v61 = v63;
                            v62 = ((char *)(v62)) + 32;
                            v59 = v57;
                            v58 = v60;
                        } else {
                            break;
                        }
                    }
                }
                v54 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fsub32x4(v30, v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0))), v_fsub32x4(v60, v58), v58);
            }
        }
    L_b32:
        v66 = a5;
        if (v51 != NULL) {
            v67 = v51->f0x28_32;
            if (v67 != 0) {
                v68 = a1->f0x90_32;
                v69 = ((struct s_145329c40_42 *)(*(ptr_u *)(v51->f0x20_64 + ((uint64_t)(v68 % v67) << 3))));
                for (; v69 != NULL; v69 = ((struct s_145329c40_42 *)(v69->f0x10_64))) {
                    if (v68 != v69->f0x0_32) continue;
                    v70 = (struct s_144e4be50_0 *)v69->f0x8_64;
                    if (v70 == NULL) break;
                    local_178 = v30;
                    local_188 = v54;
                    sub_144e4be50(v70, &local_198, &local_188, &local_178, ((uint64_t)(v46)), v29);
                    v54 = local_198;
                    break;
                }
            }
        }
        v71 = a3->f0x8c_32;
        v72 = local_239;
        v73 = (uint64_t)a1->f0x54_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v74 = (uint32_t)(v71 + (v73 >> 32)) * 0x19660d + 0x3c6ef35f;
        v75 = v74 * 0x19660d + (uint32_t)(v73 >> 32);
        v76 = ((v75 >> 16) ^ v75) * 0x19660d + ((v74 >> 16) ^ v74);
        v77 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v76 >> 9) ^ (v76 >> 25)) | 0x3f800000), 0xbf800000));
        v78 = -(uint32_t)a1->f0x58_8;
        v79 = (uint32_t)v34;
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = (uint128_t)as_u32(1.0f - v77);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v82);
        v83 = ((char *)((void *)v22)) + 32;
        v84 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v15, u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4))), *(uint128_u *)v83);
        v85 = rcpps(v84);
        v86 = v_fmul32x4(v82, v13);
        v87 = v_shuffle32x4(v82, v82, 3, 3, 7, 7);
        v88 = v_shuffle32x4(v86, 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = v_fmuladd32x4(v13, v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0), v_fmuladd32x4(v90, u128(0x3ca3d7003ca3d700, 0x3ca3d7003ca3d700), u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)), v_fmuladd32x4(v90, u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a))), 0), v11);
        v92 = v_fsub32x4(v27, v91);
        v93 = v_shuffle32x4(v_fmul32x4(v92, v13), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v13), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v92), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85));
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
        if ((v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v100) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v101 = rcpps(v100);
            v95 = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v100, v87), v95), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101));
        }
        v102 = a1->f0x24_f32;
        v103 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v80), v80), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v104 = a1->f0xc0_32;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        if (v102 >= 0.0f) {
            v106 = v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0);
            v107 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v105 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v105, v106), v106);
        }
        v109 = v_fmul32x4(v95, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v105, v84), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        if ((v_fcmp_une32x4(0, v103) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v110 = v_shuffle32x4(v_fmul32x4(v86, v87), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0);
            v113 = v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v112));
            v114 = (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v112), 0) & v113) & v_eq32x4(v113, v113)) == 0;
            if ((v7 >> 8) & 1 || v114) {
                v115 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v116 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5;
                *(uint64_u *)local_238 = 0x8000000080000000;
                *(uint64_u *)&local_238[8] = 0x8000000080000000;
                local_1b8 = v112;
                local_1a8 = v27;
                v117 = v_fmul32x4(v103, local_1b8);
                v118 = v116 + 0xac564b05;
                v119 = (lshr32(v118, (uint8_t)((uint8_t)(v118 >> 28) + 4)) ^ v118) * 0x108ef2d9;
                v120 = (uint32_t)(((v119 >> 22) ^ v119) + (uint64_t)((v71 >> 2) + (v71 << 6)) + 0xffffffff9e3779b9) ^ v71;
                v121 = v120 * 0x19660d + 0x1e3c76c8;
                v122 = v120 * 0x17385ca9 + 0xcc1feff5;
                v123 = (v122 >> 16) ^ v122;
                v124 = v123 * 0x19660d + ((v121 >> 16) ^ v121);
                v125 = v124 * 0x19660d + v123;
                v126 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v125 >> 16) ^ v125) << 32) | ((v124 >> 16) ^ v124)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                local_1d8 = v126;
                v127 = as_f32((uint32_t)v_fmul32x4(0x40490fdb, v54));
                v128 = (uint128_t)as_u32(v127 * 0.31830987f);
                v129 = v_fround_rdn32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0));
                v130 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v129), v_shuffle32x4((uint128_t)as_u32(v127), (uint128_t)as_u32(v127), 0, 0, 0, 0));
                v131 = v_fmul32x4(v130, v130);
                v132 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v133 = (uint32_t)v126;
                local_218 = u128(0x100000001, 0x100000001);
                v134 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v129) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v130), v132, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v132, v130));
                v135 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134), v134), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v136 = v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v137 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v136);
                v138 = rsqrtps(v137);
                v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137);
                v140 = v_fmul32x4(v135, v135);
                v141 = v_fmuladd32x4(v_fmul32x4(v140, v140), v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v142 = v_select32x4(v135, v_fmuladd32x4(v_fneg32x4(v141), v139, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v139, v141));
                v143 = v_fmul32x4(v142, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v144 = v143 & *(uint128_u *)local_238;
                local_208 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v145 = v_ftosi_rtz32x4(v_fadd32x4(v144 | u128(0x3f0000003f000000, 0x3f0000003f000000), v143));
                v146 = v_sitof32x4(v145);
                v147 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v146, v_fmuladd32x4(v146, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v142));
                v148 = v_fmul32x4(v147, v147);
                v149 = v_fmuladd32x4(v_fmul32x4(v147, v148), v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v147);
                v150 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v151 = v145 & local_218;
                v152 = v_select32x4(v_eq32x4(v151, 0), v149, v150);
                v153 = v_select32x4(v_sub32x4(0, v151), v149, v150);
                v154 = v152 ^ *(uint128_u *)local_238;
                v155 = v153 ^ *(uint128_u *)local_238;
                v156 = v_eq32x4(v154, v154);
                local_1e8 = v_select32x4(v_eq32x4(v145 & u128(0x200000002, 0x200000002), 0), v152, v154);
                v157 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v115 = *(uint128_t *)local_238;
                local_1f8 = v_select32x4(v_eq32x4(v_sub32x4(v145, v156) & u128(0x200000002, 0x200000002), 0), v153, v155);
                v158 = local_1d8;
                v159 = v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_shuffle32x4(v158, v158, 1, 1, 1, 1));
                v160 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v159);
                v161 = v_ftosi_rtz32x4(v_fadd32x4(v160, (v160 & *(uint128_u *)local_238) | local_208));
                v162 = v_sitof32x4(v161);
                v163 = v_fmuladd32x4(v162, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v162, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v159));
                v164 = v_fmul32x4(v163, v163);
                v165 = v_fmuladd32x4(v_fmul32x4(v164, v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v163);
                v166 = v161 & local_218;
                v167 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v168 = v_select32x4(v_eq32x4(v166, 0), v165, v167);
                v169 = v_select32x4(v_sub32x4(0, v166), v165, v167);
                v170 = local_1c8;
                v171 = v_shuffle32x4(v_fmul32x4(v13, 0x3f80000000000000), 0, 0, 1, 2, 7);
                v172 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v174 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v175 = v_select32x4(v_fcmp_olt32x4(v170 & v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)) & v170), u128(0x3f800000, 0x0), 0x3f80000000000000);
                v176 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v177 = v_fmuladd32x4(v_fneg32x4(v157), v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v176));
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v181 = rsqrtps(v180);
                v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v177);
                v109 = v_fmuladd32x4(v_fmuladd32x4(v13, local_1f8, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v161 & u128(0x200000002, 0x200000002), 0), v168, v115 ^ v168)), v_fmuladd32x4(v157, v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v176))), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v161, v156) & u128(0x200000002, 0x200000002), 0), v169, v169 ^ v115), v182)), local_1e8)), v117, v109);
                v27 = local_1a8;
            }
        } else {
            v115 = u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a3 = v_shuffle32x4(v91, *(uint128_u *)a3, 0, 1, 2, 7);
        *(uint128_t *)v26 = v_shuffle32x4(v_fmuladd32x4(v109, v84, v91), v27, 0, 1, 2, 7);
        local_148 = v109;
        sub_144eb9160(a3, &local_148);
        if (*(uint8_t *)(local_220 + 1041) == 1 && (v7 >> 8) & 1) {
            v183 = a1->f0xc4_f32;
            if (v183 > 0.0f) {
                v184 = a3->f0x3c_32;
                v185 = ((char *)((void *)a3)) + 48;
                v186 = *(uint128_t *)v185;
                v187 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v188 = v187 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v189 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v188);
                v190 = rsqrtps(v189);
                v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189);
                v192 = v_fmul32x4(v187, v187);
                v193 = v_fmuladd32x4(v_fmul32x4(v192, v192), v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v194 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v197 = rsqrtps(v196);
                v198 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v196), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v186), u128(0x3f80000000000000, 0x3f80000000000000));
                v199 = v_shuffle32x4(v_fmul32x4(v198, v13), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))) >= 0.0f)) {
                    v201 = v115 ^ v13;
                } else {
                    v201 = v13;
                }
                v202 = v_shuffle32x4((uint128_t)as_u32(v183), (uint128_t)as_u32(v183), 0, 0, 0, 0);
                v203 = rcpps(v202);
                v204 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v203, v202, u128(0xbf800000bf800000, 0xbf800000bf800000)), v203, v_fneg32x4(v203)), *(uint128_u *)v83), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v205 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v204));
                v206 = v_fsub32x4(v204, v_sitof32x4(v205));
                v207 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v205, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v198, v201), v201);
                v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v211 = rsqrtps(v210);
                v212 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v210), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v207), u128(0x3f800000, 0x0));
                v213 = as_f32((uint32_t)v_select32x4(v187, v_fmuladd32x4(v_fneg32x4(v193), v191, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v191, v193)));
                v214 = (uint128_t)as_u32(v213 * 0.63661975f);
                v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
                v216 = (v115 & v215) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v217 = v_ftosi_rtz32x4(v_fadd32x4(v215, v216));
                v218 = v_sitof32x4(v217);
                v219 = v_fmuladd32x4(v218, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v218, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v213), (uint128_t)as_u32(v213), 0, 0, 0, 0)));
                v220 = v_fmul32x4(v219, v219);
                v221 = v_fmuladd32x4(v_fmul32x4(v219, v220), v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v219);
                v222 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v223 = v217 & u128(0x100000001, 0x100000001);
                v224 = v_select32x4(v_eq32x4(v223, 0), v221, v222);
                v225 = v_select32x4(v_sub32x4(0, v223), v221, v222);
                v226 = v_shuffle32x4(v_fmul32x4(v212, v201), 0, 0, 1, 2, 7);
                v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                *(uint128_t *)v185 = v_shuffle32x4(v_fmul32x4(v212, v_select32x4(v_eq32x4(v217 & u128(0x200000002, 0x200000002), 0), v224, v115 ^ v224)), v_select32x4(v_eq32x4(v_sub32x4(v217, v_eq32x4(v216, v216)) & u128(0x200000002, 0x200000002), 0), v225, v115 ^ v225), 0, 1, 2, 7);
                if (0.99f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)))) {
                    a3->f0x8b_8 = a3->f0x8b_8 | 2;
                }
            }
        }
        if (v72 != 0) {
            v228 = a3->f0x8a_16;
            if ((a1->f0x8_8 & 1) == 0) {
                v229 = 0;
                goto L_b50;
            }
        } else {
            v228 = a3->f0x8a_16;
        }
        v230 = a3->f0x56_16;
        __unknown("unlifted vcvtph2ps",   v230,   &v231);
        v232 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
        v229 = (v_fcmp_olt32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) != 0) & (uint8_t)(v7 >> 8) & !((v228 >> 9) & 1) & (a1->f0xbc_f32 > as_f32((uint32_t)v231));
    L_b50:
        if (((uint8_t)v228 & 0x10) != 0 || v229 != 0) {
            v234 = (*(uint8_t *)local_228 & 0x2e) == 0;
            a3->f0x8a_16 = v228 | 0x10;
            local_158 = 0;
            sub_14013e810(a3, &local_158);
            if ((v72 | v234) == 0) {
                a3->f0x8b_8 = a3->f0x8b_8 | 0x80;
            }
        }
        v235 = a1->f0xb8_32;
        if ((int32_t)v235 <= 0) {
            return;
        }
        v236 = a3->f0x8c_32;
        v237 = v236 * 0x19660d + 0x538bd6ab;
        v238 = v236 * 0x17385ca9 + 0xee32122b;
        v239 = ((v238 >> 16) ^ v238) * 0x19660d + ((v237 >> 16) ^ v237);
        v240 = (v239 >> 16) ^ v239;
        v24 = ((uint64_t)(v240 / 101 * 101) & 0xffffffffffff0000) | 8192;
        if (v240 % 101 > v235) {
            return;
        }
    }
    a3->f0x8a_16 = a3->f0x8a_16 | v24;
    return;
}
