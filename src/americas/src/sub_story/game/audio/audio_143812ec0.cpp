#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143812ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/network/network_14011b340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5930.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/network/network_141a3e440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eadc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae30.h"
#include "americas/src/sub_story/game/system/system_1432eb000.h"
#include "americas/src/sub_story/game/system/system_1432eb050.h"
#include "americas/src/sub_story/game/system/system_1432eb070.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb620.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb760.h"
#include "americas/src/sub_story/game/peds/peds_1437e7220.h"
#include "americas/src/sub_story/game/audio/audio_143d45f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/audio/audio_144edda40.h"
#include "americas/src/sub_story/game/audio/audio_144edda80.h"
#include "americas/src/sub_story/game/task/ai_144f01490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145292f10.h"
#include "americas/src/sub_story/game/audio/audio_1453788b0.h"
#include "americas/src/sub_story/game/control/control_1454b85a0.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/control/control_1454b8d70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143812ec0(struct s_143812ec0_0 *a1, uint64_t a2, struct s_143812ec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t v1, v2, v6, v7, v8, v19, v26, v27, v32, v33, v38, v40, v46, v48, v54, v57, v60, v63, v65,
        v67, v68, v69, v72, v74, v75, v76, v80, v94, v105, v108, v122, v133, v136, v141, v150, v151, v160,
        v161, v170, v174, v178, v186, v187, v190, v195, v202, v204, v218, v230, v231, v232, v233, v234,
        v235, v237, v238, v239, v240, v249, v254, v259, v260, v266, v267, v270, v273, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290;
    void *v3, *v10, *v11, *v14, *v25, *v30, *v35, *v47, *v64, *v70, *v71, *v77, *v83, *v86, *v88, *v98,
        *v111, *v114, *v116, *v117, *v126, *v138, *v148, *v149, *v156, *v158, *v159, *v163, *v182, *v183,
        *v201, *v220, *v221, *v224, *v225, *v226, *v236, *v241, *v246, *v247, *v248, *v252, *v257, *v258,
        *v264, *v265, *v271, *v274;
    uint8_t v4, v9, v15, v24, v62, v82, v91, v110, v119, v135, v185, v189, v203, v208, v210, v212, v213,
        v227, v242, v243, v255;
    uint32_t v5, v13, v16, v17, v18, v20, v21, v22, v29, v31, v34, v37, v39, v41, v43, v44, v45, v50,
        v53, v55, v56, v66, v73, v79, v84, v87, v89, v90, v92, v93, v96, v97, v99, v100, v101, v102, v103,
        v104, v107, v112, v115, v118, v120, v121, v124, v125, v127, v128, v129, v130, v131, v132, v134,
        v139, v140, v142, v143, v144, v145, v146, v147, v153, v155, v157, v162, v165, v166, v168, v169,
        v173, v175, v176, v177, v179, v180, v191, v193, v194, v197, v198, v199, v200, v205, v207, v209,
        v211, v214, v215, v219, v222, v229, v250, v256, v261, v268, v269;
    struct s_143812ec0_32 *v12;
    struct s_1438150b0_0 *v23;
    struct s_143812ec0_33 *v28;
    struct s_143812ec0_34 *v36;
    struct s_143812ec0_35 *v42;
    struct s_140134920_0 *v49;
    struct s_143812ec0_36 *v51;
    uint32_t v52, v263;
    struct s_143812ec0_38 *v58, *v61;
    struct s_143812ec0_39 *v59;
    struct s_143812ec0_41 *v78;
    struct s_143812ec0_42 *v81;
    struct s_143812ec0_43 *v85;
    uint128_t v95, v123, v167, v171, v172, v192, v196;
    struct s_143812ec0_44 *v106;
    struct s_143812ec0_45 *v109;
    struct s_143812ec0_46 *v113;
    bool v137, v154;
    struct s_143812ec0_47 *v152;
    struct s_143812ec0_49 *v164;
    struct s_143812ec0_50 *v181;
    uint16_t v184, v216;
    struct class_1465462d0 *v188;
    struct s_143812ec0_53 *v206;
    struct class_1465462d0 *v217;
    struct s_143812ec0_56 *v223;
    struct s_143812ec0_57 *v228;
    struct s_1409007b0_0 *v244;
    struct s_1409007b0_1 *v245;
    struct s_143812ec0_63 *v251;
    struct s_143812ec0_65 *v253;
    struct s_143812ec0_66 *v262;
    struct s_143812ec0_67 *v272;
    uint8_t local_728[128];
    uint8_t local_6a8[448];
    uint8_t local_468[256];
    uint8_t local_368[256];
    uint8_t local_268[56];
    uint8_t local_230[40];
    uint8_t local_1f8[40];
    uint64_t local_1c0;
    uint8_t local_1b8[100];
    uint32_t local_150;
    uint8_t local_14c[12];
    uint8_t local_140[40];
    uint8_t local_118[192];

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x72_8;
    *(uint64_u *)&local_118[160] = a4;
    if ((uint8_t)sub_144da4370(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a11;
    *(uint64_u *)&local_14c[4] = a2;
    v4 = a8;
    *(uint8_t *)v3 = 0;
    __chkstk();
    *(ptr_u *)&local_118[136] = local_368;
    __chkstk();
    *(ptr_u *)&local_118[120] = local_468;
    __chkstk();
    *(uint64_u *)local_6a8 = 0x8080808080808080;
    *(uint64_u *)&local_6a8[8] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[144] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[152] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[288] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[296] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[432] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[440] = 0x8080808080808080;
    __chkstk();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_268))->ctor_102();
    *(uint32_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[188] = 0;
    *(ptr_u *)&local_118[104] = a1;
    *(ptr_u *)&local_140[24] = local_728;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = (uint64_t)local_728;
    } else {
        v8 = sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_268)));
        *(uint32_u *)&local_118[152] = 0;
        *(uint32_u *)&local_118[188] = 0;
        if ((uint8_t)v8 == 0) {
            v5 = 0;
            v6 = 0;
            v7 = (uint64_t)local_728;
        } else {
            v9 = a3->f0x70_8;
            if (v9 == 0) {
                *(uint32_u *)&local_118[188] = 0;
                *(uint32_u *)&local_118[152] = 0;
                *(uint32_u *)&local_118[128] = 0;
                *(uint32_u *)&local_118[112] = 1;
            } else {
                v10 = (void *)a3->f0x30_64;
                *(uint32_u *)&local_118[128] = 0;
                *(uint32_u *)&local_118[152] = 0;
                *(uint32_u *)&local_118[188] = 0;
                v11 = ((char *)(v10)) + ((uint64_t)v9 << 3);
                *(uint32_u *)&local_118[112] = 1;
                do {
                    v12 = ((struct s_14003aff0_32 *)(*(ptr_u *)v10));
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_102();
                    for (;;) {
                        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_118))) != 0) goto continue_143813079;
                        v13 = *(uint32_u *)&local_118[128];
                        v14 = *(ptr_u *)&local_118[136];
                        v15 = a7;
                        *(uint32_u *)&local_118[128] = v13 + 1;
                        *(ptr_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v12;
                        if (__builtin_expect(!!(v15 == 0), 0)) {
                            v16 = *(uint32_u *)&local_118[152];
                            v17 = *(uint32_u *)&local_118[188];
                            *(ptr_u *)(*(uint64_u *)&local_118[120] + ((uint64_t)v16 << 3)) = v12;
                            *(uint32_u *)&local_118[152] = v16 + 1;
                            *(uint32_u *)&local_118[188] = v17 + 1;
                            *(uint32_u *)(local_728 + ((uint64_t)v17 << 2)) = 0;
                        }
                        v18 = 0;
                        break;
                    continue_143813079:
                        v19 = sub_1432eb760(((struct s_140026960_0 *)(local_118)), v12->f0x20_32);
                        if ((uint8_t)v19 != 0) {
                            v18 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_118[112] != 0);
                            break;
                        }
                    }
                    v10 = ((char *)(v10)) + 8;
                    *(uint32_u *)&local_118[112] = v18;
                } while (v10 != v11);
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_102();
            for (;;) {
            continue_b16:
                if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_118))) == 0) break;
                sub_1432eb620(((struct s_140026960_0 *)(local_118)), local_1b8, ((struct s_1400095e0_32 *)(a6)));
                v20 = *(uint32_u *)local_1b8;
                v21 = 0;
                for (;;) {
                    if ((int32_t)v21 >= (int32_t)sub_144f01490(((void *)(*(uint64_u *)&local_118[32])))) break;
                    sub_1432eb5f0(((void *)(*(uint64_u *)&local_118[32])), local_230, v21);
                    v22 = *(uint32_u *)local_230;
                    if (((v22 == v20) | (v22 == 0)) == 0) {
                        sub_1438150b0(((struct s_143812ec0_0 *)(*(uint64_u *)&local_118[104])), a3, ((struct s_1411e1da0_42 *)(*(uint64_u *)*(uint64_u *)&local_118[160])), v22);
                    }
                    v21 = v21 + 1;
                }
                sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), local_230);
                if (*(uint32_u *)local_230 != 0) {
                    sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), local_1f8);
                    v23 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                    if (v20 != *(uint32_u *)local_1f8) {
                        sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), &local_150);
                        sub_1438150b0(v23, a3, ((struct s_1411e1da0_42 *)(*(uint64_u *)*(uint64_u *)&local_118[160])), local_150);
                    }
                }
                if (v20 == 0) continue;
                v24 = a3->f0x70_8;
                if (v24 == 0) continue;
                v25 = (void *)a3->f0x30_64;
                v26 = (uint32_t)v24 << 3;
                v27 = 0;
                for (;;) {
                    v28 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v25)) + v27)));
                    if (v28->f0x20_32 == v20) break;
                    v27 = v27 + 8;
                    if (v26 == v27) goto continue_b16;
                }
                v30 = *(ptr_u *)&local_140[24];
                v29 = *(uint32_u *)&local_118[152];
                *(ptr_u *)(*(uint64_u *)&local_118[120] + ((uint64_t)v29 << 3)) = v28;
                v31 = *(uint32_u *)&local_118[188];
                *(uint32_u *)&local_118[152] = v29 + 1;
                *(uint32_u *)&local_118[188] = v31 + 1;
                *(uint32_u *)(((char *)(v30)) + ((uint64_t)v31 << 2)) = 0;
            }
            if (((*(uint32_u *)&local_118[152] == 0) & a7) == 1) {
                v32 = (uint64_t)local_468;
                v2 = 0;
                goto L_b303;
            }
            v5 = *(uint32_u *)&local_118[112];
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            v6 = *(uint32_u *)&local_118[128];
            v7 = *(uint64_u *)&local_140[24];
        }
    }
    *(uint32_u *)&local_118[112] = v5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_85();
    v33 = sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_1b8)));
    *(ptr_u *)&local_118[176] = a3;
    if ((uint8_t)v33 != 0) {
        if (a1 == NULL) {
            v34 = *(uint32_u *)&local_118[188];
        } else {
            v35 = *(ptr_u *)&local_118[160];
            *(uint32_u *)&local_118[128] = v6;
            *(ptr_u *)&local_118[8] = &local_118[16];
            *(uint64_u *)local_118 = 16;
            v36 = ((struct s_14004cb50_0 *)(*(ptr_u *)v35));
            v37 = v36->f0xc_32;
            if (__builtin_expect(!!(v37 == 0), 0)) {
                v38 = (uint64_t)&local_118[16];
            } else {
                v39 = a3->f0x20_32;
                v40 = 0;
                v41 = v37;
                do {
                    v42 = ((struct s_140096f50_193 *)(*(ptr_u *)(v36->f0x10_64 + (v40 << 3))));
                    if (v42 == NULL || v42->f0x80_32 != v39) goto continue_b40;
                    v43 = *(uint32_u *)&local_118[4];
                    if (__builtin_expect(!!(v43 == *(uint32_u *)local_118), 0)) {
                        v44 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                        if (v44 < 17) {
                            v45 = v43;
                            v46 = (uint64_t)&local_118[16];
                        } else {
                            v46 = sub_144d9c140(4, (uint64_t)v44 << 2);
                            v45 = *(uint32_u *)&local_118[4];
                        }
                        v47 = *(ptr_u *)&local_118[8];
                        if (v45 != 0) {
                            memcpy(((void *)(v46)), v47, (uint64_t)v45 << 2);
                            v47 = *(ptr_u *)&local_118[8];
                        }
                        if (((v47 == NULL) | ((void *)&local_118[16] == v47)) == 0) {
                            sub_144d9c130(((uint64_t)(v47)));
                        }
                        *(uint64_u *)&local_118[8] = v46;
                        *(uint32_u *)local_118 = v44;
                        v48 = *(uint32_u *)&local_118[4];
                        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                    } else {
                        v48 = v43;
                        v46 = *(uint64_u *)&local_118[8];
                    }
                    *(uint32_u *)&local_118[4] = v48 + 1;
                    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v48 << 2)) = v40;
                    v41 = v36->f0xc_32;
                continue_b40:
                    v40 = v40 + 1;
                } while (v40 < v41);
                v38 = *(uint64_u *)&local_118[8];
            }
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            v7 = *(uint64_u *)&local_140[24];
            v49 = ((struct class_14646f650 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40)));
            if (v49 == NULL) {
                v34 = *(uint32_u *)&local_118[188];
            } else {
                *(uint64_u *)&local_118[168] = ((uint64_u)(sub_140134920(v49, a3->f0x20_32, 1)));
                v50 = *(uint32_u *)&local_118[4];
                v34 = *(uint32_u *)&local_118[188];
                if (v50 != 0) {
                    *(uint64_u *)&local_140[32] = v38 + ((uint64_t)v50 << 2);
                    do {
                        if (*(uint64_u *)&local_118[168] == 0) goto continue_b69;
                        v51 = ((struct s_14004cb50_0 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                        v52 = v51->f0xc_32 - 1;
                        if (v52 < 0) goto continue_b69;
                        v53 = *(uint32_u *)v38;
                        v54 = (uint64_t)v53 << 3;
                        v55 = *(uint32_u *)(*(uint64_u *)(v51->f0x10_64 + v54) + 132);
                        v56 = 0;
                        v57 = (uint32_t)v52;
                        for (;;) {
                            *(uint32_u *)&local_140[16] = v56;
                            for (;;) {
                                v58 = ((struct s_1411e1da0_42 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                                v59 = ((struct s_140096f50_193 *)(*(ptr_u *)(v58->f0x10_64 + v54)));
                                if (v59 == NULL || v59->f0x80_32 != *(uint32_u *)(*(uint64_u *)&local_118[176] + 32)) goto continue_b63;
                                v60 = ((uint64_t)(sub_1401348f0(((struct s_140050480_35 *)(*(uint64_u *)&local_118[168])), v55)));
                                if (v60 != 0) break;
                                sub_1437e7220(v58, v53);
                            continue_b63:
                                if ((int32_t)v57 <= 0) {
                                    if (__builtin_expect(!!((*(uint8_t *)&local_140[16] & 1) == 0), 1)) {
                                        v34 = *(uint32_u *)&local_118[188];
                                        a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                                        goto continue_b69;
                                    }
                                    v61 = ((struct s_1411e1da0_42 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                                    a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                                    sub_1438150b0(a1, ((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), v61, v55);
                                    v34 = *(uint32_u *)&local_118[188];
                                    goto continue_b69;
                                }
                                v57 = (uint32_t)(v57 - 1);
                            }
                            if ((uint32_t)v57 != 0) {
                                v56 = (v60 & 0xffffffffffffff00) | 1;
                                v57 = (uint32_t)v57 - 1;
                            } else {
                                break;
                            }
                        }
                        a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                        sub_1438150b0(a1, ((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), v58, v55);
                        v34 = *(uint32_u *)&local_118[188];
                    continue_b69:
                        v38 = v38 + 4;
                    } while (v38 != *(uint64_u *)&local_140[32]);
                    v38 = *(uint64_u *)&local_118[8];
                    v7 = *(uint64_u *)&local_140[24];
                    a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                }
            }
            *(uint32_u *)&local_118[4] = 0;
            if (__builtin_expect(!!((uint64_t)&local_118[16] != v38 && v38 != 0), 1)) {
                sub_144d9c130(v38);
            }
            v6 = *(uint32_u *)&local_118[128];
        }
        if ((uint32_t)v6 == 0) {
            v62 = a3->f0x70_8;
            if (v62 == 0) {
                v63 = v6;
            } else {
                v64 = (void *)a3->f0x30_64;
                v65 = 0;
                do {
                    v66 = *(uint32_u *)&local_118[152];
                    if (v66 != 0) {
                        v67 = *(uint64_u *)(((char *)(v64)) + (v65 << 3));
                        v34 = v34;
                        v68 = (uint64_t)v66 << 3;
                        v69 = 0;
                        while (*(uint64_u *)(*(uint64_u *)&local_118[120] + v69) != v67) {
                            v69 = v69 + 8;
                            if (v68 == v69) {
                                v6 = v34;
                                goto L_b93;
                            }
                        }
                        v6 = v34;
                        goto continue_b95;
                    }
                    v67 = *(uint64_u *)(((char *)(v64)) + (v65 << 3));
                L_b93:
                    v70 = *(ptr_u *)&local_118[120];
                    *(uint32_u *)&local_118[152] = *(uint32_u *)&local_118[152] + 1;
                    *(uint64_u *)(((char *)(v70)) + ((uint64_t)v66 << 3)) = v67;
                    *(uint32_u *)(v7 + ((uint64_t)v34 << 2)) = 0;
                    v34 = v34 + 1;
                continue_b95:
                    v65 = v65 + 1;
                } while (v65 < v62);
                v63 = v6;
            }
        } else {
            v63 = *(uint64_u *)&local_118[136];
            v71 = *(ptr_u *)&local_118[120];
            v72 = 0;
            do {
                v73 = *(uint32_u *)&local_118[152];
                if (v73 == 0) {
                    v74 = *(uint64_u *)(v63 + (v72 << 3));
                } else {
                    v74 = *(uint64_u *)(v63 + (v72 << 3));
                    v75 = (uint64_t)v73 << 3;
                    v76 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v71)) + v76) == v74) goto continue_b83;
                        v76 = v76 + 8;
                        if (v75 == v76) break;
                    }
                }
                v77 = *(ptr_u *)&local_118[120];
                *(uint32_u *)&local_118[152] = *(uint32_u *)&local_118[152] + 1;
                *(uint64_u *)(((char *)(v77)) + ((uint64_t)v73 << 3)) = v74;
                *(uint32_u *)(v7 + ((uint64_t)v34 << 2)) = 0;
                v34 = v34 + 1;
            continue_b83:
                v72 = v72 + 1;
            } while (v72 != (uint32_t)v6);
        }
        v78 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_14c[4]));
        *(uint32_u *)&local_118[188] = v34;
        v79 = v78->f0x8_32;
        if (v79 == 0) {
            v6 = v63;
        } else {
            v80 = v78->f0x0_64;
            *(uint64_u *)&local_118[168] = 0;
            *(uint64_u *)&local_140[8] = v80 + ((uint64_t)v79 << 3);
            do {
                v81 = ((struct class_1463e2310 *)(*(ptr_u *)v80));
                *(uint64_u *)&local_118[144] = v80;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_86();
                if ((uint8_t)sub_144edd980(v81, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                    v6 = (uint64_t)local_118;
                    goto continue_b120;
                }
                v82 = v81->f0x70_8;
                if (v82 == 0) {
                    v6 = (uint64_t)local_118;
                    goto continue_b120;
                }
                v83 = (void *)v81->f0x30_64;
                *(ptr_u *)&local_140[16] = ((char *)(v83)) + ((uint64_t)v82 << 3);
                do {
                    v84 = *(uint32_u *)&local_118[152];
                    v85 = ((struct s_14003aff0_32 *)(*(ptr_u *)v83));
                    v86 = *(ptr_u *)&local_118[120];
                    v87 = *(uint32_u *)&local_118[188];
                    *(ptr_u *)&local_118[136] = v83;
                    *(uint32_u *)&local_118[152] = v84 + 1;
                    v88 = *(ptr_u *)&local_1b8[32];
                    *(ptr_u *)(((char *)(v86)) + ((uint64_t)v84 << 3)) = v85;
                    v89 = v87 + 1;
                    *(uint32_u *)&local_118[188] = v89;
                    *(uint32_u *)(v7 + ((uint64_t)v87 << 2)) = 4;
                    ((void (*)(FD_ANYARGS))sub_1432ea780)(v88, local_118, v89);
                    v90 = v85->f0x20_32;
                    v91 = (uint8_t)v90 & 0x7f;
                    v92 = v90 >> 7;
                    *(uint32_u *)&local_140[32] = ((uint64_t)v90 & 0xffffffffffffff00) | v91;
                    *(uint32_u *)&local_118[128] = v92;
                    v93 = v92 & 3;
                    for (;;) {
                        v94 = (uint64_t)local_6a8 + (uint64_t)v93 * 144;
                        v95 = *(uint128_t *)v94;
                        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16((uint128_t)v91, (uint128_t)v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v96 != 0) {
                            v97 = (uint16_t)v96;
                            do {
                                if (__builtin_expect(!!(*(uint32_u *)(v94 + ((uint64_t)ctz32(v97) << 3) + 16) == v90), 0)) {
                                    v98 = *(ptr_u *)&local_118[136];
                                    a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                    goto break_b111;
                                }
                                v99 = (v97 - 1) & v97;
                                v97 = v99;
                            } while (v97 != 0);
                        }
                        v100 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                        if (v100 == 0) goto continue_143813932;
                        if (__builtin_expect(!!(*(uint32_u *)&local_118[168] == 55), 0)) {
                            __trap("bp");
                        }
                        v101 = ctz32(v100);
                        v102 = (v93 << 4) | v101;
                        *(uint8_t *)(v94 + v101) = *(uint32_u *)&local_140[32];
                        if (v102 != 64) {
                            a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                            v103 = v102;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(local_6a8 + (uint64_t)(v103 >> 4) * 144 + (v103 & 0xf)))) break;
                                if (v103 == 63) {
                                    v103 = 64;
                                    break;
                                }
                                v103 = v103 + 1;
                            }
                        } else {
                            v103 = v102;
                            a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                        }
                        v104 = *(uint32_u *)local_118;
                        v98 = *(ptr_u *)&local_118[136];
                        *(uint64_u *)&local_118[168] = (uint32_t)*(uint64_u *)&local_118[168] + 1;
                        v105 = (uint64_t)(v103 >> 4) * 144 + (uint64_t)local_6a8 + ((uint64_t)(v103 & 0xf) << 3);
                        *(uint32_u *)(v105 + 16) = v90;
                        *(uint32_u *)(v105 + 20) = v104;
                        break;
                    continue_143813932:
                        v93 = (v93 + 1) & 3;
                    }
                break_b111:
                    v7 = *(uint64_u *)&local_140[24];
                    v83 = ((char *)(v98)) + 8;
                } while ((uint64_t)v83 != *(uint64_u *)&local_140[16]);
                v6 = 3;
            continue_b120:
                v80 = *(uint64_u *)&local_118[144] + 8;
            } while (v80 != *(uint64_u *)&local_140[8]);
            v106 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_14c[4]));
            v107 = v106->f0x8_32;
            if (v107 == 0) {
                a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            } else {
                v108 = v106->f0x0_64;
                *(uint64_u *)&local_140[8] = v108 + ((uint64_t)v107 << 3);
                do {
                    v109 = ((struct class_1463e2310 *)(*(ptr_u *)v108));
                    *(uint64_u *)&local_118[144] = v108;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_87();
                    if ((uint8_t)sub_144edd980(v109, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                        v6 = (uint64_t)local_118;
                        goto continue_b145;
                    }
                    v110 = v109->f0x70_8;
                    if (__builtin_expect(!!(v110 == 0), 1)) {
                        v6 = (uint64_t)local_118;
                        goto continue_b145;
                    }
                    v111 = (void *)v109->f0x30_64;
                    *(ptr_u *)&local_140[16] = ((char *)(v111)) + ((uint64_t)v110 << 3);
                    do {
                        v112 = *(uint32_u *)&local_118[152];
                        v113 = ((struct s_14003aff0_32 *)(*(ptr_u *)v111));
                        v114 = *(ptr_u *)&local_118[120];
                        v115 = *(uint32_u *)&local_118[188];
                        v116 = *(ptr_u *)&local_140[24];
                        *(ptr_u *)&local_118[136] = v111;
                        *(uint32_u *)&local_118[152] = v112 + 1;
                        v117 = *(ptr_u *)&local_1b8[32];
                        *(ptr_u *)(((char *)(v114)) + ((uint64_t)v112 << 3)) = v113;
                        *(uint32_u *)&local_118[188] = v115 + 1;
                        *(uint32_u *)(((char *)(v116)) + ((uint64_t)v115 << 2)) = 2;
                        sub_1432ea780(v117, local_118);
                        v118 = v113->f0x20_32;
                        v119 = (uint8_t)v118 & 0x7f;
                        v120 = v118 >> 7;
                        *(uint32_u *)&local_140[32] = ((uint64_t)v118 & 0xffffffffffffff00) | v119;
                        *(uint32_u *)&local_118[128] = v120;
                        v121 = v120 & 3;
                        for (;;) {
                            v122 = (uint64_t)local_6a8 + (uint64_t)v121 * 144;
                            v123 = *(uint128_t *)v122;
                            v124 = movemask8x16(v_eq8x16(v123, v_shuffle8x16((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v124 != 0) {
                                v125 = (uint16_t)v124;
                                do {
                                    if (*(uint32_u *)(v122 + ((uint64_t)ctz32(v125) << 3) + 16) == v118) {
                                        v126 = *(ptr_u *)&local_118[136];
                                        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                        goto break_b136;
                                    }
                                    v127 = (v125 - 1) & v125;
                                    v125 = v127;
                                } while (v125 != 0);
                            }
                            v128 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                            if (v128 == 0) goto continue_143813cac;
                            if (*(uint32_u *)&local_118[168] == 55) {
                                __trap("bp");
                            }
                            v129 = ctz32(v128);
                            v130 = (v121 << 4) | v129;
                            *(uint8_t *)(v122 + v129) = *(uint32_u *)&local_140[32];
                            if (v130 != 64) {
                                a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                v131 = v130;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_6a8 + (uint64_t)(v131 >> 4) * 144 + (v131 & 0xf)))) break;
                                    if (v131 == 63) {
                                        v131 = 64;
                                        break;
                                    }
                                    v131 = v131 + 1;
                                }
                            } else {
                                v131 = v130;
                                a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                            }
                            v132 = *(uint32_u *)local_118;
                            v126 = *(ptr_u *)&local_118[136];
                            *(uint64_u *)&local_118[168] = (uint32_t)*(uint64_u *)&local_118[168] + 1;
                            v133 = (uint64_t)(v131 >> 4) * 144 + (uint64_t)local_6a8 + ((uint64_t)(v131 & 0xf) << 3);
                            *(uint32_u *)(v133 + 16) = v118;
                            *(uint32_u *)(v133 + 20) = v132;
                            break;
                        continue_143813cac:
                            v121 = (v121 + 1) & 3;
                        }
                    break_b136:
                        v111 = ((char *)(v126)) + 8;
                    } while ((uint64_t)v111 != *(uint64_u *)&local_140[16]);
                    v6 = 3;
                continue_b145:
                    v108 = *(uint64_u *)&local_118[144] + 8;
                } while (v108 != *(uint64_u *)&local_140[8]);
                a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            }
        }
    }
    v134 = *(uint32_u *)&local_118[152];
    if (v134 == 0) {
        v6 = *(uint64_u *)&local_140[24];
        if (*(uint8_t *)&local_118[112] == 0) {
            v135 = a3->f0x70_8;
            *(uint64_u *)&local_118[120] = a3->f0x30_64;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_86();
            if ((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_87();
                v136 = ((uint64_t)(sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_118)))));
                v137 = v135 != 0;
                if ((v137 & (uint8_t)v136) != 1) {
                    v138 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
                    *(ptr_u *)&local_118[112] = v138;
                    sub_140004b40(((struct s_140004b40_0 *)(v138)));
                    if (v137) {
                        v139 = v135;
                        v140 = *(uint32_u *)&local_118[188];
                        goto L_b149;
                    }
                    v141 = 0;
                    v142 = 0;
                    v143 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b221;
                }
                v144 = *(uint32_u *)&local_118[188];
                v145 = v135;
                do {
                    v140 = v144 + 1;
                    *(uint32_u *)(v6 + ((uint64_t)v144 << 2)) = 2;
                    v144 = v140;
                    v145 = v145 - 1;
                } while (v145 != 0);
                v139 = v135;
                goto L_b148;
            }
            v146 = *(uint32_u *)&local_118[188];
            if (v135 != 0) {
                v147 = v135;
                do {
                    v140 = v146 + 1;
                    *(uint32_u *)(v6 + ((uint64_t)v146 << 2)) = 4;
                    v146 = v140;
                    v147 = v147 - 1;
                } while (v147 != 0);
                v139 = v135;
                goto L_b148;
            }
        } else {
            *(uint64_u *)&local_118[120] = 0;
        }
        v148 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
        *(ptr_u *)&local_118[112] = v148;
        sub_140004b40(((struct s_140004b40_0 *)(v148)));
        v141 = 0;
        v142 = 0;
        v143 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        goto L_b221;
    }
    v139 = v134;
    v140 = *(uint32_u *)&local_118[188];
