#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409775d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/animation/animation_140cfe960.h"
#include "americas/src/sub_story/game/animation/animation_140cfe990.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9c0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9450.h"
#include "americas/src/sub_story/game/scene/scene_1432dbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/system/system_1454e68b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *class_1463ad9a0::vf1(struct s_140cfeed0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140d005c0(((struct s_140d005c0_0 *)(a2->f0x8_64)), this->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->vf2(v1)));
}

uint64_t class_1464ecb40::vf2(void *a2)
{
    return VCALL(a2, 1)(a2, this);
}

void sub_140cfef30(struct class_1463e2310 *a1)
{
    struct s_140cfef30_32 *v1;
    uint32_t v2, v6, v7, v12, v19, v20, v21, v23, v27, v30, v31, v36, v39, v43, v46, v48, v52, v53, v58,
        v65, v66, v67, v70, v73, v74, v75, v78, v79, v86, v87, v92, v99, v100, v101, v109, v110, v113,
        v116, v119, v126, v127, v130, v133, v137, v138, v143, v150, v151, v152, v153, v158, v163, v169,
        v170, v175, v181, v182, v183, v185, v189, v190, v191, v196, v197, v199, v203, v204, v209, v210,
        v215, v216, v221, v223, v224, v229, v235, v236, v237, v239, v243, v244, v245, v250, v251, v253,
        v257, v258, v263, v264, v269, v270, v275, v277, v280, v284, v285, v286, v287, v288, v290, v292;
    struct s_140cfef30_33 *v3;
    void *v4, *v5, *v8, *v9, *v15, *v16, *v28, *v29, *v50, *v51, *v54, *v55, *v61, *v62, *v88, *v89, *v95,
        *v96, *v139, *v140, *v146, *v147, *v171, *v172, *v178, *v187, *v188, *v193, *v200, *v225, *v226,
        *v232, *v241, *v242, *v247, *v254, *v276, *v278, *v279, *v289, *v296;
    uint64_t v10, v11, v17, v18, v25, v33, v34, v35, v37, v38, v40, v41, v42, v44, v45, v56, v57, v63,
        v64, v69, v71, v72, v76, v77, v80, v81, v82, v83, v84, v90, v91, v97, v98, v103, v104, v107, v108,
        v111, v112, v114, v115, v117, v118, v120, v121, v123, v124, v125, v128, v129, v131, v132, v134,
        v135, v141, v142, v148, v149, v154, v155, v156, v157, v159, v160, v161, v162, v164, v165, v166,
        v167, v173, v174, v179, v180, v194, v195, v201, v202, v205, v206, v207, v208, v211, v212, v213,
        v214, v217, v218, v219, v220, v227, v228, v233, v234, v248, v249, v255, v256, v259, v260, v261,
        v262, v265, v266, v267, v268, v271, v272, v273, v274, v281, v282, v283, v291, v293, v294, v295;
    struct s_140cfef30_34 *v13;
    uint32_t v14, v60, v94, v145, v177, v192, v231, v246;
    struct s_140cfef30_35 *v22;
    struct s_140cfef30_36 *v24;
    struct s_140cfef30_37 *v26;
    struct s_140cfef30_38 *v32;
    struct s_140cfef30_39 *v47;
    struct s_140cfef30_40 *v49;
    struct s_140cfef30_41 *v59;
    struct s_140cfef30_42 *v68;
    struct s_140cfef30_43 *v85;
    struct s_140cfef30_44 *v93;
    struct s_140cfef30_45 *v102;
    struct s_140cfef30_46 *v105;
    struct s_140cfef30_47 *v106;
    struct s_140cfef30_48 *v122;
    struct s_140cfef30_49 *v136;
    struct s_140cfef30_50 *v144;
    struct s_140cfef30_52 *v168;
    struct s_140cfef30_53 *v176;
    struct s_140cfef30_54 *v184;
    struct s_140cfef30_55 *v186;
    struct s_140cfef30_56 *v198;
    struct s_140cfef30_58 *v222;
    struct s_140cfef30_59 *v230;
    struct s_140cfef30_60 *v238;
    struct s_140cfef30_61 *v240;
    struct s_140cfef30_62 *v252;
    uint8_t local_1918[48];
    uint8_t local_18e8[16];
    uint32_t local_18d8;
    uint32_t local_18d4;
    uint32_t local_18d0;
    uint32_t local_18cc;
    uint8_t local_18c8[40];
    uint8_t local_1890[64];
    uint8_t local_1850[2056];
    uint8_t local_1048[2056];
    uint8_t local_840[2048];

    __chkstk();
    *(uint64_u *)&local_1890[56] = 256;
    *(uint64_u *)&local_1850[2048] = 256;
    *(uint64_u *)&local_1048[2048] = 256;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1890))->ctor_95();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_1890))) != 0) {
        v1 = (struct s_140cfef30_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_1890[32])));
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v3 != NULL) {
                v4 = (void *)v1->f0x18_64;
                v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
                for (;;) {
                    if (v3 != NULL) {
                        v6 = *(uint32_u *)v4;
                        if (v6 != 0) {
                            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                                v7 = v3->f0x14_32;
                                if (v7 == 0) goto L_b54;
                                v8 = (void *)v3->f0x18_64;
                                v9 = *(ptr_u *)&g_14ab83ec0;
                                v10 = (uint64_t)v7 << 2;
                                v11 = 0;
                                for (;;) {
                                    v12 = *(uint32_u *)(((char *)(v8)) + v11);
                                    v13 = ((struct s_140049890_34 *)(((char *)(v9)) + v12));
                                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                                    v11 = v11 + 4;
                                    if (v10 == v11) goto L_b54;
                                }
                            } else {
                                v14 = v3->f0x14_32 - 1;
                                if (v14 < 0) goto L_b54;
                                v15 = (void *)v3->f0x18_64;
                                v16 = *(ptr_u *)&g_14ab83ec0;
                                v17 = 0;
                                v18 = (uint32_t)v14;
                                for (;;) {
                                    v19 = (uint32_t)(v17 + v18) >> 1;
                                    v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                                    v13 = ((struct s_140049890_34 *)(((char *)(v16)) + v20));
                                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                                    if (v21 == v6) break;
                                    if (v21 > v6) {
                                        v18 = v19 - 1;
                                    } else {
                                        v17 = v19 + 1;
                                    }
                                    if ((int32_t)v17 > (int32_t)v18) goto L_b54;
                                }
                            }
                            if (v13 != NULL && v13->f0x19_8 == 1) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_98();
                                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_18c8)), ((struct s_1400065c0_32 *)(v13))) != 0) {
                                    v22 = (struct s_140cfef30_35 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_18c8[32])));
                                    v23 = v22->f0x1c_32;
                                    if (v23 != 0) {
                                        v24 = (struct s_140cfef30_36 *)v22->f0x20_64;
                                        v25 = ((uint64_t)v23 << 6) + (uint64_t)v24;
                                        do {
                                            v26 = (struct s_140cfef30_37 *)sub_1407bb7b0(v24->f0x8_64, v24->f0x10_32);
                                            if (v26 == NULL) goto continue_b53;
                                            v27 = v26->f0xc_32;
                                            if (v27 == 0) goto continue_b53;
                                            v28 = (void *)v26->f0x10_64;
                                            v29 = ((char *)(v28)) + ((uint64_t)v27 << 3);
                                            v30 = *(uint32_u *)&local_1890[60];
                                            v31 = *(uint32_u *)&local_1048[2052];
                                            do {
                                                v32 = ((struct s_140314900_37 *)(*(ptr_u *)v28));
                                                if (v32 == NULL) goto continue_b52;
                                                v33 = v32->f0x58_64;
                                                if (v33 != 0) {
                                                    v34 = (uint64_t)v30 << 3;
                                                    if (v30 != 0) {
                                                        v35 = 0;
                                                        do {
                                                            if (*(uint64_u *)(local_1918 + v35 + 200) == v33) goto L_b36;
                                                            v35 = v35 + 8;
                                                        } while (v34 != v35);
                                                    }
                                                    v36 = v30 + 1;
                                                    *(uint32_u *)&local_1890[60] = v36;
                                                    *(uint64_u *)(local_1918 + v34 + 200) = v33;
                                                    v33 = v32->f0x58_64;
                                                    v30 = v36;
                                                L_b36:
                                                    v37 = (uint64_t)v31 << 3;
                                                    if (v31 != 0) {
                                                        v38 = 0;
                                                        do {
                                                            if (*(uint64_u *)(local_1918 + v38 + 4312) == v33) goto L_b41;
                                                            v38 = v38 + 8;
                                                        } while (v37 != v38);
                                                    }
                                                    v39 = v31 + 1;
                                                    *(uint32_u *)&local_1048[2052] = v39;
                                                    *(uint64_u *)(local_1918 + v37 + 4312) = v33;
                                                    v31 = v39;
                                                }
                                            L_b41:
                                                v40 = v32->f0x60_64;
                                                if (v40 == 0) goto continue_b52;
                                                v41 = (uint64_t)v30 << 3;
                                                if (v30 != 0) {
                                                    v42 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v42 + 200) == v40) goto L_b47;
                                                        v42 = v42 + 8;
                                                    } while (v41 != v42);
                                                }
                                                v43 = v30 + 1;
                                                *(uint32_u *)&local_1890[60] = v43;
                                                *(uint64_u *)(local_1918 + v41 + 200) = v40;
                                                v40 = v32->f0x60_64;
                                                v30 = v43;
                                            L_b47:
                                                v44 = (uint64_t)v31 << 3;
                                                if (v31 != 0) {
                                                    v45 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v45 + 4312) == v40) goto continue_b52;
                                                        v45 = v45 + 8;
                                                    } while (v44 != v45);
                                                }
                                                v46 = v31 + 1;
                                                *(uint32_u *)&local_1048[2052] = v46;
                                                *(uint64_u *)(local_1918 + v44 + 4312) = v40;
                                                v31 = v46;
                                            continue_b52:
                                                v28 = ((char *)(v28)) + 8;
                                            } while (v28 != v29);
                                        continue_b53:
                                            v24 = ((struct s_14002b5a0_0 *)(((char *)((void *)v24)) + 64));
                                        } while ((uint64_t)v24 != v25);
                                    }
                                }
                            }
                        }
                    }
                L_b54:
                    v4 = ((char *)(v4)) + 4;
                    if (v4 == v5) break;
                    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                }
            }
        }
        v47 = (struct s_140cfef30_39 *)sub_14014b530(((void *)(*(uint64_u *)&local_1890[32])));
        v48 = v47->f0x34_32;
        if (v48 != 0) {
            v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v49 != NULL) {
                v50 = (void *)v47->f0x38_64;
                v51 = ((char *)(v50)) + ((uint64_t)v48 << 2);
                for (;;) {
                    if (v49 != NULL) {
                        v52 = *(uint32_u *)v50;
                        if (v52 != 0) {
                            if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
                                v53 = v49->f0x14_32;
                                if (v53 == 0) goto L_b102;
                                v54 = (void *)v49->f0x18_64;
                                v55 = *(ptr_u *)&g_14ab83ec0;
                                v56 = (uint64_t)v53 << 2;
                                v57 = 0;
                                for (;;) {
                                    v58 = *(uint32_u *)(((char *)(v54)) + v57);
                                    v59 = ((struct s_140049890_34 *)(((char *)(v55)) + v58));
                                    if (*(uint32_u *)((v58 != 0 ? (uint64_t)v59 : (uint64_t)v58) + 32) == v52) break;
                                    v57 = v57 + 4;
                                    if (v56 == v57) goto L_b102;
                                }
                            } else {
                                v60 = v49->f0x14_32 - 1;
                                if (v60 < 0) goto L_b102;
                                v61 = (void *)v49->f0x18_64;
                                v62 = *(ptr_u *)&g_14ab83ec0;
                                v63 = 0;
                                v64 = (uint32_t)v60;
                                for (;;) {
                                    v65 = (uint32_t)(v63 + v64) >> 1;
                                    v66 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)v65 << 2));
                                    v59 = ((struct s_140049890_34 *)(((char *)(v62)) + v66));
                                    v67 = *(uint32_u *)((v66 != 0 ? (uint64_t)v59 : (uint64_t)v66) + 32);
                                    if (v67 == v52) break;
                                    if (v67 > v52) {
                                        v64 = v65 - 1;
                                    } else {
                                        v63 = v65 + 1;
                                    }
                                    if ((int32_t)v63 > (int32_t)v64) goto L_b102;
                                }
                            }
                            if (v59 != NULL && v59->f0x19_8 == 1) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_105();
                                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_18c8)), ((struct s_1400065c0_32 *)(v59))) != 0) {
                                    v68 = (struct s_140cfef30_42 *)sub_1453633d0(((void *)(*(uint64_u *)&local_18c8[32])));
                                    if (v68 != NULL) {
                                        v69 = v68->f0x18_64;
                                        if (v69 != 0) {
                                            v70 = *(uint32_u *)&local_1890[60];
                                            v71 = (uint64_t)v70 << 3;
                                            if (v70 != 0) {
                                                v72 = 0;
                                                do {
                                                    if (*(uint64_u *)(local_1918 + v72 + 200) == v69) {
                                                        v73 = v70;
                                                        goto L_b86;
                                                    }
                                                    v72 = v72 + 8;
                                                } while (v71 != v72);
                                            }
                                            v74 = v70 + 1;
                                            *(uint32_u *)&local_1890[60] = v74;
                                            *(uint64_u *)(local_1918 + v71 + 200) = v69;
                                            v69 = v68->f0x18_64;
                                            v73 = v74;
                                        L_b86:
                                            v75 = *(uint32_u *)&local_1048[2052];
                                            v76 = (uint64_t)v75 << 3;
                                            if (v75 != 0) {
                                                v77 = 0;
                                                do {
                                                    if (*(uint64_u *)(local_1918 + v77 + 4312) == v69) {
                                                        v78 = v75;
                                                        goto L_b91;
                                                    }
                                                    v77 = v77 + 8;
                                                } while (v76 != v77);
                                            }
                                            v79 = v75 + 1;
                                            *(uint32_u *)&local_1048[2052] = v79;
                                            *(uint64_u *)(local_1918 + v76 + 4312) = v69;
                                            v78 = v79;
                                        L_b91:
                                            v80 = v68->f0x20_64;
                                            if (v80 != 0) {
                                                v81 = (uint64_t)v73 << 3;
                                                if (v73 != 0) {
                                                    v82 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v82 + 200) == v80) goto L_b97;
                                                        v82 = v82 + 8;
                                                    } while (v81 != v82);
                                                }
                                                *(uint32_u *)&local_1890[60] = v73 + 1;
                                                *(uint64_u *)(local_1918 + v81 + 200) = v80;
                                                v80 = v68->f0x20_64;
                                            L_b97:
                                                v83 = (uint64_t)v78 << 3;
                                                if (v78 != 0) {
                                                    v84 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v84 + 4312) == v80) goto L_b102;
                                                        v84 = v84 + 8;
                                                    } while (v83 != v84);
                                                }
                                                *(uint32_u *)&local_1048[2052] = v78 + 1;
                                                *(uint64_u *)(local_1918 + v83 + 4312) = v80;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b102:
                    v50 = ((char *)(v50)) + 4;
                    if (v50 == v51) break;
                    v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_41();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_1432dbe00(((void *)(*(uint64_u *)&local_18c8[32])), &local_18cc);
            v85 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f0));
            if (v85 == NULL) continue;
            v86 = local_18cc;
            if (v86 == 0) continue;
            if (v85->f0x20_8 != 1 || v85->f0x21_8 == 1) {
                v87 = v85->f0x14_32;
                if (v87 == 0) continue;
                v89 = *(ptr_u *)&g_14ab83ec0;
                v88 = (void *)v85->f0x18_64;
                v90 = (uint64_t)v87 << 2;
                v91 = 0;
                for (;;) {
                    v92 = *(uint32_u *)(((char *)(v88)) + v91);
                    v93 = ((struct s_140cfef30_44 *)(((char *)(v89)) + v92));
                    if (*(uint32_u *)((v92 != 0 ? (uint64_t)v93 : (uint64_t)v92) + 32) == v86) break;
                    v91 = v91 + 4;
                    if (v90 == v91) goto continue_b152;
                }
            } else {
                v94 = v85->f0x14_32 - 1;
                if (v94 < 0) continue;
                v95 = (void *)v85->f0x18_64;
                v96 = *(ptr_u *)&g_14ab83ec0;
                v97 = 0;
                v98 = (uint32_t)v94;
                for (;;) {
                    v99 = (uint32_t)(v97 + v98) >> 1;
                    v100 = *(uint32_u *)(((char *)(v95)) + ((uint64_t)v99 << 2));
                    v93 = ((struct s_140cfef30_44 *)(((char *)(v96)) + v100));
                    v101 = *(uint32_u *)((v100 != 0 ? (uint64_t)v93 : (uint64_t)v100) + 32);
                    if (v101 == v86) break;
                    if (v101 > v86) {
                        v98 = v99 - 1;
                    } else {
                        v97 = v99 + 1;
                    }
                    if ((int32_t)v97 > (int32_t)v98) goto continue_b152;
                }
            }
            if (v93 == NULL || v93->f0x19_8 != 1) continue;
            v102 = (struct s_140cfef30_45 *)v93->f0x10_64;
            if ((uint32_t)sub_1404e8550(v102->f0x18_16) == 0) {
                v103 = 0;
                v104 = 0;
            } else {
                v105 = ((struct s_140cfef30_46 *)(*(ptr_u *)sub_14073b020(v102)));
                v103 = v105->f0x18_64;
                v104 = v105->f0x28_64;
            }
            v106 = (struct s_140cfef30_47 *)sub_1403744e0(v102);
            v107 = v106->f0x18_64;
            v108 = v106->f0x28_64;
            v109 = *(uint32_u *)&local_1890[60];
            if (v103 == 0) {
                v110 = v109;
            } else {
                v111 = (uint64_t)v109 << 3;
                if (v109 != 0) {
                    v112 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v112 + 200) == v103) {
                            v110 = v109;
                            goto L_b134;
                        }
                        v112 = v112 + 8;
                    } while (v111 != v112);
                }
                v113 = v109 + 1;
                *(uint32_u *)&local_1890[60] = v113;
                *(uint64_u *)(local_1918 + v111 + 200) = v103;
                v110 = v113;
            }
        L_b134:
            if (v104 != 0) {
                v114 = (uint64_t)v110 << 3;
                if (v110 != 0) {
                    v115 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v115 + 200) == v104) goto L_b140;
                        v115 = v115 + 8;
                    } while (v114 != v115);
                }
                v116 = v110 + 1;
                *(uint32_u *)&local_1890[60] = v116;
                *(uint64_u *)(local_1918 + v114 + 200) = v104;
                v110 = v116;
            }
        L_b140:
            if (v107 != 0) {
                v117 = (uint64_t)v110 << 3;
                if (v110 != 0) {
                    v118 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v118 + 200) == v107) goto L_b146;
                        v118 = v118 + 8;
                    } while (v117 != v118);
                }
                v119 = v110 + 1;
                *(uint32_u *)&local_1890[60] = v119;
                *(uint64_u *)(local_1918 + v117 + 200) = v107;
                v110 = v119;
            }
        L_b146:
            if (v108 == 0) continue;
            v120 = (uint64_t)v110 << 3;
            if (v110 != 0) {
                v121 = 0;
                do {
                    if (*(uint64_u *)(local_1918 + v121 + 200) == v108) goto continue_b152;
                    v121 = v121 + 8;
                } while (v120 != v121);
            }
            *(uint32_u *)&local_1890[60] = v110 + 1;
            *(uint64_u *)(local_1918 + v120 + 200) = v108;
        continue_b152:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_42();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            v122 = (struct s_140cfef30_48 *)sub_1409775d0(((void *)(*(uint64_u *)&local_18c8[32])));
            v123 = v122->f0x0_64;
            v124 = v122->f0x8_64;
            v125 = v122->f0x10_64;
            v126 = *(uint32_u *)&local_1890[60];
            if (v123 == 0) {
                v127 = v126;
            } else {
                v128 = (uint64_t)v126 << 3;
                if (v126 != 0) {
                    v129 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v129 + 200) == v123) {
                            v127 = v126;
                            goto L_b161;
                        }
                        v129 = v129 + 8;
                    } while (v128 != v129);
                }
                v130 = v126 + 1;
                *(uint32_u *)&local_1890[60] = v130;
                *(uint64_u *)(local_1918 + v128 + 200) = v123;
                v127 = v130;
            }
        L_b161:
            if (v124 != 0) {
                v131 = (uint64_t)v127 << 3;
                if (v127 != 0) {
                    v132 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v132 + 200) == v124) goto L_b167;
                        v132 = v132 + 8;
                    } while (v131 != v132);
                }
                v133 = v127 + 1;
                *(uint32_u *)&local_1890[60] = v133;
                *(uint64_u *)(local_1918 + v131 + 200) = v124;
                v127 = v133;
            }
        L_b167:
            if (v125 == 0) continue;
            v134 = (uint64_t)v127 << 3;
            if (v127 != 0) {
                v135 = 0;
                do {
                    if (*(uint64_u *)(local_1918 + v135 + 200) == v125) goto continue_b173;
                    v135 = v135 + 8;
                } while (v134 != v135);
            }
            *(uint32_u *)&local_1890[60] = v127 + 1;
            *(uint64_u *)(local_1918 + v134 + 200) = v125;
        continue_b173:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_146505540 *)((struct class_146505540 *)local_18c8))->ctor_2();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_140900a50(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d8);
            v136 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v136 != NULL) {
                v137 = local_18d8;
                if (v137 != 0) {
                    if (v136->f0x20_8 != 1 || v136->f0x21_8 == 1) {
                        v138 = v136->f0x14_32;
                        if (v138 == 0) goto L_b214;
                        v139 = (void *)v136->f0x18_64;
                        v140 = *(ptr_u *)&g_14ab83ec0;
                        v141 = (uint64_t)v138 << 2;
                        v142 = 0;
                        for (;;) {
                            v143 = *(uint32_u *)(((char *)(v139)) + v142);
                            v144 = ((struct s_140cfef30_50 *)(((char *)(v140)) + v143));
                            if (*(uint32_u *)((v143 != 0 ? (uint64_t)v144 : (uint64_t)v143) + 32) == v137) break;
                            v142 = v142 + 4;
                            if (v141 == v142) goto L_b214;
                        }
                    } else {
                        v145 = v136->f0x14_32 - 1;
                        if (v145 < 0) goto L_b214;
                        v146 = (void *)v136->f0x18_64;
                        v147 = *(ptr_u *)&g_14ab83ec0;
                        v148 = 0;
                        v149 = (uint32_t)v145;
                        for (;;) {
                            v150 = (uint32_t)(v148 + v149) >> 1;
                            v151 = *(uint32_u *)(((char *)(v146)) + ((uint64_t)v150 << 2));
                            v144 = ((struct s_140cfef30_50 *)(((char *)(v147)) + v151));
                            v152 = *(uint32_u *)((v151 != 0 ? (uint64_t)v144 : (uint64_t)v151) + 32);
                            if (v152 == v137) break;
                            if (v152 > v137) {
                                v149 = v150 - 1;
                            } else {
                                v148 = v150 + 1;
                            }
                            if ((int32_t)v148 > (int32_t)v149) goto L_b214;
                        }
                    }
                    if (v144 != NULL && v144->f0x19_8 == 1) {
                        sub_140198500(*(uint64_u *)(v144->f0x10_64 + 16), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 16), local_18e8);
                            v153 = *(uint32_u *)&local_1850[2052];
                            v154 = (uint64_t)v153 << 3;
                            if (__builtin_expect(!!(v153 != 0), 1)) {
                                v155 = *(uint64_u *)local_18e8;
                                v156 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v156 + 2256) == v155) goto L_140cff928;
                                    v156 = v156 + 8;
                                } while (v154 != v156);
                            }
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 16), local_18e8);
                            v157 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v153 + 1;
                            *(uint64_u *)(local_1918 + v154 + 2256) = v157;
                        }
                    L_140cff928:
                        sub_140198500(*(uint64_u *)(v144->f0x10_64 + 24), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 24), local_18e8);
                            v158 = *(uint32_u *)&local_1850[2052];
                            v159 = (uint64_t)v158 << 3;
                            if (__builtin_expect(!!(v158 != 0), 1)) {
                                v160 = *(uint64_u *)local_18e8;
                                v161 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v161 + 2256) == v160) goto L_140cff9bd;
                                    v161 = v161 + 8;
                                } while (v159 != v161);
                            }
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 24), local_18e8);
                            v162 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v158 + 1;
                            *(uint64_u *)(local_1918 + v159 + 2256) = v162;
                        }
                    L_140cff9bd:
                        sub_140198500(*(uint64_u *)(v144->f0x10_64 + 32), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 32), local_18e8);
                            v163 = *(uint32_u *)&local_1850[2052];
                            v164 = (uint64_t)v163 << 3;
                            if (v163 != 0) {
                                v165 = *(uint64_u *)local_18e8;
                                v166 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v166 + 2256) == v165) goto L_b214;
                                    v166 = v166 + 8;
                                } while (v164 != v166);
                            }
                            sub_140198500(*(uint64_u *)(v144->f0x10_64 + 32), local_18e8);
                            v167 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v163 + 1;
                            *(uint64_u *)(local_1918 + v164 + 2256) = v167;
                        }
                    }
                }
            }
        L_b214:
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_18c8))) != 0) continue;
            sub_140900a30(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d0);
            v168 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v168 == NULL) continue;
            v169 = local_18d0;
            if (v169 == 0) continue;
            if (v168->f0x20_8 != 1 || v168->f0x21_8 == 1) {
                v170 = v168->f0x14_32;
                if (v170 == 0) continue;
                v171 = (void *)v168->f0x18_64;
                v172 = *(ptr_u *)&g_14ab83ec0;
                v173 = (uint64_t)v170 << 2;
                v174 = 0;
                for (;;) {
                    v175 = *(uint32_u *)(((char *)(v171)) + v174);
                    v176 = ((struct s_1404a1f50_33 *)(((char *)(v172)) + v175));
                    if (*(uint32_u *)((v175 != 0 ? (uint64_t)v176 : (uint64_t)v175) + 32) == v169) break;
                    v174 = v174 + 4;
                    if (v173 == v174) goto continue_b276;
                }
            } else {
                v177 = v168->f0x14_32 - 1;
                if (v177 < 0) continue;
                v178 = (void *)v168->f0x18_64;
                v172 = *(ptr_u *)&g_14ab83ec0;
                v179 = 0;
                v180 = (uint32_t)v177;
                for (;;) {
                    v181 = (uint32_t)(v179 + v180) >> 1;
                    v182 = *(uint32_u *)(((char *)(v178)) + ((uint64_t)v181 << 2));
                    v176 = ((struct s_1404a1f50_33 *)(((char *)(v172)) + v182));
                    v183 = *(uint32_u *)((v182 != 0 ? (uint64_t)v176 : (uint64_t)v182) + 32);
                    if (v183 == v169) break;
                    if (v183 > v169) {
                        v180 = v181 - 1;
                    } else {
                        v179 = v181 + 1;
                    }
                    if ((int32_t)v179 > (int32_t)v180) goto continue_b276;
                }
            }
            if (v176 == NULL) continue;
            if (v176->f0x19_8 != 1) continue;
            v184 = (struct s_140cfef30_54 *)sub_14073b020(((void *)(v176->f0x10_64)));
            v185 = v184->f0x4_32;
            if (v185 == 0) continue;
            v186 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v186 == NULL) continue;
            v187 = (void *)v184->f0x8_64;
            v188 = ((char *)(v187)) + ((uint64_t)v185 << 2);
            *(uint32_u *)&local_1918[44] = *(uint32_u *)&local_1850[2052];
            do {
                v189 = *(uint32_u *)v187;
                if (v189 == 0) goto continue_b275;
                if (v186->f0x20_8 == 0) {
                    v190 = v186->f0x14_32;
                } else {
                    v191 = v186->f0x14_32;
                    if (__builtin_expect(!!(v186->f0x21_8 == 1), 0)) {
                        v190 = v191;
                    } else {
                        v192 = v191 - 1;
                        if (v192 < 0) goto continue_b275;
                        v193 = (void *)v186->f0x18_64;
                        v194 = 0;
                        v195 = (uint32_t)v192;
                        for (;;) {
                            v196 = (uint32_t)(v194 + v195) >> 1;
                            v197 = *(uint32_u *)(((char *)(v193)) + ((uint64_t)v196 << 2));
                            v198 = ((struct s_140cfef30_56 *)(((char *)(v172)) + v197));
                            v199 = *(uint32_u *)((v197 != 0 ? (uint64_t)v198 : (uint64_t)v197) + 32);
                            if (v199 == v189) goto L_b254;
                            if (v199 > v189) {
                                v195 = v196 - 1;
                            } else {
                                v194 = v196 + 1;
                            }
                            if ((int32_t)v194 > (int32_t)v195) goto continue_b275;
                        }
                    }
                }
                if (v190 == 0) goto continue_b275;
                v200 = (void *)v186->f0x18_64;
                v201 = (uint64_t)v190 << 2;
                v202 = 0;
                for (;;) {
                    v203 = *(uint32_u *)(((char *)(v200)) + v202);
                    v198 = ((struct s_140cfef30_56 *)(((char *)(v172)) + v203));
                    if (*(uint32_u *)((v203 != 0 ? (uint64_t)v198 : (uint64_t)v203) + 32) == v189) break;
                    v202 = v202 + 4;
                    if (v201 == v202) goto continue_b275;
                }
            L_b254:
                if (v198 == NULL || v198->f0x19_8 != 1) goto continue_b275;
                sub_140198500(*(uint64_u *)(v198->f0x10_64 + 16), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 16), local_18e8);
                    v204 = *(uint32_u *)&local_1918[44];
                    v205 = (uint64_t)v204 << 3;
                    if (v204 != 0) {
                        v206 = *(uint64_u *)local_18e8;
                        v207 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v207 + 2256) == v206) goto L_140cffcab;
                            v207 = v207 + 8;
                        } while (v205 != v207);
                    }
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 16), local_18e8);
                    v208 = *(uint64_u *)local_18e8;
                    v209 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v209;
                    *(uint32_u *)&local_1918[44] = v209;
                    *(uint64_u *)(local_1918 + v205 + 2256) = v208;
                }
            L_140cffcab:
                sub_140198500(*(uint64_u *)(v198->f0x10_64 + 24), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 24), local_18e8);
                    v210 = *(uint32_u *)&local_1918[44];
                    v211 = (uint64_t)v210 << 3;
                    if (v210 != 0) {
                        v212 = *(uint64_u *)local_18e8;
                        v213 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v213 + 2256) == v212) goto L_140cffd30;
                            v213 = v213 + 8;
                        } while (v211 != v213);
                    }
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 24), local_18e8);
                    v214 = *(uint64_u *)local_18e8;
                    v215 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v215;
                    *(uint32_u *)&local_1918[44] = v215;
                    *(uint64_u *)(local_1918 + v211 + 2256) = v214;
                }
            L_140cffd30:
                sub_140198500(*(uint64_u *)(v198->f0x10_64 + 32), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 32), local_18e8);
                    v216 = *(uint32_u *)&local_1918[44];
                    v217 = (uint64_t)v216 << 3;
                    if (v216 != 0) {
                        v218 = *(uint64_u *)local_18e8;
                        v219 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v219 + 2256) == v218) goto continue_b275;
                            v219 = v219 + 8;
                        } while (v217 != v219);
                    }
                    sub_140198500(*(uint64_u *)(v198->f0x10_64 + 32), local_18e8);
                    v220 = *(uint64_u *)local_18e8;
                    v221 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v221;
                    *(uint32_u *)&local_1918[44] = v221;
                    *(uint64_u *)(local_1918 + v217 + 2256) = v220;
                }
            continue_b275:
                v187 = ((char *)(v187)) + 4;
            } while (v187 != v188);
        continue_b276:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_146505540 *)((struct class_146505540 *)local_18c8))->ctor_3();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_140900d70(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d4);
            v222 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v222 == NULL) continue;
            v223 = local_18d4;
            if (v223 == 0) continue;
            if (v222->f0x20_8 != 1 || v222->f0x21_8 == 1) {
                v224 = v222->f0x14_32;
                if (v224 == 0) continue;
                v225 = (void *)v222->f0x18_64;
                v226 = *(ptr_u *)&g_14ab83ec0;
                v227 = (uint64_t)v224 << 2;
                v228 = 0;
                for (;;) {
                    v229 = *(uint32_u *)(((char *)(v225)) + v228);
                    v230 = ((struct s_1404a1f50_33 *)(((char *)(v226)) + v229));
                    if (*(uint32_u *)((v229 != 0 ? (uint64_t)v230 : (uint64_t)v229) + 32) == v223) break;
                    v228 = v228 + 4;
                    if (v227 == v228) goto continue_b340;
                }
            } else {
                v231 = v222->f0x14_32 - 1;
                if (v231 < 0) continue;
                v232 = (void *)v222->f0x18_64;
                v226 = *(ptr_u *)&g_14ab83ec0;
                v233 = 0;
                v234 = (uint32_t)v231;
                for (;;) {
                    v235 = (uint32_t)(v233 + v234) >> 1;
                    v236 = *(uint32_u *)(((char *)(v232)) + ((uint64_t)v235 << 2));
                    v230 = ((struct s_1404a1f50_33 *)(((char *)(v226)) + v236));
                    v237 = *(uint32_u *)((v236 != 0 ? (uint64_t)v230 : (uint64_t)v236) + 32);
                    if (v237 == v223) break;
                    if (v237 > v223) {
                        v234 = v235 - 1;
                    } else {
                        v233 = v235 + 1;
                    }
                    if ((int32_t)v233 > (int32_t)v234) goto continue_b340;
                }
            }
            if (v230 == NULL) continue;
            if (v230->f0x19_8 != 1) continue;
            v238 = (struct s_140cfef30_60 *)sub_14073b020(((void *)(v230->f0x10_64)));
            v239 = v238->f0x4_32;
            if (v239 == 0) continue;
            v240 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v240 == NULL) continue;
            v241 = (void *)v238->f0x8_64;
            v242 = ((char *)(v241)) + ((uint64_t)v239 << 2);
            *(uint32_u *)&local_1918[44] = *(uint32_u *)&local_1850[2052];
            do {
                v243 = *(uint32_u *)v241;
                if (v243 == 0) goto continue_b339;
                if (__builtin_expect(!!(v240->f0x20_8 == 0), 1)) {
                    v244 = v240->f0x14_32;
                } else {
                    v245 = v240->f0x14_32;
                    if (v240->f0x21_8 == 1) {
                        v244 = v245;
                    } else {
                        v246 = v245 - 1;
                        if (v246 < 0) goto continue_b339;
                        v247 = (void *)v240->f0x18_64;
                        v248 = 0;
                        v249 = (uint32_t)v246;
                        for (;;) {
                            v250 = (uint32_t)(v248 + v249) >> 1;
                            v251 = *(uint32_u *)(((char *)(v247)) + ((uint64_t)v250 << 2));
                            v252 = ((struct s_140cfef30_62 *)(((char *)(v226)) + v251));
                            v253 = *(uint32_u *)((v251 != 0 ? (uint64_t)v252 : (uint64_t)v251) + 32);
                            if (v253 == v243) goto L_b318;
                            if (v253 > v243) {
                                v249 = v250 - 1;
                            } else {
                                v248 = v250 + 1;
                            }
                            if ((int32_t)v248 > (int32_t)v249) goto continue_b339;
                        }
                    }
                }
                if (v244 == 0) goto continue_b339;
                v254 = (void *)v240->f0x18_64;
                v255 = (uint64_t)v244 << 2;
                v256 = 0;
                for (;;) {
                    v257 = *(uint32_u *)(((char *)(v254)) + v256);
                    v252 = ((struct s_140cfef30_62 *)(((char *)(v226)) + v257));
                    if (*(uint32_u *)((v257 != 0 ? (uint64_t)v252 : (uint64_t)v257) + 32) == v243) break;
                    v256 = v256 + 4;
                    if (v255 == v256) goto continue_b339;
                }
            L_b318:
                if (v252 == NULL || v252->f0x19_8 != 1) goto continue_b339;
                sub_140198500(*(uint64_u *)(v252->f0x10_64 + 16), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 16), local_18e8);
                    v258 = *(uint32_u *)&local_1918[44];
                    v259 = (uint64_t)v258 << 3;
                    if (v258 != 0) {
                        v260 = *(uint64_u *)local_18e8;
                        v261 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v261 + 2256) == v260) goto L_140d0005a;
                            v261 = v261 + 8;
                        } while (v259 != v261);
                    }
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 16), local_18e8);
                    v262 = *(uint64_u *)local_18e8;
                    v263 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v263;
                    *(uint32_u *)&local_1918[44] = v263;
                    *(uint64_u *)(local_1918 + v259 + 2256) = v262;
                }
            L_140d0005a:
                sub_140198500(*(uint64_u *)(v252->f0x10_64 + 24), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 24), local_18e8);
                    v264 = *(uint32_u *)&local_1918[44];
                    v265 = (uint64_t)v264 << 3;
                    if (v264 != 0) {
                        v266 = *(uint64_u *)local_18e8;
                        v267 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v267 + 2256) == v266) goto L_140d000df;
                            v267 = v267 + 8;
                        } while (v265 != v267);
                    }
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 24), local_18e8);
                    v268 = *(uint64_u *)local_18e8;
                    v269 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v269;
                    *(uint32_u *)&local_1918[44] = v269;
                    *(uint64_u *)(local_1918 + v265 + 2256) = v268;
                }
            L_140d000df:
                sub_140198500(*(uint64_u *)(v252->f0x10_64 + 32), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 32), local_18e8);
                    v270 = *(uint32_u *)&local_1918[44];
                    v271 = (uint64_t)v270 << 3;
                    if (v270 != 0) {
                        v272 = *(uint64_u *)local_18e8;
                        v273 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v273 + 2256) == v272) goto continue_b339;
                            v273 = v273 + 8;
                        } while (v271 != v273);
                    }
                    sub_140198500(*(uint64_u *)(v252->f0x10_64 + 32), local_18e8);
                    v274 = *(uint64_u *)local_18e8;
                    v275 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v275;
                    *(uint32_u *)&local_1918[44] = v275;
                    *(uint64_u *)(local_1918 + v271 + 2256) = v274;
                }
            continue_b339:
                v241 = ((char *)(v241)) + 4;
            } while (v241 != v242);
        continue_b340:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_113();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_1415c2f60(((void *)(*(uint64_u *)&local_18c8[32])), ((struct s_140003fc0_0 *)(local_18e8)));
            v276 = *(ptr_u *)&local_18e8[8];
            v277 = *(uint32_u *)&local_18e8[4];
            if (v277 != 0) {
                v278 = ((char *)(v276)) + ((uint64_t)v277 << 3);
                v279 = v276;
                v280 = *(uint32_u *)&local_1890[60];
                do {
                    v281 = *(uint64_u *)v279;
                    v282 = (uint64_t)v280 << 3;
                    if (v280 != 0) {
                        v283 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v283 + 200) == v281) goto continue_b350;
                            v283 = v283 + 8;
                        } while (v282 != v283);
                    }
                    v284 = v280 + 1;
                    *(uint32_u *)&local_1890[60] = v284;
                    *(uint64_u *)(local_1918 + v282 + 200) = v281;
                    v280 = v284;
                continue_b350:
                    v279 = ((char *)(v279)) + 8;
                } while (v279 != v278);
            }
            if (v276 != NULL) {
                sub_144d9c130(((uint64_t)(v276)));
            }
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    v286 = *(uint32_u *)&local_1890[60];
    v285 = *(uint32_u *)&local_1850[2052];
    v287 = *(uint32_u *)&local_1048[2052];
    a1->f0x72_8 = a1->f0x72_8 | ((v285 | v286 | v287) != 0);
    a1->f0x6e_8 = v286;
    a1->f0x6f_8 = v285;
    a1->f0x3c_32 = 0;
    v288 = v285 + v286 + v287;
    if (v288 == 0) {
        v289 = (void *)a1->f0x40_64;
    } else {
        if (a1->f0x38_32 >= v288) {
            v290 = 0;
            v291 = v288;
            v289 = (void *)a1->f0x40_64;
        } else {
            v289 = (void *)sub_144d9c140(8, (uint64_t)v288 << 3);
            v292 = a1->f0x3c_32;
            if (v292 != 0) {
                memcpy(v289, ((void *)(a1->f0x40_64)), (uint64_t)v292 << 3);
            }
            v293 = a1->f0x40_64;
            if (v293 != 0) {
                sub_144d9c130(v293);
            }
            a1->f0x40_64 = (uint64_t)v289;
            a1->f0x38_32 = v288;
            v290 = a1->f0x3c_32;
            v291 = v288;
        }
        if (v290 != v288) {
            v294 = v291 << 3;
            v295 = (uint64_t)v290 << 3;
            do {
                v296 = ((char *)(v289)) + v295;
                if (v296 != NULL) {
                    *(uint64_u *)v296 = 0;
                }
                v295 = v295 + 8;
            } while (v294 != v295);
        }
    }
    a1->f0x3c_32 = v288;
    memcpy(v289, local_1850, (uint64_t)*(uint32_u *)&local_1890[60] << 3);
    memcpy(((void *)(((uint64_t)*(uint32_u *)&local_1890[60] << 3) + a1->f0x40_64)), local_1048, (uint64_t)*(uint32_u *)&local_1850[2052] << 3);
    memcpy(((void *)(((uint64_t)*(uint32_u *)&local_1890[60] << 3) + a1->f0x40_64 + ((uint64_t)*(uint32_u *)&local_1850[2052] << 3))), local_840, (uint64_t)*(uint32_u *)&local_1048[2052] << 3);
    return;
}

