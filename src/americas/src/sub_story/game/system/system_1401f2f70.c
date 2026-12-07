#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410882f0.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/task/ai_14535ce60.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/scene/scene_1455665d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146535930__vf190(struct class_146535930 *self, struct s_1401f2f70_1 *a2, uint64_t a3)
{
    uint64_t r12;
    struct s_1401f2f70_33 *v1;
    uint8_t v2, v3, v4, v90, v170, v173, v184, v249, v250, v283, v285, v311, v312, v317, v318;
    struct s_1401f2f70_34 *v5, *v248;
    uint32_t v6, v12, v13, v15, v16, v17, v18, v19, v21, v22, v25, v26, v27, v28, v29, v32, v33, v35,
        v36, v37, v38, v39, v41, v42, v45, v46, v47, v48, v50, v51, v53, v54, v55, v56, v57, v59, v60,
        v63, v64, v65, v66, v68, v69, v71, v72, v73, v74, v75, v77, v78, v81, v82, v83, v84, v89, v99,
        v108, v134, v137, v147, v154, v167, v174, v175, v181, v196, v197, v204, v205, v208, v210, v212,
        v223, v240, v260, v263, v272, v282, v290, v291, v292, v293, v295, v296, v304, v313, v314;
    uint128_t v7, v20, v24, v40, v44, v49, v58, v62, v67, v76, v80, v86, v87, v106, v107, v110, v111,
        v113, v114, v115, v116, v117, v152, v168, v225, v229, v230, v231, v232, v233, v234, v235, v242,
        v243, v244, v245, v246, v247, v274, v275, v276;
    struct s_1401f2f70_35 *v8;
    uint64_t v9, v11, v23, v43, v91, v93, v95, v98, v101, v102, v109, v120, v122, v123, v129, v130, v133,
        v138, v140, v142, v143, v146, v150, v151, v153, v155, v159, v160, v165, v166, v171, v172, v176,
        v178, v180, v186, v187, v188, v189, v191, v192, v193, v194, v200, v202, v203, v207, v219, v220,
        v226, v227, v241, v252, v254, v255, v256, v259, v264, v265, v267, v268, v271, v273, v278, v281,
        v284, v286, v287, v288, v289, v299, v303, v306, v321, v322, v325, v326, v327, v328;
    bool v10, v30, v88, v183, v190, v195, v199, v206, v209, v214, v218, v294, v301, v305, v307, v310,
        v316, v320, v329;
    void *v14, *v34, *v52, *v61, *v70, *v79, *v103, *v128, *v158, *v163, *v222, *v228, *v236, *v237, *v297,
        *v302;
    float v31, v85, v100, v104, v105, v126, v127, v135, v136, v148, v149, v169, v224, v238, v261, v262,
        v277, v279, v280;
    struct s_1401f2f70_45 *v92, *v121, *v141, *v253, *v266;
    uint16_t v94, v96, v97, v124, v125, v131, v132, v144, v145, v156, v164, v177, v179, v182, v185, v198,
        v201, v239, v257, v258, v269, v270, v315, v319, v323, v324;
    int16_t v112, v139, v157, v161, v251;
    int64_t v118, v211, v213, v215, v216, v217, v298, v300, v308, v309;
    struct s_1401f2f70_44 *v119;
    struct s_1401f2f70_47 *v162;
    struct s_1401f2f70_49 *v221;
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1401f2f70_33 *)self->f0x48_64;
    v2 = (self->f0x154_8 & 1) == 0;
    v3 = v2;
    if (((v1 == NULL) | v2) == 0) {
        v4 = v1->f0x30_8;
        v5 = (struct s_1401f2f70_34 *)self->f0x170_64;
        v6 = a2->f0x8_32;
        *(ptr_u *)&local_140[8] = v1;
        if (((v5 == NULL) | (v4 != 2)) != 0) {
            v7 = 0;
        } else {
            v8 = (struct s_1401f2f70_35 *)sub_144fe37f0(v1->f0x9c_32);
            v9 = sub_145289d30((uint32_t)*(int16_u *)(v1->f0x20_64 + 968));
            v10 = v9 == 0;
            if (v10) {
                v11 = 0;
                v7 = 0;
            } else {
                v12 = *(uint32_u *)(v9 + 32);
                if (v12 == 0) {
                    v13 = 0xffffffff;
                    v14 = *(ptr_u *)(v9 + 40);
                } else {
                    v15 = v12 - 1;
                    v16 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                    v19 = (v18 >> 16) ^ v18;
                    v14 = *(ptr_u *)(v9 + 40);
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = v19 >> 7;
                    for (;;) {
                        v22 = v21 & v15;
                        r12 = (uint64_t)v22 * 144;
                        v23 = (uint64_t)v14 + r12;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = (uint16_t)v25;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) != v16) goto continue_1401f30e5;
                                v13 = v27 | (v22 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                r12 = v23;
                                goto L_b14;
                            continue_1401f30e5:
                                v28 = (v26 - 1) & v26;
                                v26 = v28;
                            } while (v26 != 0);
                            r12 = v23;
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                            v13 = 0xffffffff;
                            break;
                        }
                        v21 = v22 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b14:
                v29 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v9 + 24) + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20) << 3)) + 8);
                v11 = v9;
                v7 = v29;
            }
            v30 = v8 == NULL;
            if (v30) {
                v31 = 0.0f;
            } else {
                v32 = v8->f0x30_32;
                if (v32 == 0) {
                    v33 = 0xffffffff;
                    v34 = (void *)v8->f0x38_64;
                } else {
                    v35 = v32 - 1;
                    v36 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    v39 = (v38 >> 16) ^ v38;
                    v34 = (void *)v8->f0x38_64;
                    v40 = (uint8_t)v39 & 0x7f;
                    v41 = v39 >> 7;
                    for (;;) {
                        v42 = v41 & v35;
                        r12 = (uint64_t)v42 * 144;
                        v43 = (uint64_t)v34 + r12;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(v43 + ((uint64_t)v47 << 3) + 16) != v36) goto continue_1401f31d7;
                                v33 = v47 | (v42 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                r12 = v43;
                                goto L_b27;
                            continue_1401f31d7:
                                v48 = (v46 - 1) & v46;
                                v46 = v48;
                            } while (v46 != 0);
                            r12 = v43;
                        }
                        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                            v33 = 0xffffffff;
                            break;
                        }
                        v41 = v42 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b27:
                v31 = *(float_u *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v34 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3)) + 8);
            }
            if (v10) {
                v49 = 0;
            } else {
                v50 = *(uint32_u *)(v11 + 32);
                if (v50 == 0) {
                    v51 = 0xffffffff;
                    v52 = *(ptr_u *)(v11 + 40);
                } else {
                    v53 = v50 - 1;
                    v54 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v55 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                    v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                    v57 = (v56 >> 16) ^ v56;
                    v52 = *(ptr_u *)(v11 + 40);
                    v58 = (uint8_t)v57 & 0x7f;
                    v59 = v57 >> 7;
                    for (;;) {
                        v60 = v59 & v53;
                        v61 = v52 + (uint64_t)v60 * 144;
                        v62 = *(uint128_t *)v61;
                        v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v63 != 0) {
                            v64 = (uint16_t)v63;
                            do {
                                v65 = ctz32(v64);
                                if (*(uint32_u *)(v61 + ((uint64_t)v65 << 3) + 16) != v54) goto continue_1401f32c6;
                                v51 = v65 | (v60 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                goto L_b39;
                            continue_1401f32c6:
                                v66 = (v64 - 1) & v64;
                                v64 = v66;
                            } while (v64 != 0);
                        }
                        if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                            v51 = 0xffffffff;
                            break;
                        }
                        v59 = v60 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b39:
                v9 = *(uint64_u *)(*(uint64_u *)(v11 + 24) + ((uint64_t)*(uint32_u *)(v52 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20) << 3));
                v49 = *(uint128_t *)(v9 + 48);
            }
            if (v30) {
                v67 = 0;
            } else {
                v68 = v8->f0x30_32;
                if (v68 == 0) {
                    v69 = 0xffffffff;
                    v70 = (void *)v8->f0x38_64;
                } else {
                    v71 = v68 - 1;
                    v72 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v73 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                    v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                    v75 = (v74 >> 16) ^ v74;
                    v70 = (void *)v8->f0x38_64;
                    v76 = (uint8_t)v75 & 0x7f;
                    v77 = v75 >> 7;
                    for (;;) {
                        v78 = v77 & v71;
                        v79 = v70 + (uint64_t)v78 * 144;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v81 != 0) {
                            v82 = (uint16_t)v81;
                            do {
                                v83 = ctz32(v82);
                                if (*(uint32_u *)(v79 + ((uint64_t)v83 << 3) + 16) == v72) {
                                    v69 = v83 | (v78 << 4);
                                    goto break_b50;
                                }
                                v84 = (v82 - 1) & v82;
                                v82 = v84;
                            } while (v82 != 0);
                        }
                        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) {
                            v69 = 0xffffffff;
                            break;
                        }
                        v77 = v78 + 1;
                    }
                }
            break_b50:
                v9 = *(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v70 + (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 20) << 3));
                v67 = *(uint128_t *)(v9 + 48);
            }
            if (v1->f0x38_64 == (uint64_t)self) {
                v85 = f32_max_x86(v31 - as_f32((uint32_t)v7), as_f32((uint32_t)v7) * -0.2f);
                v86 = rcpps(v49);
                v87 = v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v67), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
                v88 = f32_unordered(v85, 0.0f);
                if (!f32_lessgreater(v85, 0.0f) && !v88) {
                    v89 = movemask32x4(v_fcmp_oeq32x4(v87, 0));
                    v90 = ~(uint8_t)v89;
                    if ((v90 & 7) == 0) goto L_b52;
                    v9 = ((uint64_t)v89 & 0xffffffffffffff00) | v90;
                }
                if (v6 == 0) {
                    v91 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
                }
                v92 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                *(uint64_u *)&local_140[16] = a3;
                r12 = v92->f0x20_64;
                v93 = (uint32_t)sub_1454e3ba0(v5, 0) << 2;
                v94 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v93) << 1) + 26) - *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v93) << 1) + 26);
                v95 = (uint32_t)sub_1454e3ba0(v5, 0) << 2;
                v96 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v95) << 1) + 26);
                v97 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v95) << 1) + 26);
                if (v96 >= v97) {
                    v98 = v96;
                    a3 = *(uint64_u *)&local_140[16];
                } else {
                    a3 = *(uint64_u *)&local_140[16];
                    v98 = v96;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))self->vt->vf129)(self, (uint32_t)v98)   != 0xffff) break;
                        v99 = (uint32_t)v98 + 1;
                        if (v97 == (uint16_t)v99) goto L_b52;
                        v98 = v99;
                    }
                }
                if ((uint16_t)v98 < v97) {
                    v100 = v85 / (float)(int32_t)(uint32_t)v94;
                    for (;;) {
                        v101 = self->vt->vf129(self, (uint32_t)v98);
                        v102 = a2->f0x0_64 + ((uint32_t)(uint16_t)v101 << 4);
                        v103 = (void *)(v102 + 12);
                        v104 = *(float_u *)v103;
                        v105 = v100 + v104;
                        *(float_u *)v103 = v105;
                        v106 = *(uint128_t *)v102;
                        v107 = (uint128_t)as_u32(v105 / v104);
                        *(uint128_t *)v102 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v87, v106), v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v106, 0, 1, 2, 7);
                        do {
                            v108 = v98 + 1;
                            if ((uint16_t)v108 >= v97) goto L_b52;
                            v109 = self->vt->vf129(self, v108);
                            v98 = (uint32_t)v98 + 1;
                        } while ((uint16_t)v109 == 0xffff);
                    }
                }
            }
        L_b52:
            v9 = sub_1455665d0(self);
            if ((uint8_t)v9 == 0) {
                v1 = *(ptr_u *)&local_140[8];
            } else {
                if (v6 == 0) {
                    v91 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
                }
                v110 = *(uint128_t *)((void *)self + 96);
                v111 = v_shuffle32x4(v110, *(uint128_u *)((void *)self + 112), 3, 0, 7, 4);
                sub_145351650(local_120, self);
                v112 = *(uint16_u *)&local_120[8];
                if (v112 >= *(int16_u *)&local_120[10]) {
                    v1 = *(ptr_u *)&local_140[8];
                } else {
                    v113 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v110, v111, 3, 3, 6, 4));
                    v114 = (uint32_t)v113;
                    v115 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 1, 1, 5, 5)), v_shuffle32x4(v113, v113, 2, 2, 6, 6));
                    v116 = v_fadd32x4(v110, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v117 = v_fmul32x4(v116, v116);
                    v118 = (uint16_t)v112;
                    v119 = *(ptr_u *)(*(uint64_u *)local_120 + 368);
                    do {
                        v120 = v119->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v118 * 24;
                        if (0.0f > *(float_u *)v120) {
                            v121 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                            v122 = v121->f0x20_64;
                            v123 = v122 + (int64_t)*(int16_u *)(v120 + 8) * 112;
                            v124 = *(uint16_u *)(v123 + 26);
                            v125 = *(uint16_u *)(v123 + 28);
                            if (v124 >= v125) {
                                v126 = 0.0f;
                            } else {
                                v127 = 0.0f;
                                v128 = (void *)(v121->f0x28_64 + ((uint32_t)((uint64_t)v124 * 5) << 4) + 44);
                                v129 = v125 - (uint64_t)v124;
                                do {
                                    v126 = v127 + *(float_u *)v128;
                                    v127 = v126;
                                    v128 = v128 + 80;
                                    v129 = v129 - 1;
                                } while (v129 != 0);
                            }
                            v130 = (uint32_t)sub_1454e3ba0(self->f0x170_64, (uint16_t)v118) << 2;
                            r12 = v122 + (int64_t)(int16_t)v118 * 112;
                            v131 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v130) << 1) + 26);
                            v132 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v130) << 1) + 26);
                            if (v131 >= v132) {
                                v133 = v131;
                            } else {
                                v133 = v131;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))self->vt->vf129)(self, (uint32_t)v133)   != 0xffff) break;
                                    v134 = (uint32_t)v133 + 1;
                                    if (v132 == (uint16_t)v134) {
                                        v135 = 0.0f;
                                        goto L_b69;
                                    }
                                    v133 = v134;
                                }
                            }
                            if ((uint16_t)v133 >= v132) {
                                v135 = 0.0f;
                            } else {
                                v136 = 0.0f;
                                for (;;) {
                                    v135 = v136 + *(float_u *)(v121->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v133 * 5) << 4) + 44);
                                    v136 = v135;
                                    do {
                                        v137 = v133 + 1;
                                        if ((uint16_t)v137 >= v132) goto L_b69;
                                        v138 = self->vt->vf129(self, v137);
                                        v133 = (uint32_t)v133 + 1;
                                    } while ((uint16_t)v138 == 0xffff);
                                }
                            }
                        L_b69:
                            v139 = *(uint16_u *)&local_120[8];
                            v140 = sub_1454e3ba0(self->f0x170_64, (uint16_t)v139);
                            v141 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                            v142 = (uint32_t)v140 << 2;
                            v143 = (int64_t)v139 * 112 + v141->f0x20_64;
                            v144 = *(uint16_u *)(v143 + ((int64_t)*(int32_u *)(g_1466c7130 + v142) << 1) + 26);
                            v145 = *(uint16_u *)(v143 + ((int64_t)*(int32_u *)(g_146161460 + v142) << 1) + 26);
                            if (v144 >= v145) {
                                v146 = v144;
                            } else {
                                v146 = v144;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))self->vt->vf129)(self, (uint32_t)v146)   != 0xffff) break;
                                    v147 = (uint32_t)v146 + 1;
                                    if (v145 == (uint16_t)v147) goto L_b79;
                                    v146 = v147;
                                }
                            }
                            if ((uint16_t)v146 < v145) {
                                v148 = as_f32((uint32_t)-(int32_t)(1e-6f <= v135) & as_u32(v126 / v135));
                                v149 = as_f32((uint32_t)v115) * v148;
                                for (;;) {
                                    v150 = (uint16_t)v146;
                                    v151 = v141->f0x28_64 + ((uint32_t)(v150 * 5) << 4);
                                    v152 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v115, v_shuffle32x4(v117, v117, 3, 3, 7, 7)), v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0)), *(uint128_u *)(v151 + 32)), insert128(v115, as_u32(v149 * *(float_u *)(v151 + 44)), 0, 32), 0, 1, 2, 4);
                                    v153 = self->vt->vf129(self, v150);
                                    *(uint128_t *)(a2->f0x0_64 + ((uint32_t)(uint16_t)v153 << 4)) = v152;
                                    do {
                                        v154 = v146 + 1;
                                        if ((uint16_t)v154 >= v145) goto L_b79;
                                        v155 = self->vt->vf129(self, v154);
                                        v146 = (uint32_t)v146 + 1;
                                    } while ((uint16_t)v155 == 0xffff);
                                }
                            }
                        }
                    L_b79:
                        v156 = *(uint16_u *)&local_120[8];
                        v118 = (uint64_t)v156 + 1;
                        *(uint16_u *)&local_120[8] = v118;
                        v157 = *(uint16_u *)&local_120[10];
                        v119 = *(ptr_u *)(*(uint64_u *)local_120 + 368);
                        if ((((int16_t)v118 < v157) & (v119 != NULL)) != 1) {
                            v1 = *(ptr_u *)&local_140[8];
                        } else {
                            v158 = (void *)v119->f0x158_64;
                            v1 = *(ptr_u *)&local_140[8];
                            v159 = 1 - (uint32_t)(uint16_t)v157;
                            v118 = (int16_t)v118;
                            v160 = (uint32_t)v156 + 2;
                            for (;;) {
                                v161 = *(uint16_u *)(v158 + (uint64_t)(uint32_t)v118 * 24 + 8);
                                if (v161 != -1 && *(uint16_u *)(v119->f0x180_64 + ((uint64_t)(uint32_t)v161 << 1)) != 0xffff) break;
                                *(uint16_u *)&local_120[8] = v160;
                                if ((uint16_t)(v159 + v160 + 1) == 2) goto break_b87;
                                v118 = v118 + 1;
                                v160 = (uint32_t)v160 + 1;
                            }
                        }
                    } while ((int16_t)v118 < v157);
                }
            break_b87:
                v162 = *(ptr_u *)&local_120[16];
                if (v162 != NULL) {
                    v163 = *(ptr_u *)&local_120[24];
                    v164 = *(uint16_u *)v163;
                    *(uint16_u *)v163 = v164 - 1;
                    if (v164 == 1) {
                        v165 = v162->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint8_t *)(r12 + 5184) = 1;
                            v166 = sub_1400063f0();
                            *(uint64_u *)(r12 + 5176) = v166;
                        } else {
                            v166 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v166 != v165) {
                            sub_1402c59f0(v162);
                        }
                    }
                }
            }
        }
        if (v1->f0x30_8 != 2) {
            v167 = 0;
            v168 = 0;
        } else {
            if (v1->f0x38_64 != (uint64_t)self) {
                v91 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 0);
            }
            v9 = sub_14535ce60(v1->f0x9c_32);
            if (v9 == 0) {
                v167 = 0;
                v168 = 0;
            } else {
                v169 = *(float_u *)(v9 + 940);
                if (!(v169 > 0.0f)) {
                    v167 = 0;
                    v168 = 0;
                } else {
                    if (v6 == 0) {
                        v91 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
                    }
                    v167 = as_u32(v169);
                    v168 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v9 + 960), *(uint128_u *)(v9 + 944)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        }
        *(ptr_u *)local_120 = a2;
        *(uint64_u *)&local_120[8] = a3;
        *(ptr_u *)&local_120[16] = self;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v170 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v171 = ((uint64_t)a2 & 0xffffffffffffff00) | v170;
        v172 = sub_1450bb780(v1->f0x9c_32);
        v173 = (v172 != 0) & v170;
        v174 = (r12 & 0xffffffffffffff00) | v173;
        if (v173 != 1) {
            v175 = v6;
            v9 = v172;
        } else {
            v176 = v172 + 532;
            v177 = *(uint16_u *)v176;
            v178 = (uint64_t)v177 & 0xff;
            if (v178 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v178 >> 6) << 3) + 5016) >> ((uint64_t)v177 & 0x3f)) & 1) {
                    v174 = 0;
                    v175 = v6;
                    goto L_b151;
                }
            }
            v179 = ((uint32_t)v177 & 0xffffff00) + v178 + 256;
            v180 = v177;
            v181 = v177;
            for (;;) {
                v182 = atomic_cas16(v176, (uint16_t)v180, v179);
                v183 = (uint16_t)v180 == v182;
                v180 = v183 ? v180 : (v180 & 0xffffffffffff0000) | v182;
                if (v183) break;
                v179 = (uint32_t)v180 + 256;
                v181 = v180;
            }
            *(uint32_u *)&local_140[28] = v6;
            *(uint32_u *)&local_140[16] = v174;
            if ((uint16_t)v181 > 255) {
                if ((uint8_t)v181 != 255) {
                    v184 = v181;
                } else {
                    do {
                        v185 = *(uint16_u *)v176;
                    } while ((uint8_t)v185 == 255);
                    v184 = v185;
                }
            } else {
                for (;;) {
                continue_1401f39e0:
                    v186 = *(uint64_u *)&g_14a9b3da8;
                    v184 = v186 >> 32;
                    if ((uint16_t)(v186 >> 32) == 64) continue;
                    v187 = v186 >> 48;
                    v188 = (uint32_t)(v186 + 1) | ((v187 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v187 << 1)) << 48));
                    v189 = atomic_cas64((uint64_t)&g_14a9b3da8, v186, v188);
                    v190 = v186 == v189;
                    if (!v190) {
                        v191 = v190 ? v186 : v189;
                        for (;;) {
                            v184 = v191 >> 32;
                            if ((uint16_t)(v191 >> 32) == 64) goto continue_1401f39e0;
                            v192 = v191 >> 48;
                            v193 = (uint32_t)(v191 + 1) | ((v192 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v192 << 1)) << 48));
                            v194 = atomic_cas64((uint64_t)&g_14a9b3da8, v191, v193);
                            v195 = v191 == v194;
                            if (v191 != v194) {
                                v191 = v195 ? v191 : v194;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v184 <= 63) break;
                }
                v196 = v184;
                v197 = v181 | 0x100;
                v198 = atomic_cas16(v176, (uint16_t)v197, (uint16_t)(v196 | 0x100));
                v199 = (uint16_t)v197 == v198;
                v200 = v199 ? (uint64_t)v197 : ((uint64_t)v197 & 0xffffffffffff0000) | v198;
                while (!v199) {
                    v201 = atomic_cas16(v176, (uint16_t)v200, (uint16_t)(((uint32_t)v200 & 0xffffff00) | v196));
                    v199 = (uint16_t)v200 == v201;
                    v200 = v199 ? v200 : (v200 & 0xffffffffffff0000) | v201;
                }
            }
            v202 = (uint64_t)v184 * 24;
            v203 = v202 + (uint64_t)g_14a9b3708;
            v171 = v202 + (uint64_t)g_14a9b3710;
            v204 = *(uint32_u *)v203;
            for (;;) {
            continue_b133:
                if ((v204 & 0x1ff0000) == 0) {
                    v205 = atomic_cas32(v203, v204, v204 + 1);
                    v206 = v204 == v205;
                    if (v204 == v205) break;
                    v204 = v206 ? (uint64_t)v204 : (uint64_t)v205;
                } else {
                    v207 = v204;
                    v208 = atomic_cas32(v203, v204, v204 + 256);
                    v209 = v204 == v208;
                    if (v204 != v208) {
                        v204 = v209 ? v207 : (uint64_t)v208;
                        continue;
                    }
                    v210 = ((uint32_t)*(uint64_u *)v171 >> 7) & 0xffffff;
                    v211 = *(uint64_u *)v171;
                    v212 = v210;
                    while (v212 != 0) {
                        if (v211 < 4294967296) {
                            pause();
                            v211 = *(uint64_u *)v171;
                        } else {
                            v213 = atomic_cas64(v171, (uint64_t)v211, (uint64_t)(v211 + -4294967296));
                            v214 = v211 == v213;
                            v215 = v214 ? v211 : v213;
                            if (v211 == v215) {
                                v204 = v207;
                                goto continue_b133;
                            }
                            v211 = v215;
                        }
                        v212 = v212 - 1;
                    }
                    v216 = *(uint64_u *)v171;
                    do {
                        *(uint64_u *)local_140 = v216;
                        for (; v216 <= 4294967295; v216 = *(uint64_u *)local_140) {
                            if ((uint8_t)sub_140006180(v171, 1, local_140) != 0) {
                                v204 = v207;
                                goto continue_b133;
                            }
                        }
                        v217 = atomic_cas64(v171, (uint64_t)v216, (uint64_t)(v216 + -4294967296));
                        v218 = v216 == v217;
                        v216 = v218 ? v216 : v217;
                    } while (*(uint64_u *)local_140 != (uint64_t)v216);
                    v204 = v207;
                }
            }
            v175 = *(uint32_u *)&local_140[28];
            v174 = *(uint32_u *)&local_140[16];
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v219 = v9 + ((uint64_t)((uint32_t)v184 >> 6) << 3) + 5016;
            *(uint64_u *)v219 = *(uint64_u *)v219 | ((uint64_t)1 << (v184 & 0x3f));
            v1 = *(ptr_u *)&local_140[8];
        }
        if (v172 == 0) {
            v220 = (v171 & 0xffffffffffffff00) | 1;
            v91 = (v220 & 0xffffffffffffff00) | ((uint8_t)v220 ^ 1);
            return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
        }
    L_b151:
        v221 = *(ptr_u *)(v172 + 272);
        if (v221 != NULL) {
            v222 = (void *)v221->f0x8_64;
            v223 = v221->f0x4_32;
            if (v1->f0x30_8 != 2) {
                v224 = 1.0f;
            } else {
                *(uint32_u *)&local_140[16] = v174;
                if (v223 == 0) {
                    v225 = 0;
                } else {
                    v226 = ((uint64_t)v223 << 6) + ((uint64_t)v223 << 7);
                    v227 = 0;
                    v225 = 0;
                    do {
                        v228 = v222 + v227;
                        v221 = *(ptr_u *)(v228 + 144);
                        if ((v221->f0x90_8 & 1) == 0) {
                            v225 = insert128(v225, as_u32(as_f32((uint32_t)v225) + as_f32((uint32_t)sub_1410882f0(v221->f0xc_32, v221->f0x28_32, *(uint32_u *)(v228 + 168)))), 0, 32);
                            v221 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        } else if (v1->f0x38_64 == (uint64_t)self) {
                            v229 = sub_1410882f0(v221->f0xc_32, v221->f0x28_32, *(uint32_u *)(v228 + 164));
                            v230 = *(uint32_u *)(v228 + 112);
                            v231 = *(uint32_u *)(v228 + 116);
                            v232 = *(uint32_u *)(v228 + 120);
                            v233 = (uint32_t)v229;
                            v167 = as_u32(as_f32((uint32_t)v229) + as_f32(v167));
                            v168 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), *(uint128_u *)(v228 + 80), v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)(v228 + 64), v_fmuladd32x4(*(uint128_t *)(v228 + 48), v_shuffle32x4(v230, v230, 0, 0, 0, 0), *(uint128_u *)(v228 + 96)))), v_shuffle32x4(v233, v233, 0, 0, 0, 0), v168);
                            v221 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        }
                        v227 = v227 + 192;
                    } while (v226 != v227);
                }
                v234 = sub_1400d4240(v7);
                v235 = ~insert128(v225, (uint32_t)-(int32_t)(as_f32((uint32_t)v225) < 0.0f), 0, 32) & insert128(v234, as_u32(f32_min_x86(as_f32((uint32_t)v234), as_f32((uint32_t)v225))), 0, 32);
                v224 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v225)), insert128(v235, as_u32(as_f32((uint32_t)v235) / as_f32((uint32_t)v225)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v174 = *(uint32_u *)&local_140[16];
            }
            if (v223 == 0) {
                v171 = v223;
            } else {
                v171 = ((uint64_t)v223 << 6) + ((uint64_t)v223 << 7);
                v236 = NULL;
                do {
                    v237 = v222 + (uint64_t)v236;
                    v221 = *(ptr_u *)(v237 + 144);
                    if ((v221->f0x90_8 & 1) != 0) goto continue_b185;
                    v238 = v224 * as_f32((uint32_t)sub_1410882f0(v221->f0xc_32, v221->f0x28_32, *(uint32_u *)(v237 + 164)));
                    if (!(v238 > 0.0f)) {
                        v221 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        goto continue_b185;
                    }
                    v239 = *(uint16_u *)(v237 + 156);
                    if (v239 == 0xfffe) {
                        v221 = (struct s_1401f2f70_49 *)((__clobbered_rax & 0xffffffffffff0000) | 0xfffe);
                    } else {
                        v221 = (struct s_1401f2f70_49 *)sub_1403dc2f0(self, v239);
                    }
                    if (v175 == 0 || (uint16_t)(uint64_t)v221 == 0xffff) {
                        if ((uint16_t)(uint64_t)v221 != 0xffff) {
                            v220 = 0;
                            goto L_b212;
                        }
                    } else {
                        v240 = *(uint32_u *)(v237 + 152);
                        v241 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v240 << 4);
                        if (*(uint16_u *)(v241 + 8) == (uint16_t)(v240 >> 16)) {
                            if (*(uint64_u *)v241 == (uint64_t)self) {
                                v242 = *(uint32_u *)(v237 + 112);
                                v243 = *(uint32_u *)(v237 + 116);
                                v244 = *(uint32_u *)(v237 + 120);
                                local_e8 = v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), *(uint128_u *)(v237 + 80), v_fmuladd32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), *(uint128_u *)(v237 + 64), v_fmuladd32x4(*(uint128_t *)(v237 + 48), v_shuffle32x4(v242, v242, 0, 0, 0, 0), *(uint128_u *)(v237 + 96))));
                                ((void (*)(FD_ANYARGS))sub_1438e10d0)(local_120, (uint16_t)(uint64_t)v221, v238, &local_e8,   &v221);
                                goto continue_b185;
                            }
                        }
                        if (v1->f0x30_8 == 2) {
                            v245 = *(uint32_u *)(v237 + 112);
                            v246 = *(uint32_u *)(v237 + 116);
                            v247 = *(uint32_u *)(v237 + 120);
                            v167 = as_u32(v238 + as_f32(v167));
                            v168 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), *(uint128_u *)(v237 + 80), v_fmuladd32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), *(uint128_u *)(v237 + 64), v_fmuladd32x4(*(uint128_t *)(v237 + 48), v_shuffle32x4(v245, v245, 0, 0, 0, 0), *(uint128_u *)(v237 + 96)))), v_shuffle32x4((uint128_t)as_u32(v238), (uint128_t)as_u32(v238), 0, 0, 0, 0), v168);
                        }
                    }
                continue_b185:
                    v236 = v236 + 192;
                } while (v171 != (uint64_t)v236);
            }
        }
        if (!(as_f32(v167) > 0.0f)) {
            v220 = (v171 & 0xffffffffffffff00) | 1;
        } else {
            v248 = (struct s_1401f2f70_34 *)self->f0x170_64;
            v249 = v248 == NULL;
            v250 = (v175 == 0) | v249;
            if (v250 != 0) {
                v221 = (struct s_1401f2f70_49 *)(((uint64_t)v221 & 0xffffffffffffff00) | v250);
                v220 = (v171 & 0xffffffffffffff00) | v249;
            } else {
                v251 = v248->f0x514_16;
                *(uint32_u *)&local_140[16] = v174;
                v252 = sub_1454e3ba0(v248, (uint16_t)v251);
                v253 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                v254 = (uint32_t)v252 << 2;
                v255 = (int64_t)v251 * 112;
                v256 = v253->f0x20_64 + v255;
                v257 = *(uint16_u *)(v256 + ((int64_t)*(int32_u *)(g_1466c7130 + v254) << 1) + 26);
                v258 = *(uint16_u *)(v256 + ((int64_t)*(int32_u *)(g_146161460 + v254) << 1) + 26);
                if (v257 >= v258) {
                    v259 = v257;
                } else {
                    v259 = v257;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))self->vt->vf129)(self, (uint32_t)v259)   != 0xffff) break;
                        v260 = (uint32_t)v259 + 1;
                        if (v258 == (uint16_t)v260) {
                            v261 = 0.0f;
                            goto L_b199;
                        }
                        v259 = v260;
                    }
                }
                if ((uint16_t)v259 >= v258) {
                    v261 = 0.0f;
                } else {
                    v262 = 0.0f;
                    for (;;) {
                        v261 = v262 + *(float_u *)(v253->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v259 * 5) << 4) + 44);
                        v262 = v261;
                        do {
                            v263 = v259 + 1;
                            if ((uint16_t)v263 >= v258) goto L_b199;
                            v264 = self->vt->vf129(self, v263);
                            v259 = (uint32_t)v259 + 1;
                        } while ((uint16_t)v264 == 0xffff);
                    }
                }
            L_b199:
                v265 = sub_1454e3ba0(self->f0x170_64, (uint16_t)v251);
                v266 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                v267 = (uint32_t)v265 << 2;
                v221 = (struct s_1401f2f70_49 *)(uint64_t)*(int32_u *)(g_146161460 + v267);
                v268 = v255 + v266->f0x20_64;
                v269 = *(uint16_u *)(v268 + ((int64_t)*(int32_u *)(g_1466c7130 + v267) << 1) + 26);
                v270 = *(uint16_u *)(v268 + ((uint64_t)v221 << 1) + 26);
                if (v269 >= v270) {
                    v271 = v269;
                    v174 = *(uint32_u *)&local_140[16];
                } else {
                    v174 = *(uint32_u *)&local_140[16];
                    v271 = v269;
                    for (;;) {
                        v221 = (struct s_1401f2f70_49 *)self->vt->vf129(self, (uint32_t)v271);
                        if ((uint16_t)(uint64_t)v221 != 0xffff) break;
                        v272 = (uint32_t)v271 + 1;
                        if (v270 == (uint16_t)v272) {
                            v273 = v272;
                            v220 = (v273 & 0xffffffffffffff00) | 1;
                            goto L_b212;
                        }
                        v271 = v272;
                    }
                }
                if ((uint16_t)v271 >= v270) {
                    v220 = (v271 & 0xffffffffffffff00) | 1;
                } else {
                    v274 = v167;
                    v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
                    v276 = rcpps(v275);
                    v277 = 1.0f / v261;
                    for (;;) {
                        v278 = (uint16_t)v271;
                        v279 = as_f32(v167) * *(float_u *)(v266->f0x28_64 + ((uint32_t)(v278 * 5) << 4) + 44);
                        local_f8 = v_fmul32x4(v168, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v276, v275, u128(0xbf800000bf800000, 0xbf800000bf800000))), v276, v276));
                        v280 = v277 * v279;
                        v281 = self->vt->vf129(self, v278);
                        ((void (*)(FD_ANYARGS))sub_1438e10d0)(local_120, (uint16_t)v281, v280, &local_f8,   &v221);
                        do {
                            v282 = v271 + 1;
                            if ((uint16_t)v282 >= v270) {
                                v220 = (v271 & 0xffffffffffffff00) | 1;
                                goto L_b212;
                            }
                            v221 = (struct s_1401f2f70_49 *)self->vt->vf129(self, v282);
                            v271 = (uint32_t)v271 + 1;
                        } while ((uint16_t)(uint64_t)v221 == 0xffff);
                    }
                }
            }
        }
    L_b212:
        v283 = v172 == 0;
        if ((((uint8_t)v174 ^ 1) | v283) != 0) {
            v9 = ((uint64_t)v221 & 0xffffffffffffff00) | v283;
            v91 = (v220 & 0xffffffffffffff00) | ((uint8_t)v220 ^ 1);
            return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
        }
        v284 = v172 + 532;
        v285 = *(uint16_u *)v284;
        v286 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v285 >> 6) << 3) + 5016;
        *(uint64_u *)v286 = *(uint64_u *)v286 & rol64(0xfffffffffffffffe, v285 & 0x3f);
        v287 = (uint8_t)*(uint16_u *)v284;
        v288 = v287 * 24;
        v289 = v288 + (uint64_t)g_14a9b3708;
        v290 = atomic_add32(v289, 0xffffffff);
        v291 = v290 - 1;
        if ((uint8_t)v291 == 0) {
            if ((v291 & 0xff0000) == 0) {
                if ((v291 & 0xff00) != 0) {
                    v292 = *(uint32_u *)v289;
                    for (;;) {
                        v293 = atomic_cas32(v289, v292, v292 & 0xffff00ff);
                        v294 = v292 == v293;
                        v295 = v294 ? (uint64_t)v292 : (uint64_t)v293;
                        if (v292 != v293) {
                            v292 = v295;
                        } else {
                            break;
                        }
                    }
                    v296 = (v295 >> 8) & 0xff;
                    if (v296 != 0) {
                        v297 = (void *)g_14a9b3710 + v288;
                        v298 = *(uint64_u *)v297;
                        v299 = (uint64_t)v296 << 32;
                        *(uint64_u *)local_140 = v298;
                        for (;;) {
                            if (v298 < 0) {
                                if ((uint8_t)sub_1400062d0(v297, v296, local_140) != 0) break;
                                v298 = *(uint64_u *)local_140;
                            } else {
                                v300 = atomic_cas64((uint64_t)v297, (uint64_t)v298, v298 + v299);
                                v301 = v298 == v300;
                                v298 = v301 ? v298 : v300;
                                if (*(uint64_u *)local_140 == (uint64_t)v298) break;
                                *(uint64_u *)local_140 = v298;
                            }
                        }
                    }
                }
            } else {
                v302 = (void *)g_14a9b3718 + v288;
                v303 = v291;
                for (;;) {
                    if (((uint32_t)v303 & 0xff0000) == 0) break;
                    v304 = atomic_cas32(v289, (uint32_t)v303, (uint32_t)(v303 - 0x10000));
                    v305 = (uint32_t)v303 == v304;
                    v306 = v305 ? (uint64_t)(uint32_t)v303 : (uint64_t)v304;
                    v307 = (uint32_t)v303 != v304;
                    if (v307) {
                        v303 = v306;
                    } else {
                        v308 = *(uint64_u *)v302;
                        for (;;) {
                            *(uint64_u *)local_140 = v308;
                            for (;;) {
                                if (v308 > -1) {
                                    v309 = atomic_cas64((uint64_t)v302, (uint64_t)v308, (uint64_t)(v308 + 4294967296));
                                    v310 = v308 == v309;
                                    v308 = v310 ? v308 : v309;
                                    if (*(uint64_u *)local_140 == (uint64_t)v308) goto break_b235;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v302, 1, local_140) != 0) goto break_b235;
                                v308 = *(uint64_u *)local_140;
                            }
                        }
                    }
                break_b235:
                    if (!v307) break;
                }
            }
        }
        v311 = *(uint8_t *)(v172 + 533);
        v312 = *(uint8_t *)v284;
        v313 = (uint64_t)v311 - 1;
        v314 = ((uint32_t)v311 << 8) | v312;
        v315 = atomic_cas16(v284, (uint16_t)v314, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v313 == 0) | v312) | ((uint32_t)(uint8_t)v313 << 8)));
        v316 = (uint16_t)v314 == v315;
        v9 = v316 ? (uint64_t)v314 : ((uint64_t)v314 & 0xffffffffffff0000) | v315;
        if (v316) {
            v317 = v313;
        } else {
            for (;;) {
                v318 = (uint8_t)(v9 >> 8) - 1;
                v319 = atomic_cas16(v284, (uint16_t)v9, (uint16_t)(((uint8_t)(v9 >> 8) == 1 ? 255 : (uint32_t)v9 & 0xff) | ((uint32_t)v318 << 8)));
                v320 = (uint16_t)v9 == v319;
                v321 = v320 ? v9 : (v9 & 0xffffffffffff0000) | v319;
                if ((uint16_t)v9 != v319) {
                    v9 = v321;
                } else {
                    v317 = v318;
                    v9 = v321;
                    break;
                }
            }
        }
        if (v317 != 0) {
            v91 = (v220 & 0xffffffffffffff00) | ((uint8_t)v220 ^ 1);
            return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
        }
        v322 = v287 << 32;
        v323 = *(uint16_u *)&g_14a9b3dac;
        v324 = *(uint16_u *)&g_14a9b3dae;
        v9 = *(uint32_u *)&g_14a9b3da8;
        for (;;) {
            v325 = v323;
            *(uint16_u *)(g_14a9b3d20 + (v287 << 1)) = v323;
            v326 = (uint32_t)v9;
            v327 = (v325 << 32) | ((uint64_t)v324 << 48) | v326;
            v328 = atomic_cas64((uint64_t)&g_14a9b3da8, v327, (v325 << 48) | v322 | v326);
            v329 = v327 == v328;
            v9 = v329 ? v327 : v328;
            if (v327 == v328) {
                v91 = (v220 & 0xffffffffffffff00) | ((uint8_t)v220 ^ 1);
                return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & 1);
            }
            v323 = v9 >> 32;
            v324 = v9 >> 48;
        }
    }
    v91 = 0;
    return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 & v3);
}
