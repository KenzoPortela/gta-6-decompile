#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489f230.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_140233960.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21a0.h"
#include "americas/src/sub_story/game/physics/physics_144bb6ae0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"
#include "americas/src/sub_story/game/physics/physics_14543ced0.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"

void sub_14489f230(uint64_t a1, struct s_14489f230_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v4, v14, v15, v17, v22, v23, v25, v150, v151, v152, v173, v183, v213, v277;
    uint8_t v2, v3, v5, v9, v148, v149, v177, v208, v232, v268, v273, v281;
    int32_t v6, v12;
    float v7, v13, v55;
    uint128_t v8, v16, v56, v57, v58, v59, v60, v62, v63, v64, v71, v72, v73, v74, v76, v77, v78, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v167, v168, v169, v170, v171, v176, v178, v179, v180, v181, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v204, v207, v209,
        v210, v211, v212, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v275;
    uint64_t v10, v19, v20, v21, v27, v31, v34, v37, v39, v40, v42, v44, v45, v46, v48, v49, v50, v52,
        v66, v69, v75, v81, v106, v109, v115, v141, v144, v155, v156, v166, v203, v265, v269, v270, v272,
        v276, v278, v279;
    struct s_14489f230_33 *v11;
    struct s_14489f230_34 *v18;
    void *v24, *v47, *v51, *v54, *v61, *v65, *v154, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164,
        *v165, *v233, *v235, *v236, *v264, *v266, *v267, *v274, *v280;
    struct s_14489f230_35 *v26;
    struct s_14489f230_36 *v28;
    struct s_14489f230_39 *v29;
    struct s_14489f230_37 *v30;
    uint16_t v32, v38, v43, v70, v80, v110;
    struct s_14489f230_51 *v33;
    struct s_14489f230_54 *v35;
    struct s_14489f230_52 *v36;
    struct s_14489f230_55 *v41;
    struct s_14489f230_56 *v53;
    struct s_14489f230_57 *v67;
    struct s_14489f230_59 *v68;
    struct s_14489f230_60 *v79;
    struct s_14489f230_61 *v107;
    struct s_14489f230_63 *v108;
    struct s_14489f230_64 *v142;
    bool v143, v146;
    struct s_14489f230_66 *v145;
    struct s_14517cff0_3 *v147;
    struct s_14489f230_68 *v153;
    struct s_14489f230_42 *v172;
    struct s_14489f230_40 *v174;
    struct s_14489f230_41 *v175;
    struct s_14489f230_43 *v182;
    struct s_14489f230_44 *v202;
    struct s_14489f230_46 *v205;
    struct s_14489f230_47 *v206;
    struct s_14489f230_49 *v234;
    struct s_14489f230_50 *v271;
    uint64_t local_640;
    uint8_t local_638[8];
    uint8_t local_630[8];
    uint8_t local_628[8];
    uint8_t local_620[8];
    uint8_t local_618[16];
    uint8_t local_608[16];
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint8_t local_5e8[16];
    uint32_t local_5d0;
    uint32_t local_5cc;
    uint8_t local_5c8[16];
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint8_t local_598[128];
    uint8_t local_518[80];
    uint8_t local_4c8[93];
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[84];
    uint8_t local_328[64];
    uint8_t local_2e8[12];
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
    uint8_t local_1e8[208];

    local_5a8 = a3;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_5a0 = a4;
    local_5f8 = a1;
    *(ptr_u *)local_5e8 = a2;
    if ((v2 & 1) == 0) {
        v3 = v1 >> 16;
        v4 = v1;
        v5 = v1 >> 24;
    } else {
        v6 = v1 >> 28;
        v7 = (float)v6;
        v5 = (v6 << 4) | v6;
        v3 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v4 = v8;
    }
    v9 = a5;
    v10 = (a4 & 0xffffffffffffff00) | v9;
    v11 = *(ptr_u *)(*(uint64_u *)local_5e8 + 32);
    if ((v2 & 2) != 0) {
        v12 = v1 >> 28;
        v13 = (float)v12;
        v14 = (v12 << 4) | v12;
        v15 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v13 / v13), 0, 32),   &v16);
        v17 = v16;
    } else {
        v17 = v1;
        v14 = v1 >> 24;
        v15 = v1 >> 16;
    }
    v18 = *(ptr_u *)local_5e8;
    v19 = v11->f0x18_64;
    v20 = v11->f0x20_64;
    local_5f0 = (uint64_t)v11;
    *(uint32_u *)local_628 = v17;
    v21 = v18->f0x8_64;
    *(uint64_u *)local_608 = v18->f0x0_64;
    *(uint64_u *)local_618 = v21;
    if (v9 == 0) {
        *(uint32_u *)local_5c8 = v1;
        v22 = (uint16_t)v17 | (((uint32_t)(uint8_t)v15 << 16) | ((uint32_t)(uint8_t)v14 << 24));
        v23 = ((uint32_t)v3 << 16) | ((uint32_t)v5 << 24);
        v24 = (void *)v11->f0x0_64;
        local_5cc = v22;
        v25 = (uint16_t)v4 | v23;
        local_5d0 = v25;
        VTCALL(v24, 1)(v11, v25, v22, v23);
        v10 = (__clobbered_r9 & 0xffffffffffffff00) | a5;
        *(uint8_t *)local_5f8 = 0;
        if (v11->f0x1e0_8 != 1) {
            v4 = v4;
            v14 = v14;
            v15 = v15;
        } else {
            v26 = *(ptr_u *)&g_14abbf348;
            local_5b0 = v19 >> 32;
            local_5b8 = v20 >> 32;
            *(uint32_u *)&local_598[112] = (uint32_t)v19 >> 16;
            *(uint64_u *)local_628 = (uint16_t)v19;
            v27 = v26->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v19 >> 16)) {
                v28 = (struct s_14489f230_36 *)local_5f0;
                v29 = NULL;
            } else {
                v28 = (struct s_14489f230_36 *)local_5f0;
                v30 = *(ptr_u *)v27;
                if (v30 == NULL) {
                    v29 = NULL;
                } else {
                    v29 = *(ptr_u *)(v30->f0x8_64 + 32);
                    if (v29 != NULL) {
                        if (v29->f0x10_8 == 6) {
                            v31 = local_5b0;
                            if ((uint16_t)v31 != 0xfffe) {
                                v32 = (uint16_t)sub_1403dc2f0(v30, v31);
                                if (v32 == 0xffff) {
                                    v29 = NULL;
                                } else if (v32 >= v29->f0x9a_16) {
                                    v29 = NULL;
                                } else {
                                    v29 = *(ptr_u *)(v29->f0x70_64 + ((uint64_t)v32 << 3));
                                }
                            }
                        }
                    }
                }
            }
            v33 = *(ptr_u *)&g_14abbf348;
            *(uint64_u *)local_620 = (uint16_t)v20;
            *(uint32_u *)&local_598[96] = (uint32_t)v20 >> 16;
            v34 = v33->f0x28_64 + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v34 + 8) != (uint16_t)(v20 >> 16)) {
                v35 = NULL;
            } else {
                v36 = *(ptr_u *)v34;
                if (v36 == NULL) {
                    v35 = NULL;
                } else {
                    v35 = *(ptr_u *)(v36->f0x8_64 + 32);
                    if (v35 != NULL) {
                        if (v35->f0x10_8 == 6) {
                            v37 = local_5b8;
                            if ((uint16_t)v37 != 0xfffe) {
                                v38 = (uint16_t)sub_1403dc2f0(v36, v37);
                                if (v38 == 0xffff) {
                                    v35 = NULL;
                                } else if (v38 >= v35->f0x9a_16) {
                                    v35 = NULL;
                                } else {
                                    v35 = *(ptr_u *)(v35->f0x70_64 + ((uint64_t)v38 << 3));
                                }
                            }
                        }
                    }
                }
            }
            if (v29 == NULL) {
                *(uint64_u *)local_630 = 0;
            } else if (((int32_t (*)(FD_ANYARGS))VCALL(v29, 11))(v29)   < 1) {
                *(uint64_u *)local_630 = 0;
            } else {
                *(uint64_u *)local_630 = VCALL(v29, 10)(v29, 0);
            }
            if (v35 == NULL) {
                local_640 = 0;
            } else if (((int32_t (*)(FD_ANYARGS))VCALL(v35, 11))(v35)   < 1) {
                local_640 = 0;
            } else {
                local_640 = VCALL(v35, 10)(v35, 0);
            }
            *(uint32_u *)local_638 = 0;
            *(ptr_u *)&local_598[80] = (void *)v28 + 60;
            *(ptr_u *)&local_598[64] = (void *)v28 + 96;
            *(uint64_u *)&local_518[64] = local_5f8 + 16;
            *(uint64_u *)local_620 = (uint32_t)*(uint64_u *)local_620 << 4;
            *(uint64_u *)local_628 = (uint32_t)*(uint64_u *)local_628 << 4;
            v39 = 256;
            v40 = 272;
            for (;;) {
                sub_1453d5b60(local_3b8);
                v41 = *(ptr_u *)&g_14abbf348;
                v42 = v28->f0x18_64;
                v43 = 0xffff;
                v44 = v41->f0x28_64;
                v45 = v44 + ((uint32_t)(uint16_t)v42 << 4);
                if (*(uint16_u *)(v45 + 8) != (uint16_t)(v42 >> 16)) {
                    v46 = (v44 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v47 = *(ptr_u *)v45;
                    if (v47 == NULL) {
                        v46 = (v45 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v48 = v42 >> 32;
                        if ((uint16_t)(v42 >> 32) == 0xfffe) {
                            v46 = (v45 & 0xffffffffffff0000) | 0xfffe;
                        } else {
                            v46 = sub_1403dc2f0(v47, v48);
                            v41 = *(ptr_u *)&g_14abbf348;
                        }
                    }
                }
                *(uint16_u *)&local_3b8[40] = v46;
                *(uint16_u *)&local_3b8[80] = v46;
                v49 = v28->f0x20_64;
                v50 = v41->f0x28_64 + ((uint32_t)(uint16_t)v49 << 4);
                if (*(uint16_u *)(v50 + 8) == (uint16_t)(v49 >> 16)) {
                    v51 = *(ptr_u *)v50;
                    if (v51 != NULL) {
                        v52 = v49 >> 32;
                        if ((uint16_t)(v49 >> 32) == 0xfffe) {
                            v43 = 0xfffe;
                        } else {
                            v43 = (uint16_t)sub_1403dc2f0(v51, v52);
                            v41 = *(ptr_u *)&g_14abbf348;
                        }
                    }
                }
                *(uint16_u *)&local_3b8[42] = v43;
                *(uint16_u *)&local_3b8[82] = v43;
                v53 = *(ptr_u *)&local_598[80];
                *(uint64_u *)&local_3b8[48] = v28->f0x34_64;
                *(uint32_u *)&local_3b8[63] = v53->f0x7_32;
                *(uint64_u *)&local_3b8[56] = v53->f0x0_64;
                v54 = (void *)v28 + v39;
                v55 = *(float_u *)v54;
                v56 = *(uint32_u *)(v54 + 160);
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = (uint128_t)as_u32(as_f32((uint32_t)v57) + v55);
                v59 = (uint128_t)as_u32(v55 - as_f32((uint32_t)v57));
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = (void *)v28 + (v39 << 2);
                v62 = *(uint128_t *)(v61 - 864);
                v63 = v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = *(uint128_t *)(v61 - 816);
                if (v_fcmp_olt32x4(v63, v60) != 0) {
                    v63 = v60;
                    v64 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v62 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_3c8 = v63;
                local_3d8 = v64;
                v65 = *(ptr_u *)&local_598[64];
                local_3e8 = v_fmuladd32x4(v_fneg32x4(v62), v57, *(uint128_u *)((void *)v28 + 112));
                local_3f8 = *(uint128_t *)v65;
                sub_14517cb20(local_1e8, &local_3f8, &local_3e8, &local_3d8, &local_3c8, 0, 0);
                v66 = v41->f0x28_64;
                if (*(uint16_u *)(v66 + *(uint64_u *)local_620 + 8) == (uint16_t)*(uint32_u *)&local_598[96]) {
                    v67 = *(ptr_u *)(v66 + *(uint64_u *)local_620);
                    if (v67 != NULL) {
                        sub_1450f6d40(local_598, v67, local_5cc);
                        v68 = *(ptr_u *)(v67->f0x8_64 + 32);
                        if (v68 != NULL) {
                            v69 = local_5b8;
                            if ((uint16_t)v69 != 0xfffe) {
                                if (v68->f0x10_8 == 6) {
                                    v70 = (uint16_t)sub_1403dc2f0(v67, v69);
                                    if (v70 != 0xffff) {
                                        if (v70 >= v68->f0x9a_16) {
                                            v71 = 0;
                                            v72 = 0x3f800000;
                                            v73 = 0x3f80000000000000;
                                            v74 = u128(0x3f800000, 0x0);
                                            goto L_b88;
                                        }
                                        v75 = v68->f0x78_64 + ((uint32_t)v70 << 6);
                                        v71 = *(uint128_t *)(v75 + 48);
                                        v72 = *(uint128_t *)v75;
                                        v73 = *(uint128_t *)(v75 + 16);
                                        v74 = *(uint128_t *)(v75 + 32);
                                        goto L_b88;
                                    }
                                }
                            }
                        }
                        v71 = 0;
                        v72 = 0x3f800000;
                        v73 = 0x3f80000000000000;
                        v74 = u128(0x3f800000, 0x0);
                        goto L_b88;
                    }
                }
                *(uint64_u *)local_598 = 0x3f800000;
                *(uint64_u *)&local_598[8] = 0;
                *(uint64_u *)&local_598[16] = 0x3f80000000000000;
                *(uint64_u *)&local_598[24] = 0;
                *(uint64_u *)&local_598[32] = 0;
                *(uint64_u *)&local_598[40] = 0x3f800000;
                *(uint128_t *)&local_598[48] = 0;
                v71 = 0;
                v72 = 0x3f800000;
                v73 = 0x3f80000000000000;
                v74 = u128(0x3f800000, 0x0);
            L_b88:
                v76 = *(uint128_t *)&local_598[16];
                v77 = *(uint128_t *)&local_598[32];
                v78 = *(uint128_t *)local_598;
                v79 = *(ptr_u *)&g_14abbf348;
                v80 = *(uint32_u *)&local_598[112];
                v81 = *(uint64_u *)local_628;
                v82 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v76, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71);
                v83 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = rsqrtps(v85);
                v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
                v88 = rcpps(v87);
                v89 = *(uint128_t *)&local_598[48];
                v90 = v_select32x4(v_fcmp_oeq32x4(v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88));
                v91 = v_fmul32x4(v90, v72);
                v92 = v_fmul32x4(v90, v73);
                v93 = v_fmul32x4(v90, v74);
                v94 = (uint32_t)v91;
                v95 = (uint32_t)v92;
                v96 = (uint32_t)v93;
                *(uint128_t *)local_598 = v_fmuladd32x4(v77, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v78)));
                v97 = (uint32_t)v82;
                v98 = v_fmuladd32x4(v77, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v89)));
                v99 = v_shuffle32x4(v98, v89, 0, 1, 2, 7);
                v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v101 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100);
                v102 = v_fround_rtz32x4(v_fmul32x4(v101, v99));
                v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
                v104 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v89, v_shuffle32x4(v103, v103, 0, 0, 0, 0)), 0, 1, 2, 7);
                *(uint128_t *)&local_598[48] = v104;
                *(uint128_t *)&local_598[16] = v_shuffle32x4(v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v78))), v76, 0, 1, 2, 7);
                *(uint128_t *)&local_598[32] = v_shuffle32x4(v_fmuladd32x4(v77, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v78))), v77, 0, 1, 2, 7);
                *(uint128_u *)local_4c8 = *(uint128_u *)local_598;
                *(uint128_u *)&local_4c8[16] = *(uint128_u *)&local_598[16];
                *(uint128_u *)&local_4c8[16] = *(uint128_u *)&local_598[16];
                *(uint128_u *)&local_4c8[32] = *(uint128_u *)&local_598[32];
                v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_4c8[48] = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
                v106 = v79->f0x28_64;
                if (*(uint16_u *)(v106 + v81 + 8) == v80) {
                    v107 = *(ptr_u *)(v106 + *(uint64_u *)local_628);
                    if (v107 != NULL) {
                        sub_1450f6d40(local_518, v107, local_5d0);
                        v108 = *(ptr_u *)(v107->f0x8_64 + 32);
                        if (v108 != NULL) {
                            v109 = local_5b0;
                            if ((uint16_t)v109 != 0xfffe) {
                                if (v108->f0x10_8 == 6) {
                                    v110 = (uint16_t)sub_1403dc2f0(v107, v109);
                                    if (v110 != 0xffff) {
                                        if (v110 >= v108->f0x9a_16) {
                                            v111 = 0x3f800000;
                                            v112 = 0;
                                            v113 = 0x3f80000000000000;
                                            v114 = u128(0x3f800000, 0x0);
                                            goto L_b98;
                                        }
                                        v115 = v108->f0x78_64 + ((uint32_t)v110 << 6);
                                        v111 = *(uint128_t *)v115;
                                        v112 = *(uint128_t *)(v115 + 48);
                                        v113 = *(uint128_t *)(v115 + 16);
                                        v114 = *(uint128_t *)(v115 + 32);
                                        goto L_b98;
                                    }
                                }
                            }
                        }
                        v111 = 0x3f800000;
                        v112 = 0;
                        v113 = 0x3f80000000000000;
                        v114 = u128(0x3f800000, 0x0);
                        goto L_b98;
                    }
                }
                *(uint64_u *)local_518 = 0x3f800000;
                *(uint64_u *)&local_518[8] = 0;
                *(uint64_u *)&local_518[16] = 0x3f80000000000000;
                *(uint64_u *)&local_518[24] = 0;
                *(uint64_u *)&local_518[32] = 0;
                *(uint64_u *)&local_518[40] = 0x3f800000;
                *(uint128_t *)&local_518[48] = 0;
                v111 = 0x3f800000;
                v112 = 0;
                v113 = 0x3f80000000000000;
                v114 = u128(0x3f800000, 0x0);
            L_b98:
                v116 = *(uint128_t *)&local_518[16];
                v117 = *(uint128_t *)&local_518[32];
                v118 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = v_fmul32x4(v112, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v116, v_shuffle32x4(v117, v116, 3, 0, 7, 4), 3, 3, 4, 6)));
                v122 = rsqrtps(v120);
                v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v120) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120);
                v124 = rcpps(v123);
                v125 = *(uint128_t *)local_518;
                v126 = v_select32x4(v_fcmp_oeq32x4(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v123), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124));
                v127 = v_fmul32x4(v126, v111);
                v128 = v_fmul32x4(v126, v113);
                v129 = v_fmul32x4(v126, v114);
                v130 = (uint32_t)v127;
                v131 = (uint32_t)v128;
                v132 = (uint32_t)v129;
                v133 = *(uint128_t *)&local_518[48];
                *(uint128_t *)local_518 = v_fmuladd32x4(v117, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
                v134 = (uint32_t)v121;
                v135 = v_fmuladd32x4(v117, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmuladd32x4(v125, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v133)));
                v136 = v_shuffle32x4(v135, v133, 0, 1, 2, 7);
                v137 = v_fround_rtz32x4(v_fmul32x4(v101, v136));
                v138 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v137));
                v139 = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v137, u128(0xc2000000c2000000, 0xc2000000c2000000), v136), 4, 5, 2, 3), v_add16x8(v133, v_shuffle32x4(v138, v138, 0, 0, 0, 0)), 0, 1, 2, 7);
                *(uint128_t *)&local_518[48] = v139;
                *(uint128_t *)&local_518[16] = v_shuffle32x4(v_fmuladd32x4(v117, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v131, v131, 0, 0, 0, 0)))), v116, 0, 1, 2, 7);
                *(uint128_t *)&local_518[32] = v_shuffle32x4(v_fmuladd32x4(v117, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v132, v132, 0, 0, 0, 0)))), v117, 0, 1, 2, 7);
                *(uint128_u *)local_328 = *(uint128_u *)local_518;
                *(uint128_u *)&local_328[16] = *(uint128_u *)&local_518[16];
                *(uint128_u *)&local_328[16] = *(uint128_u *)&local_518[16];
                *(uint128_u *)&local_328[32] = *(uint128_u *)&local_518[32];
                v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_328[48] = v_fmuladd32x4(v_shuffle64x2(v140, v140, 1, 3), 0x4200000042000000, v139);
                sub_145023c00(local_1e8, local_328, local_4c8);
                v141 = local_640;
                v142 = *(ptr_u *)local_618;
                *(uint64_u *)&local_1e8[192] = *(uint64_u *)local_630;
                *(uint64_u *)&local_1e8[200] = v141;
                v143 = v142 == NULL;
                if (v143) {
                    v144 = 0;
                } else {
                    v144 = *(uint64_u *)(v142->f0x8_64 + 32);
                }
                v145 = *(ptr_u *)local_608;
                v146 = v145 == NULL;
                if (v146) {
                    v147 = NULL;
                } else {
                    v147 = *(ptr_u *)(v145->f0x8_64 + 32);
                }
                sub_14517cff0(local_1e8, *(uint64_u *)local_630, local_640, v147, v144);
                sub_14517cc10(local_3b8, local_1e8, 5, 0);
                v148 = *(uint8_t *)&local_4c8[92];
                *(uint64_u *)&local_598[24] = 0;
                *(uint128_u *)&local_598[8] = 0;
                v149 = *(uint8_t *)&local_4c8[24];
                *(uint64_u *)&local_4c8[72] = 0;
                *(uint32_u *)&local_4c8[80] = 0;
                *(uint32_u *)&local_4c8[88] = 0xffff;
                *(uint16_u *)&local_598[32] = 0xffff;
                *(uint8_t *)&local_598[34] = 0;
                *(ptr_u *)local_598 = local_3b8;
                *(uint8_t *)&local_4c8[92] = (v148 & 0xf8) + 1;
                *(ptr_u *)local_4c8 = v145;
                *(ptr_u *)&local_4c8[8] = v142;
                if (v146) {
                    v150 = 0;
                } else {
                    v150 = v145->f0x10_32;
                }
                *(uint32_u *)&local_4c8[16] = v150;
                v151 = *(uint32_u *)local_5c8;
                if (v143) {
                    v152 = 0;
                } else {
                    v152 = v142->f0x10_32;
                }
                v153 = *(ptr_u *)local_5e8;
                *(uint32_u *)&local_4c8[20] = v152;
                v154 = (void *)local_5f8;
                *(ptr_u *)&local_4c8[32] = local_598;
                *(uint64_u *)&local_4c8[40] = 0xffffffffffffffff;
                *(uint32_u *)&local_4c8[48] = 1;
                *(uint128_u *)&local_4c8[56] = 0;
                *(uint32_u *)&local_4c8[84] = v151;
                *(uint8_t *)&local_4c8[24] = (v153->f0x18_8 & 3) | (v149 & 0xfc);
                *(uint8_t *)v154 = 1;
                v155 = sub_140233960(1);
                v156 = (uint32_t)v155 * *(uint32_u *)local_638;
                v157 = (void *)local_5a0;
                v158 = *(ptr_u *)&local_518[64];
                v159 = v154 + v156;
                *(uint8_t *)(v159 + 51) = 0;
                v160 = v158 + v156;
                v161 = (void *)local_5a8;
                local_408 = *(uint128_t *)v157;
                local_418 = *(uint128_t *)v161;
                sub_14543ced0(v160, local_4c8, &local_418, &local_408);
                v28 = (struct s_14489f230_36 *)local_5f0;
                v162 = (void *)v28 + v40;
                *(uint128_t *)v162 = 0;
                v163 = v162 + 16;
                *(uint128_t *)v163 = v_shuffle32x4(0, *(uint128_u *)v163, 0, 1, 2, 7);
                v164 = v162 + 32;
                *(uint128_t *)v164 = v_shuffle32x4(0, *(uint128_u *)v164, 0, 1, 2, 7);
                if (*(uint16_u *)(v159 + 48) == 0) {
                    v153->f0x48_64 = 0;
                    sub_1409b3a80(v153);
                } else {
                    sub_144bb6ae0(*(uint64_u *)(v160 + 24), v162);
                }
                *(uint64_u *)v160 = 0;
                sub_1451f5440(local_1e8);
                sub_1453c7180(local_3b8);
                *(uint32_u *)local_638 = *(uint32_u *)local_638 + 1;
                if (v39 == 264) {
                    return;
                }
                v39 = v39 + 4;
                v40 = v40 + 48;
            }
        }
    } else {
        *(uint8_t *)local_5f8 = 0;
    }
    v165 = (void *)local_5f0;
    v166 = *(uint64_u *)local_608;
    *(uint8_t *)local_630 = 255;
    v167 = *(uint128_t *)(v165 + 128);
    v168 = *(uint128_t *)(v165 + 208);
    v169 = *(uint128_t *)(v165 + 224);
    v170 = *(uint128_t *)(v165 + 240);
    if (v166 == 0) {
        local_640 = 0;
        v171 = 0;
        v172 = *(ptr_u *)local_618;
        v173 = (v19 & 0xffffffffffffff00) | 255;
    } else {
        v174 = *(ptr_u *)*(uint64_u *)local_5e8;
        if (v174 != NULL) {
            v175 = (struct s_14489f230_41 *)v174->f0x20_64;
            if (v175 != NULL) {
                v176 = *(uint128_t *)((void *)v175 + 192);
                v177 = v175->f0x26e_8 & 2;
                v172 = *(ptr_u *)local_618;
                local_640 = (uint64_t)v175;
                v178 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v176, v176, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v179 = v_fadd32x4(v167, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v178, v178, 1, 3)), 0x4200000042000000, v_fneg32x4(v176)));
                v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                v181 = v_fneg32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7));
                xmm14 = v_fmuladd32x4(v181, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmul32x4(v180, v_shuffle32x4(v169, v169, 2, 0, 5, 7)));
                *(uint128_t *)local_5c8 = v_fmuladd32x4(v181, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v180, v_shuffle32x4(v168, v168, 2, 0, 5, 7)));
                xmm13 = v_fmuladd32x4(v181, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v180, v_shuffle32x4(v170, v170, 2, 0, 5, 7)));
                if (v177 != 0) {
                    v173 = (uint32_t)sub_145022fb0(v175, v19);
                    v10 = (uint32_t)v10;
                    v171 = 0;
                    goto L_b28;
                }
                v171 = 0;
                v173 = (v19 & 0xffffffffffffff00) | 255;
                goto L_b28;
            }
        }
        if ((uint8_t)v10 != 0) {
            local_640 = 0;
            v171 = 0;
        } else {
            v182 = *(ptr_u *)local_608;
            if (v182->f0x156_8 != 2) {
                local_640 = 0;
                v171 = 0;
            } else {
                v183 = (uint16_t)v4 | (((uint32_t)v3 << 16) | ((uint32_t)v5 << 24));
                sub_1450f6d40(local_1e8, v182, v183);
                v184 = *(uint128_t *)&local_1e8[48];
                v185 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v184, v184, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v186 = v_fadd32x4(v167, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v185, v185, 1, 3)), 0x4200000042000000, v_fneg32x4(v184)));
                v187 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                v188 = v_fneg32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7));
                v189 = v_fmuladd32x4(v188, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v187, v_shuffle32x4(v168, v168, 2, 0, 5, 7)));
                xmm14 = v_fmuladd32x4(v188, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmul32x4(v187, v_shuffle32x4(v169, v169, 2, 0, 5, 7)));
                xmm13 = v_fmuladd32x4(v188, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v187, v_shuffle32x4(v170, v170, 2, 0, 5, 7)));
                sub_140851520(local_1e8, v182, v19, v183);
                sub_14026fee0(local_3b8, v182, v19, v183);
                v190 = *(uint128_t *)local_1e8;
                *(uint128_t *)local_5c8 = v189;
                local_640 = 0;
                v191 = v_shuffle32x4(v_fmul32x4(v190, v170), 0, 0, 1, 2, 7);
                v192 = v_shuffle32x4(v_fmul32x4(v190, v169), 0, 0, 1, 2, 7);
                v193 = v_shuffle32x4(v_fmul32x4(v168, v190), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v191, v192, 0, 2, 4, 6), v_shuffle32x4(v191, v192, 1, 3, 5, 7));
                v195 = v_fadd32x4(v_shuffle32x4(v193, v192, 0, 2, 4, 6), v_shuffle32x4(v193, v192, 1, 3, 5, 7));
                v196 = *(uint128_t *)local_3b8;
                v197 = v_shuffle32x4(v_fmul32x4(xmm13, v196), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmul32x4(xmm14, v196), 0, 0, 1, 2, 7);
                v199 = v_shuffle32x4(v_fmul32x4(v189, v196), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v197, v198, 0, 2, 4, 6), v_shuffle32x4(v197, v198, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v199, v198, 0, 2, 4, 6), v_shuffle32x4(v199, v198, 1, 3, 5, 7));
                v10 = (uint32_t)v10;
                v171 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v201, v200, 0, 2, 4, 6), v_shuffle32x4(v201, v200, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v195, v194, 0, 2, 4, 6), v_shuffle32x4(v195, v194, 1, 3, 5, 7)));
            }
        }
        v172 = *(ptr_u *)local_618;
        v173 = (v19 & 0xffffffffffffff00) | 255;
    }