void class_1463a21b0::vf1(struct s_140163360_0 *a2)
{
    void *v1;
    uint128_t v2, v7;
    float v3, v4, v5, v6, v8, v9;

    v1 = ((char *)((void *)this)) + 8;
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, v1,   &v2);
    v3 = this->f0xc_f32;
    v4 = this->f0x10_f32;
    if (!(v3 > as_f32((uint32_t)v2))) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v4)), 0)) {
            return;
        }
        v8 = v4 - v3;
        v9 = as_f32((uint32_t)v2) - v8;
        if (__builtin_expect(!!(!(v9 > v4)), 1)) {
            v7 = insert128(v2, as_u32(v9), 0, 32);
        } else {
            v7 = insert128(v2, as_u32(v9 - v8), 0, 32);
        }
    } else {
        v5 = v4 - v3;
        v6 = v5 + as_f32((uint32_t)v2);
        if (__builtin_expect(!!(!(v9 > v4)), 0)) {
            v7 = (uint128_t)as_u32(v6);
        } else {
            v7 = (uint128_t)as_u32(v6 + v5);
        }
    }
    sub_1405e6e20(a2, v1, v7); return;
}

int32_t sub_140d003f0(struct s_140d003f0_0 *a1, struct s_140d003f0_1 *a2, struct s_140d00530_2 *a3)
{
    uint32_t v1;

    sub_140d00420(((struct class_146661070 *)(a1)), ((uint8_t)(a2)), a3);
    v1 = a2->f0x6c_32;
    if (v1 != -1) {
        a1->f0x100_32 = v1;
    }
    return v1;
}

