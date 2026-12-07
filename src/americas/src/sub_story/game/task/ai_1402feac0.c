#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_14074c970.h"
#include "americas/src/sub_story/game/scene/scene_140b02ec0.h"
#include "americas/src/sub_story/game/task/ai_1414493b0.h"
#include "americas/src/sub_story/game/physics/physics_1444304a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/physics/physics_145080170.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/peds/peds_1455cd970.h"

int32_t sub_1402feac0(struct s_1402feac0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rdi;
    uint32_t v1, v6, v18, v26, v31, v32, v44, v45, v53, v58, v59, v60, v74, v180, v181, v215, v216, v217,
        v220, v253, v283;
    struct s_1402feac0_33 *v2;
    void *v3, *v4, *v7, *v14, *v15, *v25, *v27, *v33, *v34, *v38, *v56, *v102, *v184, *v185, *v219, *v221,
        *v255;
    struct class_14651ccc0 *v5;
    struct class_14651ccc0 *v8;
    uint16_t v9, v50, v109, v110, v174, v225, v227;
    struct s_1402feac0_35 *v10;
    struct s_1402feac0_34 *v11;
    uint64_t v12, v13, v16, v28, v29, v35, v36, v39, v41, v43, v46, v57, v104, v111, v129, v175, v197;
    struct s_1402feac0_36 *v17;
    uint128_t v19, v21, v24, v52, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v105, v106, v107, v108, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v178, v179, v183, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v254, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282;
    float v20, v23;
    struct s_1402feac0_37 *v22;
    uint8_t v30, v37, v40, v61, v182, v186, v222, v223;
    struct s_1402feac0_38 *v42;
    struct s_1402feac0_40 *v47;
    struct s_1402feac0_41 *v48;
    struct s_1402feac0_42 *v49;
    struct s_1402feac0_43 *v51;
    struct s_1402feac0_44 *v54, *v103, *v173;
    struct s_1402feac0_45 *v55;
    v256_t v176, v218;
    struct s_1444304a0_1 *v177;
    struct s_1402feac0_49 *v196;
    struct s_1402feac0_46 *v224;
    struct s_1402feac0_47 *v226;
    struct s_1402feac0_48 *v256;
    struct s_1402feac0_50 *v257;
    uint8_t local_4f8[176];
    uint8_t local_448[72];
    uint8_t local_3fc[4];
    uint128_t local_3f8;
    uint8_t local_3e8[32];
    uint8_t local_3c0[18];
    uint8_t local_3a8[150];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint64_t local_228;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_4f8[168] = a3;
    v3 = (void *)v2->f0x28_64;
    v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4;
    }
    v6 = a1->f0x0_32;
    *(uint64_u *)&local_448[64] = a2;
    v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v7;
    }
    *(ptr_u *)&local_4f8[136] = v8;
    *(ptr_u *)&local_4f8[144] = v5;
    if ((a1->f0x68_8 & 4) == 0) {
        return 0;
    }
    v9 = a1->f0x5c_16;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else {
        v11 = (struct s_1402feac0_34 *)sub_1401bd7d0();
        v10 = (struct s_1402feac0_35 *)(v9 * v11->f0x14_32 + v11->f0x8_64);
    }
    v12 = sub_140b02ec0(v8, v5);
    v13 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 == 0) {
        if ((uint8_t)sub_140b02ec0(v5, v8) == 0) {
            if ((uint8_t)sub_1455cd970(v8->f0x20_64) == 0) {
                if ((uint8_t)sub_1455cd970(v5->f0x20_64) == 0) {
                    if (v10 == NULL) {
                        return 0;
                    }
                    if (v10->f0x2c_8 > 1) {
                        return 0;
                    }
                    v10->f0x2c_8 = v10->f0x2c_8 + 1;
                    v13 = 0;
                } else {
                    v13 = 0;
                }
            } else {
                v13 = 0;
            }
        }
    }
    v14 = (void *)a1->f0x8_64;
    if (v14 == NULL) {
        sub_144e43930(v8, local_3a8);
    } else {
        sub_144f20ec0(v14, local_3a8, 0, v8);
    }
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf68)(v5, v8, *(uint64_u *)local_3a8)   == 0) {
        return 0;
    }
    v15 = (void *)a1->f0x8_64;
    if (v15 == NULL) {
        sub_144e43930(v5, local_3a8);
    } else {
        sub_144f20ec0(v15, local_3a8, 1, v5);
    }
    v16 = v8->vt->vf68(v8, v5, *(uint64_u *)local_3a8);
    if ((uint8_t)v16 == 0) {
        return 0;
    }
    v17 = (struct s_1402feac0_36 *)v8->f0x20_64;
    v18 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 != NULL);
    if (v17 == NULL) {
        v19 = u128(0x3be560423be56042, 0x3be560423be56042);
        v20 = 3.4028235e38f;
    } else {
        v21 = v17->f0x2d4_32;
        v19 = v_fmax_x86_32x4(u128(0x3be560423be56042, 0x3be560423be56042), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v20 = as_f32(v17->f0x28_32);
    }
    v22 = (struct s_1402feac0_37 *)v5->f0x20_64;
    if (v22 == NULL) {
        *(uint32_u *)&local_4f8[108] = 0;
        v23 = 3.4028235e38f;
    } else {
        v24 = v22->f0x2d4_32;
        v23 = as_f32(v22->f0x28_32);
        *(uint32_u *)&local_4f8[108] = v18;
        v19 = v_fmax_x86_32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    }
    v25 = (void *)a1->f0x8_64;
    if (((v25 != NULL) | (uint8_t)v13) == 0) {
        local_278 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_268 = v19;
        if ((uint8_t)sub_14074c970(v17, &local_268, &local_278) == 0) {
            local_298 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_288 = v19;
            if ((uint8_t)sub_14074c970(v22, &local_288, &local_298) == 0) {
                if (v10 == NULL) {
                    return 0;
                }
                v26 = v10->f0x2c_32;
                if ((v26 & 0xff00) != 0) {
                    return 0;
                }
                v10->f0x2c_32 = v26 | 0x100;
            }
        }
    }
    if (v10 == NULL) {
        if (v25 == NULL) {
            sub_144e43930(v8, local_3a8);
        } else {
            sub_144f20ec0(v25, local_3a8, 0, v8);
        }
        v27 = (void *)a1->f0x8_64;
        if (v27 == NULL) {
            sub_144e43930(v5, &local_228);
        } else {
            sub_144f20ec0(v27, &local_228, 1, v5);
        }
        v28 = local_228;
        v29 = *(uint64_u *)local_3a8;
        *(ptr_u *)local_3c0 = v5;
        *(uint64_u *)&local_3c0[8] = v28;
        *(uint16_u *)&local_3c0[16] = 1;
        v30 = (uint8_t)sub_140441670(v8, v29, local_3c0);
        if (((uint8_t)*(uint32_u *)&local_4f8[108] & v30) != 1) {
            if (v30 == 0) {
                v31 = 0;
                v32 = 0xffffffff;
                goto L_b65;
            }
        } else if (v20 * 0.1f > v23) {
            v31 = 0;
            v32 = 0xffffffff;
            goto L_b65;
        }
        if ((uint8_t)sub_140b02ec0(v5, v8) == 0) {
            v31 = 0xffffffff;
            v32 = 1;
        } else {
            v31 = 0;
            v32 = 0xffffffff;
        }
    L_b65:
        v33 = (void *)a1->f0x8_64;
        if (v33 == NULL) {
            sub_144e43930(v5, local_3a8);
        } else {
            sub_144f20ec0(v33, local_3a8, 1, v5);
        }
        v34 = (void *)a1->f0x8_64;
        if (v34 == NULL) {
            sub_144e43930(v8, &local_228);
        } else {
            sub_144f20ec0(v34, &local_228, 0, v8);
        }
        v35 = local_228;
        v36 = *(uint64_u *)local_3a8;
        *(ptr_u *)local_3c0 = v8;
        *(uint64_u *)&local_3c0[8] = v35;
        *(uint16_u *)&local_3c0[16] = 1;
        v37 = (uint8_t)sub_140441670(v5, v36, local_3c0);
        if ((*(uint8_t *)&local_4f8[108] & v37) == 0) {
            if (v37 == 0) {
                v31 = v32;
                goto L_b77;
            }
        } else if (v23 * 0.1f > v20) {
            v31 = v32;
            goto L_b77;
        }
        if ((uint8_t)sub_140b02ec0(v8, v5) != 0) {
            v31 = v32;
        }
    L_b77:
        if (v31 == -1) {
            return 0;
        }
        v38 = (void *)a1->f0x8_64;
        v39 = v31;
        v40 = 1;
        if (v38 == NULL) {
            v41 = 0;
        } else {
            v41 = *(uint16_u *)(v38 + (v39 << 1) + 40);
        }
    } else {
        v10->f0x1e_8 = (uint8_t)((v10->f0x1c_32 + 0x10000) >> 16);
        v39 = v10->f0x1c_32 >> 31;
        v41 = (uint16_t)(*(uint128_t *)((void *)v10 + 16) >> 96);
        v40 = 0;
    }
    *(uint32_u *)&local_4f8[108] = v41;
    v42 = *(ptr_u *)(local_4f8 + ((uint64_t)(uint32_t)v39 << 3) + 136);
    v43 = sub_1401c0010(v42, v41);
    v44 = v42->f0x10_32;
    v45 = v44 + (v44 == 0);
    v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
    if (*(uint16_u *)(v46 + 8) != (uint16_t)(v45 >> 16)) {
        return 0;
    }
    v47 = *(ptr_u *)v46;
    if (v47 == NULL) {
        return 0;
    }
    v48 = (struct s_1402feac0_41 *)v47->f0x8_64;
    *(uint32_u *)&local_4f8[132] = v39;
    v49 = (struct s_1402feac0_42 *)v48->f0x20_64;
    if (v49 == NULL) {
        return 0;
    }
    if ((uint16_t)v43 != 0xfffe && v49->f0x10_8 == 6) {
        *(uint16_u *)&local_4f8[112] = v43;
        v50 = (uint16_t)sub_1403dc2f0(v47, (uint16_t)v43);
        if (v50 == 0xffff || v50 >= v49->f0x9a_16) {
            return 0;
        }
        v49 = *(ptr_u *)(v49->f0x70_64 + ((uint64_t)v50 << 3));
        if (v49 == NULL) {
            return 0;
        }
        v43 = *(uint16_u *)&local_4f8[112];
    }
    if ((v49->f0x11_8 & 0x20) != 0) {
        return 0;
    }
    *(uint16_u *)&local_4f8[112] = v43;
    v51 = (struct s_1402feac0_43 *)v42->f0x8_64;
    v52 = *(uint128_u *)((void *)v42 + 248);
    v53 = 1 - *(uint32_u *)&local_4f8[132];
    *(uint64_u *)&local_4f8[152] = 0;
    v54 = (struct s_1402feac0_44 *)v51->f0x20_64;
    *(uint64_u *)&local_3a8[136] = 0;
    *(uint8_t *)&local_3a8[149] = 0;
    *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3a8[128] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    *(uint32_u *)&local_4f8[104] = v53;
    *(uint128_u *)&local_4f8[72] = 0;
    *(uint128_u *)&local_4f8[32] = v52;
    sub_145080170(local_3a8, v42, v54, 0, *(uint64_u *)&local_4f8[32], *(uint64_u *)&local_4f8[40], local_128, local_128, &local_228, *(uint64_u *)&local_4f8[72], __unset(stack_58), 0);
    v55 = *(ptr_u *)(local_4f8 + ((uint64_t)v53 << 3) + 136);
    *(ptr_u *)&local_4f8[160] = v55;
    if (v40 == 0) {
        v56 = (void *)v55->f0x20_64;
        local_2b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_2a8 = v19;
        v57 = sub_14074c970(v56, &local_2a8, &local_2b8);
        v58 = v10->f0x1c_32;
        if ((uint8_t)v57 == 0) {
            v59 = v58 & 0x80ffffff;
        } else {
            v60 = v58 >> 24;
            v59 = (v58 & 0xffffff) | (((v60 & 0xffffff80) | ((v60 + 1) & 0x7f)) << 24);
        }
        v10->f0x1c_32 = v59;
        *(uint64_u *)&local_4f8[152] = v59 >> 16;
        v61 = (uint8_t)v13 | ((v59 & 0x78000000) == 0);
        v13 = (v13 & 0xffffffffffffff00) | v61;
        if (v61 != 0) {
            v62 = *(uint128_t *)v10;
            v63 = v10->f0xc_32;
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = *(uint128_t *)((void *)v10 + 16);
            v66 = v_fadd32x4(v62, v62);
            v67 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
            v71 = v_fmuladd32x4(v68, v66, v_fmul32x4(v69, v64));
            v72 = v_fmuladd32x4(v_fneg32x4(v64), v70, v_fmul32x4(v67, v66));
            v73 = v_fmuladd32x4(v_fneg32x4(v70), v68, v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a4 = v_shuffle32x4(v72, v_shuffle32x4(v73, v71, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 16) = v_shuffle32x4(v71, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 32) = v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 48) = v65;
            v74 = 0;
            goto L_b88;
        }
        sub_1451c3650(a1);
    }
    sub_140104090(local_448, v55, 0);
    sub_1414493b0(*(uint16_u *)&local_4f8[112], v42, local_168);
    v75 = *(uint128_t *)local_448;
    v76 = *(uint128_t *)local_168;
    v77 = *(uint128_t *)&local_168[16];
    v78 = *(uint128_t *)&local_168[32];
    v79 = *(uint128_t *)&local_448[16];
    v80 = *(uint128_t *)&local_448[32];
    v81 = v_fsub32x4(*(uint128_t *)&local_448[48], *(uint128_u *)&local_168[48]);
    v55 = *(ptr_u *)&local_4f8[160];
    v82 = v_shuffle32x4(v_fmul32x4(v76, v75), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v77, v75), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v78, v75), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(v76, v79), 0, 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v77, v79), 0, 0, 1, 2, 7);
    v87 = v_shuffle32x4(v_fmul32x4(v78, v79), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4(v_fmul32x4(v76, v80), 0, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fmul32x4(v77, v80), 0, 0, 1, 2, 7);
    v90 = v_shuffle32x4(v_fmul32x4(v78, v80), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
    v93 = v_shuffle32x4(v_fmul32x4(v76, v81), 0, 0, 1, 2, 7);
    v94 = v_shuffle32x4(v_fmul32x4(v77, v81), 0, 0, 1, 2, 7);
    v95 = v_shuffle32x4(v_fmul32x4(v81, v78), 0, 0, 1, 2, 7);
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v88, v89, 0, 2, 4, 6), v_shuffle32x4(v88, v89, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 16) = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 32) = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 48) = v_fadd32x4(v_shuffle32x4(v100, v101, 0, 2, 4, 6), v_shuffle32x4(v100, v101, 1, 3, 5, 7));
    v74 = (v13 & 0xffffffffffffff00) | 1;
    v10 = NULL;
