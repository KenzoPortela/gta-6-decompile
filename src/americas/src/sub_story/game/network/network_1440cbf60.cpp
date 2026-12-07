#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440cbf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int8_t sub_1440cbf60(struct s_1440cbf60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xb40_8;
}

uint64_t sub_1440cbf70(struct s_1440cbf70_0 *a1, uint8_t a2)
{
    struct s_1440cbf70_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_1440cbf70_34 *v5;
    uint32_t v6;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = (struct s_1440cbf70_32 *)sub_141bffd90(((struct s_141bffd90_0 *)(a1)));
    if (v1 != NULL) {
        if (v1->f0xb40_8 != a2) {
            v1->f0xb40_8 = a2;
        }
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v2 = ((uint64_t)(sub_144de6230(*(uint32_u *)(v2 + 156))));
        if (v2 != 0) {
            v3 = sub_1405cd970(*(uint32_u *)(v2 + 156));
            if ((uint8_t)v3 == 0) {
                v2 = v3;
            } else {
                v4 = *(uint8_t *)(v2 + 48);
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v6 = (uint32_t)((v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                local_34 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_1440cc050;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
            }
        }
    }
    return v2;
}

void sub_1440cc050(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440cc050_32 *v3;
    void *v6;
    struct s_1440cc0e0_0 *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1440cc0e0_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_1440cc0e0(v7); return;
            }
        }
    }
    return;
}

void sub_1440cc0e0(struct s_1440cc0e0_0 *a1)
{
    int64_t v1;

    v1 = a1->f0x14_32;
    sub_1440cc250(((struct s_1440cc250_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v1 * 144 + 24)), v1); return;
}

int8_t sub_1440cc100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    int32_t v2, v9;
    struct s_1440cc100_32 *v3;
    void *v6, *v13;
    struct s_1440cc100_33 *v7;
    struct s_1440cc100_35 *v10;
    struct s_1440cc100_34 *v14;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
                v2 = 0;
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    v2 = 0;
                } else {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 == NULL) {
                        v2 = 0;
                    } else {
                        v7 = (struct s_1440cc100_33 *)sub_144fa4e80(*(uint32_u *)(((char *)(v6)) + v1 * v3->f0x8_32 + 156));
                        if (v7 == NULL) {
                            v2 = 0;
                        } else {
                            v2 = (int8_t)sub_1440cbf60(((struct s_1440cbf60_0 *)(v7->f0x1e0_64)));
                        }
                    }
                }
            }
        }
    }
    v8 = a3 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
        if (v2 != v9) {
            return v2 > v9;
        }
        return sub_144e3f230(a2, a4);
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        v9 = 0;
        if (v2 != v9) {
            return v2 > v9;
        }
        return sub_144e3f230(a2, a4);
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v8 << 2));
    if (((v11 >> 17) & 0x3ff) != a3 >> 22) {
        v9 = 0;
        if (v2 != v9) {
            return v2 > v9;
        }
        return sub_144e3f230(a2, a4);
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        v9 = 0;
    } else {
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) {
            v9 = 0;
        } else {
            v14 = (struct s_1440cc100_34 *)sub_144fa4e80(*(uint32_u *)(((char *)(v13)) + v8 * v10->f0x8_32 + 156));
            if (v14 == NULL) {
                v9 = 0;
            } else {
                v9 = (int8_t)sub_1440cbf60(((struct s_1440cbf60_0 *)(v14->f0x1e0_64)));
            }
        }
    }
    if (v2 != v9) {
        return v2 > v9;
    }
    return sub_144e3f230(a2, a4);
}