L_b148:
    v149 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
    *(ptr_u *)&local_118[112] = v149;
    sub_140004b40(((struct s_140004b40_0 *)(v149)));
L_b149:
    v150 = v139;
    *(uint64_u *)&local_118[144] = 0;
    *(uint32_u *)&local_140[32] = 3;
    *(uint64_u *)&local_14c[4] = v150;
    *(uint64_u *)&local_140[16] = v140;
    *(uint64_u *)&local_118[152] = v150;
    v151 = 0;
    do {
        v152 = ((struct s_14003aff0_32 *)(*(ptr_u *)(*(uint64_u *)&local_118[120] + (v151 << 3))));
        v153 = v152->f0x20_32;
        *(ptr_u *)&local_118[168] = v152;
        if (v153 == 0) goto continue_b214;
        *(uint64_u *)local_1b8 = 0;
        v154 = a1 == NULL;
        if (!v154) {
            if (a1->f0x4ee_8 != 1) {
                v155 = v153;
            } else {
                if ((uint8_t)sub_143d45f30(((struct s_143d45f30_0 *)(a1)), a3->f0x20_32, v153, local_1b8) == 0) goto continue_b214;
                v155 = *(uint32_u *)(*(uint64_u *)&local_118[168] + 32);
            }
            v156 = (void *)a1->f0x2c0_64;
            v157 = a1->f0x2bc_32;
            if (__builtin_expect(!!(v157 == 0), 0)) {
                v158 = v156;
            } else {
                v159 = v156;
                v160 = (uint64_t)v157 << 2;
                for (;;) {
                    if (*(uint32_u *)v159 == v155) break;
                    if (v160 == 4) goto L_b169;
                    v159 = ((char *)(v159)) + 4;
                    v160 = v160 - 4;
                }
                if (v160 == 4) {
                    v158 = v159;
                } else {
                    v161 = 4;
                    v158 = v159;
                    do {
                        v162 = *(uint32_u *)(((char *)(v159)) + v161);
                        if (v162 != v155) {
                            *(uint32_u *)v158 = v162;
                            v158 = ((char *)(v158)) + 4;
                        }
                        v161 = v161 + 4;
                    } while (v160 != v161);
                }
            }
            v163 = ((char *)(v156)) + ((uint64_t)v157 << 2);
            if (v158 != v163) {
                memmove(v158, v163, ((uint64_t)a1->f0x2bc_32 << 2) + a1->f0x2c0_64 - (uint64_t)v163);
                a1->f0x2bc_32 = a1->f0x2bc_32 - (uint32_t)(((uint64_t)v163 - (uint64_t)v158) >> 2);
            }
        }
    L_b169:
        *(uint32_u *)local_118 = 0x3fffff;
        v164 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)&local_118[168]));
        *(uint128_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[24] = 0;
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[96] = 255;
        *(uint32_u *)&local_118[64] = a3->f0x20_32;
        v165 = v164->f0x20_32;
        *(uint32_u *)&local_118[68] = v165;
        v6 = v164->f0x10_64;
        v166 = *(uint32_u *)sub_1404248f0(((void *)(v6)));
        *(uint32_u *)&local_118[32] = v166;
        v167 = (uint8_t)v165 & 0x7f;
        *(uint8_t *)&local_118[97] = *(uint8_t *)(v6 + 43);
        *(uint16_u *)&local_118[92] = *(uint16_u *)(v6 + 40);
        *(uint8_t *)&local_118[96] = *(uint8_t *)(v6 + 42);
        v168 = v165 >> 7;
        for (;;) {
            v169 = v168 & *(uint32_u *)&local_140[32];
            v170 = (uint64_t)local_6a8 + (uint64_t)v169 * 144;
            v171 = *(uint128_t *)v170;
            v172 = v_eq8x16(v171, v_shuffle8x16(v167, v167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
            v173 = movemask8x16(v172);
            if (v173 == 0) {
                v174 = v173;
            } else {
                v175 = (uint16_t)v173;
                do {
                    v176 = ctz32(v175);
                    if (*(uint32_u *)(v170 + ((uint64_t)v176 << 3) + 16) != v165) goto continue_143814097;
                    v177 = (v169 << 4) | v176;
                    if (v177 == -1) {
                        v178 = v166;
                        v174 = v176;
                        goto break_b178;
                    }
                    v174 = v176 & 0xf;
                    v179 = *(uint32_u *)(local_6a8 + (uint64_t)(v177 >> 4) * 144 + (v174 << 3) + 20);
                    *(uint32_u *)&local_118[32] = v179;
                    v178 = v179;
                    goto break_b178;
                continue_143814097:
                    v180 = (v175 - 1) & v175;
                    v175 = v180;
                } while (v175 != 0);
                v174 = v176;
            }
            if (movemask8x16(v_select8x16(v171, v_neg8x16(v171), v171) & v_ne8x16(v171, 0)) != 0) {
                v178 = v166;
                break;
            }
            v168 = v169 + 1;
        }
    break_b178:
        v181 = ((struct s_1400095a0_32 *)(*(ptr_u *)&local_118[168]));
        *(uint32_u *)&local_118[188] = v178;
        v182 = (void *)v181->f0x28_64;
        if (v182 == NULL) {
            v183 = (void *)a11;
            *(uint64_u *)&local_118[128] = 0;
            *(uint8_t *)v183 = 1;
            v184 = 0;
            v185 = 0;
        } else {
            v186 = a5;
            *(ptr_u *)&local_118[8] = v182;
            *(uint64_u *)&local_118[16] = v186;
            v187 = ((uint64_t)(sub_1403744e0(((void *)(v6)))));
            v188 = ((struct class_1465462d0 *)(*(ptr_u *)local_1b8));
            *(uint64_u *)&local_118[72] = *(uint64_u *)v187;
            v189 = (v188 == NULL) | v154;
            v190 = (v6 & 0xffffffffffffff00) | v189;
            if (__builtin_expect(!!(v189 == 1), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v182, 7))(v182, v174, v172, v178)   != 0) {
                    v191 = *(uint32_u *)(*(uint64_u *)&local_118[168] + 32);
                    v192 = (uint8_t)v191 & 0x7f;
                    v193 = v191 >> 7;
                    for (;;) {
                        v194 = v193 & *(uint32_u *)&local_140[32];
                        v195 = (uint64_t)local_6a8 + (uint64_t)v194 * 144;
                        v196 = *(uint128_t *)v195;
                        v197 = movemask8x16(v_eq8x16(v196, v_shuffle8x16(v192, v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v197 != 0), 0)) {
                            v198 = (uint16_t)v197;
                            do {
                                v199 = ctz32(v198);
                                if (*(uint32_u *)(v195 + ((uint64_t)v199 << 3) + 16) != v191) goto continue_1438141a9;
                                if ((v199 | (v194 << 4)) != -1) goto L_b190;
                                *(uint64_u *)&local_118[128] = 0;
                                v190 = 0;
                                goto L_b195;
                            continue_1438141a9:
                                v200 = (v198 - 1) & v198;
                                v198 = v200;
                            } while (v198 != 0);
                        }
                        if (movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0)) != 0) break;
                        v193 = v194 + 1;
                    }
                    *(uint64_u *)&local_118[128] = 0;
                    v190 = 0;
                    goto L_b195;
                }
            L_b190:
                v188 = (struct class_1465462d0 *)sub_144f97130(168);
                if (v188 != NULL) {
                    v188->vt = ((struct class_1465462d0_vtbl *)((void *)&g_1465462d0));
                    v188->f0x8_64 = 18;
                    v188->f0xa0_8 = 0;
                }
            }
            *(ptr_u *)&local_118[128] = v188;
            *(ptr_u *)&local_118[24] = v188;
        L_b195:
            v201 = *(ptr_u *)v182;
            *(uint64_u *)&local_118[136] = v190;
            v202 = VTCALL(v201, 12)(v182);
            v203 = a7;
            v204 = (uint64_t)(uint8_t)v202 << 3;
            v205 = v203 == 0 ? (uint32_t)v204 : (uint32_t)(v204 + 16);
            if (((uint8_t)v202 | v203) == 1) {
                *(uint16_u *)&local_118[94] = v205;
            }
            v206 = ((struct s_140164480_33 *)(*(ptr_u *)(*(uint64_u *)&local_118[168] + 16)));
            v207 = ((uint64_t)v182 & 0xffffffffffffff00) | v206->f0x2c_8;
            *(ptr_u *)&local_118[168] = v206;
            v208 = (uint8_t)sub_1404e3730(v207);
            v209 = v208 != 0 ? v205 | 0x20 : v205;
            v210 = (uint8_t)sub_1400c3df0(v207);
            v211 = v210 == 0 ? v209 : v209 + 64;
            v212 = v208 | v210;
            v213 = (uint8_t)sub_1408726b0(v207);
            v214 = v213 == 0 ? v211 : v211 + 128;
            if ((v212 | v213) == 1) {
                *(uint16_u *)&local_118[94] = v214;
            }
            if ((uint8_t)sub_1404e3730(((uint64_t)v207 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_118[168] + 45)) == 0) {
                v184 = v214;
            } else {
                v215 = v214 | 0x200;
                *(uint16_u *)&local_118[94] = v215;
                v184 = v215;
            }
            v185 = *(uint64_u *)&local_118[136];
            if ((uint8_t)sub_14053a920(v207) == 0) {
                v6 = v211;
            } else {
                *(uint8_t *)&local_118[98] = 1;
                v6 = v211;
            }
        }
        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
        if (v151 < *(uint64_u *)&local_140[16]) {
            v216 = v184 | *(uint16_u *)(*(uint64_u *)&local_140[24] + (v151 << 2));
            *(uint16_u *)&local_118[94] = v216;
            v184 = v216;
        }
        sub_140019da0(*(uint32_u *)(a3->f0x10_64 + 12), local_230);
        if (*(uint32_u *)local_230 != 0xd418625e || *(uint32_u *)&local_118[188] != 0) {
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            *(uint8_t *)&local_118[99] = 0;
        } else {
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            *(uint8_t *)&local_118[99] = v184 == 0;
            if (v184 == 0) {
                *(uint16_u *)&local_118[94] = 1;
            }
        }
        if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) == 0) {
            v217 = ((struct class_1465462d0 *)(*(ptr_u *)&local_118[128]));
            if ((v185 & (v217 != NULL)) == 1) {
                v217->vt->vf3_deleting_dtor(v217, 1);
            }
        } else {
            v218 = a9;
            *(uint8_t *)v218 = *(uint8_t *)v218 | 4;
            *(uint64_u *)&local_118[144] = (v218 & 0xffffffffffffff00) | 1;
        }
    continue_b214:
        v151 = v151 + 1;
    } while (v151 != *(uint64_u *)&local_118[152]);
    v141 = *(uint64_u *)&local_118[144];
    if (__builtin_expect(!!(((a1 != NULL) & (uint8_t)v141) == 0), 0)) {
        v142 = *(uint64_u *)&local_14c[4];
        v143 = 0;
    } else {
        sub_14011b340(a1, a3);
        v142 = *(uint64_u *)&local_14c[4];
        v143 = 0;
    }