L_b28:
    v202 = (struct s_14489f230_44 *)local_5f0;
    if (v172 == NULL) {
        v203 = *(uint64_u *)local_608;
        *(uint64_u *)local_638 = 0;
        v204 = 0;
    } else {
        v205 = *(ptr_u *)(*(uint64_u *)local_5e8 + 8);
        if (v205 != NULL) {
            v206 = (struct s_14489f230_47 *)v205->f0x20_64;
            if (v206 != NULL) {
                v207 = *(uint128_t *)((void *)v206 + 192);
                v208 = v206->f0x26e_8 & 2;
                v203 = *(uint64_u *)local_608;
                *(ptr_u *)local_638 = v206;
                v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v210 = v_fadd32x4(v167, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v209, v209, 1, 3)), 0x4200000042000000, v_fneg32x4(v207)));
                v211 = v_shuffle32x4(v210, v210, 2, 0, 5, 7);
                v212 = v_fneg32x4(v_shuffle32x4(v210, v210, 1, 2, 4, 7));
                v167 = v_fmuladd32x4(v212, v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_fmul32x4(v211, v_shuffle32x4(v168, v168, 1, 2, 4, 7)));
                xmm15 = v_fmuladd32x4(v212, v_shuffle32x4(v170, v170, 2, 0, 5, 7), v_fmul32x4(v211, v_shuffle32x4(v170, v170, 1, 2, 4, 7)));
                *(uint128_t *)&local_598[112] = v_fmuladd32x4(v212, v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmul32x4(v211, v_shuffle32x4(v169, v169, 1, 2, 4, 7)));
                if (v208 == 0) {
                    v204 = 0;
                    goto L_b38;
                }
                *(uint8_t *)local_630 = (uint8_t)sub_145022fb0(v206, v20);
                v10 = (uint32_t)v10;
                v204 = 0;
                goto L_b38;
            }
        }
        v203 = *(uint64_u *)local_608;
        if ((uint8_t)v10 != 0) {
            *(uint64_u *)local_638 = 0;
            v204 = 0;
        } else if (v172->f0x156_8 != 2) {
            *(uint64_u *)local_638 = 0;
            v204 = 0;
        } else {
            v213 = *(uint16_u *)local_628 | (((uint32_t)(uint8_t)v15 << 16) | ((uint32_t)(uint8_t)v14 << 24));
            sub_1450f6d40(local_1e8, v172, v213);
            v214 = *(uint128_t *)&local_1e8[48];
            v215 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v214, v214, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v216 = v_fadd32x4(v167, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v215, v215, 1, 3)), 0x4200000042000000, v_fneg32x4(v214)));
            v217 = v_shuffle32x4(v216, v216, 2, 0, 5, 7);
            v218 = v_fneg32x4(v_shuffle32x4(v216, v216, 1, 2, 4, 7));
            v167 = v_fmuladd32x4(v218, v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_fmul32x4(v217, v_shuffle32x4(v168, v168, 1, 2, 4, 7)));
            v219 = v_fmuladd32x4(v218, v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmul32x4(v217, v_shuffle32x4(v169, v169, 1, 2, 4, 7)));
            xmm15 = v_fmuladd32x4(v218, v_shuffle32x4(v170, v170, 2, 0, 5, 7), v_fmul32x4(v217, v_shuffle32x4(v170, v170, 1, 2, 4, 7)));
            sub_140851520(local_1e8, v172, v20, v213);
            sub_14026fee0(local_3b8, *(uint64_u *)local_618, v20, v213);
            v220 = *(uint128_t *)local_3b8;
            v172 = *(ptr_u *)local_618;
            v203 = *(uint64_u *)local_608;
            *(uint128_t *)&local_598[112] = v219;
            *(uint64_u *)local_638 = 0;
            v221 = v_shuffle32x4(v_fmul32x4(xmm15, v220), 0, 0, 1, 2, 7);
            v222 = v_shuffle32x4(v_fmul32x4(v219, v220), 0, 0, 1, 2, 7);
            v223 = v_shuffle32x4(v_fmul32x4(v167, v220), 0, 0, 1, 2, 7);
            v224 = v_fadd32x4(v_shuffle32x4(v221, v222, 0, 2, 4, 6), v_shuffle32x4(v221, v222, 1, 3, 5, 7));
            v225 = v_fadd32x4(v_shuffle32x4(v223, v222, 0, 2, 4, 6), v_shuffle32x4(v223, v222, 1, 3, 5, 7));
            v226 = *(uint128_t *)local_1e8;
            v227 = v_shuffle32x4(v_fmul32x4(v226, v170), 0, 0, 1, 2, 7);
            v228 = v_shuffle32x4(v_fmul32x4(v226, v169), 0, 0, 1, 2, 7);
            v229 = v_shuffle32x4(v_fmul32x4(v168, v226), 0, 0, 1, 2, 7);
            v230 = v_fadd32x4(v_shuffle32x4(v227, v228, 0, 2, 4, 6), v_shuffle32x4(v227, v228, 1, 3, 5, 7));
            v231 = v_fadd32x4(v_shuffle32x4(v229, v228, 0, 2, 4, 6), v_shuffle32x4(v229, v228, 1, 3, 5, 7));
            v10 = (uint32_t)v10;
            v204 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v225, v224, 0, 2, 4, 6), v_shuffle32x4(v225, v224, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v231, v230, 0, 2, 4, 6), v_shuffle32x4(v231, v230, 1, 3, 5, 7)));
        }
    }