void sub_1440cc250(struct s_1440cc250_0 *a1, struct s_1440cc250_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v10, v11, v13, v14, v17, v18, v19, v20, v31, v38, v49, v70, v76, v78, v92, v93,
        v94, v97, v102, v107, v113, v115, v129, v130, v131, v134, v139, v144, v155, v162, v164, v186,
        v187, v188, v191, v196, v203, v209, v211, v225, v226, v227, v230, v235, v240, v245, v246, v248,
        v251, v253, v254, v268, v270, v276, v278, v292, v293, v294, v297, v302, v312, v319, v321, v339,
        v340, v341, v344, v349;
    struct s_1440cc250_1 *v2, *v58, *v153, *v243;
    void *v3, *v21, *v27, *v32, *v33, *v34, *v37, *v39, *v40, *v42, *v44, *v45, *v46, *v99, *v100, *v136,
        *v137, *v145, *v146, *v149, *v151, *v160, *v171, *v173, *v175, *v177, *v179, *v180, *v181, *v183,
        *v193, *v194, *v200, *v201, *v232, *v233, *v242, *v244, *v252, *v256, *v257, *v260, *v262, *v299,
        *v300, *v310, *v317, *v328, *v332, *v334, *v336, *v346, *v347;
    uint32_t v6, v7, v8, v9, v15, v16, v22, v23, v24, v25, v29, v30, v35, v36, v41, v43, v47, v48, v50,
        v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v69, v73, v74, v75,
        v79, v80, v81, v84, v86, v87, v88, v96, v103, v106, v110, v111, v112, v116, v117, v118, v121,
        v123, v124, v125, v133, v140, v147, v148, v150, v152, v154, v158, v159, v161, v165, v166, v167,
        v170, v174, v176, v178, v190, v197, v202, v206, v207, v208, v212, v213, v214, v217, v219, v220,
        v221, v229, v236, v259, v261, v266, v267, v269, v273, v274, v275, v279, v280, v281, v284, v286,
        v287, v288, v296, v303, v307, v308, v311, v315, v316, v318, v322, v323, v324, v327, v330, v331,
        v333, v343, v350, v354, v355;
    struct s_1440cc250_50 *v12;
    struct s_1440cc250_48 *v26;
    struct s_1440cc250_49 *v28;
    struct s_1440cc250_51 *v59;
    struct s_1440cc250_52 *v68;
    struct s_1440cc250_54 *v71;
    struct s_1440cc250_53 *v72;
    struct s_1440cc250_79 *v77;
    uint8_t v82, v98, v119, v135, v168, v192, v215, v231, v282, v298, v325, v345;
    struct s_1440cc250_77 *v83;
    uint128_t v85, v122, v172, v218, v285, v329;
    struct s_1440cc250_55 *v89, *v90, *v126, *v127;
    struct s_1440cc250_56 *v91;
    bool v95, v132, v189, v228, v295, v342;
    struct s_1440cc250_57 *v101;
    uint16_t v104, v105, v141, v142, v198, v199, v237, v238, v304, v305, v351, v352;
    struct s_1440cc250_59 *v108;
    struct s_1440cc250_58 *v109;
    struct s_1440cc250_80 *v114;
    struct s_1440cc250_78 *v120;
    struct s_1440cc250_60 *v128;
    struct s_1440cc250_61 *v138;
    struct s_1440cc250_62 *v143;
    struct s_1440cc250_64 *v156;
    struct s_1440cc250_63 *v157;
    struct s_1440cc250_75 *v163;
    struct s_1440cc250_73 *v169;
    struct s_1440cc250_65 *v182, *v184, *v222, *v223;
    struct s_1440cc250_66 *v185;
    struct s_1440cc250_67 *v195;
    struct s_1440cc250_69 *v204;
    struct s_1440cc250_68 *v205;
    struct s_1440cc250_76 *v210;
    struct s_1440cc250_74 *v216;
    struct s_1440cc250_70 *v224;
    struct s_1440cc250_71 *v234;
    struct s_1440cc250_72 *v239;
    struct s_1440ce3b0_1 *v241;
    struct s_1440cdf10_1 *v247;
    uint64_t v249, v250, v255;
    struct s_1440cc250_81 *v258;
    struct s_1440cc250_83 *v263;
    struct s_1440cc250_32 *v264, *v306, *v353;
    struct s_1440cc250_0 *v265;
    struct s_1440cc250_41 *v271;
    struct s_1440cc250_40 *v272;
    struct s_1440cc250_45 *v277;
    struct s_1440cc250_44 *v283;
    struct s_1440cc250_35 *v289, *v290, *v335, *v337;
    struct s_1440cc250_42 *v291;
    struct s_1440cc250_43 *v301;
    struct s_1440cc250_46 *v309;
    struct s_1440cc250_34 *v313;
    struct s_1440cc250_33 *v314;
    struct s_1440cc250_39 *v320;
    struct s_1440cc250_38 *v326;
    struct s_1440cc250_36 *v338;
    struct s_1440cc250_37 *v348;
    struct s_1440cc250_47 *v356;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_180[68];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 4751), 0)) {
        if (a3 >= 1) {
            local_1c0 = (uint64_t)local_128;
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 144;
                local_1c8 = (uint64_t)a2;
                local_1d8 = (uint64_t)a1;
                local_1b8 = a3;
                *(ptr_u *)&local_128[8] = v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8198552921648689607) >> 1) * 144;
                a2 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v5));
                local_1e0 = v5;
                if (!((int64_t)v4 < 5761)) {
                    v15 = a1->f0x40_32;
                    v16 = a1->f0x70_32;
                    v17 = (v4 >> 4) * 0x8e38e38e38e38e39 + 1;
                    v18 = v17 >> 3;
                    v19 = v18 + (v17 & 0xfffffffffffffff8);
                    v20 = v19 << 4;
                    v21 = ((char *)((void *)a1)) + v20;
                    v22 = *(uint32_u *)(((char *)(v21)) + 112);
                    v23 = *(uint32_u *)(((char *)(v21)) + 64);
                    local_1d0 = (uint64_t)v21;
                    if ((uint8_t)sub_1440cc100(v23, v22, v15, v16) == 0) {
                        v24 = v23;
                        v25 = v22;
                    } else {
                        v26 = (struct s_1440cc250_48 *)local_1d0;
                        sub_1440ce3b0(v26, a1);
                        v24 = v26->f0x40_32;
                        v25 = v26->f0x70_32;
                    }
                    v27 = ((char *)((void *)a1)) + (v19 << 5);
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v27)) + 64), *(uint32_u *)(((char *)(v27)) + 112), v24, v25) != 0) {
                        v28 = (struct s_1440cc250_49 *)local_1d0;
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v27)), v28);
                        if ((uint8_t)sub_1440cc100(v28->f0x40_32, v28->f0x70_32, a1->f0x40_32, a1->f0x70_32) != 0) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(local_1d0)), a1);
                        }
                    }
                    v29 = a2->f0x40_32;
                    v30 = a2->f0x70_32;
                    v31 = ((-v18 << 3) - v18) << 4;
                    v32 = ((char *)((void *)a2)) + v31;
                    v33 = ((char *)(v32)) + 64;
                    v34 = ((char *)(v32)) + 112;
                    if ((uint8_t)sub_1440cc100(v29, v30, *(uint32_u *)v33, *(uint32_u *)v34) == 0) {
                        v35 = v29;
                        v36 = v30;
                    } else {
                        sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(v32)));
                        v35 = a2->f0x40_32;
                        v36 = a2->f0x70_32;
                    }
                    v37 = ((char *)((void *)a2)) + v20;
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v37)) + 64), *(uint32_u *)(((char *)(v37)) + 112), v35, v36) != 0) {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v37)), a2);
                        if ((uint8_t)sub_1440cc100(a2->f0x40_32, a2->f0x70_32, *(uint32_u *)v33, *(uint32_u *)v34) != 0) {
                            sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(v32)));
                        }
                    }
                    v38 = v18 << 1;
                    v39 = ((char *)(v3)) + v31;
                    v40 = ((char *)(v39)) + 64;
                    v41 = *(uint32_u *)v40;
                    v42 = ((char *)(v39)) + 112;
                    v43 = *(uint32_u *)v42;
                    v44 = ((char *)(v3)) + (((-v38 << 3) - v38) << 4);
                    v45 = ((char *)(v44)) + 64;
                    v46 = ((char *)(v44)) + 112;
                    if ((uint8_t)sub_1440cc100(v41, v43, *(uint32_u *)v45, *(uint32_u *)v46) == 0) {
                        v47 = v41;
                        v48 = v43;
                    } else {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), ((struct s_1440cc250_0 *)(v44)));
                        v47 = *(uint32_u *)v40;
                        v48 = *(uint32_u *)v42;
                    }
                    v2 = (struct s_1440cc250_1 *)local_1c8;
                    v49 = sub_1440cc100(*(uint32_u *)(((char *)((void *)v2)) - 80), *(uint32_u *)(((char *)((void *)v2)) - 32), v47, v48);
                    v11 = local_1e0;
                    if ((uint8_t)v49 != 0) {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v3)), ((struct s_1440cc250_0 *)(v39)));
                        if ((uint8_t)sub_1440cc100(*(uint32_u *)v40, *(uint32_u *)v42, *(uint32_u *)v45, *(uint32_u *)v46) != 0) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), ((struct s_1440cc250_0 *)(v44)));
                        }
                    }
                    v12 = (struct s_1440cc250_50 *)local_1d0;
                    v50 = a2->f0x40_32;
                    v51 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v50, v51, v12->f0x40_32, v12->f0x70_32) == 0) {
                        v52 = v50;
                        v53 = v51;
                    } else {
                        sub_1440ce3b0(a2, v12);
                        v52 = a2->f0x40_32;
                        v53 = a2->f0x70_32;
                    }
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)v40, *(uint32_u *)v42, v52, v53) == 0) goto L_b119;
                    sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), a2);
                    v13 = a2->f0x40_32;
                    v14 = a2->f0x70_32;
                } else {
                    v6 = a2->f0x70_32;
                    v7 = a2->f0x40_32;
                    if ((uint8_t)sub_1440cc100(v7, v6, a1->f0x40_32, a1->f0x70_32) == 0) {
                        v8 = v7;
                        v9 = v6;
                    } else {
                        sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(local_1d8)));
                        v8 = a2->f0x40_32;
                        v9 = a2->f0x70_32;
                    }
                    v2 = (struct s_1440cc250_1 *)local_1c8;
                    v10 = sub_1440cc100(*(uint32_u *)(((char *)((void *)v2)) - 80), *(uint32_u *)(((char *)((void *)v2)) - 32), v8, v9);
                    v11 = local_1e0;
                    if ((uint8_t)v10 == 0) goto L_b119;
                    sub_1440ce3b0(((struct s_1440cc250_0 *)(v3)), a2);
                    v12 = (struct s_1440cc250_50 *)local_1d8;
                    v13 = a2->f0x40_32;
                    v14 = a2->f0x70_32;
                }
                if ((uint8_t)sub_1440cc100(v13, v14, v12->f0x40_32, v12->f0x70_32) != 0) {
                    sub_1440ce3b0(a2, v12);
                }
            L_b119:
                while ((uint64_t)a2 > local_1d8) {
                    v54 = *(uint32_u *)(((char *)((void *)a2)) - 80);
                    v55 = *(uint32_u *)(((char *)((void *)a2)) - 32);
                    v56 = a2->f0x40_32;
                    v57 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v54, v55, v56, v57) != 0) break;
                    v58 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                    if ((uint8_t)sub_1440cc100(v56, v57, v54, v55) != 0) break;
                    a2 = v58;
                }
                v59 = (struct s_1440cc250_51 *)(local_1d8 + v11 + 144);
                while ((uint64_t)v59 < (uint64_t)v2) {
                    v60 = v59->f0x40_32;
                    v61 = v59->f0x70_32;
                    v62 = a2->f0x40_32;
                    v63 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v60, v61, v62, v63) != 0) break;
                    if ((uint8_t)sub_1440cc100(v62, v63, v60, v61) != 0) break;
                    v59 = ((struct s_1440cc250_0 *)(((char *)((void *)v59)) + 144));
                }
                local_1e0 = (uint64_t)v59;
                local_1d0 = (uint64_t)a2;
                for (;;) {
                    for (;;) {
                        if (__builtin_expect(!!((uint64_t)v59 < (uint64_t)v2), 1)) {
                            v64 = a2->f0x40_32;
                            v65 = a2->f0x70_32;
                            v66 = v59->f0x40_32;
                            v67 = v59->f0x70_32;
                            if (__builtin_expect(!!((uint8_t)sub_1440cc100(v64, v65, v66, v67) == 0), 1)) {
                                if ((uint8_t)sub_1440cc100(v66, v67, v64, v65) != 0) goto L_1440cd3a6;
                                v68 = (struct s_1440cc250_52 *)local_1e0;
                                if ((void *)v68 == v59) {
                                    local_1e0 = (uint64_t)v68 + 144;
                                } else {
                                    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v68);
                                    v69 = v59->f0x40_32;
                                    v70 = (uint64_t)v69 & 0x1ffff;
                                    if (v70 == 0x1ffff) {
                                        v71 = NULL;
                                    } else {
                                        v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
                                        if (v72 == NULL) {
                                            v71 = NULL;
                                        } else {
                                            v73 = *(uint32_u *)(v72->f0x28_64 + (v70 << 2));
                                            v74 = v72->f0x30_32;
                                            v71 = (struct s_1440cc250_54 *)((((v69 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v74) ^ v74)) != 0 ? 0 : v72->f0x8_32 * (uint32_t)v70 + v72->f0x0_64);
                                        }
                                    }
                                    v75 = v68->f0x40_32;
                                    v76 = (uint64_t)v75 & 0x1ffff;
                                    if (v76 != 0x1ffff) {
                                        v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                                        if (v77 == NULL) {
                                            v78 = 0;
                                        } else {
                                            v79 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
                                            v80 = v77->f0x30_32;
                                            v78 = (((v75 >> 22) ^ ((v79 >> 17) & 0x3ff)) | ((v79 & v80) ^ v80)) != 0 ? 0 : v77->f0x8_32 * (uint32_t)v76 + v77->f0x0_64;
                                        }
                                    } else {
                                        v78 = 0;
                                    }
                                    if (v78 != (uint64_t)v71) {
                                        if (v71 == NULL) {
                                            v81 = 0x1ffff;
                                        } else {
                                            v82 = v71->f0x30_8;
                                            v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3))));
                                            v84 = (uint32_t)(((uint64_t)v71 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                                            v81 = (((uint32_t)v82 & 0x1f) << 17) | v84 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) << 5) & 0xffc00000);
                                        }
                                        v68->f0x40_32 = v81;
                                    }
                                    v85 = v68->f0x44_32;
                                    v86 = v59->f0x44_32;
                                    local_78 = v86;
                                    local_68 = v85;
                                    if ((uint8_t)sub_144fdb170(&local_68, &local_78) != 0) {
                                        v68->f0x44_32 = v86;
                                    }
                                    v87 = v59->f0x58_32;
                                    if (v68->f0x58_32 != v87) {
                                        v68->f0x58_32 = v87;
                                    }
                                    v88 = v59->f0x70_32;
                                    if (v88 != v68->f0x70_32) {
                                        v68->f0x70_32 = v88;
                                    }
                                    v68->f0x78_64 = v59->f0x78_64;
                                    v89 = (struct s_1440cc250_55 *)v59->f0x80_64;
                                    if (__builtin_expect(!!(v68->f0x80_64 != (uint64_t)v89), 1)) {
                                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v90 = (struct s_1440cc250_55 *)v68->f0x80_64;
                                        if (v90 != NULL) {
                                            sub_1452dfd90(v90, ((char *)((void *)v68)) + 128);
                                        }
                                        v68->f0x80_64 = (uint64_t)v89;
                                        if (v89 != NULL) {
                                            v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                            v92 = v91->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v92 == -2) {
                                                    __trap("bp");
                                                }
                                                v93 = *(uint32_u *)(v91->f0x0_64 + v91->f0x8_32 * (uint32_t)v92) | (v92 & 0xffffffff00000000);
                                                v94 = atomic_cas64((uint64_t)&v91->f0x20_64, v92, v93);
                                                v95 = v92 == v94;
                                                if (__builtin_expect(!!(v92 != v94), 0)) {
                                                    v92 = v95 ? v92 : v94;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v96 = atomic_add32((uint64_t)&v91->f0x10_32, 1);
                                            v97 = v91->f0x28_64 + ((uint32_t)v92 >> 3);
                                            v98 = atomic_or8(v97, (uint8_t)((uint32_t)1 << ((uint8_t)v92 & 7)));
                                            v99 = (void *)v91->f0x0_64;
                                            if (v99 == NULL) {
                                                __trap("bp");
                                            }
                                            v100 = ((char *)(v99)) + v91->f0x8_32 * (uint32_t)v92;
                                            if (v91->f0x18_64 != 0) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v91, v100, 1);
                                            }
                                            sub_1450cb0c0(((struct s_140123730_33 *)(v100)), ((char *)((void *)v68)) + 128, v89->f0x8_16);
                                            v101 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                            v102 = v101->f0x0_64;
                                            v103 = v101->f0x8_32;
                                            v104 = ((uint64_t)v100 - v102) / v103;
                                            v105 = v89->f0x8_16;
                                            if (v105 != 0xffff) {
                                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v101->f0x28_64 + ((uint32_t)v105 >> 3)) >> ((uint32_t)v105 & 7)) & 1 ? v102 + v103 * v105 : 0) + 8) = v104;
                                            }
                                            v89->f0x8_16 = v104;
                                        }
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v68 = (struct s_1440cc250_52 *)local_1e0;
                                    }
                                    v68->f0x8c_8 = v59->f0x8c_8;
                                    v68->f0x88_32 = v59->f0x88_32;
                                    v106 = *(uint32_u *)&local_180[16];
                                    v107 = (uint64_t)v106 & 0x1ffff;
                                    if (v107 == 0x1ffff) {
                                        v108 = NULL;
                                    } else {
                                        v109 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3))));
                                        if (v109 == NULL) {
                                            v108 = NULL;
                                        } else {
                                            v110 = *(uint32_u *)(v109->f0x28_64 + (v107 << 2));
                                            v111 = v109->f0x30_32;
                                            v108 = (struct s_1440cc250_59 *)((((v106 >> 22) ^ ((v110 >> 17) & 0x3ff)) | ((v110 & v111) ^ v111)) != 0 ? 0 : v109->f0x8_32 * (uint32_t)v107 + v109->f0x0_64);
                                        }
                                    }
                                    v112 = v59->f0x40_32;
                                    v113 = (uint64_t)v112 & 0x1ffff;
                                    if (v113 != 0x1ffff) {
                                        v114 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v112 >> 17) & 0x1f) << 3))));
                                        if (v114 == NULL) {
                                            v115 = 0;
                                        } else {
                                            v116 = *(uint32_u *)(v114->f0x28_64 + (v113 << 2));
                                            v117 = v114->f0x30_32;
                                            v115 = (((v112 >> 22) ^ ((v116 >> 17) & 0x3ff)) | ((v116 & v117) ^ v117)) != 0 ? 0 : v114->f0x8_32 * (uint32_t)v113 + v114->f0x0_64;
                                        }
                                    } else {
                                        v115 = 0;
                                    }
                                    if (v115 != (uint64_t)v108) {
                                        if (v108 == NULL) {
                                            v118 = 0x1ffff;
                                        } else {
                                            v119 = v108->f0x30_8;
                                            v120 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v119 << 3))));
                                            v121 = (uint32_t)(((uint64_t)v108 - v120->f0x0_64) / v120->f0x8_32) & 0x1ffff;
                                            v118 = (((uint32_t)v119 & 0x1f) << 17) | v121 | ((*(uint32_u *)(v120->f0x28_64 + ((uint64_t)v121 << 2)) << 5) & 0xffc00000);
                                        }
                                        v59->f0x40_32 = v118;
                                    }
                                    v122 = v59->f0x44_32;
                                    v123 = *(uint32_u *)&local_180[20];
                                    local_98 = v123;
                                    local_88 = v122;
                                    if ((uint8_t)sub_144fdb170(&local_88, &local_98) != 0) {
                                        v59->f0x44_32 = v123;
                                    }
                                    v124 = *(uint32_u *)&local_180[40];
                                    if (v59->f0x58_32 != v124) {
                                        v59->f0x58_32 = v124;
                                    }
                                    v125 = *(uint32_u *)&local_180[64];
                                    if (v125 != v59->f0x70_32) {
                                        v59->f0x70_32 = v125;
                                    }
                                    v59->f0x78_64 = *(uint64_u *)local_138;
                                    if ((void *)&local_1b0 != v59) {
                                        v126 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
                                        if (v59->f0x80_64 != (uint64_t)v126) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                            v127 = (struct s_1440cc250_55 *)v59->f0x80_64;
                                            if (v127 != NULL) {
                                                sub_1452dfd90(v127, ((char *)((void *)v59)) + 128);
                                            }
                                            v59->f0x80_64 = (uint64_t)v126;
                                            if (v126 != NULL) {
                                                v128 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                                v129 = v128->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v129 == -2) {
                                                        __trap("bp");
                                                    }
                                                    v130 = *(uint32_u *)(v128->f0x0_64 + v128->f0x8_32 * (uint32_t)v129) | (v129 & 0xffffffff00000000);
                                                    v131 = atomic_cas64((uint64_t)&v128->f0x20_64, v129, v130);
                                                    v132 = v129 == v131;
                                                    if (v129 != v131) {
                                                        v129 = v132 ? v129 : v131;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v133 = atomic_add32((uint64_t)&v128->f0x10_32, 1);
                                                v134 = v128->f0x28_64 + ((uint32_t)v129 >> 3);
                                                v135 = atomic_or8(v134, (uint8_t)((uint32_t)1 << ((uint8_t)v129 & 7)));
                                                v136 = (void *)v128->f0x0_64;
                                                if (v136 == NULL) {
                                                    __trap("bp");
                                                }
                                                v137 = ((char *)(v136)) + v128->f0x8_32 * (uint32_t)v129;
                                                if (v128->f0x18_64 != 0) {
                                                    ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v128, v137, 1);
                                                }
                                                sub_1450cb0c0(((struct s_140123730_33 *)(v137)), ((char *)((void *)v59)) + 128, v126->f0x8_16);
                                                v138 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                                v139 = v138->f0x0_64;
                                                v140 = v138->f0x8_32;
                                                v141 = ((uint64_t)v137 - v139) / v140;
                                                v142 = v126->f0x8_16;
                                                if (v142 != 0xffff) {
                                                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v138->f0x28_64 + ((uint32_t)v142 >> 3)) >> ((uint32_t)v142 & 7)) & 1 ? v139 + v140 * v142 : 0) + 8) = v141;
                                                }
                                                v126->f0x8_16 = v141;
                                            }
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        }
                                    }
                                    v143 = (struct s_1440cc250_62 *)local_1c0;
                                    v59->f0x8c_8 = v143->f0x4_8;
                                    v59->f0x88_32 = v143->f0x0_32;
                                    local_1b0 = (uint64_t)&g_1465a4250;
                                    sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
                                    local_1e0 = local_1e0 + 144;
                                }
                            }
                            v59 = ((struct s_1440cc250_0 *)(((char *)((void *)v59)) + 144));
                            continue;
                        }
                    L_1440cd3a6:
                        v144 = local_1d8;
                        v145 = (void *)local_1d0;
                        if ((uint64_t)v145 <= v144) {
                            v146 = v145;
                        } else {
                            do {
                                v147 = a2->f0x40_32;
                                v148 = a2->f0x70_32;
                                v146 = ((char *)(v145)) - 144;
                                v149 = ((char *)(v145)) - 80;
                                v150 = *(uint32_u *)v149;
                                v151 = ((char *)(v145)) - 32;
                                v152 = *(uint32_u *)v151;
                                if ((uint8_t)sub_1440cc100(v150, v152, v147, v148) == 0) {
                                    if ((uint8_t)sub_1440cc100(v147, v148, v150, v152) != 0) {
                                        v146 = v145;
                                        v144 = local_1d8;
                                        goto L_b269;
                                    }
                                    v153 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                                    if (a2 == v145) {
                                        a2 = v153;
                                        goto continue_b243;
                                    }
                                    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v153);
                                    v154 = *(uint32_u *)v149;
                                    v155 = (uint64_t)v154 & 0x1ffff;
                                    if (v155 == 0x1ffff) {
                                        v156 = NULL;
                                    } else {
                                        v157 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v154 >> 17) & 0x1f) << 3))));
                                        if (v157 == NULL) {
                                            v156 = NULL;
                                        } else {
                                            v158 = *(uint32_u *)(v157->f0x28_64 + (v155 << 2));
                                            v159 = v157->f0x30_32;
                                            v156 = (struct s_1440cc250_64 *)((((v154 >> 22) ^ ((v158 >> 17) & 0x3ff)) | ((v158 & v159) ^ v159)) != 0 ? 0 : v157->f0x8_32 * (uint32_t)v155 + v157->f0x0_64);
                                        }
                                    }
                                    v160 = ((char *)((void *)a2)) - 80;
                                    v161 = *(uint32_u *)v160;
                                    v162 = (uint64_t)v161 & 0x1ffff;
                                    if (__builtin_expect(!!(v162 != 0x1ffff), 0)) {
                                        v163 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v161 >> 17) & 0x1f) << 3))));
                                        if (v163 == NULL) {
                                            v164 = 0;
                                        } else {
                                            v165 = *(uint32_u *)(v163->f0x28_64 + (v162 << 2));
                                            v166 = v163->f0x30_32;
                                            v164 = (((v161 >> 22) ^ ((v165 >> 17) & 0x3ff)) | ((v165 & v166) ^ v166)) != 0 ? 0 : v163->f0x8_32 * (uint32_t)v162 + v163->f0x0_64;
                                        }
                                    } else {
                                        v164 = 0;
                                    }
                                    if (__builtin_expect(!!(v164 != (uint64_t)v156), 0)) {
                                        if (v156 == NULL) {
                                            v167 = 0x1ffff;
                                        } else {
                                            v168 = v156->f0x30_8;
                                            v169 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v168 << 3))));
                                            v170 = (uint32_t)(((uint64_t)v156 - v169->f0x0_64) / v169->f0x8_32) & 0x1ffff;
                                            v167 = (((uint32_t)v168 & 0x1f) << 17) | v170 | ((*(uint32_u *)(v169->f0x28_64 + ((uint64_t)v170 << 2)) << 5) & 0xffc00000);
                                        }
                                        *(uint32_u *)v160 = v167;
                                    }
                                    v171 = ((char *)((void *)a2)) - 76;
                                    v172 = *(uint32_u *)v171;
                                    v173 = ((char *)(v145)) - 76;
                                    v174 = *(uint32_u *)v173;
                                    local_b8 = v174;
                                    local_a8 = v172;
                                    if ((uint8_t)sub_144fdb170(&local_a8, &local_b8) != 0) {
                                        *(uint32_u *)v171 = v174;
                                    }
                                    v175 = ((char *)(v145)) - 56;
                                    v176 = *(uint32_u *)v175;
                                    v177 = ((char *)((void *)a2)) - 56;
                                    if (*(uint32_u *)v177 != v176) {
                                        *(uint32_u *)v177 = v176;
                                    }
                                    v178 = *(uint32_u *)v151;
                                    v179 = ((char *)((void *)a2)) - 32;
                                    if (v178 != *(uint32_u *)v179) {
                                        *(uint32_u *)v179 = v178;
                                    }
                                    v180 = ((char *)(v145)) - 24;
                                    *(uint64_u *)(((char *)((void *)a2)) - 24) = *(uint64_u *)v180;
                                    v181 = ((char *)(v145)) - 16;
                                    v182 = ((struct s_1400016d0_33 *)(*(ptr_u *)v181));
                                    v183 = ((char *)((void *)a2)) - 16;
                                    if (*(uint64_u *)v183 != (uint64_t)v182) {
                                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v184 = ((struct s_1400016d0_33 *)(*(ptr_u *)v183));
                                        if (v184 != NULL) {
                                            sub_1452dfd90(v184, v183);
                                        }
                                        *(ptr_u *)v183 = v182;
                                        if (v182 != NULL) {
                                            v185 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                            v186 = v185->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v186 == -2) {
                                                    __trap("bp");
                                                }
                                                v187 = *(uint32_u *)(v185->f0x0_64 + v185->f0x8_32 * (uint32_t)v186) | (v186 & 0xffffffff00000000);
                                                v188 = atomic_cas64((uint64_t)&v185->f0x20_64, v186, v187);
                                                v189 = v186 == v188;
                                                if (v186 != v188) {
                                                    v186 = v189 ? v186 : v188;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v190 = atomic_add32((uint64_t)&v185->f0x10_32, 1);
                                            v191 = v185->f0x28_64 + ((uint32_t)v186 >> 3);
                                            v192 = atomic_or8(v191, (uint8_t)((uint32_t)1 << ((uint8_t)v186 & 7)));
                                            v193 = (void *)v185->f0x0_64;
                                            if (v193 == NULL) {
                                                __trap("bp");
                                            }
                                            v194 = ((char *)(v193)) + v185->f0x8_32 * (uint32_t)v186;
                                            if (v185->f0x18_64 != 0) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v185, v194, 1);
                                            }
                                            sub_1450cb0c0(((struct s_140123730_33 *)(v194)), v183, v182->f0x8_16);
                                            v195 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                            v196 = v195->f0x0_64;
                                            v197 = v195->f0x8_32;
                                            v198 = ((uint64_t)v194 - v196) / v197;
                                            v199 = v182->f0x8_16;
                                            if (v199 != 0xffff) {
                                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v195->f0x28_64 + ((uint32_t)v199 >> 3)) >> ((uint32_t)v199 & 7)) & 1 ? v196 + v197 * v199 : 0) + 8) = v198;
                                            }
                                            v182->f0x8_16 = v198;
                                        }
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    }
                                    v200 = ((char *)(v145)) - 4;
                                    *(uint8_t *)(((char *)((void *)a2)) - 4) = *(uint8_t *)v200;
                                    v201 = ((char *)(v145)) - 8;
                                    *(uint32_u *)(((char *)((void *)a2)) - 8) = *(uint32_u *)v201;
                                    v202 = *(uint32_u *)&local_180[16];
                                    v203 = (uint64_t)v202 & 0x1ffff;
                                    if (v203 == 0x1ffff) {
                                        v204 = NULL;
                                    } else {
                                        v205 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v202 >> 17) & 0x1f) << 3))));
                                        if (v205 == NULL) {
                                            v204 = NULL;
                                        } else {
                                            v206 = *(uint32_u *)(v205->f0x28_64 + (v203 << 2));
                                            v207 = v205->f0x30_32;
                                            v204 = (struct s_1440cc250_69 *)((((v202 >> 22) ^ ((v206 >> 17) & 0x3ff)) | ((v206 & v207) ^ v207)) != 0 ? 0 : v205->f0x8_32 * (uint32_t)v203 + v205->f0x0_64);
                                        }
                                    }
                                    v208 = *(uint32_u *)v149;
                                    v209 = (uint64_t)v208 & 0x1ffff;
                                    if (v209 != 0x1ffff) {
                                        v210 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v208 >> 17) & 0x1f) << 3))));
                                        if (v210 == NULL) {
                                            v211 = 0;
                                        } else {
                                            v212 = *(uint32_u *)(v210->f0x28_64 + (v209 << 2));
                                            v213 = v210->f0x30_32;
                                            v211 = (((v208 >> 22) ^ ((v212 >> 17) & 0x3ff)) | ((v212 & v213) ^ v213)) != 0 ? 0 : v210->f0x8_32 * (uint32_t)v209 + v210->f0x0_64;
                                        }
                                    } else {
                                        v211 = 0;
                                    }
                                    if (__builtin_expect(!!(v211 != (uint64_t)v204), 0)) {
                                        if (v204 == NULL) {
                                            v214 = 0x1ffff;
                                        } else {
                                            v215 = v204->f0x30_8;
                                            v216 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v215 << 3))));
                                            v217 = (uint32_t)(((uint64_t)v204 - v216->f0x0_64) / v216->f0x8_32) & 0x1ffff;
                                            v214 = (((uint32_t)v215 & 0x1f) << 17) | v217 | ((*(uint32_u *)(v216->f0x28_64 + ((uint64_t)v217 << 2)) << 5) & 0xffc00000);
                                        }
                                        *(uint32_u *)v149 = v214;
                                    }
                                    v218 = *(uint32_u *)v173;
                                    v219 = *(uint32_u *)&local_180[20];
                                    local_d8 = v219;
                                    local_c8 = v218;
                                    if ((uint8_t)sub_144fdb170(&local_c8, &local_d8) != 0) {
                                        *(uint32_u *)v173 = v219;
                                    }
                                    v220 = *(uint32_u *)&local_180[40];
                                    if (*(uint32_u *)v175 != v220) {
                                        *(uint32_u *)v175 = v220;
                                    }
                                    v221 = *(uint32_u *)&local_180[64];
                                    if (v221 != *(uint32_u *)v151) {
                                        *(uint32_u *)v151 = v221;
                                    }
                                    *(uint64_u *)v180 = *(uint64_u *)local_138;
                                    if ((void *)&local_1b0 != v146) {
                                        v222 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
                                        if (*(uint64_u *)v181 != (uint64_t)v222) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                            v223 = ((struct s_1400016d0_33 *)(*(ptr_u *)v181));
                                            if (v223 != NULL) {
                                                sub_1452dfd90(v223, v181);
                                            }
                                            *(ptr_u *)v181 = v222;
                                            if (v222 != NULL) {
                                                v224 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                                v225 = v224->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v225 == -2) {
                                                        __trap("bp");
                                                    }
                                                    v226 = *(uint32_u *)(v224->f0x0_64 + v224->f0x8_32 * (uint32_t)v225) | (v225 & 0xffffffff00000000);
                                                    v227 = atomic_cas64((uint64_t)&v224->f0x20_64, v225, v226);
                                                    v228 = v225 == v227;
                                                    if (v225 != v227) {
                                                        v225 = v228 ? v225 : v227;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v229 = atomic_add32((uint64_t)&v224->f0x10_32, 1);
                                                v230 = v224->f0x28_64 + ((uint32_t)v225 >> 3);
                                                v231 = atomic_or8(v230, (uint8_t)((uint32_t)1 << ((uint8_t)v225 & 7)));
                                                v232 = (void *)v224->f0x0_64;
                                                if (v232 == NULL) {
                                                    __trap("bp");
                                                }
                                                v233 = ((char *)(v232)) + v224->f0x8_32 * (uint32_t)v225;
                                                if (v224->f0x18_64 != 0) {
                                                    ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v224, v233, 1);
                                                }
                                                sub_1450cb0c0(((struct s_140123730_33 *)(v233)), v181, v222->f0x8_16);
                                                v234 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                                v235 = v234->f0x0_64;
                                                v236 = v234->f0x8_32;
                                                v237 = ((uint64_t)v233 - v235) / v236;
                                                v238 = v222->f0x8_16;
                                                if (v238 != 0xffff) {
                                                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v234->f0x28_64 + ((uint32_t)v238 >> 3)) >> ((uint32_t)v238 & 7)) & 1 ? v235 + v236 * v238 : 0) + 8) = v237;
                                                }
                                                v222->f0x8_16 = v237;
                                            }
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        }
                                    }
                                    v239 = (struct s_1440cc250_72 *)local_1c0;
                                    *(uint8_t *)v200 = v239->f0x4_8;
                                    *(uint32_u *)v201 = v239->f0x0_32;
                                    local_1b0 = (uint64_t)&g_1465a4250;
                                    sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
                                    a2 = v153;
                                }
                            continue_b243:
                                v144 = local_1d8;
                                v145 = v146;
                            } while ((uint64_t)v145 > v144);
                        }
                    L_b269:
                        v2 = (struct s_1440cc250_1 *)local_1c8;
                        if (__builtin_expect(!!((void *)v59 == v2 && (uint64_t)v146 == v144), 0)) {
                            v240 = local_1b8;
                            a1 = (struct s_1440cc250_0 *)local_1e0;
                            a3 = (v240 >> 2) + (v240 >> 1);
                            if (!((int64_t)((uint64_t)a2 - v144) >= (int64_t)(*(uint64_u *)&local_128[8] - (uint64_t)a1))) {
                                sub_1440cc250(((struct s_1440cc250_0 *)(v144)), a2, a3);
                                a2 = v2;
                            } else {
                                sub_1440cc250(a1, v2, a3);
                                v2 = a2;
                                a1 = (struct s_1440cc250_0 *)local_1d8;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 < 4752) goto L_b1;
                            goto break_1440cdd33;
                        }
                        if ((uint64_t)v146 != v144) break;
                        v241 = (struct s_1440ce3b0_1 *)local_1e0;
                        if ((void *)v241 != v59) {
                            sub_1440ce3b0(a2, v241);
                        }
                        local_1e0 = (uint64_t)v241 + 144;
                        sub_1440ce3b0(a2, v59);
                        local_1d0 = local_1d8;
                        v59 = ((struct s_1440cc250_0 *)(((char *)((void *)v59)) + 144));
                        a2 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) + 144));
                    }
                    v242 = ((char *)(v146)) - 144;
                    local_1d0 = (uint64_t)v242;
                    if ((void *)v59 == v2) {
                        v243 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                        if (v146 != a2) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(local_1d0)), v243);
                        }
                        v244 = (void *)(local_1e0 - 144);
                        local_1e0 = (uint64_t)v244;
                        sub_1440ce3b0(v243, ((struct s_1440cc250_0 *)(v244)));
                        a2 = v243;
                    } else {
                        sub_1440ce3b0(v59, ((struct s_1440cc250_0 *)(v242)));
                        v59 = ((struct s_1440cc250_0 *)(((char *)((void *)v59)) + 144));
                    }
                }
            break_1440cdd33:;
            } while (a3 != 0);
        }
        v245 = (v1 >> 4) * 0x8e38e38e38e38e39;
        v246 = v245 >> 1;
        v247 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v246 * 144 - 144));
        v248 = v246 + 1;
        do {
            v249 = v248 - 2;
            ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v247);
            sub_1440ce0c0(a1, v249, v245, ((struct class_1465a4250 *)(&local_1b0)));
            local_1b0 = (uint64_t)&g_1465a4250;
            sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
            v248 = v248 - 1;
            v247 = ((struct s_1440cc250_0 *)(((char *)((void *)v247)) - 144));
        } while (v248 > 1);
        local_1c8 = (uint64_t)a2;
        local_1d8 = (uint64_t)a1;
        v250 = (uint64_t)a2 - (uint64_t)a1;
        if (v250 < 145) {
            return;
        }
        v251 = local_1d8;
        v252 = (void *)local_1c8;
        v253 = local_1c8 - v251;
        local_1e0 = v251 + 48;
        local_1c0 = v251 + 136;
        v254 = 0;
        for (;;) {
            v255 = v253 + v254;
            if (v255 < 145) goto continue_b307;
            v256 = ((char *)(v252)) + v254;
            v257 = ((char *)(v256)) - 144;
            ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(((struct s_1440cc250_0 *)(v257)));
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v256)) - 96)), ((struct s_1401b6170_1 *)(local_1e0)));
            v258 = (struct s_1440cc250_81 *)local_1d8;
            v259 = v258->f0x58_32;
            v260 = ((char *)(v256)) - 56;
            if (*(uint32_u *)v260 != v259) {
                *(uint32_u *)v260 = v259;
            }
            v261 = v258->f0x70_32;
            v262 = ((char *)(v256)) - 32;
            if (v261 != *(uint32_u *)v262) {
                *(uint32_u *)v262 = v261;
            }
            *(uint64_u *)(((char *)(v256)) - 24) = v258->f0x78_64;
            if (v257 != v258) {
                sub_140792c10(((char *)(v256)) - 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(local_1d8 + 128))));
                v258 = (struct s_1440cc250_81 *)local_1d8;
            }
            v263 = (struct s_1440cc250_83 *)local_1c0;
            *(uint8_t *)(((char *)(v256)) - 4) = v263->f0x4_8;
            *(uint32_u *)(((char *)(v256)) - 8) = v263->f0x0_32;
            sub_1440ce0c0(v258, 0, ((v255 - 144) >> 4) * -8198552921648689607, ((struct class_1465a4250 *)(&local_1b0)));
            local_1b0 = (uint64_t)&g_1465a4250;
            sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
        continue_b307:
            if (__builtin_expect(!!((int64_t)(v250 + v254 - 144) <= 144), 1)) {
                return;
            }
            v254 = v254 - 144;
        }
    }