uint64_t sub_140d00420(struct s_140d00420_0 *a1, uint8_t a2, struct s_140d00530_2 *a3)
{
    sub_140d00480(a3, a1->f0x18_32);
    return class_146660ef0__vf1(((uint64_t)((struct class_146660ef0 *)__noarg)), a2, a3);
}

int8_t class_146397c90::vf1()
{
    uint8_t v1;

    ((struct class_146397c10 *)((struct class_146397c10 *)this))->vf1();
    this->f0x20_32 = (uint32_t)sub_140d008d0(this);
    v1 = this->f0x24_8;
    if (this->f0x25_8 < v1) {
        this->f0x25_8 = v1;
    }
    return v1;
}

void sub_140d00480(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_140d00480_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140d00480_32 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x186c_8) != 0) {
        v2 = v1->f0x1868_32;
    } else {
        v2 = (uint32_t)sub_1454e68b0(sub_145451dc0(v1), 2);
    }
    if (__builtin_expect(!!(v2 != a2), 1)) {
        sub_140d004e0(v1, a2); return;
    }
    return;
}

int32_t sub_140d004e0(struct s_140d004e0_0 *a1, uint32_t a2)
{
    a1->f0x1868_32 = a2;
    a1->f0x186c_8 = 1;
    return sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1664))), a1);
}

