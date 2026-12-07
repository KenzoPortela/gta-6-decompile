#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fe7080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_140134960.h"
#include "americas/src/sub_story/game/renderer/renderer_140134970.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/control/control_1417f49b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edea50.h"

void sub_144fe7080(struct s_144fe7080_0 *a1, struct s_144fe7080_1 *a2, struct s_144fe7080_2 *a3)
{
    struct s_144fe7080_32 *v1;
    struct s_144fe7080_33 *v2;
    struct s_144fe7080_34 *v3;
    uint32_t v4, v9, v10, v11, v13, v41, v55, v94, v96, v103, v105, v108, v173, v175, v179, v181, v186,
        v188, v193, v195, v199, v204, v216, v217, v219, v229, v231, v235;
    uint64_t v5, v7, v20, v28, v63, v64, v69, v90, v117, v121, v124, v137, v141, v144, v160, v168, v172,
        v185, v192, v197, v200, v205, v206, v233, v236, v238;
    struct s_144fe7080_1 *v6;
    struct s_144fe7080_54 *v8;
    int8_t v12, v15, v46, v104, v170, v174, v180, v187, v194, v202;
    uint8_t v14;
    uint128_t v16, v17, v19, v21, v23, v24, v25, v26, v27, v29, v30, v32, v33, v37, v38, v39, v40, v43,
        v44, v45, v47, v51, v52, v53, v54, v61, v65, v67, v68, v70, v72, v73, v75, v76, v77, v79, v80,
        v81, v82, v84, v85, v86, v92, v119, v120, v125, v126, v127, v129, v130, v131, v132, v133, v134,
        v139, v140, v145, v146, v147, v149, v150, v151, v152, v153, v159, v161, v162, v163, v164, v165,
        v166, v167, v220, v221, v226, v227, v228;
    struct s_144fe7080_55 *v18, *v49;
    v256_t v22, v31, v34, v35, v36, v58, v60, v66, v71, v88, v89;
    void *v42, *v56, *v59, *v74, *v78, *v83, *v87, *v95, *v98, *v101, *v116, *v118, *v123, *v136, *v138,
        *v143, *v218, *v224, *v232, *v234, *v237;
    struct s_144fe7080_59 *v48;
    struct s_1401348f0_0 *v50;
    struct s_144fe7080_63 *v57;
    struct s_144fe7080_61 *v62;
    struct s_144fe7080_35 *v91;
    struct s_144fe7080_36 *v93;
    float v97, v99, v106, v109, v110, v111, v112, v113, v114, v122, v142, v157, v158, v176, v182, v189,
        v196, v210, v211, v212, v213, v223;
    struct s_144fe7080_56 *v100;
    struct s_144fe7080_58 *v102;
    struct s_144fe7080_37 *v107;
    uint16_t v115, v135, v214;
    struct s_144fe7080_65 *v128;
    struct s_144fe7080_66 *v148;
    struct s_144fe7080_67 *v154;
    struct s_144fe7080_69 *v155;
    struct s_144fe7080_71 *v156;
    struct s_144fe7080_38 *v169;
    struct s_144fe7080_40 *v171;
    struct s_144fe7080_41 *v177;
    struct s_144fe7080_43 *v178;
    struct s_144fe7080_44 *v183;
    struct s_144fe7080_46 *v184;
    struct s_144fe7080_47 *v190;
    struct s_144fe7080_49 *v191;
    struct s_144fe7080_72 *v198;
    struct s_144fe7080_50 *v201;
    struct s_144fe7080_51 *v203;
    struct s_144fe7080_53 *v207, *v209, *v215, *v222, *v225;
    struct s_144fe7080_74 *v208;
    struct s_144fe7080_64 *v230;
    uint8_t local_180[40];
    uint8_t local_158[64];
    uint8_t local_118[48];
    uint8_t local_e8[64];

    v1 = (struct s_144fe7080_32 *)a2->f0x0_64;
    v2 = (struct s_144fe7080_33 *)a2->f0x10_64;
    v3 = (struct s_144fe7080_34 *)a2->f0x18_64;
    *(ptr_u *)&local_180[24] = v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v4 = v1->f0x4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = a2;
            v7 = v4;
            v8 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v7 = v4;
                v8 = NULL;
            } else {
                v9 = v6->f0x30_32;
                v10 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v11 = ((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9);
                v7 = v11;
                v8 = (struct s_144fe7080_54 *)(v11 == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        }
        v12 = v1->f0x0_8;
        v13 = ((uint64_t)v6 & 0xffffffffffffff00) | v12;
        v14 = v1->f0xa4_8;
        *(ptr_u *)&local_180[8] = a3;
        a1->f0x144_64 = 0x3f8000003f800000;
        a1->f0x14c_32 = 0x3f800000;
        v15 = a2->f0xc5_8;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (__builtin_expect(!!(v15 == 0), 1)) {
                if (v12 == 2) {
                    v16 = v8->f0x6c_32;
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = (struct s_144fe7080_55 *)v8->f0x28_64;
                    v19 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)((void *)v8 + 80), v17, 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    a1->f0x144_64 = v19;
                    a1->f0x14c_32 = (uint32_t)(v19 >> 64);
                    v20 = *(uint64_u *)(v18->f0x0_64 + 144);
                    if (v20 != (uint64_t)sub_14022ba20) {
                        ((fn_t)v20)(v18, local_158, v17);
                        v21 = *(uint128_t *)&local_158[48];
                    } else {
                        v22 = *(v256_u *)((void *)v18 + 64);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v18 + 80);
                        *(v256_u *)local_158 = v22;
                        v23 = *(uint128_t *)((void *)v18 + 112);
                        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                    }
                    v25 = *(uint128_t *)local_158;
                    v26 = *(uint128_t *)&local_158[16];
                    v27 = *(uint128_t *)&local_158[32];
                    a3 = *(ptr_u *)&local_180[8];
                    a1->f0x0_64 = v25;
                    a1->f0x8_32 = (uint32_t)(v25 >> 64);
                    a1->f0xc_32 = 0;
                    a1->f0x10_64 = v26;
                    a1->f0x18_32 = (uint32_t)(v26 >> 64);
                    a1->f0x1c_32 = 0;
                    a1->f0x20_64 = v27;
                    a1->f0x28_32 = (uint32_t)(v27 >> 64);
                    a1->f0x2c_32 = 0;
                    a1->f0x30_64 = v21;
                    a1->f0x38_32 = (uint32_t)(v21 >> 64);
                    a1->f0x3c_32 = 0x3f800000;
                    v28 = *(uint64_u *)(v18->f0x0_64 + 152);
                    if (v28 != (uint64_t)sub_145edea50) {
                        v28 = ((fn_t)v28)(v18, local_158, v26, v27);
                        v29 = *(uint128_t *)&local_158[48];
                        v30 = 0;
                    } else {
                        v31 = *(v256_u *)((void *)v18 + 128);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v18 + 144);
                        *(v256_u *)local_158 = v31;
                        v32 = *(uint128_t *)((void *)v18 + 176);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v29 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                        v30 = 0;
                    }
                    v34 = v_shuffle128x2(concat256_128(v30, v29), *(v256_u *)&local_158[32], 2, 0);
                    v35 = v_shuffle32x8(v256(0, 0, 0, 0), *(v256_u *)local_158, 8, 9, 10, 3, 12, 13, 14, 7);
                    *(uint32_u *)&local_180[20] = (v28 & 0xffffffffffffff00) | 2;
                    v36 = v_shuffle32x8(v34, *(v256_u *)&g_146175f20, 0, 1, 2, 11, 4, 5, 6, 15);
                    v37 = trunc128_256(v35);
                    v38 = extract128_256(v35, 128);
                    v39 = trunc128_256(v36);
                    v40 = extract128_256(v36, 128);
                    goto L_b8;
                }
                v41 = (uint64_t)v12 - 4;
                if (v41 > 1) {
                    if (v12 == 3) {
                        if ((v14 & 1) == 0) goto L_144fe7b8c;
                        v13 = ((uint64_t)v6 & 0xffffffffffffff00) | 3;
                    }
                    v1 = *(ptr_u *)&local_180[24];
                    a3 = *(ptr_u *)&local_180[8];
                    v42 = (void *)v1 + 80;
                    v43 = *(uint128_t *)((void *)v1 + 32);
                    v44 = *(uint128_t *)((void *)v1 + 48);
                    v45 = *(uint128_t *)((void *)v1 + 64);
                    v46 = 1;
                    v47 = *(uint128_t *)v42;
                    goto L_b4;
                }
            L_144fe7b8c:
                v48 = *(ptr_u *)&local_180[24];
                v49 = (struct s_144fe7080_55 *)v8->f0x28_64;
                *(uint32_u *)&local_180[20] = v13;
                v50 = (struct s_1401348f0_0 *)sub_140134920(v49, v48->f0xa8_32, 0);
                if (v50 == NULL) {
                    v37 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v38 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v51 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v52 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v53 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v54 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v39 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v40 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    a3 = *(ptr_u *)&local_180[8];
                } else if (v12 != 4) {
                    if (v12 != 3) {
                        v55 = 0;
                    } else {
                        v55 = v14 >> 1;
                    }
                    v56 = (void *)sub_1401348f0(v50, *(uint32_u *)(*(uint64_u *)&local_180[24] + 172));
                    v57 = (struct s_144fe7080_63 *)VCALL(v56, 9)(v56, v55);
                    a3 = *(ptr_u *)&local_180[8];
                    if (v57 == NULL) {
                        VCALL(v49, 18)(v49, local_158);
                        v52 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v51 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                        VCALL(v49, 19)(v49, local_158);
                        v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v39 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v40 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                    } else {
                        v58 = *(v256_u *)((void *)v8 + 96);
                        *(v256_u *)local_e8 = *(v256_u *)((void *)v8 + 64);
                        *(v256_u *)&local_e8[32] = v58;
                        v59 = (void *)v57->f0x48_64;
                        v60 = *(v256_u *)v59;
                        *(v256_u *)&local_118[16] = *(v256_u *)(v59 + 16);
                        *(v256_u *)local_118 = v60;
                        sub_140134970(local_158, local_118, local_e8);
                        v61 = *(uint128_t *)((void *)v57 + 32);
                        a1->f0x144_64 = v61;
                        a1->f0x14c_32 = (uint32_t)(v61 >> 64);
                        v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                        v51 = v38;
                        v52 = v37;
                        v39 = v54;
                        v40 = v53;
                    }
                } else {
                    v62 = (struct s_144fe7080_61 *)sub_1401348f0(v50, *(uint32_u *)(*(uint64_u *)&local_180[24] + 172));
                    v63 = *(uint64_u *)(v62->f0x0_64 + 104);
                    if (v63 != (uint64_t)sub_14503f490) {
                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v63))(v62)   != 0) goto L_b64;
                    }
                    if ((v62->f0x29c_8 & 1) != 0) {
                        v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 384), 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 400), 4, 5, 6, 3);
                        v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 336), 4, 5, 6, 3);
                        v52 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 320), 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)((void *)v62 + 368), 0x3f800000, 0, 1, 2, 4);
                        v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 352), 4, 5, 6, 3);
                        v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 416), 4, 5, 6, 3);
                        v40 = v_shuffle32x4(*(uint128_t *)((void *)v62 + 432), 0x3f800000, 0, 1, 2, 4);
                        a3 = *(ptr_u *)&local_180[8];
                        goto L_b69;
                    }
                L_b64:
                    a3 = *(ptr_u *)&local_180[8];
                    v64 = *(uint64_u *)(v49->f0x0_64 + 144);
                    if (v64 != (uint64_t)sub_14022ba20) {
                        ((fn_t)v64)(v49, local_158);
                        v65 = *(uint128_t *)&local_158[48];
                    } else {
                        v66 = *(v256_u *)((void *)v49 + 64);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v49 + 80);
                        *(v256_u *)local_158 = v66;
                        v67 = *(uint128_t *)((void *)v49 + 112);
                        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v65 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                    }
                    v52 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                    v51 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                    v69 = *(uint64_u *)(v49->f0x0_64 + 152);
                    if (__builtin_expect(!!(v69 != (uint64_t)sub_145edea50), 0)) {
                        ((fn_t)v69)(v49, local_158);
                        v70 = *(uint128_t *)&local_158[48];
                    } else {
                        v71 = *(v256_u *)((void *)v49 + 128);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v49 + 144);
                        *(v256_u *)local_158 = v71;
                        v72 = *(uint128_t *)((void *)v49 + 176);
                        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v70 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72);
                    }
                    v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                    v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v53 = v_shuffle32x4(v65, 0x3f800000, 0, 1, 2, 4);
                    v39 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                    v40 = v_shuffle32x4(v70, 0x3f800000, 0, 1, 2, 4);
                }
            L_b69:
                *(uint128_u *)&a1->f0x10_64 = v51;
                *(uint128_u *)a1 = v52;
                *(uint128_u *)&a1->f0x30_64 = v53;
                *(uint128_u *)&a1->f0x20_64 = v54;
                goto L_b8;
            }
        }
        a3 = *(ptr_u *)&local_180[8];
        if (v15 == 0) {
            v74 = (void *)v1 + 80;
            v43 = *(uint128_t *)((void *)v1 + 32);
            v44 = *(uint128_t *)((void *)v1 + 48);
            v45 = *(uint128_t *)((void *)v1 + 64);
            v46 = 1;
            v47 = *(uint128_t *)v74;
            goto L_b4;
        }
    } else {
        a1->f0x144_64 = 0x3f8000003f800000;
        a1->f0x14c_32 = 0x3f800000;
        if (a2->f0xc5_8 == 0) {
            v43 = 0x3f800000;
            v44 = 0x3f80000000000000;
            v45 = u128(0x3f800000, 0x0);
            v47 = 0;
            v46 = 1;
            v13 = 0;
            goto L_b4;
        }
        v13 = 0;
    }
    v75 = a2->f0xb0_32;
    v76 = a2->f0xb4_32;
    v77 = a2->f0xb8_32;
    v78 = (void *)a2 + 112;
    v43 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 128));
    v44 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 144));
    v45 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 160));
    v46 = 0;
    v47 = *(uint128_t *)v78;