L_b1:
    local_1c8 = (uint64_t)a2;
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        return;
    }
    v264 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + 144));
    if ((uint64_t)v264 == local_1c8) {
        return;
    }
    local_1d0 = (uint64_t)a1 + 48;
    local_1c0 = (uint64_t)a1 + 136;
    local_1e0 = (uint64_t)local_128;
    local_1b8 = (uint64_t)a1 + 128;
    v265 = a1;
    do {
        ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v264);
        v266 = *(uint32_u *)&local_180[16];
        v267 = *(uint32_u *)&local_180[64];
        v268 = sub_1440cc100(v266, v267, a1->f0x40_32, a1->f0x70_32);
        local_1d8 = (uint64_t)v264;
        if (__builtin_expect(!!((uint8_t)v268 == 0), 0)) {
            if ((uint8_t)sub_1440cc100(v266, v267, *(uint32_u *)(((char *)((void *)v264)) - 80), *(uint32_u *)(((char *)((void *)v264)) - 32)) != 0) {
                for (;;) {
                    v269 = *(uint32_u *)(((char *)((void *)v264)) - 80);
                    v270 = (uint64_t)v269 & 0x1ffff;
                    if (v270 == 0x1ffff) {
                        v271 = NULL;
                    } else {
                        v272 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                        if (v272 == NULL) {
                            v271 = NULL;
                        } else {
                            v273 = *(uint32_u *)(v272->f0x28_64 + (v270 << 2));
                            v274 = v272->f0x30_32;
                            v271 = (struct s_1440cc250_41 *)((((v269 >> 22) ^ ((v273 >> 17) & 0x3ff)) | ((v273 & v274) ^ v274)) != 0 ? 0 : v272->f0x8_32 * (uint32_t)v270 + v272->f0x0_64);
                        }
                    }
                    v275 = v264->f0x40_32;
                    v276 = (uint64_t)v275 & 0x1ffff;
                    if (__builtin_expect(!!(v276 != 0x1ffff), 0)) {
                        v277 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v275 >> 17) & 0x1f) << 3))));
                        if (v277 == NULL) {
                            v278 = 0;
                        } else {
                            v279 = *(uint32_u *)(v277->f0x28_64 + (v276 << 2));
                            v280 = v277->f0x30_32;
                            v278 = (((v275 >> 22) ^ ((v279 >> 17) & 0x3ff)) | ((v279 & v280) ^ v280)) != 0 ? 0 : v277->f0x8_32 * (uint32_t)v276 + v277->f0x0_64;
                        }
                    } else {
                        v278 = 0;
                    }
                    if (__builtin_expect(!!(v278 != (uint64_t)v271), 0)) {
                        if (__builtin_expect(!!(v271 == NULL), 0)) {
                            v281 = 0x1ffff;
                        } else {
                            v282 = v271->f0x30_8;
                            v283 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v282 << 3))));
                            v284 = (uint32_t)(((uint64_t)v271 - v283->f0x0_64) / v283->f0x8_32) & 0x1ffff;
                            v281 = (((uint32_t)v282 & 0x1f) << 17) | v284 | ((*(uint32_u *)(v283->f0x28_64 + ((uint64_t)v284 << 2)) << 5) & 0xffc00000);
                        }
                        v264->f0x40_32 = v281;
                    }
                    v285 = v264->f0x44_32;
                    v286 = *(uint32_u *)(((char *)((void *)v264)) - 76);
                    local_e8 = v286;
                    local_108 = v285;
                    if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_108, &local_e8) != 0), 0)) {
                        v264->f0x44_32 = v286;
                    }
                    v287 = *(uint32_u *)(((char *)((void *)v264)) - 56);
                    if (v264->f0x58_32 != v287) {
                        v264->f0x58_32 = v287;
                    }
                    v288 = *(uint32_u *)(((char *)((void *)v264)) - 32);
                    if (v288 != v264->f0x70_32) {
                        v264->f0x70_32 = v288;
                    }
                    v289 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v264)) - 16)));
                    v264->f0x78_64 = *(uint64_u *)(((char *)((void *)v264)) - 24);
                    if (v264->f0x80_64 == (uint64_t)v289) goto continue_b67;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v290 = (struct s_1440cc250_35 *)v264->f0x80_64;
                    if (v290 != NULL) {
                        sub_1452dfd90(v290, ((char *)((void *)v264)) + 128);
                    }
                    v264->f0x80_64 = (uint64_t)v289;
                    if (v289 != NULL) {
                        v291 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                        v292 = v291->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v292 == -2) {
                                __trap("bp");
                            }
                            v293 = *(uint32_u *)(v291->f0x0_64 + v291->f0x8_32 * (uint32_t)v292) | (v292 & 0xffffffff00000000);
                            v294 = atomic_cas64((uint64_t)&v291->f0x20_64, v292, v293);
                            v295 = v292 == v294;
                            if (v292 != v294) {
                                v292 = v295 ? v292 : v294;
                            } else {
                                break;
                            }
                        }
                        v296 = atomic_add32((uint64_t)&v291->f0x10_32, 1);
                        v297 = v291->f0x28_64 + ((uint32_t)v292 >> 3);
                        v298 = atomic_or8(v297, (uint8_t)((uint32_t)1 << ((uint8_t)v292 & 7)));
                        v299 = (void *)v291->f0x0_64;
                        if (v299 == NULL) {
                            __trap("bp");
                        }
                        v300 = ((char *)(v299)) + v291->f0x8_32 * (uint32_t)v292;
                        if (v291->f0x18_64 != 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v291, v300, 1);
                        }
                        sub_1450cb0c0(((struct s_140123730_33 *)(v300)), ((char *)((void *)v264)) + 128, v289->f0x8_16);
                        v301 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                        v302 = v301->f0x0_64;
                        v303 = v301->f0x8_32;
                        v304 = ((uint64_t)v300 - v302) / v303;
                        v305 = v289->f0x8_16;
                        if (v305 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v301->f0x28_64 + ((uint32_t)v305 >> 3)) >> ((uint32_t)v305 & 7)) & 1 ? v302 + v303 * v305 : 0) + 8) = v304;
                        }
                        v289->f0x8_16 = v304;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                continue_b67:
                    v306 = ((struct s_1440cc250_0 *)(((char *)((void *)v264)) - 144));
                    v264->f0x8c_8 = *(uint8_t *)(((char *)((void *)v264)) - 4);
                    v264->f0x88_32 = *(uint32_u *)(((char *)((void *)v264)) - 8);
                    if (__builtin_expect(!!((uint8_t)sub_1440cc100(*(uint32_u *)&local_180[16], *(uint32_u *)&local_180[64], *(uint32_u *)(((char *)((void *)v264)) - 224), *(uint32_u *)(((char *)((void *)v264)) - 176)) != 0), 0)) {
                        v264 = v306;
                    } else {
                        break;
                    }
                }
                v264 = v306;
            }
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v264)) + 48)), ((struct s_1401b6170_1 *)(local_180)));
            v307 = *(uint32_u *)&local_180[40];
            if (v264->f0x58_32 != v307) {
                v264->f0x58_32 = v307;
            }
            v308 = *(uint32_u *)&local_180[64];
            if (v308 != v264->f0x70_32) {
                v264->f0x70_32 = v308;
            }
            v264->f0x78_64 = *(uint64_u *)local_138;
            if ((void *)v264 != &local_1b0) {
                sub_140792c10(((char *)((void *)v264)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[8])));
            }
            v309 = ((struct s_1400554e0_0 *)(((char *)((void *)v264)) + 136));
        } else {
            v310 = ((char *)((void *)v265)) + 288;
            do {
                v311 = *(uint32_u *)(((char *)((void *)v264)) - 80);
                v312 = (uint64_t)v311 & 0x1ffff;
                if (__builtin_expect(!!(v312 == 0x1ffff), 0)) {
                    v313 = NULL;
                } else {
                    v314 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v311 >> 17) & 0x1f) << 3))));
                    if (v314 == NULL) {
                        v313 = NULL;
                    } else {
                        v315 = *(uint32_u *)(v314->f0x28_64 + (v312 << 2));
                        v316 = v314->f0x30_32;
                        v313 = (struct s_1440cc250_34 *)((((v311 >> 22) ^ ((v315 >> 17) & 0x3ff)) | ((v315 & v316) ^ v316)) != 0 ? 0 : v314->f0x8_32 * (uint32_t)v312 + v314->f0x0_64);
                    }
                }
                v317 = ((char *)(v310)) - 80;
                v318 = *(uint32_u *)v317;
                v319 = (uint64_t)v318 & 0x1ffff;
                if (__builtin_expect(!!(v319 != 0x1ffff), 0)) {
                    v320 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v318 >> 17) & 0x1f) << 3))));
                    if (v320 == NULL) {
                        v321 = 0;
                    } else {
                        v322 = *(uint32_u *)(v320->f0x28_64 + (v319 << 2));
                        v323 = v320->f0x30_32;
                        v321 = (((v318 >> 22) ^ ((v322 >> 17) & 0x3ff)) | ((v322 & v323) ^ v323)) != 0 ? 0 : v320->f0x8_32 * (uint32_t)v319 + v320->f0x0_64;
                    }
                } else {
                    v321 = 0;
                }
                if (__builtin_expect(!!(v321 != (uint64_t)v313), 0)) {
                    if (v313 == NULL) {
                        v324 = 0x1ffff;
                    } else {
                        v325 = v313->f0x30_8;
                        v326 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v325 << 3))));
                        v327 = (uint32_t)(((uint64_t)v313 - v326->f0x0_64) / v326->f0x8_32) & 0x1ffff;
                        v324 = (((uint32_t)v325 & 0x1f) << 17) | v327 | ((*(uint32_u *)(v326->f0x28_64 + ((uint64_t)v327 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)v317 = v324;
                }
                v328 = ((char *)(v310)) - 76;
                v329 = *(uint32_u *)v328;
                v330 = *(uint32_u *)(((char *)((void *)v264)) - 76);
                local_f8 = v330;
                local_118 = v329;
                if ((uint8_t)sub_144fdb170(&local_118, &local_f8) != 0) {
                    *(uint32_u *)v328 = v330;
                }
                v331 = *(uint32_u *)(((char *)((void *)v264)) - 56);
                v332 = ((char *)(v310)) - 56;
                if (*(uint32_u *)v332 != v331) {
                    *(uint32_u *)v332 = v331;
                }
                v333 = *(uint32_u *)(((char *)((void *)v264)) - 32);
                v334 = ((char *)(v310)) - 32;
                if (v333 != *(uint32_u *)v334) {
                    *(uint32_u *)v334 = v333;
                }
                *(uint64_u *)(((char *)(v310)) - 24) = *(uint64_u *)(((char *)((void *)v264)) - 24);
                v335 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v264)) - 16)));
                v336 = ((char *)(v310)) - 16;
                if (*(uint64_u *)v336 == (uint64_t)v335) goto continue_b31;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v337 = ((struct s_1400016d0_33 *)(*(ptr_u *)v336));
                if (v337 != NULL) {
                    sub_1452dfd90(v337, v336);
                }
                *(ptr_u *)v336 = v335;
                if (v335 != NULL) {
                    v338 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v339 = v338->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v339 == -2) {
                            __trap("bp");
                        }
                        v340 = *(uint32_u *)(v338->f0x0_64 + v338->f0x8_32 * (uint32_t)v339) | (v339 & 0xffffffff00000000);
                        v341 = atomic_cas64((uint64_t)&v338->f0x20_64, v339, v340);
                        v342 = v339 == v341;
                        if (v339 != v341) {
                            v339 = v342 ? v339 : v341;
                        } else {
                            break;
                        }
                    }
                    v343 = atomic_add32((uint64_t)&v338->f0x10_32, 1);
                    v344 = v338->f0x28_64 + ((uint32_t)v339 >> 3);
                    v345 = atomic_or8(v344, (uint8_t)((uint32_t)1 << ((uint8_t)v339 & 7)));
                    v346 = (void *)v338->f0x0_64;
                    if (v346 == NULL) {
                        __trap("bp");
                    }
                    v347 = ((char *)(v346)) + v338->f0x8_32 * (uint32_t)v339;
                    if (v338->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v338, v347, 1);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v347)), v336, v335->f0x8_16);
                    v348 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v349 = v348->f0x0_64;
                    v350 = v348->f0x8_32;
                    v351 = ((uint64_t)v347 - v349) / v350;
                    v352 = v335->f0x8_16;
                    if (v352 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v348->f0x28_64 + ((uint32_t)v352 >> 3)) >> ((uint32_t)v352 & 7)) & 1 ? v349 + v350 * v352 : 0) + 8) = v351;
                    }
                    v335->f0x8_16 = v351;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            continue_b31:
                v353 = ((struct s_1440cc250_0 *)(((char *)((void *)v264)) - 144));
                *(uint8_t *)(((char *)(v310)) - 4) = *(uint8_t *)(((char *)((void *)v264)) - 4);
                *(uint32_u *)(((char *)(v310)) - 8) = *(uint32_u *)(((char *)((void *)v264)) - 8);
                v264 = v353;
                v310 = ((char *)(v310)) - 144;
            } while ((void *)v264 != a1);
            sub_141773ce0(((struct s_1401b6170_1 *)(local_1d0)), ((struct s_1401b6170_1 *)(local_180)));
            v354 = *(uint32_u *)&local_180[40];
            if (a1->f0x58_32 != v354) {
                a1->f0x58_32 = v354;
            }
            v355 = *(uint32_u *)&local_180[64];
            if (v355 != a1->f0x70_32) {
                a1->f0x70_32 = v355;
            }
            v309 = (struct s_1440cc250_46 *)local_1c0;
            a1->f0x78_64 = *(uint64_u *)local_138;
            if ((void *)&local_1b0 != a1) {
                sub_140792c10(((void *)(local_1b8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[8])));
                v309 = (struct s_1440cc250_46 *)local_1c0;
            }
        }
        v356 = (struct s_1440cc250_47 *)local_1e0;
        v309->f0x4_8 = v356->f0x4_8;
        v309->f0x0_32 = v356->f0x0_32;
        local_1b0 = (uint64_t)&g_1465a4250;
        sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
        v265 = (struct s_1440cc250_0 *)local_1d8;
        v264 = ((struct s_1440cc250_0 *)(((char *)((void *)v265)) + 144));
    } while ((uint64_t)v264 != local_1c8);
    return;
}