int32_t sub_140d00510(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140d00510_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab220));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

uint64_t class_146660ef0__vf1(uint64_t a1, uint64_t a2, struct s_140d00530_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a3->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140d005a0(((struct s_140d005a0_0 *)(v2 + 5408)));
        v3 = a3->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_14074f4f0(v3)));
    if (v4 == 0) {
        return v4;
    }
    return sub_140d00590(v4);
}

int32_t sub_140d00590(uint64_t a1)
{
    return sub_1409c7330(((void *)(a1)));
}

int32_t sub_140d005a0(struct s_140d005a0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 & 1;
    a1->f0x0_64 = 0;
    a1->f0x80_64 = 0;
    return 0;
}

void *sub_140d005c0(struct s_140d005c0_0 *a1, uint32_t a2)
{
    struct s_140d005c0_32 *v1;
    struct s_140d005c0_33 *v2;
    uint32_t v3, v4, v7, v11, v12, v13, v14, v17;
    uint64_t v5, v6, v10, v16;
    uint8_t v8;
    void *v9, *v15;

    if (a1->f0x34_32 == 0) {
        v1 = (struct s_140d005c0_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            return NULL;
        }
        v2 = (struct s_140d005c0_33 *)v1->f0xa8_64;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0xc8_32;
        if (((a2 == 0) | (v3 == 0)) != 0) {
            return NULL;
        }
        v4 = v3 - 1;
        v5 = v2->f0xd0_64;
        v6 = v4 & a2;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        if (((v7 == a2) | (v7 == 0)) != 0) {
            v8 = v7 != 0;
        } else {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v10 = v6 << 4;
                v11 = *(uint32_u *)(v5 + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a2);
        }
    } else {
        v12 = a1->f0x30_32;
        if (__builtin_expect(!!(((a2 == 0) | (v12 == 0)) != 0), 0)) {
            return NULL;
        }
        v13 = v12 - 1;
        v5 = a1->f0x38_64;
        v6 = v13 & a2;
        v14 = *(uint32_u *)(v5 + (v6 << 4));
        if (__builtin_expect(!!(((v14 == a2) | (v14 == 0)) != 0), 0)) {
            v8 = v14 != 0;
            if (v8 == 0) {
                return NULL;
            }
            return *(ptr_u *)(v5 + (v6 << 4) + 8);
        }
        v15 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v15 - v5) >> 4) & v13;
            v16 = v6 << 4;
            v17 = *(uint32_u *)(v5 + v16);
            v8 = v17 != 0;
            if (v17 != 0) continue;
            if (v8 == 0) {
                return NULL;
            }
            return *(ptr_u *)(v5 + (v6 << 4) + 8);
        } while (v17 != a2);
    }
    if (v8 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v5 + (v6 << 4) + 8);
}