L_b38:
    v232 = *(uint8_t *)(*(uint64_u *)local_5e8 + 24);
    *(uint64_u *)local_3b8 = v203;
    *(ptr_u *)&local_3b8[8] = v172;
    *(uint8_t *)local_4c8 = v232 & 1;
    *(uint8_t *)&local_4c8[1] = (v232 >> 1) & 1;
    sub_14527ebf0(local_1e8, local_3b8, local_4c8, v10);
    v233 = (void *)v202 + 72;
    sub_14543f880(v233, (void *)v202 + 52, local_1e8, v173, *(uint8_t *)local_630);
    if (v202->f0x50_8 == 1) {
        v234 = *(ptr_u *)local_5e8;
        v234->f0x48_64 = 0;
        sub_1409b3a80(v234);
        return;
    }
    *(ptr_u *)local_628 = v233;
    if ((uint8_t)v10 == 0) {
        v235 = (void *)local_5a8;
        v236 = (void *)local_5a0;
        *(uint128_t *)&local_598[80] = xmm15;
        v237 = v202->f0x1a0_32;
        v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
        *(uint128_t *)local_608 = xmm13;
        *(uint128_t *)&local_518[64] = v171;
        v239 = v202->f0x100_32;
        *(uint128_t *)&local_598[64] = v167;
        *(uint128_t *)local_618 = xmm14;
        *(uint128_t *)local_5e8 = v170;
        v240 = v202->f0x1a4_32;
        v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
        v242 = v202->f0x104_32;
        v243 = v202->f0x1a8_32;
        v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
        v245 = v202->f0x108_32;
        *(uint128_t *)&local_598[96] = v169;
        v246 = *(uint128_t *)v235;
        v247 = *(uint128_t *)v236;
        local_208 = v238 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1f8 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
        local_218 = v238;
        local_228 = v247;
        local_238 = v246;
        sub_1409c1300(local_3b8, &local_1f8, &local_208, &local_218, &local_228, &local_238);
        v248 = *(uint128_t *)local_3b8;
        local_258 = v241 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_248 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        local_268 = v241;
        local_278 = v247;
        local_288 = v246;
        sub_1409c1300(local_3b8, &local_248, &local_258, &local_268, &local_278, &local_288);
        v249 = *(uint128_t *)local_3b8;
        local_2a8 = v244 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_298 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
        local_2b8 = v244;
        local_2c8 = v247;
        local_2d8 = v246;
        sub_1409c1300(local_3b8, &local_298, &local_2a8, &local_2b8, &local_2c8, &local_2d8);
        v250 = v_fadd32x4(v204, *(uint128_u *)&local_518[64]);
        v251 = *(uint128_t *)local_3b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v250, 0)) & 7) != 0) {
            v252 = (uint32_t)v250;
            v253 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
            v254 = v_shuffle32x4(v250, v250, 1, 1, 5, 5);
            v255 = v_shuffle32x4(v250, v250, 2, 2, 6, 6);
            v248 = v_fadd32x4(v248, v_shuffle32x4(v253 ^ u128(0x8000000080000000, 0x8000000080000000), v253, 0, 4, 1, 5));
            v249 = v_fadd32x4(v249, v_shuffle32x4(v254 ^ u128(0x8000000080000000, 0x8000000080000000), v254, 0, 4, 1, 5));
            v251 = v_fadd32x4(v251, v_shuffle32x4(v255 ^ u128(0x8000000080000000, 0x8000000080000000), v255, 0, 4, 1, 5));
        }
        v256 = *(uint128_t *)local_5c8;
        v167 = *(uint128_t *)&local_598[64];
        v169 = *(uint128_t *)&local_598[96];
        xmm14 = *(uint128_t *)local_618;
        v170 = *(uint128_t *)local_5e8;
        xmm13 = *(uint128_t *)local_608;
        xmm15 = *(uint128_t *)&local_598[80];
    } else {
        v257 = *(uint128_t *)&v202->f0x100_32;
        v258 = *(uint128_t *)&v202->f0x1a0_32;
        v259 = v_fsub32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v_fadd32x4(v257, v258));
        v260 = v_fadd32x4(v_fsub32x4(v257, v258), u128(0xbbe56042bbe56042, 0xbbe56042bbe56042));
        v261 = v_shuffle32x4(v259, v260, 0, 0, 4, 4);
        v262 = v_shuffle32x4(v259, v260, 1, 1, 5, 5);
        v263 = v_shuffle32x4(v259, v260, 2, 2, 6, 6);
        v256 = *(uint128_t *)local_5c8;
        v248 = v_shuffle32x4(v261, v261, 0, 2, 5, 7);
        v249 = v_shuffle32x4(v262, v262, 0, 2, 5, 7);
        v251 = v_shuffle32x4(v263, v263, 0, 2, 5, 7);
    }
    v264 = (void *)local_5f8;
    v265 = local_640;
    v266 = (void *)v202 + 272;
    *(uint8_t *)local_620 = v173;
    local_428 = v256;
    local_438 = v168;
    v267 = v264 + 16;
    local_640 = v265;
    sub_1409c12c0(v267, 0, v265, (uint8_t)v173, &local_438, &local_428);
    v268 = *(uint8_t *)local_630;
    v269 = *(uint64_u *)local_638;
    local_448 = v167;
    v270 = (uint32_t)(((uint64_t)v172 & 0xffffffffffffff00) | v268);
    *(uint64_u *)local_638 = v269;
    local_458 = v168 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1409c12c0(v267, 1, v269, v268, &local_458, &local_448);
    *(uint8_t *)local_630 = v268;
    local_468 = v248;
    sub_1409c12b0(v267, &local_468);
    v271 = *(ptr_u *)local_628;
    v272 = (v270 & 0xffffffffffffff00) | a5;
    *(uint32_u *)&local_2e8[8] = v271->f0x8_32;
    *(uint64_u *)local_2e8 = v271->f0x0_64;
    sub_1409c1810(v267, local_2e8, v266, v272);
    v273 = *(uint8_t *)local_620;
    v274 = v264 + 224;
    v202->f0x118_32 = 0;
    local_438 = v169;
    local_428 = xmm14;
    sub_1409c12c0(v274, 0, v265, v273, &local_438, &local_428);
    v275 = *(uint128_t *)&local_598[112];
    v276 = *(uint64_u *)local_638;
    local_458 = v169 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_448 = v275;
    sub_1409c12c0(v274, 1, v276, v268, &local_458, &local_448);
    local_468 = v249;
    sub_1409c12b0(v274, &local_468);
    v277 = ((uint64_t)v172 & 0xffffffffffffff00) | a5;
    *(uint32_u *)&local_2e8[8] = v271->f0x8_32;
    v278 = v277;
    *(uint64_u *)local_2e8 = v271->f0x0_64;
    sub_1409c1810(v274, local_2e8, (void *)v202 + 320, v278);
    v279 = local_640;
    v280 = v264 + 432;
    v202->f0x148_32 = 0;
    local_438 = v170;
    local_428 = xmm13;
    sub_1409c12c0(v280, 0, v279, v273, &local_438, &local_428);
    v281 = *(uint8_t *)local_630;
    local_458 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_448 = xmm15;
    sub_1409c12c0(v280, 1, v276, v281, &local_458, &local_448);
    local_468 = v251;
    sub_1409c12b0(v280, &local_468);
    *(uint32_u *)&local_2e8[8] = v271->f0x8_32;
    *(uint64_u *)local_2e8 = v271->f0x0_64;
    sub_1409c1810(v280, local_2e8, (void *)v202 + 368, v278);
    v202->f0x178_32 = 0;
    return;
}

void sub_1448a0bf0(uint64_t a1, struct s_14489f230_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489f230(a1, a2, &local_28, &local_18, 0);
    return;
}

void sub_1448a0c30(uint64_t a1, struct s_14489f230_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489f230(a1, a2, &local_28, &local_18, 1);
    return;
}