L_b4:
    a1->f0x0_64 = v43;
    a1->f0x8_32 = (uint32_t)(v43 >> 64);
    a1->f0xc_32 = 0;
    a1->f0x10_64 = v44;
    a1->f0x18_32 = (uint32_t)(v44 >> 64);
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = v45;
    a1->f0x28_32 = (uint32_t)(v45 >> 64);
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = v47;
    a1->f0x38_32 = (uint32_t)(v47 >> 64);
    a1->f0x3c_32 = 0x3f800000;
    if (v46 != 0) {
        if (v1 == NULL) {
            v79 = u128(0x3f800000, 0x0);
            v80 = 0;
            v81 = 0x3f800000;
            v82 = 0x3f80000000000000;
        } else {
            v83 = (void *)v1 + 144;
            v79 = *(uint128_t *)((void *)v1 + 128);
            v81 = *(uint128_t *)((void *)v1 + 96);
            v82 = *(uint128_t *)((void *)v1 + 112);
            v80 = *(uint128_t *)v83;
        }
    } else {
        v84 = a2->f0xb4_32;
        v85 = a2->f0xb0_32;
        v86 = a2->f0xb8_32;
        v87 = (void *)a2 + 112;
        v79 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 160));
        v81 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 128));
        v82 = v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 144));
        v80 = *(uint128_t *)v87;
    }
    v88 = v_shuffle32x8(concat256_128(v80, v79), *(v256_u *)&g_146175f20, 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint32_u *)&local_180[20] = v13;
    v89 = v_shuffle32x8(concat256_128(v82, v81), v256(0, 0, 0, 0), 0, 1, 2, 11, 4, 5, 6, 15);
    v37 = trunc128_256(v89);
    v38 = extract128_256(v89, 128);
    v39 = trunc128_256(v88);
    v40 = extract128_256(v88, 128);