uint64_t class_14647bf10::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140d00700_32 *v1;
    struct s_140d00700_33 *v2, *v7;
    struct s_140d00700_34 *v3;
    void *v4, *v5, *v9, *v11, *v14, *v15;
    uint64_t v6, v8, v12, v13;
    uint32_t v10;

    v1 = (struct s_140d00700_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140d00700_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140d00700_34 *)VCALL(v2, 0)(v2, 0x46c0fa09);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
        v4 = (void *)v1->f0x18_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            VCALL(v4, 0)(v4, 0x30141933,   &v6);
            v5 = (uint8_t)v6 != 0 ? v4 : NULL;
        }
        v3 = (struct s_140d00700_34 *)VCALL(v2, 58)(v2, v5);
        if (v3 != NULL) goto L_b6;
    }
    v7 = (struct s_140d00700_33 *)v1->f0x10_64;
    if (v7 == NULL) {
        return (uint64_t)v3;
    }
    v8 = VCALL(v7, 0)(v7, 0x299c2d7b);
    if ((uint8_t)v8 == 0) {
        return v8;
    }
    v3 = (struct s_140d00700_34 *)v7->f0x58_64;
    if (v3 == NULL) {
        return v8;
    }
L_b6:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x693343f5)   != 0) {
        v9 = (void *)v1->f0x18_64;
        if (v9 != NULL) {
            sub_14519f660(((struct class_14647c8f0 *)(v3)), *(uint64_u *)(VCALL(v9, 16)(v9)   + 8));
        }
    }
    v10 = this->f0x14_32;
    if (v10 == 0) {
        v1 = (struct s_140d00700_32 *)(uint64_t)v10;
    } else {
        v11 = (void *)this->f0x18_64;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            v15 = (void *)v3->f0x0_64;
            v1 = (struct s_140d00700_32 *)((fn_t)*(uint64_u *)(((char *)(v15)) + (((uint32_t)*(uint8_t *)(((char *)(v14)) + 32) ^ 1) << 4) + 56))(v3, *(uint64_u *)(((char *)(v14)) + 16), v15);
            v13 = v13 + 40;
        } while (v12 != v13);
    }
    if (this->f0x20_8 != 0) {
        v1 = (struct s_140d00700_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v1 != NULL) {
            v1 = (struct s_140d00700_32 *)sub_144d9f7c0(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                *(uint8_t *)(((char *)((void *)v1)) + 374) = *(uint8_t *)(((char *)((void *)v1)) + 374) | 4;
            }
        }
    }
    return (uint64_t)v1;
}