L_b88:
    v102 = (void *)a5;
    v103 = *(ptr_u *)(v42->f0x8_64 + 32);
    if (v103 == NULL) {
        v104 = *(uint16_u *)&local_4f8[112];
        v105 = 0x3f800000;
        v106 = 0x3f80000000000000;
        v107 = u128(0x3f800000, 0x0);
        v108 = 0;
    } else {
        v109 = *(uint16_u *)&local_4f8[112];
        if (v109 == 0xfffe) {
            v104 = v109;
            v105 = 0x3f800000;
            v106 = 0x3f80000000000000;
            v107 = u128(0x3f800000, 0x0);
            v108 = 0;
        } else if (v103->f0x10_8 != 6) {
            v104 = v109;
            v105 = 0x3f800000;
            v106 = 0x3f80000000000000;
            v107 = u128(0x3f800000, 0x0);
            v108 = 0;
        } else {
            v110 = (uint16_t)sub_1403dc2f0(v42, v109);
            if (v110 == 0xffff) {
                v105 = 0x3f800000;
                v106 = 0x3f80000000000000;
                v107 = u128(0x3f800000, 0x0);
                v108 = 0;
                v102 = (void *)a5;
                v104 = *(uint16_u *)&local_4f8[112];
            } else {
                v104 = *(uint16_u *)&local_4f8[112];
                v102 = (void *)a5;
                if (v110 >= v103->f0x9a_16) {
                    v105 = 0x3f800000;
                    v106 = 0x3f80000000000000;
                    v107 = u128(0x3f800000, 0x0);
                    v108 = 0;
                } else {
                    v111 = v103->f0x78_64 + ((uint32_t)v110 << 6);
                    v105 = *(uint128_t *)v111;
                    v106 = *(uint128_t *)(v111 + 16);
                    v107 = *(uint128_t *)(v111 + 32);
                    v108 = *(uint128_t *)(v111 + 48);
                }
            }
        }
    }
    v112 = *(uint128_t *)((void *)v42 + 128);
    v113 = *(uint128_t *)((void *)v42 + 80);
    v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v115 = v_fmuladd32x4(v_shuffle64x2(v114, v114, 1, 3), 0x4200000042000000, v112);
    v116 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v117 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v116, v116);
    v118 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = rsqrtps(v120);
    v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v120);
    v123 = rcpps(v122);
    v124 = v_select32x4(v_fcmp_oeq32x4(v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123));
    v125 = v_fmul32x4(v105, v124);
    v126 = v_fmul32x4(v106, v124);
    v127 = v_fmul32x4(v107, v124);
    v128 = v_fround_rtz32x4(v_fmul32x4(v115, v117));
    v129 = v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
    v130 = ((uint128_t)v129 << 64) | v129;
    v131 = v_shuffle32x4(0, *(uint128_u *)((void *)v42 + 96), 4, 5, 6, 3);
    v132 = (uint32_t)v125;
    v133 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), v130, 0, 1, 2, 4);
    v134 = (uint32_t)v126;
    v135 = (uint32_t)v127;
    v136 = (uint32_t)v108;
    v137 = v_shuffle32x4(0, *(uint128_u *)((void *)v42 + 112), 4, 5, 6, 3);
    v138 = v55->f0x70_32;
    v139 = v_fmuladd32x4(v137, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmuladd32x4(v113, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v133)));
    v140 = v_fmuladd32x4(v137, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
    v141 = v55->f0x78_32;
    v142 = v_fmuladd32x4(v137, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
    v143 = v_fmuladd32x4(v137, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v113)));
    v144 = v55->f0x74_32;
    v145 = v_shuffle32x4(v139, v130, 0, 1, 2, 4);
    v146 = v55->f0x50_32;
    v147 = v_fround_rtz32x4(v_fmul32x4(v145, v117));
    v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
    v149 = v55->f0x54_32;
    v150 = v55->f0x64_32;
    v151 = v_shuffle32x4(v_shuffle32x4(v139, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v145), 4, 5, 2, 3), v_add16x8(v133, v_shuffle32x4(v148, v148, 0, 0, 0, 0)), 0, 1, 2, 7);
    v152 = *(uint128_t *)((void *)v55 + 128);
    v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v154 = v55->f0x58_32;
    v155 = v55->f0x60_32;
    *(uint128_t *)&local_4f8[112] = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v55->f0x68_32;
    *(uint128_t *)&local_3e8[16] = v151;
    v157 = v_shuffle32x4(v_fadd32x4(v151, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v153, v153, 1, 3), v_fneg32x4(v152))), *(uint128_u *)&local_3e8[16], 0, 1, 2, 7);
    v158 = v_fround_rtz32x4(v_fmul32x4(v157, v117));
    v159 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v158));
    v160 = v_shuffle32x4(v_shuffle32x4(v157, v_fmuladd32x4(v_fneg32x4(v158), u128(0x4200000042000000, 0x4200000042000000), v157), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v157), 0, 1, 2, 7);
    v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v162 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v161, v161, 1, 3), v_fneg32x4(v160));
    v163 = v_shuffle32x4(v140, v143, 0, 4, 1, 5);
    v164 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
    v165 = v_shuffle32x4(v163, v164, 0, 4, 1, 5);
    v166 = v_shuffle32x4(v163, v164, 2, 6, 3, 7);
    v167 = v_shuffle32x4(v_shuffle32x4(v140, v143, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v168 = v_shuffle32x4(v_fmul32x4(v140, v162), 0, 0, 1, 2, 7);
    v169 = v_shuffle32x4(v_fmul32x4(v142, v162), 0, 0, 1, 2, 7);
    v170 = v_shuffle32x4(v_fmul32x4(v143, v162), 0, 0, 1, 2, 7);
    v171 = v_fadd32x4(v_shuffle32x4(v170, v169, 0, 2, 4, 6), v_shuffle32x4(v170, v169, 1, 3, 5, 7));
    v172 = v_fadd32x4(v_shuffle32x4(v168, v169, 0, 2, 4, 6), v_shuffle32x4(v168, v169, 1, 3, 5, 7));
    *(uint128_t *)v102 = v_fmuladd32x4(v167, *(uint128_u *)&local_4f8[112], v_fmuladd32x4(v166, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
    *(uint128_t *)(v102 + 16) = v_fmuladd32x4(v167, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v155, v155, 0, 0, 0, 0))));
    *(uint128_t *)(v102 + 32) = v_fmuladd32x4(v167, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
    *(uint128_t *)(v102 + 48) = v_fadd32x4(v_shuffle32x4(v172, v171, 0, 2, 4, 6), v_shuffle32x4(v172, v171, 1, 3, 5, 7));
    v173 = *(ptr_u *)(v42->f0x8_64 + 32);
    if (v173 != NULL && (uint16_t)v104 != 0xfffe) {
        if (v173->f0x10_8 == 6) {
            v174 = (uint16_t)sub_1403dc2f0(v42, v104);
            if (v174 == 0xffff || v174 >= v173->f0x9a_16) {
                *(uint64_u *)local_448 = 0x3f800000;
                *(uint64_u *)&local_448[8] = 0;
                *(uint64_u *)&local_448[16] = 0x3f80000000000000;
                *(uint64_u *)&local_448[24] = 0;
                *(uint64_u *)&local_448[32] = 0;
                *(uint64_u *)&local_448[40] = 0x3f800000;
                *(uint128_t *)&local_448[48] = 0;
            } else {
                v175 = v173->f0x78_64 + ((uint32_t)v174 << 6);
                v176 = *(v256_u *)v175;
                *(v256_u *)&local_448[32] = *(v256_u *)(v175 + 32);
                *(v256_u *)local_448 = v176;
            }
            v102 = (void *)a5;
            goto L_b105;
        }
    }
    *(uint64_u *)local_448 = 0x3f800000;
    *(uint64_u *)&local_448[8] = 0;
    *(uint64_u *)&local_448[16] = 0x3f80000000000000;
    *(uint64_u *)&local_448[24] = 0;
    *(uint64_u *)&local_448[32] = 0;
    *(uint64_u *)&local_448[40] = 0x3f800000;
    *(uint128_t *)&local_448[48] = 0;
L_b105:
    v177 = *(ptr_u *)&local_448[64];
    *(uint32_u *)&local_4f8[112] = v74;
    if ((uint8_t)v74 != 0) {
        v178 = 0;
    } else {
        v178 = *(uint128_t *)((void *)v10 + 32);
    }
    v179 = *(uint128_u *)&local_4f8[136];
    v180 = *(uint32_u *)&local_4f8[104];
    *(uint128_t *)local_3e8 = v178;
    local_238 = v179;
    if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, v102, a4, &local_238, v180, local_3e8, local_3fc, local_168) == 0) {
        v181 = *(uint32_u *)&local_4f8[104];
        local_3f8 = *(uint128_u *)&local_4f8[136];
        if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, 0, v102, &local_3f8, v181, local_3e8, local_3fc, local_168) != 0) {
            return 1;
        }
        if (*(uint8_t *)&local_4f8[112] == 0) goto L_1402fffd8;
    } else {
        v182 = *(uint8_t *)&local_4f8[112];
        *(uint32_u *)*(uint64_u *)&local_4f8[168] = 0;
        if (v182 == 0) {
            v183 = *(uint128_t *)local_3e8;
            v184 = (void *)a5;
            v185 = (void *)v10 + 32;
            v186 = *(uint64_u *)&local_4f8[152];
            *(uint128_t *)v185 = v_shuffle32x4(v183, *(uint128_u *)v185, 0, 1, 2, 7);
            if (v186 < 3) {
                return 1;
            }
            v187 = *(uint128_t *)(a4 + 48);
            v188 = v_fsub32x4(*(uint128_t *)(v184 + 48), v187);
            v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v192 = rsqrtps(v191);
            v193 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v191) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v191);
            if (v_fcmp_olt32x4(v193, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) != 0) {
                return 1;
            }
            if ((v186 & 1) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v183, 0)) & 7) == 0) {
                v194 = rcpps(v193);
                v195 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v193, v194, u128(0xbf800000bf800000, 0xbf800000bf800000))), v194, v194), v188);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4512) == 0) {
                    v196 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v196->f0x11a0_8 = 1;
                    *(uint64_u *)((void *)v196 + 4496) = 0x7e50015b00000001;
                    *(uint64_u *)((void *)v196 + 4504) = 0x2291212a09c5f917;
                }
                v197 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4496;
                v198 = *(uint128_t *)v197;
                v199 = v_lshr32x4(v198, 11) ^ v198;
                v200 = (v_shl32x4(v199, 13) ^ v199) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v201 = v195 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v202 = v_lshr32x4(v200, 20) ^ v200;
                *(uint128_t *)v197 = v202;
                v203 = (uint128_t)as_u32(as_f32((uint32_t)v_lshr32x4(v202, 8) | 0x3f800000) + -1.0f);
                v204 = v_fmuladd32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v205 = v_fmul32x4(v204, v204);
                v206 = v_fmul32x4(v205, v204);
                v207 = v_fmul32x4(v205, v205);
                v208 = (uint32_t)v201;
                v209 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_shuffle32x4(v201, v201, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v213 = rsqrtps(v212);
                v214 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v209);
                v183 = v_fmuladd32x4(v214, v_fmuladd32x4(v_fmul32x4(v207, v206), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fmuladd32x4(v_fmul32x4(v206, v205), u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v206, u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v204))), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v206, v206)), u128(0xba72600cba72600c, 0xba72600cba72600c), v_fneg32x4(v_fmuladd32x4(v207, u128(0x3d1eda813d1eda81, 0x3d1eda813d1eda81), v_fmuladd32x4(v205, u128(0xbefd9e41befd9e41, 0xbefd9e41befd9e41), u128(0x3f8000003f800000, 0x3f8000003f800000))))), v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v_shuffle32x4(v214, v214, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7), v_shuffle32x4(v195, v195, 1, 2, 4, 7))))));
            }
            v215 = *(uint32_u *)&local_4f8[104];
            *(uint128_t *)local_1a8 = *(uint128_t *)a4;
            *(uint128_t *)&local_1a8[16] = *(uint128_t *)(a4 + 16);
            *(uint128_t *)&local_1a8[32] = *(uint128_t *)(a4 + 32);
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_fmuladd32x4(v183, v193, v188), u128(0x3f0000003f000000, 0x3f0000003f000000), v187);
            local_248 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, v184, local_1a8, &local_248, v215, local_3e8, local_3fc, local_168) != 0) {
                return 1;
            }
            v216 = *(uint32_u *)&local_4f8[104];
            local_258 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, local_1a8, a4, &local_258, v216, local_3e8, local_3fc, local_168) != 0) {
                return 1;
            }
            v217 = *(uint32_u *)&local_4f8[104];
            *(uint32_u *)*(uint64_u *)&local_4f8[168] = 0x3f800000;
            local_3f8 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, 0, a5, &local_3f8, v217, local_3e8, local_3fc, local_168) == 0) goto L_1402fffd8;
            return 1;
        }
        v218 = *(v256_u *)a4;
        v219 = (void *)a5;
        v220 = *(uint32_u *)&local_4f8[104];
        *(v256_u *)(v219 + 32) = *(v256_u *)(a4 + 32);
        *(v256_u *)v219 = v218;
        local_3f8 = *(uint128_u *)&local_4f8[136];
        if ((uint8_t)sub_1444304a0(local_3a8, v177, local_448, 0, v219, &local_3f8, v220, local_3e8, local_3fc, local_168) != 0) {
            return 1;
        }
    }
    v221 = *(ptr_u *)&local_4f8[160];
    v222 = (*(uint8_t *)(v221 + 24) >> 4) & 1;
    v223 = (*(uint8_t *)(v221 + 25) >> 5) & 2;
    v224 = (struct s_1402feac0_46 *)sub_1402b3960(*(uint64_u *)&g_14a95dee0 + 368, v222 > v223 ? (uint32_t)v222 : (uint32_t)v223);
    if (v224 == NULL) {
        v225 = 0xffff;
    } else {
        v226 = (struct s_1402feac0_47 *)a5;
        v227 = *(uint16_u *)&local_4f8[108];
        v228 = *(uint128_t *)local_3e8;
        v229 = *(uint128_t *)v226;
        v230 = *(uint128_t *)((void *)v226 + 16);
        v231 = *(uint128_t *)((void *)v226 + 32);
        v232 = *(uint128_t *)((void *)v226 + 48);
        v233 = v_shuffle32x4(v231, v_shuffle32x4(v229, v230, 0, 5, 2, 3), 4, 5, 2, 3);
        v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 2, 0, 5, 6), v_shuffle32x4(v233, v233, 1, 2, 4, 5));
        v235 = v_fadd32x4(v234, v_shuffle32x4(v233, v233, 0, 1, 6, 4));
        v236 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v233, v234), v235, 0, 1, 2, 7));
        v237 = rsqrtps(v236);
        v238 = v_shuffle32x4(v_shuffle32x4(v230, v231, 4, 5, 2, 3), v229, 2, 0, 5, 4);
        v239 = v_shuffle32x4(v_shuffle32x4(v229, v230, 4, 5, 2, 3), v231, 0, 5, 2, 3);
        v240 = v_shuffle32x4(v239, v239, 1, 2, 4, 4);
        v241 = v_fadd32x4(v238, v240);
        v242 = v_fsub32x4(v238, v240);
        v243 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v244 = v226->f0x28_32;
        v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
        v246 = v_shuffle32x4(v241, v242, 4, 1, 2, 3);
        v247 = v_shuffle32x4(v241, v242, 0, 5, 2, 3);
        v248 = (uint32_t)v243;
        v249 = v226->f0x0_32;
        v250 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
        v251 = v226->f0x14_32;
        v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
        v253 = (uint32_t)(*(uint32_u *)&local_4f8[132] == 1) << 31;
        v254 = (uint32_t)v_fcmp_olt32x4(0, v235);
        *(uint128_t *)v224 = v_select32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v243, v243, 3, 3, 7, 7), v_shuffle32x4(v242, v236, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v252, v245) & v_fcmp_olt32x4(v250, v245), v_fmul32x4(v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v241, v242, 1, 0, 6, 6), v236, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v250, v252), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v247, v247, 1, 2), v236, 0, 5, 2, 3), v_shuffle32x4(v243, v243, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v246, v246, 0, 2, 5, 4), v236, 4, 1, 2, 3)))));
        *(uint128_t *)((void *)v224 + 16) = v232;
        v224->f0x1c_32 = v227 | v253;
        v255 = (void *)v224 + 32;
        *(uint128_t *)v255 = v_shuffle32x4(v228, *(uint128_u *)v255, 0, 1, 2, 7);
        v224->f0x2c_32 = 0;
        v256 = (struct s_1402feac0_48 *)((void * (*)(FD_ANYARGS))sub_1401bd7d0)((uint8_t)v253, (uint8_t)v227);
        v225 = ((uint32_t)(uint64_t)v224 - v256->f0x8_32) / v256->f0x14_32;
    }
    a1->f0x5c_16 = v225;
    return 2;
