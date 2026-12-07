#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a6ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d00.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143a6ff20(struct s_143a6ff20_0 *a1, uint64_t a2)
{
    struct s_14257cf90_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v13, v15, v24, v30, v31, v36, v40, v51, v53, v63, v76, v78, v79,
        v83, v85, v88, v89, v96, v106, v108, v109, v135, v141, v147, v150, v163, v164, v165, v167, v169,
        v173, v184, v186, v196, v212, v218, v232, v233, v236, v251, v253, v262, v268, v269, v270, v283,
        v286, v293, v296, v314, v317, v324, v332, v342;
    struct s_143a6ff20_32 *v7;
    struct s_143a6ff20_33 *v8;
    uint128_t v9, v17, v19, v25, v26, v118, v119, v120, v145, v146, v149, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v244, v248, v259, v272, v285, v305, v316;
    float v10, v27, v28, v29, v59, v64, v77, v91, v94, v117, v121, v132, v134, v138, v160, v161, v192,
        v197, v214, v220;
    struct s_14257cf90_0 *v12;
    struct s_143a6ff20_34 *v14;
    void *v16, *v38, *v44, *v47, *v58, *v61, *v68, *v70, *v73, *v75, *v81, *v86, *v87, *v93, *v101, *v102,
        *v104, *v107, *v115, *v171, *v177, *v180, *v189, *v191, *v194, *v201, *v203, *v206, *v208, *v209,
        *v213, *v216, *v219, *v224, *v226, *v238, *v303, *v347, *v353;
    struct s_14257cf90_0 *v18;
    struct s_143a6ff20_35 *v20;
    struct s_143a6ff20_36 *v21;
    uint64_t v22, v23, v32, v33, v35, v37, v39, v41, v46, v48, v52, v54, v55, v57, v60, v62, v65, v66,
        v67, v69, v71, v72, v74, v82, v84, v92, v95, v97, v98, v99, v100, v103, v105, v110, v111, v112,
        v122, v125, v127, v129, v130, v131, v133, v140, v148, v166, v170, v172, v174, v179, v181, v185,
        v187, v188, v190, v193, v195, v198, v199, v200, v202, v204, v205, v207, v211, v215, v217, v221,
        v222, v223, v225, v227, v228, v229, v230, v231, v249, v252, v254, v260, v267, v279, v281, v282,
        v291, v294, v295, v304, v308, v313, v322, v325, v326, v327, v331, v338, v348, v349, v350, v354,
        v355, v356;
    uint8_t v34, v168, v182;
    struct s_143a6ff20_37 *v42, *v43;
    struct s_143a6ff20_38 *v45;
    struct s_143a6ff20_39 *v49;
    struct s_143a6ff20_40 *v50;
    struct s_143a6ff20_41 *v56, *v80, *v90;
    struct s_143a6ff20_42 *v113;
    struct s_143a6ff20_43 *v114;
    struct s_143a6ff20_44 *v116;
    struct s_14257d810_1 *v123;
    struct s_14257cf90_0 *v124;
    struct s_14257d810_3 *v126;
    int32_t v128, v136, v261, v301, v312, v337, v345, v351;
    struct s_143a6ff20_45 *v137;
    struct s_143a6ff20_47 *v139;
    bool v142;
    struct s_143a6ff20_49 *v143;
    struct s_143a6ff20_48 *v144;
    struct s_143a6ff20_51 *v162;
    struct s_143a6ff20_52 *v175, *v176;
    struct s_143a6ff20_53 *v178;
    struct s_143a6ff20_54 *v183;
    struct s_143a6ff20_50 *v210;
    struct s_143a6ff20_55 *v234;
    struct s_143a6ff20_56 *v235;
    struct s_143a6ff20_57 *v237;
    v256_t v239, v240, v241, v242, v243, v245, v246, v247, v255, v256, v257, v258, v263, v264, v265, v266,
        v273, v274, v275, v276, v277, v278, v287, v288, v289, v292, v297, v298, v299, v300, v306, v307,
        v309, v310, v311, v318, v319, v320, v323, v328, v329, v330, v333, v334, v335, v336, v339, v340,
        v341, v343, v344, v352;
    struct s_143a6ff20_59 *v250;
    struct s_143a6ff20_60 *v271, *v280, *v302;
    struct s_1425799f0_0 *v284;
    struct s_143a6ff20_61 *v290;
    struct s_143a6ff20_62 *v315;
    struct s_143a6ff20_63 *v321;
    struct s_143a6ff20_64 *v346;
    uint8_t local_105d8[120];
    uint8_t local_1055c[44];
    uint8_t local_1052c[4];
    uint8_t local_10528[128];
    uint8_t local_104a8[48];
    uint8_t local_10478[156];
    uint128_t local_103d8;
    uint128_t local_103c8;
    uint128_t local_103b8;
    uint128_t local_103a8;
    uint8_t local_10398[64];
    uint8_t local_10358[16];
    uint8_t local_10348[16];
    uint8_t local_10338[48];
    uint8_t local_10308[48];
    uint32_t local_102d8;
    uint8_t local_102d0[40];
    uint8_t local_101f8[32];
    uint8_t local_101d8[40];
    uint8_t local_101a8[48];
    uint128_t local_10178;
    uint128_t local_10168;
    uint128_t local_10158;
    uint128_t local_10148;
    uint128_t local_10138;
    uint128_t local_10128;
    uint128_t local_10118;
    uint8_t local_10108[32772];
    uint8_t local_80f8[32772];

    __chkstk();
    v1 = *(ptr_u *)&g_1491f9190;
    *(ptr_u *)&local_10308[16] = v1;
    *(uint32_u *)&local_10308[24] = 0;
    *(uint64_u *)&local_10308[32] = a2 + 0x1ca078;
    *(uint64_u *)&local_10308[40] = a2 + 0x1ca090;
    *(ptr_u *)local_10308 = a1;
    *(uint64_u *)&local_10308[8] = a2;
    v2 = a1->f0xd4_32;
    v3 = -(v2 & 1) & 0x26;
    v4 = ((uint8_t)v2 & 2) == 0 ? v3 : v3 | 0x15;
    if (((uint8_t)v2 & 3) != 0) {
        *(uint32_u *)&local_10308[24] = v4;
    }
    local_10138 = a1->f0xf0_64;
    sub_14257e190(local_1055c, &local_10138);
    local_10148 = a1->f0x100_64;
    sub_14257e190(local_10108, &local_10148);
    v5 = *(uint32_u *)local_1055c;
    v6 = *(uint32_u *)local_10108;
    local_102d8 = v6;
    if (__builtin_expect(!!(((v6 != 0) & (v5 != 0)) != 1), 0)) {
        return 0;
    }
    v7 = (struct s_143a6ff20_32 *)sub_14257cf90(v1, v5);
    v8 = (struct s_143a6ff20_33 *)sub_14257cf90(*(uint64_u *)&g_1491f9190, v6);
    if (v7 == NULL) {
        a1->f0x18_32 = 6;
        return 0;
    }
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        if ((a1->f0xd4_8 & 4) == 0) {
            a1->f0x18_32 = 7;
            return 0;
        }
        v8 = (struct s_143a6ff20_33 *)sub_14257d430(*(uint64_u *)&g_1491f9190, (void *)a1 + 256, local_10108);
        if (v8 == NULL) {
            a1->f0x18_32 = 1;
            return 0;
        }
        v9 = *(uint128_t *)local_10108;
        local_102d8 = v8->f0x38_32;
        *(uint128_t *)&a1->f0x100_64 = v9;
        v10 = as_f32(rsqrtss(0x47000000));
        a1->f0xe0_f32 = f32_fma(f32_fma(v10 * v10 * 32768.0f, -0.5f, 0.5f), v10, v10) * 32768.0f;
        v11 = 0x43000000;
    } else {
        v11 = 0x41000000;
    }
    local_10158 = *(uint128_t *)&a1->f0x100_64;
    if ((uint8_t)sub_1425799c0(v8, &local_10158, v4, local_102d0) == 0) {
        v12 = *(ptr_u *)&g_1491f9190;
        v13 = *(uint32_u *)&local_10308[24];
        local_10118 = *(uint128_t *)(*(uint64_u *)local_10308 + 256);
        if ((uint8_t)sub_14257d9b0(v12, &local_10118, &local_102d8, v13, local_102d0, v11) == 0) {
            return 0;
        }
        sub_14257cf90(*(uint64_u *)&g_1491f9190, local_102d8);
    }
    v14 = *(ptr_u *)local_10308;
    v15 = *(uint32_u *)&local_10308[24];
    v16 = (void *)v14 + 240;
    v17 = *(uint128_t *)v16;
    local_10168 = v17;
    if ((uint8_t)sub_1425799c0(v7, &local_10168, v15, local_101d8) == 0) {
        v18 = *(ptr_u *)&g_1491f9190;
        local_10128 = *(uint128_t *)v16;
        if ((uint8_t)sub_14257d9b0(v18, &local_10128, local_1055c, v15, local_101d8, 0x41000000) == 0) {
            return 0;
        }
        v7 = (struct s_143a6ff20_32 *)sub_14257cf90(*(uint64_u *)&g_1491f9190, *(uint32_u *)local_1055c);
        v17 = *(uint128_t *)v16;
    }
    v19 = v_fsub32x4(v17, *(uint128_u *)((void *)v14 + 256));
    v20 = *(ptr_u *)&local_10308[40];
    v21 = (struct s_143a6ff20_36 *)v20->f0x10010_64;
    v22 = *(uint64_u *)&local_101d8[32] << 18;
    v23 = v7->f0x38_32 & 0x3ffff;
    *(ptr_u *)&local_105d8[96] = v20;
    v24 = v21->f0x8_32;
    v25 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27;
    v30 = -(int32_t)(1.1754944e-38f <= v27);
    if (v24 == 0) {
        v31 = (uint32_t)sub_1400f6200(10);
        v21->f0x8_32 = v31;
        v21->f0x0_64 = v21->f0x18_64;
        if (v31 != 0) {
            v32 = 0;
            do {
                *(uint64_u *)(v21->f0x0_64 + (v32 << 3)) = 0;
                v32 = v32 + 1;
            } while (v31 != v32);
        }
        v21->f0x38_8 = 1;
        v33 = v31;
        v34 = 0;
    } else {
        v33 = v24;
        v34 = v21->f0x38_8 == 0;
    }
    v35 = v22 | v23;
    v36 = v21->f0x10_32 + 1;
    v21->f0x10_32 = v36;
    if (v36 != (uint32_t)v33 || v34 != 0) {
        v37 = (uint32_t)v33;
        v38 = (void *)v21->f0x0_64;
    } else {
        v39 = sub_1400f6200(v33);
        v38 = (void *)v21->f0x18_64;
        v37 = (uint32_t)v39;
        memset(v38, 0, v37 << 3);
        v40 = v21->f0x8_32;
        if (v40 != 0) {
            v41 = 0;
            do {
                v42 = *(ptr_u *)(v21->f0x0_64 + (v41 << 3));
                while (v42 != NULL) {
                    v43 = (struct s_143a6ff20_37 *)v42->f0x38_64;
                    v44 = v38 + ((v42->f0x0_64 % v37) << 3);
                    v42->f0x38_64 = *(uint64_u *)v44;
                    *(ptr_u *)v44 = v42;
                    v42 = v43;
                }
                v41 = v41 + 1;
            } while (v41 != v40);
        }
        v21->f0x8_32 = v39;
        v21->f0x0_64 = (uint64_t)v38;
    }
    v45 = (struct s_143a6ff20_38 *)v21->f0x28_64;
    v46 = (v35 % v37) << 3;
    v47 = v38 + v46;
    v48 = *(uint64_u *)v47;
    v45->f0x0_64 = v35;
    v21->f0x28_64 = v45->f0x0_64;
    v45->f0x38_64 = v48;
    *(ptr_u *)v47 = v45;
    v49 = *(ptr_u *)(v21->f0x0_64 + v46);
    *(uint128_u *)((void *)v49 + 8) = 0;
    *(uint128_u *)((void *)v49 + 24) = *(uint128_u *)&local_101d8[8];
    v49->f0x28_64 = *(uint64_u *)&local_101d8[24];
    v49->f0x30_8 = 12;
    v50 = *(ptr_u *)&local_10308[32];
    v51 = v50->f0x4_32 + 1;
    v50->f0x4_32 = v51;
    v52 = v50->f0x8_64 + (uint64_t)v51 * 24;
    *(uint32_u *)v52 = v30 & as_u32(v29);
    *(uint64_u *)(v52 + 8) = v35;
    v53 = v50->f0x4_32;
    v54 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
    v55 = v50->f0x8_64 + v54;
    *(ptr_u *)(v55 + 16) = (void *)v49 + 16;
    v49->f0x10_64 = v55;
    v56 = (struct s_143a6ff20_41 *)v50->f0x8_64;
    if (v53 < 2) {
        v57 = v53;
    } else {
        v58 = (void *)v56 + v54;
        v59 = *(float_u *)v58;
        v60 = *(uint64_u *)(v58 + 8);
        v61 = *(ptr_u *)(v58 + 16);
        v62 = v53;
        v63 = v53;
        for (;;) {
            v56 = (struct s_143a6ff20_41 *)v50->f0x8_64;
            v62 = (uint32_t)v62 >> 1;
            v64 = *(float_u *)((void *)v56 + v62 * 24);
            if (!(v64 > v59)) {
                v62 = v63;
                break;
            }
            v65 = v63;
            v66 = (v62 << 3) + (v62 << 4);
            v67 = (v65 << 3) + (v65 << 4);
            v68 = (void *)v56 + v67;
            *(float_u *)v68 = v64;
            *(uint64_u *)(v68 + 8) = *(uint64_u *)((void *)v56 + v66 + 8);
            v69 = v50->f0x8_64;
            v70 = *(ptr_u *)(v69 + v66 + 16);
            v71 = v69 + v67;
            *(ptr_u *)(v71 + 16) = v70;
            *(uint64_u *)v70 = v71;
            if (v63 <= 3) {
                v56 = (struct s_143a6ff20_41 *)v50->f0x8_64;
                break;
            }
            v63 = v62;
        }
        if ((uint32_t)v62 == v53) {
            v57 = v53;
        } else {
            v57 = (uint32_t)v62;
            v72 = (v57 << 3) + (v57 << 4);
            v73 = (void *)v56 + v72;
            *(float_u *)v73 = v59;
            *(uint64_u *)(v73 + 8) = v60;
            v74 = v50->f0x8_64 + v72;
            *(ptr_u *)(v74 + 16) = v61;
            *(uint64_u *)v61 = v74;
            v56 = (struct s_143a6ff20_41 *)v50->f0x8_64;
        }
    }
    *(ptr_u *)&local_105d8[104] = v14;
    v75 = (void *)v56 + v57 * 24;
    *(ptr_u *)*(uint64_u *)(v75 + 16) = v75;
    v76 = v50->f0x4_32;
    if (v76 == 0) {
        v77 = 3.4028235e38f;
        v78 = v15;
    } else {
        *(uint32_u *)&local_105d8[92] = v15;
        v79 = v76;
        v77 = 3.4028235e38f;
        v78 = v15;
        for (;;) {
            v80 = (struct s_143a6ff20_41 *)v50->f0x8_64;
            v81 = (void *)v80 + (uint64_t)v79 * 24;
            v82 = v80->f0x20_64;
            v83 = v80->f0x18_32;
            v84 = v80->f0x28_64;
            v85 = *(uint32_u *)v81;
            *(uint64_u *)&local_1055c[4] = v82;
            v80->f0x18_32 = v85;
            v86 = v81 + 8;
            v80->f0x20_64 = *(uint64_u *)v86;
            v87 = v81 + 16;
            *(uint32_u *)v81 = v83;
            v80->f0x28_64 = *(uint64_u *)v87;
            *(uint64_u *)v86 = v82;
            *(uint64_u *)v87 = v84;
            *(ptr_u *)v80->f0x28_64 = (void *)v80 + 24;
            *(ptr_u *)*(uint64_u *)v87 = v81;
            v88 = v50->f0x4_32;
            v89 = v88 - 1;
            v50->f0x4_32 = v89;
            if (v89 >= 2) {
                v90 = (struct s_143a6ff20_41 *)v50->f0x8_64;
                v91 = v90->f0x18_f32;
                v92 = v90->f0x20_64;
                v93 = (void *)v90->f0x28_64;
                v94 = v90->f0x30_f32;
                v95 = (uint32_t)(v91 > v94) + 1;
                if (__builtin_expect(!!(v88 != 3), 1)) {
                    if (__builtin_expect(!!(*(float_u *)((void *)v90 + v95 * 24) > v90->f0x48_f32), 1)) {
                        v95 = 3;
                        goto L_b46;
                    }
                }
                if (!(v91 > v94)) goto L_b56;
            L_b46:
                v96 = 1;
                for (;;) {
                    v97 = (uint32_t)v95;
                    v98 = v96;
                    v99 = (v97 << 3) + (v97 << 4);
                    v100 = (v98 << 3) + (v98 << 4);
                    v101 = (void *)v90 + v99;
                    v102 = (void *)v90 + v100;
                    *(uint32_u *)v102 = *(uint32_u *)v101;
                    *(uint64_u *)(v102 + 8) = *(uint64_u *)(v101 + 8);
                    v103 = v50->f0x8_64;
                    v104 = *(ptr_u *)(v103 + v99 + 16);
                    v105 = v103 + v100;
                    *(ptr_u *)(v105 + 16) = v104;
                    *(uint64_u *)v104 = v105;
                    v106 = (uint32_t)v95 << 1;
                    v90 = (struct s_143a6ff20_41 *)v50->f0x8_64;
                    v107 = (void *)v90 + v99;
                    *(float_u *)v107 = v91;
                    v108 = v50->f0x4_32;
                    if (v106 > v108 || !(v91 > *(float_u *)((void *)v90 + (uint64_t)v106 * 24))) {
                        v109 = v97;
                    } else {
                        v109 = v106;
                    }
                    if (v106 >= v108) goto continue_b53;
                    v110 = (uint32_t)((v97 << 1) + 1);
                    v82 = *(uint64_u *)&local_1055c[4];
                    if (*(float_u *)((void *)v90 + (uint64_t)v109 * 24) > *(float_u *)((void *)v90 + v110 * 24)) {
                        v109 = v110;
                    }
                continue_b53:
                    if (v109 != (uint32_t)v95) {
                        v95 = v109;
                        v96 = v97;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v95 != 1) {
                    *(uint64_u *)(v107 + 8) = v92;
                    v111 = v50->f0x8_64 + v99;
                    *(ptr_u *)(v111 + 16) = v93;
                    *(uint64_u *)v93 = v111;
                }
            }
        L_b56:
            v112 = sub_14257d2b0(*(uint64_u *)&local_10308[16], (uint32_t)v82 & 0x1ff, ((uint32_t)v82 >> 9) & 0x1ff);
            v113 = *(ptr_u *)&local_105d8[96];
            *(uint64_u *)&local_1055c[20] = v112;
            v114 = (struct s_143a6ff20_43 *)v113->f0x10010_64;
            v115 = (void *)(((v82 % v114->f0x8_32) << 3) + v114->f0x0_64);
            do {
                v116 = *(ptr_u *)v115;
                v115 = (void *)v116 + 56;
            } while (v82 != v116->f0x0_64);
            v116->f0x30_8 = v116->f0x30_8 | 1;
            v116->f0x10_64 = 0;
            if (((local_102d8 ^ (uint32_t)v82) & 0x3ffff) == 0 && v82 >> 18 == *(uint64_u *)&local_102d0[32]) goto L_b123;
            v117 = v14->f0xe0_f32;
            *(ptr_u *)&local_1055c[28] = v116;
            if (v117 > 0.0f) {
                sub_142579660(*(uint64_u *)&local_1055c[20], (void *)v116 + 24, local_10108, local_80f8);
                v118 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)local_10108, *(uint128_u *)local_80f8), *(uint128_u *)((void *)v14 + 256));
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
                *(uint64_u *)&local_1055c[12] = v77 > v121 ? v82 : *(uint64_u *)&local_1055c[12];
                v77 = f32_min_x86(v121, v77);
            }
            if ((uint8_t)sub_145053980(v14) != 0) goto L_b124;
            *(uint64_u *)&local_1055c[28] = *(uint64_u *)&local_1055c[28] + 24;
            *(uint64_u *)&local_1055c[36] = v82 >> 18;
            v122 = 0;
            do {
                v123 = *(ptr_u *)&local_1055c[20];
                v124 = *(ptr_u *)&local_10308[16];
                v125 = *(uint64_u *)&local_1055c[36];
                v126 = *(ptr_u *)&local_1055c[28];
                *(uint32_u *)local_10108 = 0;
                *(ptr_u *)local_10528 = v123;
                v127 = sub_14257d810(v124, v123, v125, v126, (uint32_t)v122, v78, local_10108, local_10528);
                v128 = *(uint32_u *)local_10108;
                *(uint64_u *)&local_105d8[112] = v122;
                if (((v128 > 0) & (uint8_t)v127) != 1) goto continue_b119;
                *(uint32_u *)&local_105d8[72] = v122 << 1;
                *(uint64_u *)&local_105d8[80] = (uint32_t)v128;
                v129 = 0;
                v130 = (uint32_t)v128;
                do {
                    v131 = (uint64_t)&local_10108[8] + v129 * 48;
                    v132 = *(float_u *)(v131 + 20);
                    v133 = v131 + 8;
                    v134 = *(float_u *)v133;
                    v135 = *(uint32_u *)*(uint64_u *)v131;
                    v136 = (v135 >> 17) & 3;
                    v137 = *(ptr_u *)local_10528;
                    v138 = v14->f0xdc_f32;
                    if (((v137 != NULL) & (v132 - v134 + (float)(int32_t)(v136 == 0 ? (uint32_t)v136 : shl32(2, (uint8_t)v136)) >= v138 + v138)) != 1) goto continue_b88;
                    v139 = *(ptr_u *)(*(uint64_u *)&local_105d8[96] + 0x10010);
                    v140 = (v137->f0x38_32 & 0x3ffff) | (*(uint64_u *)(v131 + 32) << 18);
                    v141 = v139->f0x8_32;
                    v142 = v141 == 0;
                    if (v142) {
                        v143 = NULL;
                    } else {
                        v144 = *(ptr_u *)(v139->f0x0_64 + ((v140 % v141) << 3));
                        if (v144 == NULL) {
                            v143 = NULL;
                        } else {
                            while (v140 != v144->f0x0_64) {
                                v144 = (struct s_143a6ff20_48 *)v144->f0x38_64;
                                if (v144 == NULL) {
                                    v143 = NULL;
                                    goto L_b73;
                                }
                            }
                            v143 = (void *)v144 + 8;
                        }
                    }
                L_b73:
                    v145 = *(uint128_t *)((void *)v137 + 64);
                    v146 = *(uint32_u *)(v131 + 12);
                    v147 = *(uint32_u *)(v131 + 16);
                    *(uint128_t *)local_10398 = v145;
                    sub_14257ab70(local_10398, local_80f8, v134, v146, v147);
                    v148 = v131 + 24;
                    v149 = *(uint32_u *)v148;
                    v150 = *(uint32_u *)(v131 + 28);
                    local_103a8 = v145;
                    sub_14257ab70(&local_103a8, local_10478, v132, v149, v150);
                    v151 = *(uint128_t *)local_10478;
                    v152 = *(uint128_t *)local_80f8;
                    v153 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v152, v151));
                    if (((uint8_t)v135 & 2) != 0) {
                        v154 = v_fsub32x4(v151, v152);
                        v155 = v_shuffle64x2(v153, v153, 1, 2);
                        v153 = v_shuffle32x4(v153, insert128(v155, as_u32(f32_max_x86(as_f32((uint32_t)v155), f32_fma((float)(int32_t)((v135 >> 11) & 0xf), 0.0625f * as_f32((uint32_t)v_shuffle64x2(v154, v154, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v152, v152, 1, 2))))), 0, 32), 0, 1, 4, 3);
                    }
                    v14 = *(ptr_u *)&local_105d8[104];
                    v156 = v_fsub32x4(v153, *(uint128_u *)((void *)v14 + 256));
                    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    v160 = as_f32(rsqrtss((uint32_t)v159));
                    v161 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v159)), 0, 32) & insert128(v159, as_u32(f32_fma(f32_fma(-0.5f, v160 * v160 * as_f32((uint32_t)v159), 0.5f), v160, v160) * as_f32((uint32_t)v159)), 0, 32)));
                    if (v143 == NULL) {
                        v162 = *(ptr_u *)&local_10308[32];
                        v163 = v162->f0x4_32;
                        if (v163 < v162->f0x0_32) {
                            v164 = v139->f0x10_32;
                            if (v164 < 1024) {
                                if (v142) {
                                    v165 = (uint32_t)sub_1400f6200(10);
                                    v139->f0x8_32 = v165;
                                    v139->f0x0_64 = v139->f0x18_64;
                                    if (v165 != 0) {
                                        v166 = 0;
                                        do {
                                            *(uint64_u *)(v139->f0x0_64 + (v166 << 3)) = 0;
                                            v166 = v166 + 1;
                                        } while (v165 != v166);
                                    }
                                    v139->f0x38_8 = 1;
                                    v167 = v165;
                                    v168 = 0;
                                } else {
                                    v167 = v141;
                                    v168 = v139->f0x38_8 == 0;
                                }
                                v169 = v164 + 1;
                                v139->f0x10_32 = v169;
                                if (v169 != v167 || v168 != 0) {
                                    v170 = v167;
                                    v171 = (void *)v139->f0x0_64;
                                } else {
                                    v172 = sub_1400f6200(v167);
                                    v171 = (void *)v139->f0x18_64;
                                    v170 = (uint32_t)v172;
                                    memset(v171, 0, v170 << 3);
                                    v173 = v139->f0x8_32;
                                    if (v173 != 0) {
                                        v174 = 0;
                                        do {
                                            v175 = *(ptr_u *)(v139->f0x0_64 + (v174 << 3));
                                            while (v175 != NULL) {
                                                v176 = (struct s_143a6ff20_52 *)v175->f0x38_64;
                                                v177 = v171 + ((v175->f0x0_64 % v170) << 3);
                                                v175->f0x38_64 = *(uint64_u *)v177;
                                                *(ptr_u *)v177 = v175;
                                                v175 = v176;
                                            }
                                            v174 = v174 + 1;
                                        } while (v174 != v173);
                                    }
                                    v139->f0x8_32 = v172;
                                    v139->f0x0_64 = (uint64_t)v171;
                                }
                                v178 = (struct s_143a6ff20_53 *)v139->f0x28_64;
                                v179 = (v140 % v170) << 3;
                                v180 = v171 + v179;
                                v181 = *(uint64_u *)v180;
                                v178->f0x0_64 = v140;
                                v139->f0x28_64 = v178->f0x0_64;
                                v178->f0x38_64 = v181;
                                *(ptr_u *)v180 = v178;
                                v182 = (*(uint8_t *)&local_105d8[79] & 0xf0) + *(uint8_t *)&local_105d8[72];
                                v183 = *(ptr_u *)(v139->f0x0_64 + v179);
                                v183->f0x8_64 = *(uint64_u *)&local_1055c[4];
                                v183->f0x10_64 = 0;
                                *(uint8_t *)&local_105d8[79] = v182;
                                *(uint128_u *)((void *)v183 + 24) = *(uint128_u *)v133;
                                v183->f0x28_64 = *(uint64_u *)v148;
                                v183->f0x30_8 = v182;
                                v184 = v162->f0x4_32 + 1;
                                v162->f0x4_32 = v184;
                                v185 = v162->f0x8_64 + (uint64_t)v184 * 24;
                                *(float_u *)v185 = v161;
                                *(uint64_u *)(v185 + 8) = v140;
                                v186 = v162->f0x4_32;
                                v187 = ((uint64_t)v186 << 3) + ((uint64_t)v186 << 4);
                                v188 = v162->f0x8_64 + v187;
                                *(ptr_u *)(v188 + 16) = (void *)v183 + 16;
                                v183->f0x10_64 = v188;
                                v189 = (void *)v162->f0x8_64;
                                if (v186 < 2) {
                                    v190 = v186;
                                    v130 = *(uint64_u *)&local_105d8[80];
                                    v14 = *(ptr_u *)&local_105d8[104];
                                } else {
                                    v191 = v189 + v187;
                                    v192 = *(float_u *)v191;
                                    v193 = *(uint64_u *)(v191 + 8);
                                    v194 = *(ptr_u *)(v191 + 16);
                                    v14 = *(ptr_u *)&local_105d8[104];
                                    v130 = *(uint64_u *)&local_105d8[80];
                                    v195 = v186;
                                    v196 = v186;
                                    for (;;) {
                                        v189 = (void *)v162->f0x8_64;
                                        v195 = (uint32_t)v195 >> 1;
                                        v197 = *(float_u *)(v189 + v195 * 24);
                                        if (!(v197 > v192)) {
                                            v195 = v196;
                                            break;
                                        }
                                        v198 = v196;
                                        v199 = (v195 << 3) + (v195 << 4);
                                        v200 = (v198 << 3) + (v198 << 4);
                                        v201 = v189 + v200;
                                        *(float_u *)v201 = v197;
                                        *(uint64_u *)(v201 + 8) = *(uint64_u *)(v189 + v199 + 8);
                                        v202 = v162->f0x8_64;
                                        v203 = *(ptr_u *)(v202 + v199 + 16);
                                        v204 = v202 + v200;
                                        *(ptr_u *)(v204 + 16) = v203;
                                        *(uint64_u *)v203 = v204;
                                        if (v196 <= 3) {
                                            v189 = (void *)v162->f0x8_64;
                                            break;
                                        }
                                        v196 = v195;
                                    }
                                    if ((uint32_t)v195 == v186) {
                                        v190 = v186;
                                    } else {
                                        v190 = (uint32_t)v195;
                                        v205 = (v190 << 3) + (v190 << 4);
                                        v206 = v189 + v205;
                                        *(float_u *)v206 = v192;
                                        *(uint64_u *)(v206 + 8) = v193;
                                        v207 = v162->f0x8_64 + v205;
                                        *(ptr_u *)(v207 + 16) = v194;
                                        *(uint64_u *)v194 = v207;
                                        v189 = (void *)v162->f0x8_64;
                                    }
                                }
                                v208 = v189 + v190 * 24;
                                *(ptr_u *)*(uint64_u *)(v208 + 16) = v208;
                                goto continue_b88;
                            }
                        }
                    } else {
                        if ((v143->f0x28_8 & 1) != 0) {
                            v130 = *(uint64_u *)&local_105d8[80];
                            goto continue_b88;
                        }
                        v209 = (void *)v143->f0x8_64;
                        if (v209 != NULL) {
                            if (!(*(float_u *)v209 > v161)) {
                                v130 = *(uint64_u *)&local_105d8[80];
                                goto continue_b88;
                            }
                            v210 = *(ptr_u *)&local_10308[32];
                            *(float_u *)v209 = v161;
                            v211 = v210->f0x8_64;
                            v212 = ((int64_t)((uint64_t)v209 - v211) >> 3) * -6148914691236517205;
                            if (v212 >= 2) {
                                v213 = (void *)(v211 + (uint64_t)v212 * 24);
                                v214 = *(float_u *)v213;
                                v215 = *(uint64_u *)(v213 + 8);
                                v216 = *(ptr_u *)(v213 + 16);
                                v217 = v212;
                                v218 = v212;
                                for (;;) {
                                    v219 = (void *)v210->f0x8_64;
                                    v217 = (uint32_t)v217 >> 1;
                                    v220 = *(float_u *)(v219 + v217 * 24);
                                    if (!(v220 > v214)) {
                                        v217 = v218;
                                        break;
                                    }
                                    v221 = v218;
                                    v222 = (v217 << 3) + (v217 << 4);
                                    v223 = (v221 << 3) + (v221 << 4);
                                    v224 = v219 + v223;
                                    *(float_u *)v224 = v220;
                                    *(uint64_u *)(v224 + 8) = *(uint64_u *)(v219 + v222 + 8);
                                    v225 = v210->f0x8_64;
                                    v226 = *(ptr_u *)(v225 + v222 + 16);
                                    v227 = v225 + v223;
                                    *(ptr_u *)(v227 + 16) = v226;
                                    *(uint64_u *)v226 = v227;
                                    if (v218 <= 3) break;
                                    v218 = v217;
                                }
                                if ((uint32_t)v217 != v212) {
                                    v228 = (uint32_t)v217;
                                    v229 = (v228 << 3) + (v228 << 4);
                                    v230 = v210->f0x8_64 + v229;
                                    *(float_u *)v230 = v214;
                                    *(uint64_u *)(v230 + 8) = v215;
                                    v231 = v210->f0x8_64 + v229;
                                    *(ptr_u *)(v231 + 16) = v216;
                                    *(uint64_u *)v216 = v231;
                                }
                            }
                            v143->f0x0_64 = *(uint64_u *)&local_1055c[4];
                            v143->f0x28_8 = (v143->f0x28_8 & 0xf1) + *(uint8_t *)&local_105d8[72];
                            v130 = *(uint64_u *)&local_105d8[80];
                            goto continue_b88;
                        }
                    }
                    v130 = *(uint64_u *)&local_105d8[80];
                continue_b88:
                    v129 = v129 + 1;
                } while (v129 != v130);
            continue_b119:
                v78 = *(uint32_u *)&local_105d8[92];
                v232 = *(uint64_u *)&local_105d8[112];
                v122 = v232 + 1;
            } while (v232 != 5);
            v50 = *(ptr_u *)&local_10308[32];
            v233 = v50->f0x4_32;
            if (v233 == 0) break;
            v79 = v233;
        }
    }
    if (!(v14->f0xe0_f32 > v77)) {
        return 0;
    }
    v82 = *(uint64_u *)&local_1055c[12];
