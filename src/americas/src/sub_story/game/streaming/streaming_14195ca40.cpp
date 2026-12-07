#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14195ca40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

void class_146306630::vf13(struct s_14195ca40_1 *a2, struct s_14195ca40_2 *a3)
{
    int32_t v1;
    struct s_14195ca90_3 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_14195ca90_3 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_14195ca90(this, a2->f0x0_64, ((struct s_140f2ad50_32 *)(a2->f0x8_64)), v2);
            v2 = ((struct s_140f2ad50_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_14195ca90(struct class_146306630 *a1, uint64_t a2, struct s_14195ca90_2 *a3, struct s_14195ca90_3 *a4)
{
    uint128_t v1, v6, v16, v22, v24, v25, v26, v28, v29, v34, v43, v47, v49, v50, v51, v53, v58, v65,
        v66, v67, v68, v69, v75, v76, v77, v78, v85, v87, v88, v89, v91, v96, v108, v110, v111, v112,
        v114, v119, v131, v133, v134, v135, v137, v142, v156, v158, v159, v160, v162, v167, v180, v182,
        v183, v184, v186, v191, v204, v206, v207, v208, v210, v215, v226, v228, v229, v230, v232, v237,
        v249, v251, v252, v253, v255, v260, v267, v269, v272, v273, v279, v280, v281, v283, v290, v291,
        v294, v296, v297;
    struct s_144e36e50_0 *v2;
    uint64_t v3, v4, v15, v21, v30, v32, v35, v41, v42, v54, v56, v63, v64, v92, v94, v102, v103, v115,
        v117, v125, v126, v138, v140, v149, v150, v163, v165, v173, v174, v187, v189, v198, v199, v211,
        v213, v220, v221, v233, v235, v244, v245, v256, v258, v265, v266, v282;
    uint8_t v5, v12;
    uint32_t v7, v8, v9, v10, v11, v13, v14, v17, v27, v37, v38, v52, v59, v60, v70, v71, v72, v73, v79,
        v80, v81, v90, v97, v98, v99, v104, v113, v120, v121, v122, v127, v136, v143, v144, v145, v146,
        v151, v152, v161, v168, v169, v170, v175, v176, v185, v192, v193, v194, v195, v200, v209, v216,
        v217, v222, v231, v240, v241, v254, v261, v262, v268, v270, v271, v274, v275, v276, v277, v284,
        v285, v286, v287;
    struct s_14195ca90_32 *v18;
    uint16_t v19, v45, v83, v106, v129, v154, v178, v202, v224, v247;
    void *v20, *v31, *v33, *v46, *v55, *v57, *v84, *v93, *v95, *v107, *v116, *v118, *v130, *v139, *v141,
        *v155, *v164, *v166, *v179, *v188, *v190, *v203, *v212, *v214, *v225, *v234, *v236, *v248, *v257,
        *v259, *v295, *v298, *v299;
    struct s_14195ca90_33 *v23;
    float v36, v74, v238, v239, v278, v289, v292, v293;
    struct s_14195ca90_34 *v39;
    struct s_144e4be50_0 *v40;
    struct s_14195ca90_35 *v44;
    struct s_14195ca90_36 *v48;
    struct s_14195ca90_37 *v61;
    struct s_144e4be50_0 *v62;
    struct s_14195ca90_38 *v82;
    struct s_14195ca90_39 *v86;
    struct s_14195ca90_40 *v100;
    struct s_144e4be50_0 *v101;
    struct s_14195ca90_41 *v105;
    struct s_14195ca90_42 *v109;
    struct s_14195ca90_43 *v123;
    struct s_144e4be50_0 *v124;
    struct s_14195ca90_44 *v128;
    struct s_14195ca90_45 *v132;
    struct s_14195ca90_46 *v147;
    struct s_144e4be50_0 *v148;
    struct s_14195ca90_47 *v153;
    struct s_14195ca90_48 *v157;
    struct s_14195ca90_49 *v171;
    struct s_144e4be50_0 *v172;
    struct s_14195ca90_50 *v177;
    struct s_14195ca90_51 *v181;
    struct s_14195ca90_52 *v196;
    struct s_144e4be50_0 *v197;
    struct s_14195ca90_53 *v201;
    struct s_14195ca90_54 *v205;
    struct s_14195ca90_55 *v218;
    struct s_144e4be50_0 *v219;
    struct s_14195ca90_56 *v223;
    struct s_14195ca90_57 *v227;
    struct s_14195ca90_58 *v242;
    struct s_144e4be50_0 *v243;
    struct s_14195ca90_59 *v246;
    struct s_14195ca90_60 *v250;
    struct s_14195ca90_61 *v263;
    struct s_144e4be50_0 *v264;
    struct s_14195ca90_63 *v288;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[32];
    uint8_t local_1c8[112];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    if (a4->f0x1c_f32 > 1.0f && (int8_t)a4->f0x8a_8 > -1) {
        return;
    }
    *(uint64_u *)&local_228[56] = a2;
    *(ptr_u *)&local_228[24] = a4;
    *(ptr_u *)&local_228[48] = a3;
    *(uint64_u *)&local_1c8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
    *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[72] = 0;
    *(uint16_u *)&local_1c8[80] = 0;
    *(uint32_u *)&local_1c8[84] = 0x3f800000;
    *(uint64_u *)&local_1c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[104] = 0;
    *(uint128_t *)local_1c8 = v1;
    v2 = (struct s_144e36e50_0 *)a3->f0x98_64;
    v3 = a1->f0x34_32;
    v4 = a1->f0x274_32;
    v5 = a1->f0x278_8;
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = a4->f0x8c_32 * 0x19660d;
    v8 = -(uint32_t)a1->f0xb8_8;
    v9 = (uint32_t)(((uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v10 = v9 * 0x19660d + (uint64_t)v7 + 0x3c6ef35f;
    v11 = v10 * 0x19660d + v9;
    v12 = a1->f0xf8_8;
    v13 = ((v11 >> 16) ^ v11) * 0x19660d + ((v10 >> 16) ^ v10);
    *(uint32_u *)&local_228[40] = v12;
    v14 = a1->f0x38_8;
    *(uint64_u *)&local_1e8[16] = a1->f0xf4_32;
    v15 = a1->f0x174_32;
    v16 = v_fadd32x4((uint128_t)(((v13 >> 9) ^ (v13 >> 25)) | 0x3f800000), 0xbf800000);
    *(uint32_u *)&local_228[36] = v14;
    v17 = a1->f0x178_8;
    *(uint64_u *)&local_1e8[24] = v15;
    *(uint32_u *)&local_228[44] = v17;
    v18 = (struct s_14195ca90_32 *)((void * (*)(FD_ANYARGS))sub_144e36e50)(v2, v12);
    v19 = a1->f0x98_16;
    if (v19 == 0) {
        v20 = (void *)a1->f0xa8_64;
        v21 = *(uint64_u *)&local_228[24];
        if (v20 == NULL) {
            v22 = 0;
        } else {
            v22 = *(uint128_t *)v20;
        }
    } else {
        v23 = (struct s_14195ca90_33 *)a1->f0x90_64;
        v22 = *(uint128_t *)(((char *)((void *)v23)) + ((uint64_t)(uint32_t)((uint64_t)v19 + 0xffffffff) << 5) + 16);
        if (v19 == 1) {
            v21 = *(uint64_u *)&local_228[24];
        } else {
            v24 = v23->f0x20_32;
            v25 = *(uint128_t *)&v23->f0x20_32;
            v26 = *(uint128_t *)(((char *)((void *)v23)) + 48);
            v21 = *(uint64_u *)&local_228[24];
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v27 = *(uint128_t *)v23;
                v28 = v25;
                v29 = v26;
                v26 = *(uint128_t *)(((char *)((void *)v23)) + 16);
            } else {
                v30 = (uint64_t)v19 - 1;
                v31 = ((char *)((void *)v23)) + 80;
                for (;;) {
                    v32 = v30 - 1;
                    if (v30 == 1) goto L_b10;
                    v33 = ((char *)(v31)) - 16;
                    v34 = *(uint32_u *)v33;
                    v28 = *(uint128_t *)v33;
                    v29 = *(uint128_t *)v31;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v30 = v32;
                        v31 = ((char *)(v31)) + 32;
                        v25 = v28;
                        v26 = v29;
                    } else {
                        v27 = v25;
                        break;
                    }
                }
            }
            v22 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0))), v_fsub32x4(v29, v26), v26);
        }
    }
L_b10:
    v35 = *(uint64_u *)&local_228[56];
    v36 = 1.0f - as_f32((uint32_t)v16);
    local_240 = v21 + 128;
    local_248 = v35 + 944;
    if (v18 != NULL) {
        v37 = v18->f0x28_32;
        if (v37 != 0) {
            v38 = a1->f0xb0_32;
            v39 = ((struct s_14195ca90_34 *)(*(ptr_u *)(v18->f0x20_64 + ((uint64_t)(v38 % v37) << 3))));
            for (; v39 != NULL; v39 = ((struct s_14195ca90_34 *)(v39->f0x10_64))) {
                if (v38 != v39->f0x0_32) continue;
                v40 = (struct s_144e4be50_0 *)v39->f0x8_64;
                if (v40 == NULL) break;
                v41 = local_240;
                v42 = local_248;
                *(uint128_t *)local_228 = v6;
                local_238 = v22;
                sub_144e4be50(v40, local_1e8, &local_238, local_228, v41, v42);
                goto L_b19;
            }
        }
    }
    *(uint128_t *)local_1e8 = v22;
L_b19:
    v43 = (uint32_t)v16;
    v44 = (struct s_14195ca90_35 *)sub_144e36e50(v2);
    v45 = a1->f0x258_16;
    if (v45 == 0) {
        v46 = (void *)a1->f0x268_64;
        if (v46 == NULL) {
            v47 = 0;
        } else {
            v47 = *(uint128_t *)v46;
        }
    } else {
        v48 = (struct s_14195ca90_36 *)a1->f0x250_64;
        v47 = *(uint128_t *)(((char *)((void *)v48)) + ((uint64_t)(uint32_t)((uint64_t)v45 + 0xffffffff) << 5) + 16);
        if (v45 != 1) {
            v49 = v48->f0x20_32;
            v50 = *(uint128_t *)&v48->f0x20_32;
            v51 = *(uint128_t *)(((char *)((void *)v48)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v52 = *(uint128_t *)v48;
                v53 = v51;
                v51 = *(uint128_t *)(((char *)((void *)v48)) + 16);
            } else {
                v54 = (uint64_t)v45 - 1;
                v55 = ((char *)((void *)v48)) + 80;
                v52 = v50;
                for (;;) {
                    v56 = v54 - 1;
                    if (v54 == 1) goto L_b28;
                    v57 = ((char *)(v55)) - 16;
                    v58 = *(uint32_u *)v57;
                    v50 = *(uint128_t *)v57;
                    v53 = *(uint128_t *)v55;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v54 = v56;
                        v55 = ((char *)(v55)) + 32;
                        v52 = v50;
                        v51 = v53;
                    } else {
                        break;
                    }
                }
            }
            v47 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0))), v_fsub32x4(v53, v51), v51);
        }
    }