L_b221:
    if (__builtin_expect(!!(a7 != 0), 0)) {
        v219 = 4;
        v2 = (v6 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_118[112])));
        v32 = (uint64_t)local_6a8 + (uint64_t)v219 * 144;
    } else {
        *(uint64_u *)&local_118[144] = v141;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_230))->ctor_107();
        v220 = *(ptr_u *)&local_118[120];
        *(uint64_u *)&local_140[8] = 4;
        *(uint32_u *)&local_118[168] = v143;
        v221 = ((char *)(v220)) + ((uint64_t)v142 << 3);
        v222 = 4;
        for (;;) {
        continue_b223:
            v223 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
            if ((uint8_t)sub_144e682e0(v223, ((struct s_144e68240_1 *)(local_230))) == 0) break;
            v224 = *(ptr_u *)&local_230[32];
            *(uint32_u *)local_118 = 0x3fffff;
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            sub_1432eb050(v224, &local_118[80]);
            v225 = *(ptr_u *)&local_230[32];
            *(uint32_u *)&local_118[64] = v223->f0x20_32;
            sub_1432eb000(v225, &local_118[68]);
            sub_1432eb070(((void *)(*(uint64_u *)&local_230[32])), &local_118[88]);
            if ((uint8_t)v143 != 0) continue;
            v226 = *(ptr_u *)&local_118[120];
            v227 = 0;
            for (;;) {
                v228 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)v226));
                v229 = v228->f0x20_32;
                sub_1432eb070(((void *)(*(uint64_u *)&local_230[32])), local_1b8);
                if (v229 != *(uint32_u *)local_1b8) {
                    v226 = ((char *)(v226)) + 8;
                    if (v226 != v221) continue;
                    if ((v227 & 1) != 0) break;
                    v143 = *(uint32_u *)&local_118[168];
                    v222 = *(uint64_u *)&local_140[8];
                    goto continue_b223;
                }
                v230 = ((uint64_t)(sub_1404248f0(((void *)(v228->f0x10_64)))));
                v226 = ((char *)(v226)) + 8;
                *(uint32_u *)&local_118[32] = *(uint32_u *)v230;
                if (v226 == v221) break;
                v227 = 1;
            }
            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_118[176] + 16) + 12), local_1b8);
            *(uint8_t *)&local_118[99] = *(uint32_u *)local_1b8 == 0xd418625e;
            v231 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118)));
            v222 = *(uint64_u *)&local_140[8];
            v143 = *(uint32_u *)&local_118[168];
            if ((uint8_t)v231 != 0) {
                v232 = a9;
                *(uint8_t *)v232 = *(uint8_t *)v232 | 4;
                *(uint64_u *)&local_118[144] = (v232 & 0xffffffffffffff00) | 1;
            }
        }
        if (v223->f0x6e_8 == 0) {
            v233 = *(uint64_u *)&local_118[144];
            v234 = 0;
        } else {
            v235 = 0;
            v233 = *(uint64_u *)&local_118[144];
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v223->f0x40_64 + (v235 << 3));
                *(uint32_u *)&local_118[64] = v223->f0x20_32;
                *(uint16_u *)&local_118[94] = 1;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v236 = (void *)a9;
                    *(uint8_t *)v236 = *(uint8_t *)v236 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                }
                v234 = v223->f0x6e_8;
                v235 = v235 + 1;
            } while (v235 < v234);
        }
        if (v223->f0x6f_8 == 0) {
            v237 = 0;
        } else {
            v238 = 0;
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(((uint64_t)v223->f0x6e_8 << 3) + v223->f0x40_64 + (v238 << 3));
                *(uint32_u *)&local_118[64] = v223->f0x20_32;
                *(uint16_u *)&local_118[94] = 2;
                v239 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118)));
                if ((uint8_t)v239 != 0) {
                    v239 = a9;
                    *(uint8_t *)v239 = *(uint8_t *)v239 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                }
                v237 = v223->f0x6f_8;
                v238 = v238 + 1;
            } while (v238 < v237);
            v234 = (v239 & 0xffffffffffffff00) | v223->f0x6e_8;
        }
        if (v223->f0x3c_32 != (uint8_t)v237 + (uint32_t)(uint8_t)v234) {
            v240 = 0;
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(((uint64_t)(uint8_t)v234 << 3) + v223->f0x40_64 + ((uint64_t)(uint8_t)v237 << 3) + (v240 << 3));
                *(uint32_u *)&local_118[64] = 0x8343d3d;
                *(uint16_u *)&local_118[94] = 4;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v241 = (void *)a9;
                    *(uint8_t *)v241 = *(uint8_t *)v241 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                }
                v242 = v223->f0x6e_8;
                v243 = v223->f0x6f_8;
                v240 = v240 + 1;
                v234 = v242;
                v237 = v243;
            } while (v240 < v223->f0x3c_32 - (v242 + (uint32_t)v243));
        }
        ((struct class_146505740 *)((struct class_146505740 *)local_1b8))->ctor();
        for (;;) {
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), ((struct s_144e68240_1 *)(local_1b8))) == 0) break;
            v244 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
            v245 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            sub_140d89ef0(v244, v245, local_118);
            if (*(uint64_u *)local_118 != 0) {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                sub_140d89ef0(v244, v245, &local_118[48]);
                *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
                sub_140d89ef0(v244, v245, local_1f8);
                *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
                *(uint16_u *)&local_118[94] = 2;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v246 = (void *)a9;
                    *(uint8_t *)v246 = *(uint8_t *)v246 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                }
                v244 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
                v245 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            }
            sub_1409007b0(v244, v245, local_118);
            if (*(uint64_u *)local_118 != 0) {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                sub_1409007b0(v244, v245, &local_118[48]);
                *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
                sub_1409007b0(v244, v245, local_1f8);
                *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
                *(uint16_u *)&local_118[94] = 2;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v247 = (void *)a9;
                    *(uint8_t *)v247 = *(uint8_t *)v247 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                }
                v244 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
                v245 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            }
            sub_140d89f40(v244, v245, local_118);
            if (*(uint64_u *)local_118 == 0) continue;
            *(uint32_u *)local_118 = 0x3fffff;
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            sub_140d89f40(v244, v245, local_1f8);
            *(uint64_u *)&local_118[48] = *(uint64_u *)local_1f8;
            *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
            sub_140d89f40(v244, v245, local_1f8);
            *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
            *(uint16_u *)&local_118[94] = 2;
            if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                v248 = (void *)a9;
                *(uint8_t *)v248 = *(uint8_t *)v248 | 4;
                v233 = (v233 & 0xffffffffffffff00) | 1;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1f8))->ctor_108();
        for (;;) {
        continue_b271:
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), ((struct s_144e68240_1 *)(local_1f8))) == 0) break;
            sub_1432eadc0(((void *)(*(uint64_u *)&local_1f8[32])), local_118);
            if (*(uint64_u *)local_118 == 0) continue;
            sub_1432eadc0(((void *)(*(uint64_u *)&local_1f8[32])), local_140);
            v249 = *(uint64_u *)local_140;
            *(uint32_u *)local_14c = 0x3fffff;
            sub_1400bf810(v249, local_14c, 0);
            v250 = *(uint32_u *)local_14c;
            if ((~v250 & 0x3fffff) == 0) continue;
            v251 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1f8[32]));
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            *(uint32_u *)local_118 = v250;
            *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
            sub_140019da0(v251->f0x8_32, &local_118[68]);
            if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                v252 = (void *)a9;
                *(uint8_t *)v252 = *(uint8_t *)v252 | 4;
                v233 = (v233 & 0xffffffffffffff00) | 1;
            }
            if (a10 != 0) continue;
            sub_1432eae10(((void *)(*(uint64_u *)&local_1f8[32])), &local_1c0);
            v253 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
            if (v253 == NULL) continue;
            v254 = local_1c0;
            if (v254 == 0) continue;
            v255 = v253->f0x20_8;
            *(uint64_u *)&local_118[144] = v233;
            if (v255 != 1 || v253->f0x21_8 == 1) {
                v256 = v253->f0x14_32;
                if (v256 == 0) continue;
                v257 = (void *)v253->f0x18_64;
                v258 = *(ptr_u *)&g_14ab83ec0;
                v259 = (uint64_t)v256 << 2;
                v260 = 0;
                for (;;) {
                    v261 = *(uint32_u *)(((char *)(v257)) + v260);
                    v262 = ((struct s_1404a22b0_33 *)(((char *)(v258)) + v261));
                    if (*(uint64_u *)((v261 != 0 ? (uint64_t)v262 : (uint64_t)v261) + 32) == v254) break;
                    v260 = v260 + 4;
                    if (v259 == v260) {
                        v233 = *(uint64_u *)&local_118[144];
                        goto continue_b271;
                    }
                }
            } else {
                v263 = v253->f0x14_32 - 1;
                if (v263 < 0) continue;
                v264 = (void *)v253->f0x18_64;
                v265 = *(ptr_u *)&g_14ab83ec0;
                v266 = 0;
                v267 = (uint32_t)v263;
                for (;;) {
                    v268 = (uint32_t)(v266 + v267) >> 1;
                    v269 = *(uint32_u *)(((char *)(v264)) + ((uint64_t)v268 << 2));
                    v262 = ((struct s_1404a22b0_33 *)(((char *)(v265)) + v269));
                    v270 = *(uint64_u *)((v269 != 0 ? (uint64_t)v262 : (uint64_t)v269) + 32);
                    if (v270 == v254) break;
                    if (v270 > v254) {
                        v267 = v268 - 1;
                    } else {
                        v266 = v268 + 1;
                    }
                    v233 = *(uint64_u *)&local_118[144];
                    if ((int32_t)v266 > (int32_t)v267) goto continue_b271;
                }
            }
            if (v262 == NULL) {
                v233 = *(uint64_u *)&local_118[144];
            } else if (v262->f0x19_8 != 1) {
                v233 = *(uint64_u *)&local_118[144];
            } else {
                *(uint32_u *)local_1b8 = 0x3fffff;
                v271 = *(ptr_u *)&local_1f8[32];
                *(uint128_u *)&local_1b8[16] = 0;
                *(uint32_u *)&local_1b8[32] = 0;
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[40] = v256(0, 0, 0, 0);
                v272 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_118[176]));
                *(uint32_u *)&local_1b8[96] = 255;
                *(uint32_u *)&local_1b8[64] = v272->f0x20_32;
                sub_1432eae30(v271, &local_1b8[68]);
                *(ptr_u *)&local_1b8[8] = v262;
                *(uint16_u *)&local_1b8[94] = 256;
                v273 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_1b8)));
                v233 = *(uint64_u *)&local_118[144];
                if ((uint8_t)v273 != 0) {
                    v274 = (void *)a9;
                    *(uint8_t *)v274 = *(uint8_t *)v274 | 4;
                    v233 = (v233 & 0xffffffffffffff00) | 1;
                    continue;
                }
            }
        }
        v2 = (uint32_t)v233;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_118[112])));
        v32 = (uint64_t)local_6a8 + (uint64_t)v222 * 144;
    }