uint32_t class_146397c10::vf1()
{
    uint32_t v1, v10;
    struct s_140d00860_32 *v2;
    uint16_t v3;
    void *v4, *v5, *v9;
    uint64_t v6, v7, v8;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1400fd5e0_32 *)(*(ptr_u *)&g_149e40a68));
    v3 = v2->f0x78_16;
    if (v3 == 0) {
        v4 = NULL;
        this->f0x18_64 = (uint64_t)v4;
        return v1;
    }
    v5 = (void *)v2->f0x70_64;
    v6 = v3;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v1 ? v8 : ~v8 + v6;
        v7 = v10 < v1 ? (uint64_t)v9 + 24 : v7;
    } while ((int64_t)v6 > 0);
    if (__builtin_expect(!!(v7 != (uint64_t)v5 + (uint64_t)v3 * 24 && *(uint32_u *)v7 == v1), 0)) {
        v4 = (void *)(v7 + 8);
        this->f0x18_64 = (uint64_t)v4;
        return v1;
    }
    v4 = NULL;
    this->f0x18_64 = (uint64_t)v4;
    return v1;
}

int32_t sub_140d008d0(struct class_146397c90 *a1)
{
    struct s_140d008d0_32 *v1;

    if (__builtin_expect(!!(a1->f0x26_8 != 0), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(a1->f0x27_8 != 0), 0)) {
        return 3;
    }
    if (a1->f0x29_8 != 0) {
        return 10;
    }
    if (a1->f0x10_32 == 0) {
        return sub_140d00a30(a1->f0x8_32);
    }
    v1 = (struct s_140d008d0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d00920(((void *)(v1->f0x0_64)), v1->f0x8_16, a1->f0x28_8);
}

int32_t sub_140d00920(void *a1, uint16_t a2, uint8_t a3)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_140d00940(*(uint32_u *)a1, a3);
}