struct class_1465a4250 *class_1465a4250::ctor(struct s_1440cc250_0 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v17, v18;
    uint64_t v2, v8, v10;
    struct s_1440cdf10_33 *v3;
    struct s_1440cdf10_32 *v4;
    struct s_1440cdf10_35 *v9;
    uint8_t v14;
    struct s_1440cdf10_34 *v15;

    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_1465a4250_vtbl *)((void *)&g_1465a4250));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 120)));
    v1 = a2->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1440cdf10_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != (uint64_t)v3), 0)) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        this->f0x40_32 = v13;
    }
    v17 = a2->f0x58_32;
    if (this->f0x58_32 != v17) {
        this->f0x58_32 = v17;
    }
    v18 = a2->f0x70_32;
    if (v18 != this->f0x70_32) {
        this->f0x70_32 = v18;
    }
    return this;
}

void sub_1440ce0c0(void *a1, int64_t a2, uint64_t a3, struct class_1465a4250 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v21;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15, *v16, *v18, *v20, *v22, *v23, *v24, *v26, *v28, *v29,
        *v31, *v33;
    uint32_t v11, v13, v17, v19, v25, v27, v30, v32;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = (uint64_t)a4;
    local_50 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            v7 = ((char *)(a1)) + v6 * 144;
            v8 = ((char *)(a1)) + v3 * 144;
            if (__builtin_expect(!!((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v7)) + 64), *(uint32_u *)(((char *)(v7)) + 112), *(uint32_u *)(((char *)(v8)) + 64), *(uint32_u *)(((char *)(v8)) + 112)) == 0), 0)) {
                v3 = v6;
            }
            v9 = ((char *)(a1)) + v4 * 144;
            v10 = ((char *)(a1)) + v3 * 144;
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v9)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v10)) + 48)));
            v11 = *(uint32_u *)(((char *)(v10)) + 88);
            v12 = ((char *)(v9)) + 88;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            v13 = *(uint32_u *)(((char *)(v10)) + 112);
            v14 = ((char *)(v9)) + 112;
            if (v13 != *(uint32_u *)v14) {
                *(uint32_u *)v14 = v13;
            }
            *(uint64_u *)(((char *)(v9)) + 120) = *(uint64_u *)(((char *)(v10)) + 120);
            if (v4 != v3) {
                sub_140792c10(((char *)(v9)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 128))));
            }
            *(uint8_t *)(((char *)(v9)) + 140) = *(uint8_t *)(((char *)(v10)) + 140);
            *(uint32_u *)(((char *)(v9)) + 136) = *(uint32_u *)(((char *)(v10)) + 136);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v15 = ((char *)(a1)) + v2 * 144;
        v16 = ((char *)(a1)) + v1 * 144;
        sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v15)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v16)) + 48)));
        v17 = *(uint32_u *)(((char *)(v16)) + 88);
        v18 = ((char *)(v15)) + 88;
        if (*(uint32_u *)v18 != v17) {
            *(uint32_u *)v18 = v17;
        }
        v19 = *(uint32_u *)(((char *)(v16)) + 112);
        v20 = ((char *)(v15)) + 112;
        if (v19 != *(uint32_u *)v20) {
            *(uint32_u *)v20 = v19;
        }
        *(uint64_u *)(((char *)(v15)) + 120) = *(uint64_u *)(((char *)(v16)) + 120);
        if (v2 != v1) {
            sub_140792c10(((char *)(v15)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v16)) + 128))));
        }
        *(uint8_t *)(((char *)(v15)) + 140) = *(uint8_t *)(((char *)(v16)) + 140);
        *(uint32_u *)(((char *)(v15)) + 136) = *(uint32_u *)(((char *)(v16)) + 136);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v21 = (v3 - 1) >> 1;
            v22 = ((char *)(a1)) + v21 * 144;
            v23 = ((char *)(v22)) + 112;
            if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v22)) + 64), *(uint32_u *)v23, a4->f0x40_32, a4->f0x70_32) == 0) break;
            v24 = ((char *)(a1)) + v3 * 144;
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v24)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v22)) + 48)));
            v25 = *(uint32_u *)(((char *)(v22)) + 88);
            v26 = ((char *)(v24)) + 88;
            if (*(uint32_u *)v26 != v25) {
                *(uint32_u *)v26 = v25;
            }
            v27 = *(uint32_u *)v23;
            v28 = ((char *)(v24)) + 112;
            if (v27 != *(uint32_u *)v28) {
                *(uint32_u *)v28 = v27;
            }
            *(uint64_u *)(((char *)(v24)) + 120) = *(uint64_u *)(((char *)(v22)) + 120);
            if (v3 != v21) {
                sub_140792c10(((char *)(v24)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v22)) + 128))));
            }
            *(uint8_t *)(((char *)(v24)) + 140) = *(uint8_t *)(((char *)(v22)) + 140);
            *(uint32_u *)(((char *)(v24)) + 136) = *(uint32_u *)(((char *)(v22)) + 136);
            if (v21 <= a2) goto L_b31;
            v3 = v21;
        }
    }
    v21 = v3;