L_b123:
    if (v82 == 0) {
        return 0;
    }
L_b124:
    v234 = *(ptr_u *)&local_105d8[96];
    *(uint32_u *)&local_10108[32768] = 0;
    *(uint32_u *)&local_80f8[32768] = 0;
    v235 = (struct s_143a6ff20_56 *)v234->f0x10010_64;
    v236 = v235->f0x8_32;
    if (v236 == 0) {
        return 0;
    }
    v237 = *(ptr_u *)(v235->f0x0_64 + ((v82 % v236) << 3));
    for (;;) {
        if (v237 == NULL) {
            return 0;
        }
        if (v237->f0x0_64 != v82) goto continue_143a70eff;
        v238 = (void *)v237 + 8;
        sub_143a71db0(local_10308, v82, v238, local_10478);
        v239 = *(v256_u *)local_10478;
        v240 = *(v256_u *)&local_10478[32];
        v241 = *(v256_u *)&local_10478[64];
        v242 = *(v256_u *)&local_10478[96];
        v243 = *(v256_u *)local_10478;
        *(v256_u *)&local_10528[96] = v242;
        *(v256_u *)&local_10528[64] = v241;
        *(v256_u *)&local_10528[32] = v240;
        *(v256_u *)local_10528 = v239;
        v244 = *(uint128_t *)((void *)v14 + 256);
        *(v256_u *)&local_10108[96] = v242;
        *(v256_u *)&local_10108[64] = v241;
        *(v256_u *)&local_10108[32] = v240;
        v245 = *(v256_u *)&local_10478[32];
        v246 = *(v256_u *)&local_10478[64];
        v247 = *(v256_u *)&local_10478[96];
        *(uint128_t *)&local_10528[16] = v244;
        v248 = *(uint128_u *)&local_10528[16];
        *(uint128_u *)local_10108 = *(uint128_u *)local_10528;
        *(uint128_u *)&local_10108[16] = v248;
        *(uint32_u *)&local_10108[32768] = 2;
        *(v256_u *)&local_10108[224] = v247;
        *(v256_u *)&local_10108[192] = v246;
        *(v256_u *)&local_10108[160] = v245;
        *(v256_u *)&local_10108[128] = v243;
        v249 = 2;
        for (;;) {
            v250 = *(ptr_u *)(*(uint64_u *)&local_105d8[96] + 0x10010);
            v251 = v250->f0x8_32;
            if (v251 != 0) {
                v252 = *(uint64_u *)v238;
                v238 = *(ptr_u *)(v250->f0x0_64 + ((v252 % v251) << 3));
                if (v238 != NULL) {
                    for (;;) {
                        if (v252 == *(uint64_u *)v238) goto continue_143a710c3;
                        v238 = *(ptr_u *)(v238 + 56);
                        if (v238 == NULL) {
                            if ((uint32_t)v249 != 256) break;
                            v253 = 256;
                            goto L_b141;
                        }
                    }
                }
            }
            v254 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)(v249 - 1) << 7);
            v255 = *(v256_u *)(v254 + 1232);
            v256 = *(v256_u *)(v254 + 1264);
            v257 = *(v256_u *)(v254 + 1296);
            v258 = *(v256_u *)(v254 + 1328);
            *(v256_u *)&local_10528[96] = v258;
            *(v256_u *)&local_10528[64] = v257;
            *(v256_u *)&local_10528[32] = v256;
            *(v256_u *)local_10528 = v255;
            v259 = *(uint128_t *)((void *)v14 + 240);
            *(uint32_u *)&local_10108[32768] = v249 + 1;
            v260 = (uint64_t)local_105d8 + ((int64_t)(int32_t)v249 << 7);
            *(v256_u *)(v260 + 1328) = v258;
            *(v256_u *)(v260 + 1296) = v257;
            *(v256_u *)(v260 + 1264) = v256;
            *(uint128_t *)&local_10528[16] = v259;
            *(v256_u *)(v260 + 1232) = *(v256_u *)local_10528;
            v261 = *(uint32_u *)&local_10108[32768];
            if (v261 < 1) {
                v262 = v261;
                break;
            }
            v253 = v261;
            goto L_b141;
        continue_143a710c3:
            v238 = v238 + 8;
            sub_143a71db0(local_10308, v252, v238, local_10478);
            v263 = *(v256_u *)local_10478;
            v264 = *(v256_u *)&local_10478[32];
            v265 = *(v256_u *)&local_10478[64];
            v266 = *(v256_u *)&local_10478[96];
            *(uint32_u *)&local_10108[32768] = v249 + 1;
            v267 = (uint64_t)local_105d8 + ((int64_t)(int32_t)v249 << 7);
            *(v256_u *)(v267 + 1328) = v266;
            *(v256_u *)(v267 + 1296) = v265;
            *(v256_u *)(v267 + 1264) = v264;
            *(v256_u *)(v267 + 1232) = v263;
            v268 = *(uint32_u *)&local_10108[32768];
            if (v268 == 256) {
                v253 = 256;
                goto L_b141;
            }
            v249 = v268;
        }
    L_b144:
        v269 = ((uint64_t)v238 & 0xffffffffffffff00) | (uint8_t)(v262 != 0);
        if (__builtin_expect(!!(v262 == 0), 1)) {
            return v269;
        }
        v270 = *(uint32_u *)local_10108;
        v271 = (struct s_143a6ff20_60 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v270 & 0x1ff, (v270 >> 9) & 0x1ff);
        v272 = *(uint128_t *)&local_10108[16];
        local_10178 = v272;
        *(uint32_u *)&local_105d8[92] = v78;
        if ((uint8_t)sub_1425799c0(v271, &local_10178, v78, local_104a8) == 0) {
            *(uint32_u *)(*(uint64_u *)&local_105d8[104] + 0x3120) = 0;
            return v269;
        }
        v273 = *(v256_u *)local_10108;
        v274 = *(v256_u *)&local_10108[64];
        *(uint32_u *)&local_80f8[32768] = 1;
        v275 = *(v256_u *)&local_10108[32];
        v276 = *(v256_u *)&local_10108[96];
        *(v256_u *)local_80f8 = v273;
        *(v256_u *)local_10528 = v273;
        *(v256_u *)&local_80f8[64] = v274;
        *(v256_u *)&local_10528[64] = v274;
        v277 = *(v256_u *)&local_104a8[16];
        v278 = *(v256_u *)local_104a8;
        *(v256_u *)&local_80f8[32] = v275;
        *(v256_u *)&local_80f8[96] = v276;
        *(v256_u *)&local_10528[32] = v275;
        *(v256_u *)&local_10528[96] = v276;
        *(v256_u *)&local_10398[32] = v277;
        *(v256_u *)&local_10398[16] = v278;
        if (v262 != 1) {
            *(uint32_u *)&local_105d8[112] = 0;
            *(uint32_u *)&local_105d8[72] = v262;
            v279 = 1;
            v280 = v271;
            for (;;) {
                v281 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)v279 << 7);
                v282 = v281 + 1232;
                v283 = *(uint32_u *)v282;
                v284 = (struct s_1425799f0_0 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v283 & 0x1ff, (v283 >> 9) & 0x1ff);
                v285 = *(uint128_t *)(v281 + 1248);
                local_103b8 = v285;
                v286 = *(uint32_u *)&local_105d8[92];
                if ((uint8_t)sub_1425799c0(v284, &local_103b8, v286, local_10338) == 0) break;
                v287 = *(v256_u *)local_104a8;
                v288 = *(v256_u *)&local_104a8[16];
                *(uint128_t *)local_10478 = v272;
                *(ptr_u *)&local_10478[32] = v280;
                v289 = *(v256_u *)&local_10338[16];
                v290 = *(ptr_u *)&local_105d8[104];
                v291 = *(uint64_u *)&g_1491f9190;
                *(ptr_u *)&local_105d8[96] = v284;
                *(uint64_u *)&local_105d8[80] = v282;
                *(v256_u *)&local_10478[64] = v288;
                *(v256_u *)&local_10478[48] = v287;
                v292 = *(v256_u *)local_10338;
                *(uint128_t *)&local_10478[16] = v285;
                *(ptr_u *)&local_10478[40] = v284;
                *(v256_u *)&local_10478[112] = v289;
                *(v256_u *)&local_10478[96] = v292;
                v293 = v290->f0xdc_32;
                *(uint64_u *)&local_10478[144] = v291;
                *(uint32_u *)&local_10478[152] = v286;
                v294 = *(uint64_u *)&local_10478[80];
                v295 = (v280->f0x38_32 & 0x3ffff) | (v294 << 18);
                sub_142579510(v280, v294 & 0x3fffffffffff, local_101a8, local_10358);
                sub_142579660(v280, local_101a8, local_101f8, local_10348);
                if ((uint8_t)sub_143a71a10(local_10478, v295, local_10478, local_101a8, local_101f8, local_10348, v293) == 0) {
                    v296 = *(uint32_u *)&local_105d8[72];
                    if (*(uint32_u *)&local_105d8[112] + 1 != (uint32_t)v279) {
                        v297 = *(v256_u *)&local_10528[32];
                        v298 = *(v256_u *)&local_10528[64];
                        v299 = *(v256_u *)local_10528;
                        v300 = *(v256_u *)&local_10528[96];
                        v301 = *(uint32_u *)&local_80f8[32768];
                        v302 = *(ptr_u *)&local_105d8[96];
                        v303 = *(ptr_u *)&local_105d8[80];
                        v304 = (uint64_t)local_105d8 + ((uint64_t)((uint32_t)v279 - 2) << 7);
                        v305 = v_fadd32x4(*(uint128_t *)(v304 + 1296), *(uint128_u *)(v304 + 1328));
                        *(uint32_u *)&local_80f8[32768] = v301 + 1;
                        *(v256_u *)&local_10108[64] = v298;
                        *(v256_u *)&local_10108[32] = v297;
                        v306 = *(v256_u *)&local_10398[16];
                        v307 = *(v256_u *)&local_10398[32];
                        *(v256_u *)local_10108 = v299;
                        *(v256_u *)&local_10108[96] = v300;
                        v272 = v_fmul32x4(v305, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        *(v256_u *)local_104a8 = v306;
                        *(uint128_t *)&local_10108[16] = v272;
                        *(v256_u *)&local_104a8[16] = v307;
                        v308 = v301;
                        v279 = (uint32_t)(v279 - 1);
                    } else {
                        v303 = *(ptr_u *)&local_105d8[80];
                        v309 = *(v256_u *)(v303 + 32);
                        v310 = *(v256_u *)(v303 + 64);
                        v311 = *(v256_u *)(v303 + 96);
                        v272 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_10108[64], *(uint128_u *)&local_10108[96]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        *(v256_u *)local_10108 = *(v256_u *)v303;
                        *(v256_u *)&local_10108[96] = v311;
                        *(v256_u *)&local_10108[64] = v310;
                        *(v256_u *)&local_10108[32] = v309;
                        *(uint128_t *)&local_10108[16] = v272;
                        local_103c8 = v272;
                        v271 = *(ptr_u *)&local_105d8[96];
                        if ((uint8_t)sub_1425799c0(v271, &local_103c8, *(uint32_u *)&local_105d8[92], local_104a8) == 0) {
                            v280 = v271;
                            *(uint32_u *)&local_105d8[112] = v279;
                            goto continue_b164;
                        }
                        v312 = *(uint32_u *)&local_80f8[32768];
                        if (__builtin_expect(!!(v312 < 2), 0)) {
                            *(uint32_u *)&local_80f8[32768] = v312 + 1;
                            v308 = v312;
                            v302 = v271;
                        } else {
                            v313 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)(v312 - 2) << 7);
                            v314 = *(uint32_u *)(v313 + 0x84e0);
                            v315 = (struct s_143a6ff20_62 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v314 & 0x1ff, (v314 >> 9) & 0x1ff);
                            v316 = *(uint128_t *)(v313 + 0x84f0);
                            local_103d8 = v316;
                            v317 = *(uint32_u *)&local_105d8[92];
                            if ((uint8_t)sub_1425799c0(v315, &local_103d8, v317, local_101a8) == 0) {
                                v303 = *(ptr_u *)&local_105d8[80];
                                v296 = *(uint32_u *)&local_105d8[72];
                                *(uint32_u *)&local_80f8[32768] = v312 + 1;
                                v308 = v312;
                                v302 = v271;
                            } else {
                                v318 = *(v256_u *)local_101a8;
                                v319 = *(v256_u *)&local_101a8[16];
                                *(uint128_t *)local_10478 = v316;
                                *(ptr_u *)&local_10478[32] = v315;
                                v320 = *(v256_u *)&local_104a8[16];
                                v321 = *(ptr_u *)&local_105d8[104];
                                v322 = *(uint64_u *)&g_1491f9190;
                                *(v256_u *)&local_10478[64] = v319;
                                *(v256_u *)&local_10478[48] = v318;
                                v323 = *(v256_u *)local_104a8;
                                *(uint128_t *)&local_10478[16] = v272;
                                *(ptr_u *)&local_10478[40] = v271;
                                *(v256_u *)&local_10478[112] = v320;
                                *(v256_u *)&local_10478[96] = v323;
                                v324 = v321->f0xdc_32;
                                *(uint64_u *)&local_10478[144] = v322;
                                *(uint32_u *)&local_10478[152] = v317;
                                v325 = *(uint64_u *)&local_10478[80];
                                v326 = (v315->f0x38_32 & 0x3ffff) | (v325 << 18);
                                sub_142579510(v315, v325 & 0x3fffffffffff, local_101f8, local_1052c);
                                sub_142579660(v315, local_101f8, local_10348, local_10358);
                                v271 = *(ptr_u *)&local_105d8[96];
                                v327 = sub_143a71a10(local_10478, v326, local_10478, local_101f8, local_10348, local_10358, v324);
                                v296 = *(uint32_u *)&local_105d8[72];
                                v303 = *(ptr_u *)&local_105d8[80];
                                if ((uint8_t)v327 == 0) {
                                    *(uint32_u *)&local_80f8[32768] = v312 + 1;
                                    v308 = v312;
                                    v302 = v271;
                                } else {
                                    v308 = (uint32_t)(v312 - 1);
                                    v302 = v271;
                                }
                            }
                        }
                    }
                    v328 = *(v256_u *)local_10108;
                    v329 = *(v256_u *)&local_10108[32];
                    v330 = *(v256_u *)&local_10108[64];
                    v331 = (uint64_t)local_105d8 + (v308 << 7);
                    *(v256_u *)(v331 + 0x8540) = *(v256_u *)&local_10108[96];
                    *(v256_u *)(v331 + 0x8520) = v330;
                    *(v256_u *)(v331 + 0x8500) = v329;
                    *(v256_u *)(v331 + 0x84e0) = v328;
                    *(uint32_u *)&local_105d8[112] = v279;
                    v280 = v271;
                    v271 = v302;
                } else {
                    v332 = *(uint32_u *)&local_105d8[72];
                    v303 = *(ptr_u *)&local_105d8[80];
                    if ((uint32_t)(v279 + 1) == v332) {
                        v333 = *(v256_u *)v303;
                        v334 = *(v256_u *)(v303 + 32);
                        v335 = *(v256_u *)(v303 + 64);
                        v336 = *(v256_u *)(v303 + 96);
                        v337 = *(uint32_u *)&local_80f8[32768];
                        *(uint32_u *)&local_80f8[32768] = v337 + 1;
                        v338 = (uint64_t)local_105d8 + ((int64_t)v337 << 7);
                        *(v256_u *)(v338 + 0x8540) = v336;
                        *(v256_u *)(v338 + 0x8520) = v335;
                        *(v256_u *)(v338 + 0x8500) = v334;
                        *(v256_u *)(v338 + 0x84e0) = v333;
                        break;
                    }
                    v296 = v332;
                    v271 = *(ptr_u *)&local_105d8[96];
                }
            continue_b164:
                v339 = *(v256_u *)(v303 + 32);
                v340 = *(v256_u *)v303;
                v341 = *(v256_u *)(v303 + 96);
                v342 = (uint32_t)v279 + 1;
                *(v256_u *)&local_10528[64] = *(v256_u *)(v303 + 64);
                *(v256_u *)&local_10528[32] = v339;
                v343 = *(v256_u *)local_10338;
                v344 = *(v256_u *)&local_10338[16];
                *(v256_u *)&local_10528[96] = v341;
                *(v256_u *)local_10528 = v340;
                *(v256_u *)&local_10398[16] = v343;
                *(v256_u *)&local_10398[32] = v344;
                if (v342 >= v296) break;
                v279 = v342;
            }
        }
        v345 = *(uint32_u *)&local_80f8[32768];
        v346 = *(ptr_u *)&local_105d8[104];
        v346->f0x3120_32 = 0;
        if (v345 < 1) {
            return v269;
        }
        v347 = (void *)v346 + 288;
        v348 = (int64_t)v345 << 7;
        v349 = 0;
        do {
            v350 = (uint64_t)&local_80f8[48] + v349;
            *(uint128_t *)&local_10478[16] = *(uint128_t *)(v350 - 16);
            *(uint128_t *)&local_10478[32] = *(uint128_t *)v350;
            v349 = v349 + 128;
            *(uint128_t *)local_10478 = *(uint128_t *)(v350 - 32);
            v351 = v346->f0x3120_32;
            v346->f0x3120_32 = v351 + 1;
            v352 = *(v256_u *)local_10478;
            v353 = v347 + (int64_t)v351 * 48;
            *(v256_u *)(v353 + 16) = *(v256_u *)&local_10478[16];
            *(v256_u *)v353 = v352;
        } while (v348 != v349);
        return v269;
    L_b141:
        v354 = v253;
        v355 = (uint64_t)local_10108;
        for (;;) {
            v356 = v354 - 1;
            sub_143a72010(v355, local_105d8 + ((uint64_t)(uint32_t)v356 << 7) + 1232);
            if (__builtin_expect(!!(v354 != 1), 1)) {
                v354 = v356;
                v355 = v355 + 128;
            } else {
                break;
            }
        }
        v262 = *(uint32_u *)&local_10108[32768];
        goto L_b144;
    continue_143a70eff:
        v237 = (struct s_143a6ff20_57 *)v237->f0x38_64;
    }
}