L_b28:
    if (v44 != NULL) {
        v59 = v44->f0x28_32;
        if (v59 != 0) {
            v60 = a1->f0x270_32;
            v61 = ((struct s_14195ca90_37 *)(*(ptr_u *)(v44->f0x20_64 + ((uint64_t)(v60 % v59) << 3))));
            for (; v61 != NULL; v61 = ((struct s_14195ca90_37 *)(v61->f0x10_64))) {
                if (v60 != v61->f0x0_32) continue;
                v62 = (struct s_144e4be50_0 *)v61->f0x8_64;
                if (v62 == NULL) break;
                v63 = local_240;
                v64 = local_248;
                *(uint128_t *)local_228 = v6;
                local_238 = v47;
                sub_144e4be50(v62, &local_d8, &local_238, local_228, v63, v64);
                v47 = local_d8;
                goto L_b37;
            }
        }
    }
    local_d8 = v47;
L_b37:
    v65 = *(uint32_u *)local_1e8;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = (uint128_t)as_u32(*(float_u *)&local_1e8[4] - as_f32((uint32_t)v66));
    v68 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_select32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v66);
    if ((v_fcmp_une32x4(v68, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v69 = -(uint32_t)v5;
        v70 = (uint32_t)((v4 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v71 = v70 * 0x19660d + (uint64_t)v7 + 0x3c6ef35f;
        v72 = v71 * 0x19660d + v70;
        v73 = ((v72 >> 16) ^ v72) * 0x19660d + ((v71 >> 16) ^ v71);
        v74 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v73 >> 9) ^ (v73 >> 25)) | 0x3f800000), 0xbf800000));
        v75 = (uint128_t)as_u32(1.0f - v74);
        v76 = (uint32_t)v47;
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v77), v77);
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v78, 0)) != 0) {
            v79 = v7 + 0x3c6ef35f;
            v80 = (uint32_t)((v3 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v81 = v80 * 0x19660d;
            v82 = (struct s_14195ca90_38 *)((void * (*)(FD_ANYARGS))sub_144e36e50)(v2, 0);
            v83 = a1->f0x18_16;
            if (v83 == 0) {
                v84 = (void *)a1->f0x28_64;
                if (v84 == NULL) {
                    v85 = 0;
                } else {
                    v85 = *(uint128_t *)v84;
                }
            } else {
                v86 = (struct s_14195ca90_39 *)a1->f0x10_64;
                v85 = *(uint128_t *)(((char *)((void *)v86)) + ((uint64_t)(uint32_t)((uint64_t)v83 + 0xffffffff) << 5) + 16);
                if (v83 != 1) {
                    v87 = v86->f0x20_32;
                    v88 = *(uint128_t *)&v86->f0x20_32;
                    v89 = *(uint128_t *)(((char *)((void *)v86)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v87, v87, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v90 = *(uint128_t *)v86;
                        v91 = v89;
                        v89 = *(uint128_t *)(((char *)((void *)v86)) + 16);
                    } else {
                        v92 = (uint64_t)v83 - 1;
                        v93 = ((char *)((void *)v86)) + 80;
                        v90 = v88;
                        for (;;) {
                            v94 = v92 - 1;
                            if (v92 == 1) goto L_b48;
                            v95 = ((char *)(v93)) - 16;
                            v96 = *(uint32_u *)v95;
                            v88 = *(uint128_t *)v95;
                            v91 = *(uint128_t *)v93;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v96, v96, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v92 = v94;
                                v93 = ((char *)(v93)) + 32;
                                v90 = v88;
                                v89 = v91;
                            } else {
                                break;
                            }
                        }
                    }
                    v85 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v90, (uint128_t)v90, 0, 0, 0, 0))), v_fsub32x4(v91, v89), v89);
                }
            }
        L_b48:
            v97 = v81 + v79;
            if (v82 != NULL) {
                v98 = v82->f0x28_32;
                if (v98 != 0) {
                    v99 = a1->f0x30_32;
                    v100 = ((struct s_14195ca90_40 *)(*(ptr_u *)(v82->f0x20_64 + ((uint64_t)(v99 % v98) << 3))));
                    for (; v100 != NULL; v100 = ((struct s_14195ca90_40 *)(v100->f0x10_64))) {
                        if (v99 != v100->f0x0_32) continue;
                        v101 = (struct s_144e4be50_0 *)v100->f0x8_64;
                        if (v101 == NULL) break;
                        v102 = local_240;
                        v103 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v85;
                        sub_144e4be50(v101, &local_e8, &local_238, local_228, v102, v103);
                        goto L_b57;
                    }
                }
            }
            local_e8 = v85;
        L_b57:
            v104 = v97 * 0x19660d;
            v105 = (struct s_14195ca90_41 *)sub_144e36e50(v2);
            v106 = a1->f0x58_16;
            if (v106 == 0) {
                v107 = (void *)a1->f0x68_64;
                if (v107 == NULL) {
                    v108 = 0;
                } else {
                    v108 = *(uint128_t *)v107;
                }
            } else {
                v109 = (struct s_14195ca90_42 *)a1->f0x50_64;
                v108 = *(uint128_t *)(((char *)((void *)v109)) + ((uint64_t)(uint32_t)((uint64_t)v106 + 0xffffffff) << 5) + 16);
                if (v106 != 1) {
                    v110 = v109->f0x20_32;
                    v111 = *(uint128_t *)&v109->f0x20_32;
                    v112 = *(uint128_t *)(((char *)((void *)v109)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v110, v110, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v113 = *(uint128_t *)v109;
                        v114 = v112;
                        v112 = *(uint128_t *)(((char *)((void *)v109)) + 16);
                    } else {
                        v115 = (uint64_t)v106 - 1;
                        v116 = ((char *)((void *)v109)) + 80;
                        v113 = v111;
                        for (;;) {
                            v117 = v115 - 1;
                            if (v115 == 1) goto L_b66;
                            v118 = ((char *)(v116)) - 16;
                            v119 = *(uint32_u *)v118;
                            v111 = *(uint128_t *)v118;
                            v114 = *(uint128_t *)v116;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v119, v119, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v115 = v117;
                                v116 = ((char *)(v116)) + 32;
                                v113 = v111;
                                v112 = v114;
                            } else {
                                break;
                            }
                        }
                    }
                    v108 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v113, (uint128_t)v113, 0, 0, 0, 0))), v_fsub32x4(v114, v112), v112);
                }
            }
        L_b66:
            v120 = v104 + v80;
            if (v105 != NULL) {
                v121 = v105->f0x28_32;
                if (v121 != 0) {
                    v122 = a1->f0x70_32;
                    v123 = ((struct s_14195ca90_43 *)(*(ptr_u *)(v105->f0x20_64 + ((uint64_t)(v122 % v121) << 3))));
                    for (; v123 != NULL; v123 = ((struct s_14195ca90_43 *)(v123->f0x10_64))) {
                        if (v122 != v123->f0x0_32) continue;
                        v124 = (struct s_144e4be50_0 *)v123->f0x8_64;
                        if (v124 == NULL) break;
                        v125 = local_240;
                        v126 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v108;
                        sub_144e4be50(v124, &local_f8, &local_238, local_228, v125, v126);
                        goto L_b75;
                    }
                }
            }
            local_f8 = v108;
        L_b75:
            v127 = v120 >> 16;
            v128 = (struct s_14195ca90_44 *)sub_144e36e50(v2);
            v129 = a1->f0xd8_16;
            if (v129 == 0) {
                v130 = (void *)a1->f0xe8_64;
                if (v130 == NULL) {
                    v131 = 0;
                } else {
                    v131 = *(uint128_t *)v130;
                }
            } else {
                v132 = (struct s_14195ca90_45 *)a1->f0xd0_64;
                v131 = *(uint128_t *)(((char *)((void *)v132)) + ((uint64_t)(uint32_t)((uint64_t)v129 + 0xffffffff) << 5) + 16);
                if (v129 != 1) {
                    v133 = v132->f0x20_32;
                    v134 = *(uint128_t *)&v132->f0x20_32;
                    v135 = *(uint128_t *)(((char *)((void *)v132)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v133, v133, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v136 = *(uint128_t *)v132;
                        v137 = v135;
                        v135 = *(uint128_t *)(((char *)((void *)v132)) + 16);
                    } else {
                        v138 = (uint64_t)v129 - 1;
                        v139 = ((char *)((void *)v132)) + 80;
                        v136 = v134;
                        for (;;) {
                            v140 = v138 - 1;
                            if (v138 == 1) goto L_b84;
                            v141 = ((char *)(v139)) - 16;
                            v142 = *(uint32_u *)v141;
                            v134 = *(uint128_t *)v141;
                            v137 = *(uint128_t *)v139;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v142, v142, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v138 = v140;
                                v139 = ((char *)(v139)) + 32;
                                v136 = v134;
                                v135 = v137;
                            } else {
                                break;
                            }
                        }
                    }
                    v131 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v136, (uint128_t)v136, 0, 0, 0, 0))), v_fsub32x4(v137, v135), v135);
                }
            }
        L_b84:
            v143 = v127 ^ v120;
            v144 = v97 >> 16;
            if (v128 != NULL) {
                v145 = v128->f0x28_32;
                if (v145 != 0) {
                    v146 = a1->f0xf0_32;
                    v147 = ((struct s_14195ca90_46 *)(*(ptr_u *)(v128->f0x20_64 + ((uint64_t)(v146 % v145) << 3))));
                    for (; v147 != NULL; v147 = ((struct s_14195ca90_46 *)(v147->f0x10_64))) {
                        if (v146 != v147->f0x0_32) continue;
                        v148 = (struct s_144e4be50_0 *)v147->f0x8_64;
                        if (v148 == NULL) break;
                        v149 = local_240;
                        v150 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v131;
                        sub_144e4be50(v148, &local_108, &local_238, local_228, v149, v150);
                        goto L_b93;
                    }
                }
            }
            local_108 = v131;
        L_b93:
            v151 = v144 ^ v97;
            v152 = v143 * 0x19660d;
            v153 = (struct s_14195ca90_47 *)sub_144e36e50(v2);
            v154 = a1->f0x118_16;
            if (v154 == 0) {
                v155 = (void *)a1->f0x128_64;
                if (v155 == NULL) {
                    v156 = 0;
                } else {
                    v156 = *(uint128_t *)v155;
                }
            } else {
                v157 = (struct s_14195ca90_48 *)a1->f0x110_64;
                v156 = *(uint128_t *)(((char *)((void *)v157)) + ((uint64_t)(uint32_t)((uint64_t)v154 + 0xffffffff) << 5) + 16);
                if (v154 != 1) {
                    v158 = v157->f0x20_32;
                    v159 = *(uint128_t *)&v157->f0x20_32;
                    v160 = *(uint128_t *)(((char *)((void *)v157)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v158, v158, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v161 = *(uint128_t *)v157;
                        v162 = v160;
                        v160 = *(uint128_t *)(((char *)((void *)v157)) + 16);
                    } else {
                        v163 = (uint64_t)v154 - 1;
                        v164 = ((char *)((void *)v157)) + 80;
                        v161 = v159;
                        for (;;) {
                            v165 = v163 - 1;
                            if (v163 == 1) goto L_b102;
                            v166 = ((char *)(v164)) - 16;
                            v167 = *(uint32_u *)v166;
                            v159 = *(uint128_t *)v166;
                            v162 = *(uint128_t *)v164;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v167, v167, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v163 = v165;
                                v164 = ((char *)(v164)) + 32;
                                v161 = v159;
                                v160 = v162;
                            } else {
                                break;
                            }
                        }
                    }
                    v156 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v161, (uint128_t)v161, 0, 0, 0, 0))), v_fsub32x4(v162, v160), v160);
                }
            }
        L_b102:
            v168 = v152 + v151;
            if (v153 != NULL) {
                v169 = v153->f0x28_32;
                if (v169 != 0) {
                    v170 = a1->f0x130_32;
                    v171 = ((struct s_14195ca90_49 *)(*(ptr_u *)(v153->f0x20_64 + ((uint64_t)(v170 % v169) << 3))));
                    for (; v171 != NULL; v171 = ((struct s_14195ca90_49 *)(v171->f0x10_64))) {
                        if (v170 != v171->f0x0_32) continue;
                        v172 = (struct s_144e4be50_0 *)v171->f0x8_64;
                        if (v172 == NULL) break;
                        v173 = local_240;
                        v174 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v156;
                        sub_144e4be50(v172, &local_118, &local_238, local_228, v173, v174);
                        goto L_b111;
                    }
                }
            }
            local_118 = v156;
        L_b111:
            v175 = v168 >> 9;
            v176 = v168 >> 25;
            v177 = (struct s_14195ca90_50 *)sub_144e36e50(v2);
            v178 = a1->f0x158_16;
            if (v178 == 0) {
                v179 = (void *)a1->f0x168_64;
                if (v179 == NULL) {
                    v180 = 0;
                } else {
                    v180 = *(uint128_t *)v179;
                }
            } else {
                v181 = (struct s_14195ca90_51 *)a1->f0x150_64;
                v180 = *(uint128_t *)(((char *)((void *)v181)) + ((uint64_t)(uint32_t)((uint64_t)v178 + 0xffffffff) << 5) + 16);
                if (v178 != 1) {
                    v182 = v181->f0x20_32;
                    v183 = *(uint128_t *)&v181->f0x20_32;
                    v184 = *(uint128_t *)(((char *)((void *)v181)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v182, v182, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v185 = *(uint128_t *)v181;
                        v186 = v184;
                        v184 = *(uint128_t *)(((char *)((void *)v181)) + 16);
                    } else {
                        v187 = (uint64_t)v178 - 1;
                        v188 = ((char *)((void *)v181)) + 80;
                        v185 = v183;
                        for (;;) {
                            v189 = v187 - 1;
                            if (v187 == 1) goto L_b120;
                            v190 = ((char *)(v188)) - 16;
                            v191 = *(uint32_u *)v190;
                            v183 = *(uint128_t *)v190;
                            v186 = *(uint128_t *)v188;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v191, v191, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v187 = v189;
                                v188 = ((char *)(v188)) + 32;
                                v185 = v183;
                                v184 = v186;
                            } else {
                                break;
                            }
                        }
                    }
                    v180 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v185, (uint128_t)v185, 0, 0, 0, 0))), v_fsub32x4(v186, v184), v184);
                }
            }
        L_b120:
            v192 = v176 ^ v175;
            v193 = *(uint32_u *)&local_228[36];
            if (v177 != NULL) {
                v194 = v177->f0x28_32;
                if (v194 != 0) {
                    v195 = a1->f0x170_32;
                    v196 = ((struct s_14195ca90_52 *)(*(ptr_u *)(v177->f0x20_64 + ((uint64_t)(v195 % v194) << 3))));
                    for (; v196 != NULL; v196 = ((struct s_14195ca90_52 *)(v196->f0x10_64))) {
                        if (v195 != v196->f0x0_32) continue;
                        v197 = (struct s_144e4be50_0 *)v196->f0x8_64;
                        if (v197 == NULL) break;
                        v198 = local_240;
                        v199 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v180;
                        sub_144e4be50(v197, &local_128, &local_238, local_228, v198, v199);
                        goto L_b129;
                    }
                }
            }
            local_128 = v180;
        L_b129:
            v200 = v192 | 0x3f800000;
            v201 = (struct s_14195ca90_53 *)sub_144e36e50(v2);
            v202 = a1->f0x198_16;
            if (v202 == 0) {
                v203 = (void *)a1->f0x1a8_64;
                if (v203 == NULL) {
                    v204 = 0;
                } else {
                    v204 = *(uint128_t *)v203;
                }
            } else {
                v205 = (struct s_14195ca90_54 *)a1->f0x190_64;
                v204 = *(uint128_t *)(((char *)((void *)v205)) + ((uint64_t)(uint32_t)((uint64_t)v202 + 0xffffffff) << 5) + 16);
                if (v202 != 1) {
                    v206 = v205->f0x20_32;
                    v207 = *(uint128_t *)&v205->f0x20_32;
                    v208 = *(uint128_t *)(((char *)((void *)v205)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v206, v206, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v209 = *(uint128_t *)v205;
                        v210 = v208;
                        v208 = *(uint128_t *)(((char *)((void *)v205)) + 16);
                    } else {
                        v211 = (uint64_t)v202 - 1;
                        v212 = ((char *)((void *)v205)) + 80;
                        v209 = v207;
                        for (;;) {
                            v213 = v211 - 1;
                            if (v211 == 1) goto L_b138;
                            v214 = ((char *)(v212)) - 16;
                            v215 = *(uint32_u *)v214;
                            v207 = *(uint128_t *)v214;
                            v210 = *(uint128_t *)v212;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v215, v215, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v211 = v213;
                                v212 = ((char *)(v212)) + 32;
                                v209 = v207;
                                v208 = v210;
                            } else {
                                break;
                            }
                        }
                    }
                    v204 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v209, (uint128_t)v209, 0, 0, 0, 0))), v_fsub32x4(v210, v208), v208);
                }
            }
        L_b138:
            if (v201 != NULL) {
                v216 = v201->f0x28_32;
                if (v216 != 0) {
                    v217 = a1->f0x1b0_32;
                    v218 = ((struct s_14195ca90_55 *)(*(ptr_u *)(v201->f0x20_64 + ((uint64_t)(v217 % v216) << 3))));
                    for (; v218 != NULL; v218 = ((struct s_14195ca90_55 *)(v218->f0x10_64))) {
                        if (v217 != v218->f0x0_32) continue;
                        v219 = (struct s_144e4be50_0 *)v218->f0x8_64;
                        if (v219 == NULL) break;
                        v220 = local_240;
                        v221 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v204;
                        sub_144e4be50(v219, &local_138, &local_238, local_228, v220, v221);
                        goto L_b147;
                    }
                }
            }
            local_138 = v204;
        L_b147:
            v222 = -v193;
            v223 = (struct s_14195ca90_56 *)sub_144e36e50(v2);
            v224 = a1->f0x1d8_16;
            if (v224 == 0) {
                v225 = (void *)a1->f0x1e8_64;
                if (v225 == NULL) {
                    v226 = 0;
                } else {
                    v226 = *(uint128_t *)v225;
                }
            } else {
                v227 = (struct s_14195ca90_57 *)a1->f0x1d0_64;
                v226 = *(uint128_t *)(((char *)((void *)v227)) + ((uint64_t)(uint32_t)((uint64_t)v224 + 0xffffffff) << 5) + 16);
                if (v224 != 1) {
                    v228 = v227->f0x20_32;
                    v229 = *(uint128_t *)&v227->f0x20_32;
                    v230 = *(uint128_t *)(((char *)((void *)v227)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v228, v228, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v231 = *(uint128_t *)v227;
                        v232 = v230;
                        v230 = *(uint128_t *)(((char *)((void *)v227)) + 16);
                    } else {
                        v233 = (uint64_t)v224 - 1;
                        v234 = ((char *)((void *)v227)) + 80;
                        v231 = v229;
                        for (;;) {
                            v235 = v233 - 1;
                            if (v233 == 1) goto L_b156;
                            v236 = ((char *)(v234)) - 16;
                            v237 = *(uint32_u *)v236;
                            v229 = *(uint128_t *)v236;
                            v232 = *(uint128_t *)v234;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v237, v237, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v233 = v235;
                                v234 = ((char *)(v234)) + 32;
                                v231 = v229;
                                v230 = v232;
                            } else {
                                break;
                            }
                        }
                    }
                    v226 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v229, v229, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v231, (uint128_t)v231, 0, 0, 0, 0))), v_fsub32x4(v232, v230), v230);
                }
            }
        L_b156:
            v238 = as_f32((uint32_t)v_fadd32x4((uint128_t)v200, 0xbf800000));
            v239 = 1.0f - v238;
            if (v223 != NULL) {
                v240 = v223->f0x28_32;
                if (v240 != 0) {
                    v241 = a1->f0x1f0_32;
                    v242 = ((struct s_14195ca90_58 *)(*(ptr_u *)(v223->f0x20_64 + ((uint64_t)(v241 % v240) << 3))));
                    for (; v242 != NULL; v242 = ((struct s_14195ca90_58 *)(v242->f0x10_64))) {
                        if (v241 != v242->f0x0_32) continue;
                        v243 = (struct s_144e4be50_0 *)v242->f0x8_64;
                        if (v243 == NULL) break;
                        v244 = local_240;
                        v245 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v226;
                        sub_144e4be50(v243, local_148, &local_238, local_228, v244, v245);
                        goto L_b165;
                    }
                }
            }
            *(uint128_t *)local_148 = v226;
        L_b165:
            v246 = (struct s_14195ca90_59 *)sub_144e36e50(v2);
            v247 = a1->f0x298_16;
            if (v247 == 0) {
                v248 = (void *)a1->f0x2a8_64;
                if (v248 == NULL) {
                    v249 = 0;
                } else {
                    v249 = *(uint128_t *)v248;
                }
            } else {
                v250 = (struct s_14195ca90_60 *)a1->f0x290_64;
                v249 = *(uint128_t *)(((char *)((void *)v250)) + ((uint64_t)((uint32_t)v247 - 1) << 5) + 16);
                if (v247 != 1) {
                    v251 = v250->f0x20_32;
                    v252 = *(uint128_t *)&v250->f0x20_32;
                    v253 = *(uint128_t *)(((char *)((void *)v250)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v251, v251, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v254 = *(uint128_t *)v250;
                        v255 = v253;
                        v253 = *(uint128_t *)(((char *)((void *)v250)) + 16);
                    } else {
                        v256 = (uint64_t)v247 - 1;
                        v257 = ((char *)((void *)v250)) + 80;
                        v254 = v252;
                        for (;;) {
                            v258 = v256 - 1;
                            if (v256 == 1) goto L_b175;
                            v259 = ((char *)(v257)) - 16;
                            v260 = *(uint32_u *)v259;
                            v252 = *(uint128_t *)v259;
                            v255 = *(uint128_t *)v257;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v260, v260, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v256 = v258;
                                v257 = ((char *)(v257)) + 32;
                                v254 = v252;
                                v253 = v255;
                            } else {
                                break;
                            }
                        }
                    }
                    v249 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v254, (uint128_t)v254, 0, 0, 0, 0))), v_fsub32x4(v255, v253), v253);
                    goto L_b175;
                }
            }
        L_b175:
            if (v246 != NULL) {
                v261 = v246->f0x28_32;
                if (v261 != 0) {
                    v262 = a1->f0x2b0_32;
                    v263 = ((struct s_14195ca90_61 *)(*(ptr_u *)(v246->f0x20_64 + ((uint64_t)(v262 % v261) << 3))));
                    for (; v263 != NULL; v263 = ((struct s_14195ca90_61 *)(v263->f0x10_64))) {
                        if (v262 != v263->f0x0_32) continue;
                        v264 = (struct s_144e4be50_0 *)v263->f0x8_64;
                        if (v264 == NULL) break;
                        v265 = local_240;
                        v266 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v249;
                        sub_144e4be50(v264, local_158, &local_238, local_228, v265, v266);
                        goto L_b184;
                    }
                }
            }
            *(uint128_t *)local_158 = v249;
        L_b184:
            v267 = local_e8;
            v268 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmuladd32x4(v_fsub32x4(local_f8, v267), v_select32x4(v_shuffle32x4((uint128_t)v222, (uint128_t)v222, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v239), (uint128_t)as_u32(v239), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v238), (uint128_t)as_u32(v238), 0, 0, 0, 0)), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            if (a1->f0x312_8 == 1) {
                __unknown("unlifted vcvtph2ps mem=read",   *(uint64_u *)&local_228[24],   &v269);
                v270 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v269, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v271 = (((((v270 >> 24) * (v268 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v270 >> 16) & 0xff) * ((v268 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v270 & 0xff) * (v268 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v270 >> 8) & 0xff) * ((v268 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
            } else {
                v271 = v268;
            }
            v272 = v_sitof32x4(v_zext8to32x4(v271));
            if ((v_fcmp_une32x4(v_fmul32x4(v_shuffle32x4(v272, v272, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v273 = local_108;
                v274 = (uint32_t)((*(uint64_u *)&local_1e8[16] * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                v275 = v274 * 0x19660d + v79;
                v276 = v275 * 0x19660d + v274;
                v277 = ((v276 >> 16) ^ v276) * 0x19660d + ((v275 >> 16) ^ v275);
                v278 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v277 >> 9) ^ (v277 >> 25)) | 0x3f800000), 0xbf800000));
                v279 = -*(uint32_u *)&local_228[40];
                v280 = (uint128_t)as_u32(1.0f - v278);
                v281 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v278), (uint128_t)as_u32(v278), 0, 0, 0, 0)), v_fsub32x4(local_118, v273), v273);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v281, 0)) & 7) != 0) {
                    v282 = *(uint64_u *)&local_1e8[24];
                    v283 = local_128;
                    *(uint32_u *)&local_1c8[48] = v271;
                    *(uint128_t *)&local_1c8[16] = v281;
                    v284 = (uint32_t)((v282 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                    v285 = v284 * 0x19660d + v79;
                    v286 = v285 * 0x19660d + v284;
                    v287 = ((v286 >> 16) ^ v286) * 0x19660d + ((v285 >> 16) ^ v285);
                    v288 = ((struct s_140f2ad50_47 *)(*(ptr_u *)&local_228[56]));
                    v289 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v287 >> 9) ^ (v287 >> 25)) | 0x3f800000), 0xbf800000));
                    v290 = -*(uint32_u *)&local_228[44];
                    v291 = (uint128_t)as_u32(1.0f - v289);
                    *(uint128_t *)&local_1c8[32] = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v290, v290, 0, 0, 0, 0), v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v289), (uint128_t)as_u32(v289), 0, 0, 0, 0)), v_fsub32x4(local_138, v283), v283), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                    *(float_u *)&local_1c8[68] = as_f32((uint32_t)v68) * v288->f0x30c_f32 * v288->f0x36c_f32;
                    if (a1->f0x314_8 == 1) {
                        v292 = *(float_u *)(*(uint64_u *)&local_228[48] + 128) * v288->f0x2b4_f32;
                    } else {
                        v292 = 1.0f;
                    }
                    *(float_u *)&local_1c8[60] = as_f32((uint32_t)v78) * v292;
                    *(uint64_u *)&local_1c8[52] = *(uint64_u *)local_148;
                    *(uint32_u *)&local_1c8[64] = *(uint32_u *)local_158;
                    *(uint32_u *)&local_1c8[72] = a1->f0x308_32;
                    *(uint32_u *)&local_1c8[76] = a1->f0x2fc_32;
                    *(uint8_t *)&local_1c8[80] = a1->f0x30c_8;
                    *(uint8_t *)&local_1c8[81] = a1->f0x315_8;
                }
            }
        }
    }
    v293 = *(float_u *)&local_1c8[60];
    if (v293 > 0.0f) {
        v294 = v_shuffle32x4((uint128_t)as_u32(v293), (uint128_t)as_u32(v293), 0, 0, 0, 0);
        v295 = *(ptr_u *)&local_228[48];
        v296 = v_shuffle32x4(v294, *(uint128_u *)local_1c8, 4, 5, 6, 3);
        v297 = v_fsub32x4(v296, v294);
        v298 = ((char *)(v295)) + 576;
        *(uint128_t *)v298 = v_fmin_x86_32x4(v297, *(uint128_u *)v298);
        v299 = ((char *)(v295)) + 592;
        *(uint128_t *)v299 = v_fmax_x86_32x4(v_fadd32x4(v294, v296), *(uint128_u *)v299);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 432))(*(uint64_u *)&g_14a92da40, local_1c8, v297);
    }
    return;
}