L_1402fffd8:
    v257 = (struct s_1402feac0_50 *)a5;
    v258 = *(uint128_t *)v257;
    v259 = *(uint128_t *)((void *)v257 + 16);
    v260 = *(uint128_t *)((void *)v257 + 32);
    v261 = *(uint128_t *)((void *)v257 + 48);
    v262 = v_shuffle32x4(v260, v_shuffle32x4(v258, v259, 0, 5, 2, 3), 4, 5, 2, 3);
    v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 2, 0, 5, 6), v_shuffle32x4(v262, v262, 1, 2, 4, 5));
    v264 = v_fadd32x4(v263, v_shuffle32x4(v262, v262, 0, 1, 6, 4));
    v265 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v262, v263), v264, 0, 1, 2, 7));
    v266 = rsqrtps(v265);
    v267 = v_shuffle32x4(v_shuffle32x4(v259, v260, 4, 5, 2, 3), v258, 2, 0, 5, 4);
    v268 = v_shuffle32x4(v_shuffle32x4(v258, v259, 4, 5, 2, 3), v260, 0, 5, 2, 3);
    v269 = v_shuffle32x4(v268, v268, 1, 2, 4, 4);
    v270 = v_fadd32x4(v267, v269);
    v271 = v_fsub32x4(v267, v269);
    v272 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v266, v266), v265), u128(0x3f0000003f000000, 0x3f0000003f000000)), v266, v266));
    v273 = v257->f0x28_32;
    v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
    v275 = v_shuffle32x4(v270, v271, 4, 1, 2, 3);
    v276 = v_shuffle32x4(v270, v271, 0, 5, 2, 3);
    v277 = (uint32_t)v272;
    v278 = v257->f0x0_32;
    v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
    v280 = v257->f0x14_32;
    v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
    v282 = (uint32_t)v_fcmp_olt32x4(0, v264);
    *(uint128_t *)v10 = v_select32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v272, v272, 3, 3, 7, 7), v_shuffle32x4(v271, v265, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v279, v274) & v_fcmp_olt32x4(v281, v274), v_fmul32x4(v_shuffle32x4(v272, v272, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v270, v271, 1, 0, 6, 6), v265, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v279, v281), v_fmul32x4(v_shuffle32x4(v272, v272, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v276, v276, 1, 2), v265, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v275, v275, 0, 2, 5, 4), v265, 4, 1, 2, 3)))));
    v283 = v10->f0x1c_32 & 0x8000ffff;
    *(uint128_t *)((void *)v10 + 16) = v261;
    v10->f0x1c_32 = v283;
    return 2;
}