int8_t sub_143a71a10(struct s_143a71a10_0 *a1, uint64_t a2, void *a3, struct s_143a71a10_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v4;
    float v3, v6;
    uint64_t v5, v7, v9, v13, v16, v18, v20, v21, v22, v27, v28, v29;
    struct s_14257cf90_0 *v8;
    v256_t v10, v11, v12;
    struct s_14257d810_1 *v14;
    uint8_t v15;
    uint32_t v17;
    int32_t v19, v23;
    uint128_t v24, v25, v26;
    uint8_t local_3068[72];
    uint8_t local_3020[24];
    uint8_t local_3008[32];
    uint8_t local_2fe8[80];
    uint128_t local_2f98;
    uint8_t local_2f88[116];
    uint32_t local_c70;
    uint8_t local_c48[3040];

    __chkstk();
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    *(uint128_t *)&local_2f88[64] = 0;
    *(uint64_u *)&local_2f88[80] = a2;
    v4 = (void *)a1 + 16;
    *(ptr_u *)&local_3020[16] = a1;
    v5 = a4->f0x10_64;
    *(ptr_u *)&local_3020[8] = v4;
    *(uint64_u *)&local_2f88[104] = v5;
    v6 = v3 + v3;
    *(uint128_u *)&local_2f88[88] = *(uint128_u *)a4;
    *(uint128_t *)&local_2f88[16] = *(uint128_t *)v1;
    *(uint128_t *)&local_2f88[32] = *(uint128_t *)v2;
    *(uint32_u *)&local_2f88[112] = 6;
    *(uint128_t *)&local_2f88[48] = *(uint128_t *)a3;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)&g_1491f9190;
        v9 = (uint64_t)local_3068 + (uint64_t)(uint32_t)v7 * 112;
        v10 = *(v256_u *)(v9 + 240);
        v11 = *(v256_u *)(v9 + 272);
        v12 = *(v256_u *)(v9 + 320);
        *(v256_u *)&local_2fe8[32] = *(v256_u *)(v9 + 304);
        *(v256_u *)&local_2fe8[48] = v12;
        *(v256_u *)local_2fe8 = v11;
        *(v256_u *)local_3008 = v10;
        v13 = *(uint64_u *)&local_2fe8[32];
        v14 = (struct s_14257d810_1 *)sub_14257d2b0(v8, (uint32_t)v13 & 0x1ff, ((uint32_t)v13 >> 9) & 0x1ff);
        if (__builtin_expect(!!((uint64_t)v14 == a1->f0x28_64 && v13 >> 18 == a1->f0x80_64), 0)) {
            v15 = 1;
            break;
        }
        v16 = sub_14257aed0(local_2fe8, v4, local_3008, &local_3008[16], *(uint32_u *)&local_2fe8[64], &local_2fe8[16]);
        if ((uint32_t)v16 == 6) goto continue_b12;
        *(ptr_u *)local_3020 = v14;
        local_c70 = 0;
        v17 = ((uint8_t)v16 & 1) == 0 ? (uint32_t)v16 | 1 : (uint32_t)v16 - 1;
        v18 = sub_14257d810(a1->f0x90_64, v14, *(uint64_u *)&local_2fe8[32] >> 18, &local_2fe8[40], (uint32_t)v16, a1->f0x98_32, &local_c70, local_3020);
        v19 = local_c70;
        if (__builtin_expect(!!(((v19 > 0) & (uint8_t)v18) == 1), 0)) {
            *(uint64_u *)&local_3068[64] = *(uint64_u *)local_3020;
            v20 = (uint64_t)local_c48;
            v21 = 0;
            do {
                v22 = v20 - 24;
                v23 = (*(uint32_u *)*(uint64_u *)(v20 - 32) >> 17) & 3;
                if (!(*(float_u *)(v20 - 12) - *(float_u *)v22 + (float)(int32_t)(v23 == 0 ? (uint32_t)v23 : shl32(2, (uint8_t)v23)) >= v6)) goto continue_b10;
                sub_142579660(*(uint64_u *)&local_3068[64], v22, local_2f88, &local_2f98);
                if ((uint8_t)sub_14257b2a0(&local_2fe8[16], local_2f88, &local_2f98, v17) == 0) goto continue_b10;
                if ((int32_t)v7 > 79) {
                    return 0;
                }
                v24 = *(uint128_u *)v22;
                v25 = *(uint128_t *)local_2f88;
                v26 = local_2f98;
                v27 = (*(uint32_u *)(*(uint64_u *)&local_3068[64] + 56) & 0x3ffff) | (*(uint64_u *)v20 << 18);
                v28 = (uint64_t)local_3068 + (int64_t)(int32_t)v7 * 112;
                *(uint128_t *)(v28 + 288) = 0;
                *(uint64_u *)(v28 + 304) = v27;
                v29 = *(uint64_u *)(v20 - 8);
                *(uint128_u *)(v28 + 312) = v24;
                *(uint64_u *)(v28 + 328) = v29;
                *(uint128_t *)(v28 + 240) = v25;
                *(uint128_t *)(v28 + 256) = v26;
                *(uint32_u *)(v28 + 336) = v17;
                *(uint128_t *)(v28 + 272) = *(uint128_t *)&local_2fe8[16];
                v7 = (uint32_t)v7 + 1;
            continue_b10:
                v21 = v21 + 1;
                v20 = v20 + 48;
            } while (v21 < (uint32_t)v19);
        }
        a1 = *(ptr_u *)&local_3020[16];
        v4 = *(ptr_u *)&local_3020[8];
    continue_b12:
        if ((int32_t)v7 <= 0) {
            return 0;
        }
        v7 = (uint32_t)(v7 - 1);
    }
    return v15;
}