L_b303:
    v275 = (uint64_t)local_6a8;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
            *(uint8_t *)v275 = 128;
        }
        v276 = v275 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
            *(uint8_t *)v276 = 128;
        }
        v277 = v275 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
            *(uint8_t *)v277 = 128;
        }
        v278 = v275 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
            *(uint8_t *)v278 = 128;
        }
        v279 = v275 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
            *(uint8_t *)v279 = 128;
        }
        v280 = v275 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
            *(uint8_t *)v280 = 128;
        }
        v281 = v275 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
            *(uint8_t *)v281 = 128;
        }
        v282 = v275 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
            *(uint8_t *)v282 = 128;
        }
        v283 = v275 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
            *(uint8_t *)v283 = 128;
        }
        v284 = v275 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
            *(uint8_t *)v284 = 128;
        }
        v285 = v275 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
            *(uint8_t *)v285 = 128;
        }
        v286 = v275 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
            *(uint8_t *)v286 = 128;
        }
        v287 = v275 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
            *(uint8_t *)v287 = 128;
        }
        v288 = v275 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
            *(uint8_t *)v288 = 128;
        }
        v289 = v275 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
            *(uint8_t *)v289 = 128;
        }
        v290 = v275 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
            *(uint8_t *)v290 = 128;
        }
        v275 = v275 + 144;
    } while (v275 != v32);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1438150b0(struct s_1438150b0_0 *a1, struct s_1438150b0_1 *a2, struct s_1438150b0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v5, v7, v10, v11;
    void *v3, *v9;
    uint64_t v4, v8, v12;
    struct s_1438150b0_32 *v6;

    if (__builtin_expect(!!((((uint32_t)a4 == 0) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a3->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    v4 = 0;
    v5 = 0xffffffff;
    do {
        v6 = ((struct s_140438b20_0 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v6 == NULL || v6->f0x80_32 != v2 || v6->f0x84_32 != (uint32_t)a4) goto continue_b8;
        if (v5 != -1) {
            return;
        }
        v5 = v4;
    continue_b8:
        v4 = v4 + 1;
    } while (v1 != v4);
    if (v5 == -1) {
        return;
    }
    v7 = a1->f0x2bc_32;
    if (v7 != a1->f0x2b8_32) {
        v8 = v7;
        v9 = (void *)a1->f0x2c0_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a1->f0x2bc_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v9, ((void *)(a1->f0x2c0_64)), (uint64_t)v11 << 2);
        }
        v12 = a1->f0x2c0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x2c0_64 = (uint64_t)v9;
        a1->f0x2b8_32 = v10;
        v8 = a1->f0x2bc_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x2bc_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = a4;
    return;
}