L_b31:
    v29 = ((char *)(a1)) + v21 * 144;
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v29)) + 48)), ((struct s_1401b6170_1 *)(((char *)((void *)a4)) + 48)));
    v30 = a4->f0x58_32;
    v31 = ((char *)(v29)) + 88;
    if (*(uint32_u *)v31 != v30) {
        *(uint32_u *)v31 = v30;
    }
    v32 = a4->f0x70_32;
    v33 = ((char *)(v29)) + 112;
    if (v32 != *(uint32_u *)v33) {
        *(uint32_u *)v33 = v32;
    }
    *(uint64_u *)(((char *)(v29)) + 120) = a4->f0x78_64;
    if (v29 != a4) {
        sub_140792c10(((char *)(v29)) + 128, ((struct s_1400016d0_33 *)(a4->f0x80_64)));
    }
    *(uint8_t *)(((char *)(v29)) + 140) = a4->f0x8c_8;
    *(uint32_u *)(((char *)(v29)) + 136) = a4->f0x88_32;
    return;
}

void sub_1440ce3b0(struct s_1440ce3b0_0 *a1, struct s_1440ce3b0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t local_b0;
    uint8_t local_80[68];
    uint8_t local_38[21];

    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_b0))->ctor(a1);
    v1 = ((char *)((void *)a2)) + 48;
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 48)), ((struct s_1401b6170_1 *)(v1)));
    v2 = a2->f0x58_32;
    if (a1->f0x58_32 != v2) {
        a1->f0x58_32 = v2;
    }
    v3 = a2->f0x70_32;
    if (v3 != a1->f0x70_32) {
        a1->f0x70_32 = v3;
    }
    a1->f0x78_64 = a2->f0x78_64;
    if ((void *)a1 != a2) {
        sub_140792c10(((char *)((void *)a1)) + 128, ((struct s_1400016d0_33 *)(a2->f0x80_64)));
    }
    a1->f0x8c_8 = a2->f0x8c_8;
    a1->f0x88_32 = a2->f0x88_32;
    sub_141773ce0(((struct s_1401b6170_1 *)(v1)), ((struct s_1401b6170_1 *)(local_80)));
    v4 = *(uint32_u *)&local_80[40];
    if (a2->f0x58_32 != v4) {
        a2->f0x58_32 = v4;
    }
    v5 = *(uint32_u *)&local_80[64];
    if (v5 != a2->f0x70_32) {
        a2->f0x70_32 = v5;
    }
    a2->f0x78_64 = *(uint64_u *)local_38;
    if ((void *)&local_b0 != a2) {
        sub_140792c10(((char *)((void *)a2)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_38[8])));
    }
    a2->f0x8c_8 = *(uint8_t *)&local_38[20];
    a2->f0x88_32 = *(uint32_u *)&local_38[16];
    local_b0 = (uint64_t)&g_1465a4250;
    sub_1416a6520(((struct s_14143f0e0_0 *)(local_38)));
    return;
}