void sub_143a71db0(struct s_143a71db0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14257cf90_0 *v1;
    struct s_142579510_0 *v2;
    uint64_t v3, v15, v17;
    uint32_t v4, v9, v18, v22;
    uint128_t v5, v6, v10, v11, v12, v19, v20, v21, v23, v24;
    void *v7, *v8, *v13;
    struct s_143a71db0_32 *v14;
    struct s_142579510_0 *v16;
    uint8_t local_10c[20];
    uint8_t local_f8[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = *(ptr_u *)&g_1491f9190;
    *(ptr_u *)&local_10c[12] = a3;
    v2 = (struct s_142579510_0 *)sub_14257d2b0(v1, (uint32_t)a2 & 0x1ff, ((uint32_t)a2 >> 9) & 0x1ff);
    v3 = a2 >> 18;
    sub_142579510(v2, v3, local_70, local_10c);
    v4 = *(uint32_u *)&local_70[8];
    v5 = *(uint32_u *)local_70;
    v6 = *(uint32_u *)&local_70[4];
    v7 = (void *)v2 + 64;
    local_a8 = *(uint128_t *)v7;
    sub_14257ab70(&local_a8, local_f8, v5, v6, v4);
    v8 = a4 + 32;
    *(uint128_t *)v8 = *(uint128_t *)local_f8;
    v9 = *(uint32_u *)&local_70[20];
    v10 = *(uint32_u *)&local_70[12];
    v11 = *(uint32_u *)&local_70[16];
    local_b8 = *(uint128_t *)v7;
    sub_14257ab70(&local_b8, local_f8, v10, v11, v9);
    v12 = *(uint128_t *)local_f8;
    *(ptr_u *)&local_10c[4] = a1;
    v13 = a4 + 48;
    *(uint128_t *)v13 = v12;
    v14 = *(ptr_u *)&local_10c[12];
    sub_143a720a0((uint8_t)a1->f0x18_32, v2, v3, v8, v13);
    *(uint128_t *)(a4 + 16) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)a4 = a2;
    if (v14 != NULL) {
        v15 = v14->f0x0_64;
        if (v15 != 0) {
            v16 = (struct s_142579510_0 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, (uint32_t)v15 & 0x1ff, ((uint32_t)v15 >> 9) & 0x1ff);
            if (v16 != NULL) {
                v17 = v14->f0x0_64 >> 18;
                sub_142579510(v16, v17, local_f8, local_10c);
                v18 = *(uint32_u *)&local_f8[8];
                v19 = *(uint32_u *)local_f8;
                v20 = *(uint32_u *)&local_f8[4];
                v21 = *(uint128_t *)((void *)v16 + 64);
                local_c8 = v21;
                sub_14257ab70(&local_c8, local_88, v19, v20, v18);
                v22 = *(uint32_u *)&local_f8[20];
                v23 = *(uint32_u *)&local_f8[12];
                v24 = *(uint32_u *)&local_f8[16];
                local_d8 = v21;
                sub_14257ab70(&local_d8, local_98, v23, v24, v22);
                sub_143a720a0((uint8_t)*(uint32_u *)(*(uint64_u *)&local_10c[4] + 24), v16, v17, local_88, local_98);
                sub_14257ab90(local_88, local_98, v8, v13, (v14->f0x28_32 >> 1) & 7, a4 + 64);
            }
        }
    }
    return;
}