L_b8:
    *(v256_u *)((void *)a1 + 64) = concat256_128(v38, v37);
    *(v256_u *)((void *)a1 + 96) = concat256_128(v40, v39);
    v90 = v2->f0x70_32;
    a1->f0xc4_32 = (uint32_t)sub_144fe86f0(a2);
    if (__builtin_expect(!!((v2->f0x99_8 & 1) != 0), 1)) {
        v90 = a2->f0x284_8;
    }
    v91 = (struct s_144fe7080_35 *)v2->f0x8_64;
    v92 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0xc0_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)((void *)a1 + 128) = v92;
    a1->f0x8c_f32 = as_f32((uint32_t)v_shuffle32x4(v92, v92, 3, 3, 7, 7)) * a2->f0xe0_f32;
    a1->f0xd4_32 = a2->f0xf8_32;
    a1->f0xd8_32 = v2->f0x80_32;
    a1->f0x90_32 = a2->f0x258_32;
    *(uint64_u *)local_180 = 0;
    a1->f0x130_32 = 0xffffffff;
    v93 = (struct s_144fe7080_36 *)v2->f0x10_64;
    if (__builtin_expect(!!(v93 != NULL), 0)) {
        v94 = a3->f0x28_32;
        v95 = (void *)a3->f0x20_64;
        v96 = v94 + 1;
        a3->f0x28_32 = v96;
        a1->f0x130_32 = v94;
        v97 = a2->f0x164_f32;
        v98 = v95 + ((uint64_t)v94 << 5);
        *(uint32_u *)(v98 + 4) = a2->f0x160_32;
        v99 = v97 + -1.1920929e-7f;
        *(uint32_u *)(v98 + 8) = (uint32_t)~(int32_t)-(int32_t)(v99 < 0.0f) & as_u32(f32_min_x86(1.0f, v99));
        *(uint32_u *)(v98 + 12) = v93->f0x34_32;
        v100 = (struct s_144fe7080_56 *)((void * (*)(FD_ANYARGS))sub_140134770)(v93->f0x0_64, local_180, (uint8_t)v96);
        if (v100 == NULL) {
            v100 = *(ptr_u *)&g_14a92da38;
        }
        *(uint32_u *)v98 = (uint32_t)((*(uint64_u *)(v100->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v101 = v98 + 16;
        *(uint64_u *)v101 = 0;
        *(uint64_u *)(v101 + 8) = 0x3f8000003f800000;
        v102 = *(ptr_u *)local_180;
        if (v102 != NULL) {
            if (v102->f0xc_16 != 1 || v102->f0x8_16 != 1) {
                v103 = popcnt64(((uint32_t)v90 > 62 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f))) & v102->f0x0_64);
                v104 = v102->f0x10_8;
                v105 = (v103 > 1 ? v103 : 1) - 1;
                v106 = (float)(int32_t)(v105 >> (v104 & 0x1f)) * v102->f0x1c_f32;
                *(float_u *)v101 = (float)(int32_t)(v104 > 31 ? v105 : v105 & (shl32(1, v104) - 1)) * v102->f0x18_f32;
                *(float_u *)(v98 + 20) = v106;
                *(uint64_u *)(v98 + 24) = v102->f0x18_64;
            }
        }
    }
    a1->f0x128_32 = 0xffffffff;
    v107 = (struct s_144fe7080_37 *)v2->f0x20_64;
    if (__builtin_expect(!!(v107 != NULL), 0)) {
        v108 = a3->f0x8_32;
        *(ptr_u *)&local_180[8] = a3;
        *(uint64_u *)&local_180[32] = (uint64_t)v108 * 88 + a3->f0x0_64;
        a3->f0x8_32 = v108 + 1;
        v109 = v107->f0xd0_f32;
        a1->f0x128_32 = v108;
        v110 = (float)(int32_t)(*(uint32_u *)&g_14abbef40 % 0x1e8480);
        v111 = v107->f0xd4_f32 - v109;
        if (!(v111 > 0.0f)) {
            v112 = 0.0f;
        } else {
            v113 = (a2->f0xd4_f32 - v109) / v111;
            v112 = as_f32((uint32_t)~(int32_t)-(int32_t)(v113 < 0.0f) & as_u32(f32_min_x86(1.0f, v113)));
        }
        v114 = v110 * 0.001f;
        v115 = v107->f0x18_16;
        if (__builtin_expect(!!(v115 == 0), 0)) {
            v116 = (void *)v107->f0x28_64;
            if (v116 == NULL) {
                v117 = 0;
            } else {
                v117 = *(uint128_t *)v116;
            }
        } else {
            v118 = (void *)v107->f0x10_64;
            v117 = *(uint128_t *)(v118 + ((uint64_t)(uint32_t)((uint64_t)v115 + 0xffffffff) << 5) + 16);
            if (v115 != 1) {
                v119 = *(uint128_t *)(v118 + 32);
                v120 = *(uint128_t *)(v118 + 48);
                if (!(as_f32((uint32_t)v119) > v112)) {
                    v121 = (uint64_t)v115 - 1;
                    v122 = as_f32((uint32_t)v119);
                    v123 = v118 + 80;
                    for (;;) {
                        v124 = v121 - 1;
                        if (v121 == 1) goto L_b100;
                        v119 = *(uint128_t *)(v123 - 16);
                        v125 = *(uint128_t *)v123;
                        if (as_f32((uint32_t)v119) > v112) {
                            v126 = v120;
                            v120 = v125;
                            break;
                        }
                        v121 = v124;
                        v122 = as_f32((uint32_t)v119);
                        v123 = v123 + 32;
                        v120 = v125;
                    }
                } else {
                    v122 = as_f32((uint32_t)*(uint128_t *)v118);
                    v126 = *(uint128_t *)(v118 + 16);
                }
                v127 = (uint128_t)as_u32(v112 - v122);
                v117 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v127, v127, 0, 0, 0, 0)), v_fsub32x4(v120, v126), v126);
            }
        }
    L_b100:
        v128 = *(ptr_u *)&local_180[32];
        v129 = v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0);
        v128->f0x8_64 = v117;
        v130 = *(uint128_t *)((void *)v107 + 144);
        v131 = rcpps(v130);
        v132 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v131, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v131, v131);
        v133 = v_fmul32x4(v_fmul32x4(v129, *(uint128_u *)((void *)v107 + 112)), v132);
        v128->f0x18_64 = v133;
        v134 = v107->f0xb0_32;
        v128->f0x20_64 = v_fmul32x4(v133, v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_shuffle32x4(v134, v134, 0, 0, 0, 0)));
        v128->f0x38_64 = v132;
        v128->f0x48_f32 = v107->f0xb4_f32 * 0.01f;
        v135 = v107->f0x38_16;
        if (__builtin_expect(!!(v135 == 0), 0)) {
            v136 = (void *)v107->f0x48_64;
            if (v136 == NULL) {
                v137 = 0;
            } else {
                v137 = *(uint128_t *)v136;
            }
        } else {
            v138 = (void *)v107->f0x30_64;
            v137 = *(uint128_t *)(v138 + ((uint64_t)((uint32_t)v135 - 1) << 5) + 16);
            if (__builtin_expect(!!(v135 != 1), 0)) {
                v139 = *(uint128_t *)(v138 + 32);
                v140 = *(uint128_t *)(v138 + 48);
                if (!(as_f32((uint32_t)v139) > v112)) {
                    v141 = (uint64_t)v135 - 1;
                    v142 = as_f32((uint32_t)v139);
                    v143 = v138 + 80;
                    for (;;) {
                        v144 = v141 - 1;
                        if (v141 == 1) goto L_b102;
                        v139 = *(uint128_t *)(v143 - 16);
                        v145 = *(uint128_t *)v143;
                        if (as_f32((uint32_t)v139) > v112) {
                            v146 = v140;
                            v140 = v145;
                            break;
                        }
                        v141 = v144;
                        v142 = as_f32((uint32_t)v139);
                        v143 = v143 + 32;
                        v140 = v145;
                    }
                } else {
                    v142 = as_f32((uint32_t)*(uint128_t *)v138);
                    v146 = *(uint128_t *)(v138 + 16);
                }
                v147 = (uint128_t)as_u32(v112 - v142);
                v137 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_shuffle32x4(v147, v147, 0, 0, 0, 0)), v_fsub32x4(v140, v146), v146);
            }
        }
    L_b102:
        v148 = *(ptr_u *)&local_180[32];
        v148->f0x10_64 = v137;
        v149 = *(uint128_t *)((void *)v107 + 160);
        v150 = rcpps(v149);
        v151 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v150, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150);
        v152 = v_fmul32x4(v_fmul32x4(v129, *(uint128_u *)((void *)v107 + 128)), v151);
        v148->f0x28_64 = v152;
        v153 = v107->f0xc0_32;
        v148->f0x30_64 = v_fmul32x4(v152, v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_shuffle32x4(v153, v153, 0, 0, 0, 0)));
        v148->f0x40_64 = v151;
        v148->f0x4c_f32 = v107->f0xc4_f32 * 0.01f;
        v154 = (struct s_144fe7080_67 *)sub_140134770(v107->f0x0_64, local_180);
        if (v154 == NULL) {
            v154 = *(ptr_u *)&g_14a958678;
        }
        *(uint32_u *)*(uint64_u *)&local_180[32] = (uint32_t)((*(uint64_u *)(v154->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v155 = (struct s_144fe7080_69 *)sub_140134770(v107->f0x8_64, local_180);
        if (v155 == NULL) {
            v155 = *(ptr_u *)&g_14a92da38;
        }
        v156 = *(ptr_u *)&local_180[32];
        a3 = *(ptr_u *)&local_180[8];
        v156->f0x4_32 = (uint32_t)((*(uint64_u *)(v155->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v157 = a2->f0x174_f32;
        v156->f0x50_32 = a2->f0x170_32;
        v158 = v157 + -1.1920929e-7f;
        v156->f0x54_32 = (uint32_t)~(int32_t)-(int32_t)(v158 < 0.0f) & as_u32(f32_min_x86(1.0f, v158));
    }
    a1->f0x94_32 = (int16_t)a2->f0x260_16;
    a1->f0x98_32 = a2->f0x264_32;
    v159 = *(uint128_t *)((void *)a2 + 624);
    a1->f0x9c_64 = v159;
    a1->f0xa4_32 = (uint32_t)(v159 >> 64);
    v160 = ((uint32_t)(a2->f0xc5_8 == 1) << 6) + (uint64_t)a2;
    v161 = *(uint128_t *)(v160 + 48);
    a1->f0xc_32 = v161;
    a1->f0x1c_32 = (uint32_t)(v161 >> 32);
    a1->f0x2c_32 = (uint32_t)(v161 >> 64);
    v162 = *(uint128_t *)(v160 + 64);
    a1->f0x150_64 = v162;
    a1->f0x158_32 = (uint32_t)(v162 >> 64);
    v163 = *(uint128_t *)(v160 + 80);
    a1->f0x15c_64 = v163;
    a1->f0x164_32 = (uint32_t)(v163 >> 64);
    v164 = *(uint128_t *)(v160 + 96);
    a1->f0x168_64 = v164;
    a1->f0x170_32 = (uint32_t)(v164 >> 64);
    v165 = *(uint128_t *)&a2->f0xb0_32;
    v166 = rcpps(v165);
    v167 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166);
    a1->f0x174_64 = v167;
    a1->f0x17c_32 = (uint32_t)(v167 >> 64);
    v168 = v2->f0x54_64;
    *(uint128_u *)((void *)a1 + 168) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v2->f0x50_32, v168, 64, 64), (uint128_t)v168, 0, 2, 5, 7), (uint128_t)v3->f0x4_32, 0, 1, 2, 4);
    a1->f0xbc_32 = v2->f0x60_32;
    a1->f0xc0_32 = v3->f0x8_32;
    a1->f0xc8_64 = v2->f0x64_64;
    a1->f0xd0_32 = v2->f0x6c_32;
    v169 = (struct s_144fe7080_38 *)sub_140134770(v91->f0x0_64, local_180);
    if (v169 == NULL) {
        v169 = *(ptr_u *)&g_14a92da38;
    }
    v170 = 1;
    a1->f0x10c_32 = (uint32_t)((*(uint64_u *)(v169->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xdc_32 = 0;
    a1->f0xe4_64 = 0x3f8000003f800000;
    v171 = *(ptr_u *)local_180;
    if (v171 != NULL) {
        if (__builtin_expect(!!(v171->f0xc_16 != 1 || v171->f0x8_16 != 1), 1)) {
            if ((uint32_t)v90 > 62) {
                v172 = 0xffffffffffffffff;
            } else {
                v172 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f));
            }
            v173 = popcnt64(v172 & v171->f0x0_64);
            v174 = v171->f0x10_8;
            v175 = (v173 > 1 ? v173 : 1) - 1;
            v176 = (float)(int32_t)(v175 >> (v174 & 0x1f)) * v171->f0x1c_f32;
            a1->f0xdc_f32 = (float)(int32_t)(v174 > 31 ? v175 : v175 & (shl32(1, v174) - 1)) * v171->f0x18_f32;
            a1->f0xe0_f32 = v176;
            a1->f0xe4_64 = v171->f0x18_64;
            v170 = 0;
        }
    }
    *(uint64_u *)local_180 = 0;
    v177 = (struct s_144fe7080_41 *)sub_140134770(v91->f0x8_64, local_180);
    if (v177 == NULL) {
        v177 = *(ptr_u *)&g_14a958678;
    }
    a1->f0x110_32 = (uint32_t)((*(uint64_u *)(v177->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    v178 = *(ptr_u *)local_180;
    if ((v170 & (v178 != NULL)) == 1) {
        v179 = popcnt64(((uint32_t)v90 > 62 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f))) & v178->f0x0_64);
        v180 = v178->f0x10_8;
        v181 = (v179 > 1 ? v179 : 1) - 1;
        v182 = (float)(int32_t)(v181 >> (v180 & 0x1f)) * v178->f0x1c_f32;
        a1->f0xdc_f32 = (float)(int32_t)(v180 > 31 ? v181 : v181 & (shl32(1, v180) - 1)) * v178->f0x18_f32;
        a1->f0xe0_f32 = v182;
        a1->f0xe4_64 = v178->f0x18_64;
    }
    *(uint64_u *)local_180 = 0;
    v183 = (struct s_144fe7080_44 *)sub_140134770(v91->f0x10_64, local_180);
    if (v183 == NULL) {
        v183 = *(ptr_u *)&g_1490c7260;
    }
    a1->f0x114_32 = (uint32_t)((*(uint64_u *)(v183->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xec_32 = 0;
    a1->f0xf4_64 = 0x3f8000003f800000;
    v184 = *(ptr_u *)local_180;
    if (v184 != NULL) {
        if (v184->f0xc_16 != 1 || v184->f0x8_16 != 1) {
            if ((uint32_t)v90 > 62) {
                v185 = 0xffffffffffffffff;
            } else {
                v185 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f));
            }
            v186 = popcnt64(v185 & v184->f0x0_64);
            v187 = v184->f0x10_8;
            v188 = (v186 > 1 ? v186 : 1) - 1;
            v189 = (float)(int32_t)(v188 >> (v187 & 0x1f)) * v184->f0x1c_f32;
            a1->f0xec_f32 = (float)(int32_t)(v187 > 31 ? v188 : v188 & (shl32(1, v187) - 1)) * v184->f0x18_f32;
            a1->f0xf0_f32 = v189;
            a1->f0xf4_64 = v184->f0x18_64;
        }
    }
    *(uint64_u *)local_180 = 0;
    v190 = (struct s_144fe7080_47 *)sub_140134770(v91->f0x18_64, local_180);
    if (v190 == NULL) {
        v190 = *(ptr_u *)&g_14a92da38;
    }
    a1->f0x118_32 = (uint32_t)((*(uint64_u *)(v190->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xfc_32 = 0;
    a1->f0x104_64 = 0x3f8000003f800000;
    v191 = *(ptr_u *)local_180;
    if (v191 != NULL) {
        if (v191->f0xc_16 != 1 || v191->f0x8_16 != 1) {
            if ((uint32_t)v90 > 62) {
                v192 = 0xffffffffffffffff;
            } else {
                v192 = ~((uint64_t)0xffffffffffffffff << (((uint8_t)v90 + 1) & 0x3f));
            }
            v193 = popcnt64(v192 & v191->f0x0_64);
            v194 = v191->f0x10_8;
            v195 = (v193 > 1 ? v193 : 1) - 1;
            v196 = (float)(int32_t)(v195 >> (v194 & 0x1f)) * v191->f0x1c_f32;
            a1->f0xfc_f32 = (float)(int32_t)(v194 > 31 ? v195 : v195 & (shl32(1, v194) - 1)) * v191->f0x18_f32;
            a1->f0x100_f32 = v196;
            a1->f0x104_64 = v191->f0x18_64;
        }
    }
    a1->f0x11c_32 = 0;
    v197 = v91->f0x20_64;
    if (v197 != 0) {
        *(uint64_u *)local_180 = 0;
        v198 = (struct s_144fe7080_72 *)sub_140134770(v197, local_180);
        if (v198 == NULL) {
            v199 = 0;
        } else {
            v199 = (*(uint64_u *)(v198->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
        a1->f0x11c_32 = v199;
    }
    v200 = v91->f0x28_64;
    v201 = *(ptr_u *)&local_180[24];
    v202 = *(uint32_u *)&local_180[20];
    if (v200 != 0) {
        *(uint64_u *)local_180 = 0;
        v203 = (struct s_144fe7080_51 *)sub_140134770(v200, local_180);
        if (v203 == NULL) {
            v203 = *(ptr_u *)&g_149f361d0;
        }
    } else {
        v203 = *(ptr_u *)&g_149f361d0;
    }
    a1->f0x124_32 = (uint32_t)((*(uint64_u *)(v203->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    a1->f0x12c_32 = 0xffffffff;
    if (__builtin_expect(!!((a2->f0x259_8 & 2) != 0), 1)) {
        v204 = a3->f0x18_32;
        v205 = a3->f0x10_64;
        a3->f0x18_32 = v204 + 1;
        a1->f0x12c_32 = v204;
        v206 = v205 + ((uint64_t)v204 * 9 + (uint64_t)v204 * 18 + v204);
        *(uint64_u *)v206 = a2->f0x110_64;
        *(float_u *)(v206 + 12) = 1.0f - f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a2->f0x150_32) * 0.001f);
        *(uint32_u *)(v206 + 8) = a2->f0x120_32;
        *(uint64_u *)(v206 + 16) = a2->f0x128_64;
        *(uint32_u *)(v206 + 24) = a2->f0x130_32;
    }
    a1->f0x138_64 = v2->f0x84_64;
    a1->f0x140_32 = v2->f0x8c_32;
    a1->f0xb8_32 = 0;
    v207 = (struct s_144fe7080_53 *)v2->f0x18_64;
    if (__builtin_expect(!!(v207 != NULL), 0)) {
        v208 = (struct s_144fe7080_74 *)sub_140134770(v207->f0x0_64, local_158);
        if (__builtin_expect(!!(v208 == NULL), 0)) {
            v208 = *(ptr_u *)&g_14a958678;
        }
        a1->f0x120_32 = (uint32_t)((*(uint64_u *)(v208->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v209 = (struct s_144fe7080_53 *)v2->f0x18_64;
        v210 = v209->f0x8_f32;
        v211 = v209->f0xc_f32 - v210;
        if (__builtin_expect(!!(!(v211 > 0.0f)), 1)) {
            v212 = 0.0f;
        } else {
            v213 = (a2->f0xd4_f32 - v210) / v211;
            v212 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v213 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v213)), 0, 32)));
        }
        v214 = v209->f0x18_16;
        if (__builtin_expect(!!(v214 == 0), 1)) {
            v215 = (struct s_144fe7080_53 *)v209->f0x28_64;
            if (v215 == NULL) {
                v216 = 0;
                v202 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v216;
            } else {
                v217 = *(uint128_t *)v215;
                v202 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v217;
            }
        } else {
            v218 = (void *)v209->f0x10_64;
            v219 = *(uint128_t *)(v218 + ((uint64_t)((uint32_t)v214 - 1) << 5) + 16);
            if (v214 != 1) {
                v220 = *(uint128_t *)(v218 + 32);
                v221 = *(uint128_t *)(v218 + 48);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v220) > v212)), 1)) {
                    v222 = (struct s_144fe7080_53 *)((uint64_t)v214 - 1);
                    v223 = as_f32((uint32_t)v220);
                    v224 = v218 + 80;
                    for (;;) {
                        v225 = (void *)v222 - 1;
                        if ((uint64_t)v222 == 1) break;
                        v220 = *(uint128_t *)(v224 - 16);
                        v226 = *(uint128_t *)v224;
                        if (as_f32((uint32_t)v220) > v212) {
                            v227 = v221;
                            v221 = v226;
                            goto L_b136;
                        }
                        v222 = v225;
                        v223 = as_f32((uint32_t)v220);
                        v224 = v224 + 32;
                        v221 = v226;
                    }
                    v202 = *(uint32_u *)&local_180[20];
                    a1->f0xb8_32 = v219;
                    goto L_b39;
                }
                v223 = as_f32((uint32_t)*(uint128_t *)v218);
                v227 = *(uint128_t *)(v218 + 16);
            L_b136:
                v228 = (uint128_t)as_u32(v212 - v223);
                v229 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle32x4(v228, v228, 0, 0, 0, 0)), v_fsub32x4(v221, v227), v227);
                v202 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v229;
            } else {
                v202 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v219;
            }
        }
    }
L_b39:
    a1->f0x134_32 = 0xffffffff;
    if (((v202 != 6) | (v201 == NULL)) != 0) {
        return;
    }
    v230 = (struct s_144fe7080_64 *)v201->f0x8_64;
    if (v230 == NULL) {
        return;
    }
    v231 = a3->f0x38_32;
    v232 = (void *)a3->f0x30_64;
    v233 = (uint64_t)v231 * 92;
    a3->f0x38_32 = v231 + 1;
    a1->f0x134_32 = v231;
    sub_140134960(v230, local_158);
    v234 = v232 + v233;
    *(uint128_u *)v234 = *(uint128_t *)local_158;
    *(uint32_u *)(v234 + 84) = *(uint32_u *)&g_14aaec118;
    *(uint32_u *)(v234 + 88) = *(uint32_u *)&g_14aaec120;
    v235 = v230->f0x164_32;
    *(uint32_u *)(v234 + 80) = v235;
    if (v235 != 0) {
        v236 = (uint64_t)v235 << 4;
        v237 = v234 + 16;
        v238 = 0;
        for (;;) {
            *(uint128_u *)(v237 + v238) = *(uint128_t *)((void *)v230 + v238 + 368);
            v238 = v238 + 16;
            if (v236 == v238) break;
        }
    }
    return;
}

float sub_144fe86f0(struct s_144fe86f0_0 *a1)
{
    float v1, v2, v4, v5, v6;
    bool v3;
    uint32_t v7;

    if (__builtin_expect(!!((a1->f0x259_8 & 2) != 0), 0)) {
        v1 = a1->f0xec_f32;
    } else {
        v2 = a1->f0xf4_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
            v4 = a1->f0xd4_f32 / v2;
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        } else {
            v5 = 1.0f;
        }
        v6 = a1->f0xec_f32;
        v1 = f32_fma(v5, a1->f0xf0_f32 - v6, v6);
    }
    if (__builtin_expect(!!(v1 != 0.0f), 0)) {
        v7 = as_u32(1.0f / v1);
    } else {
        v7 = 0;
    }
    return as_f32(v7);
}