int32_t sub_140d00940(uint32_t a1, uint8_t a2)
{
    struct s_140d00940_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140d00940_33 *v4;
    uint32_t local_14;

    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140073030_34 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v2 << 3))));
        if (v4->f0x18_16 == 0) {
            v3 = 0;
        } else {
            sub_144f52410(((void *)(v4->f0x10_64)), &local_14, 0);
            v3 = sub_141fe9450(local_14, a2);
        }
    }
    return v3;
}

int32_t class_146397c50::vf1()
{
    uint64_t v1, v4, v7, v9;
    int32_t v2;
    void *v3, *v5, *v8, *v11;
    uint16_t v6, v12;
    int8_t v10, v13;

    v1 = ((struct class_146397c10 *)((struct class_146397c10 *)this))->vf1();
    this->f0xb0_8 = 0;
    v2 = this->f0xa8_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = ((char *)((void *)this)) + 72;
    v4 = 0;
    v1 = 0;
    do {
        v5 = ((char *)(v3)) + (v4 << 5);
        v6 = *(uint16_u *)(((char *)(v5)) + 24);
        if (v6 == 0) goto continue_b7;
        v7 = (uint64_t)v6 * 52;
        v8 = *(ptr_u *)(((char *)(v5)) + 16);
        v9 = 0;
        v10 = v1;
        do {
            v11 = ((char *)(v8)) + v9;
            if (*(uint32_u *)(((char *)(v11)) + 8) != 0) {
                v12 = *(uint8_t *)(((char *)(v11)) + 47) * *(uint8_t *)(((char *)(v11)) + 45);
                v13 = (uint8_t)v12 + v10;
                v1 = (((v1 & 0xffffffffffff0000) | v12) & 0xffffffffffffff00) | v13;
                this->f0xb0_8 = v13;
                v10 = v1;
            }
            v9 = v9 + 52;
        } while (v7 != v9);
    continue_b7:
        v4 = v4 + 1;
    } while (v4 != (uint64_t)v2);
    return v1;
}

int32_t sub_140d00a30(uint32_t a1)
{
    struct s_140d00a30_32 *v1;
    int32_t v2;
    uint32_t v3;
    struct s_140d00a30_33 *v4;
    uint32_t local_14;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140073030_34 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3))));
        if (v4->f0x18_16 == 0) {
            v3 = 0;
        } else {
            sub_144f52410(((void *)(v4->f0x10_64)), &local_14, 0);
            v3 = (uint32_t)sub_141fe9410(local_14);
        }
    }
    return v3;
}