void sub_143a72010(void *a1, void *a2)
{
    v256_t v1, v3, v5, v7, v8, v10, v12;
    void *v2, *v4, *v6, *v9, *v11, *v13;

    v1 = *(v256_u *)a1;
    v2 = a1 + 32;
    v3 = *(v256_u *)v2;
    v4 = a1 + 64;
    v5 = *(v256_u *)v4;
    v6 = a1 + 96;
    v7 = *(v256_u *)v6;
    v8 = *(v256_u *)a2;
    v9 = a2 + 32;
    v10 = *(v256_u *)v9;
    v11 = a2 + 64;
    v12 = *(v256_u *)v11;
    v13 = a2 + 96;
    *(v256_u *)v4 = v12;
    *(v256_u *)v6 = *(v256_u *)v13;
    *(v256_u *)v2 = v10;
    *(v256_u *)a1 = v8;
    *(v256_u *)v13 = v7;
    *(v256_u *)v11 = v5;
    *(v256_u *)v9 = v3;
    *(v256_u *)a2 = v1;
    return;
}

void sub_143a720a0(uint8_t a1, struct s_143a720a0_1 *a2, uint64_t a3, struct s_143a720a0_3 *a4, uint64_t a5)
{
    struct s_143a720a0_32 *v1;
    int32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v18, v24;
    uint64_t v4, v6;
    void *v5, *v11, *v14;
    uint128_t v8, v12;
    float v19, v20, v21, v22, v23;

    v1 = (struct s_143a720a0_32 *)a5;
    v2 = a2->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v5 = (void *)a2->f0x18_64;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != a3) goto continue_143a72143;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(uint32_u *)(a2->f0x20_64 + ((int64_t)*(int32_u *)(v5 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) << 2));
                if (((uint8_t)v18 & 1) == 0) {
                    return;
                }
                if (((uint8_t)v18 & 2) != 0) {
                    v19 = a4->f0x8_f32;
                    a4->f0x8_f32 = f32_fma((float)(int32_t)((v18 >> 11) & 0xf) * 0.0625f, v1->f0x8_f32 - v19, v19);
                    return;
                }
                if (!((v18 >> 8) & 1)) {
                    return;
                }
                if ((a1 & 4) == 0) {
                    return;
                }
                v20 = a4->f0x8_f32;
                v21 = (float)(int32_t)((v18 >> 11) & 0xf) * 0.0625f * (v1->f0x8_f32 - v20);
                if ((a1 & 1) == 0) {
                    v22 = v20;
                } else {
                    v23 = v21 + v20;
                    a4->f0x8_f32 = v23;
                    v22 = v23;
                }
                if ((a1 & 2) == 0) {
                    return;
                }
                v1->f0x8_f32 = v22 + v21;
                return;
            continue_143a72143:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
