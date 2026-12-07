#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed7de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/system/system_140c8ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa370.h"
#include "americas/src/sub_story/game/streaming/streaming_141935530.h"
#include "americas/src/sub_story/game/streaming/streaming_141a1dc80.h"
#include "americas/src/sub_story/game/peds/peds_141c8c100.h"
#include "americas/src/sub_story/game/streaming/streaming_143558120.h"
#include "americas/src/sub_story/game/streaming/streaming_1435581c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4720.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4740.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4760.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c47c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4810.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4dc20.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2080.h"
#include "americas/src/sub_story/game/peds/peds_145d5ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145d5dde0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede930.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede9a0.h"

uint64_t sub_141ed7de0(void)
{
    struct s_141ed7de0_33 *v1;
    uint32_t v2, v4, v15, v18, v23, v25, v31, v42, v45, v50, v52, v58, v69, v72, v77, v79, v85, v96, v97,
        v100, v105, v107, v113, v125, v126, v129, v134, v136, v142, v145, v158, v159, v162, v167, v169,
        v175, v187, v188, v191, v196, v198, v204, v225, v226;
    uint64_t v3, v7, v13, v17, v19, v26, v27, v33, v40, v44, v46, v53, v54, v60, v67, v71, v73, v80, v81,
        v87, v94, v99, v101, v108, v109, v115, v123, v128, v130, v137, v138, v144, v148, v149, v156, v161,
        v163, v170, v171, v177, v185, v190, v192, v199, v200, v206, v211, v212, v213, v214, v217, v218,
        v229, v237, v245, v253, v259, v261, v263;
    struct s_141ed7de0_34 *v5;
    void *v6, *v9, *v12, *v20, *v24, *v30, *v36, *v39, *v47, *v51, *v57, *v63, *v66, *v74, *v78, *v84,
        *v90, *v93, *v102, *v106, *v112, *v119, *v122, *v131, *v135, *v141, *v146, *v147, *v152, *v155,
        *v164, *v168, *v174, *v181, *v184, *v193, *v197, *v203, *v215, *v216, *v221, *v228, *v233, *v236,
        *v241, *v244, *v249, *v252, *v257, *v265;
    int64_t v8, v37, v64, v91, v120, v153, v182, v222, v234, v242, v250, v258;
    struct s_144079490_0 *v10;
    int32_t v11, v16, v34, v35, v38, v43, v61, v62, v65, v70, v88, v89, v92, v98, v117, v118, v121, v127,
        v150, v151, v154, v160, v179, v180, v183, v189, v219, v220, v227, v231, v232, v235, v239, v240,
        v243, v247, v248, v251, v255, v256;
    struct s_141ed7de0_35 *v14;
    struct s_141ed7de0_36 *v21, *v22;
    struct s_141ed7de0_37 *v28, *v29;
    struct s_141ed7de0_38 *v32;
    struct s_141ed7de0_39 *v41;
    struct s_141ed7de0_40 *v48, *v49;
    struct s_141ed7de0_41 *v55, *v56;
    struct s_141ed7de0_42 *v59;
    struct s_141ed7de0_43 *v68;
    struct s_141ed7de0_49 *v75, *v76;
    struct s_141ed7de0_50 *v82, *v83;
    struct s_141ed7de0_51 *v86;
    struct s_141ed7de0_44 *v95;
    struct s_141ed7de0_45 *v103, *v104;
    struct s_141ed7de0_46 *v110, *v111;
    struct s_141ed7de0_47 *v114;
    v256_t v116;
    struct s_141ed7de0_48 *v124;
    struct s_141ed7de0_52 *v132, *v133;
    struct s_141ed7de0_53 *v139, *v140;
    struct s_141ed7de0_54 *v143;
    struct s_141ed7de0_55 *v157;
    struct s_141ed7de0_56 *v165, *v166;
    struct s_141ed7de0_57 *v172, *v173;
    struct s_141ed7de0_58 *v176;
    uint128_t v178;
    struct s_141ed7de0_59 *v186;
    struct s_141ed7de0_60 *v194, *v195;
    struct s_141ed7de0_61 *v201, *v202;
    struct s_141ed7de0_62 *v205;
    uint16_t v207, v208, v209, v210;
    struct s_141ed7de0_63 *v223;
    struct s_141ed7de0_64 *v224;
    struct s_141ed7de0_65 *v230;
    struct s_141ed7de0_66 *v238;
    struct s_141ed7de0_67 *v246;
    struct s_141ed7de0_68 *v254;
    struct s_141c8c100_0 *v260;
    struct s_145bb2080_0 *v262;
    struct s_145ede930_0 *v264;
    struct s_1435581c0_0 *v266;
    struct s_1435c46e0_0 *v267;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[192];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(&local_118[128], 0, 0);
    *(uint64_u *)&local_118[157] = 0;
    *(uint64_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[165] = 1;
    *(uint8_t *)&local_118[169] = 1;
    *(uint64_u *)&local_118[172] = 0;
    *(uint64_u *)&local_118[184] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[144] = 0xffffffff000001e0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 480) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(&local_118[128]);
    if (v5->f0x94_32 == -1) {
        v8 = __clobbered_rdx;
    } else {
        v9 = (void *)v5 + 148;
        do {
            local_128 = (uint64_t)v9;
            *(uint8_t *)&local_118[167] = 0;
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)&local_118[16] = 0;
            local_120 = (uint64_t)v5;
            *(uint64_u *)&local_118[36] = 0;
            *(uint128_u *)&local_118[23] = 0;
            *(uint64_u *)&local_118[60] = 0;
            *(uint128_u *)&local_118[47] = 0;
            *(uint64_u *)&local_118[84] = 0;
            *(uint128_u *)&local_118[71] = 0;
            *(uint64_u *)&local_118[108] = 0;
            *(uint128_u *)&local_118[95] = 0;
            *(uint64_u *)&local_118[132] = 0;
            *(uint128_u *)&local_118[119] = 0;
            *(uint64_u *)&local_118[156] = 0;
            v10 = *(ptr_u *)&g_14abcd240;
            *(uint128_u *)&local_118[143] = 0;
            if ((uint8_t)sub_145a4dc20(v10, v5, local_118) != 0) {
                v11 = *(uint32_u *)&local_118[8];
                if (v11 >= 1) {
                    v12 = *(ptr_u *)local_118;
                    v13 = 0;
                    for (;;) {
                        v14 = *(ptr_u *)(v12 + (v13 << 3));
                        if (v14 != NULL) break;
                        v13 = v13 + 1;
                        if ((uint64_t)v11 == v13) goto L_b43;
                    }
                    v15 = *(uint32_u *)&g_14ab3ccd8;
                    do {
                        if (v15 == 0) {
                            v16 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3ccd8 = v16;
                            *(uint64_u *)&g_14ab3ccd0 = sub_144f97130(v16 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v16 << 3);
                            if (v16 != 0) {
                                v17 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3ccd0 + (v17 << 3)) = 0;
                                    v17 = v17 + 1;
                                } while ((uint32_t)v16 != v17);
                            }
                            *(uint8_t *)&g_14ab3cce7 = 1;
                            v15 = v16;
                        }
                        v18 = v14->f0x0_32;
                        v19 = v18 % v15;
                        v20 = *(ptr_u *)&g_14ab3ccd0;
                        v21 = *(ptr_u *)(v20 + (v19 << 3));
                        v22 = v21;
                        while (v22 != NULL) {
                            if (v18 == v22->f0x0_32) goto L_b36;
                            v22 = (struct s_141ed7de0_36 *)v22->f0x20_64;
                        }
                        v23 = *(uint32_u *)&g_14ab3cce0 + 1;
                        *(uint32_u *)&g_14ab3cce0 = v23;
                        if (v23 != v15 || *(uint8_t *)&g_14ab3cce7 == 0) {
                            v24 = v20;
                        } else {
                            v25 = (uint32_t)sub_1400f6200(v15);
                            v26 = (uint64_t)v25 << 3;
                            v24 = (void *)sub_144f97130((int32_t)v25 < 0 ? 0xffffffffffffffff : v26);
                            memset(v24, 0, v26);
                            v27 = 0;
                            do {
                                v28 = *(ptr_u *)(v20 + (v27 << 3));
                                while (v28 != NULL) {
                                    v29 = (struct s_141ed7de0_37 *)v28->f0x20_64;
                                    v30 = v24 + ((uint64_t)(v28->f0x0_32 % v25) << 3);
                                    v28->f0x20_64 = *(uint64_u *)v30;
                                    *(ptr_u *)v30 = v28;
                                    v28 = v29;
                                }
                                v27 = v27 + 1;
                            } while (v27 != v15);
                            *(uint32_u *)&g_14ab3ccd8 = v25;
                            if (v20 == NULL) {
                                v31 = v25;
                            } else {
                                sub_144d9c130(v20);
                                v31 = *(uint32_u *)&g_14ab3ccd8;
                            }
                            *(ptr_u *)&g_14ab3ccd0 = v24;
                            v19 = v14->f0x0_32 % v31;
                            v21 = *(ptr_u *)(v24 + (v19 << 3));
                            v15 = v31;
                        }
                        v32 = (struct s_141ed7de0_38 *)sub_144f97130(48);
                        if (v32 != NULL) {
                            v32->f0x0_32 = v14->f0x0_32;
                            *(uint128_t *)((void *)v32 + 16) = 0;
                            v32->f0x20_64 = (uint64_t)v21;
                        }
                        v33 = v19 << 3;
                        *(ptr_u *)(v24 + v33) = v32;
                        v22 = *(ptr_u *)(*(uint64_u *)&g_14ab3ccd0 + v33);
                    L_b36:
                        *(uint128_t *)((void *)v22 + 16) = *(uint128_t *)((void *)v14 + 16);
                        v14 = (struct s_141ed7de0_35 *)v14->f0x20_64;
                        if (v14 != NULL) continue;
                        v34 = *(uint32_u *)&local_118[8];
                        v35 = v13 + 1;
                        if (v35 >= v34) continue;
                        v36 = *(ptr_u *)local_118;
                        v37 = (int64_t)v35 + 1;
                        for (;;) {
                            v14 = *(ptr_u *)(v36 + (v37 << 3) - 8);
                            if (v14 != NULL) break;
                            if (v37 < v34) {
                                v37 = v37 + 1;
                            } else {
                                break;
                            }
                        }
                        v13 = v37 - 1;
                    } while (v14 != NULL);
                }
            L_b43:
                v38 = *(uint32_u *)&local_118[56];
                if (v38 >= 1) {
                    v39 = *(ptr_u *)&local_118[48];
                    v40 = 0;
                    for (;;) {
                        v41 = *(ptr_u *)(v39 + (v40 << 3));
                        if (v41 != NULL) break;
                        v40 = v40 + 1;
                        if ((uint64_t)v38 == v40) goto L_b78;
                    }
                    v42 = *(uint32_u *)&g_14ab3cd08;
                    do {
                        if (v42 == 0) {
                            v43 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3cd08 = v43;
                            *(uint64_u *)&g_14ab3cd00 = sub_144f97130(v43 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v43 << 3);
                            if (v43 != 0) {
                                v44 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cd00 + (v44 << 3)) = 0;
                                    v44 = v44 + 1;
                                } while ((uint32_t)v43 != v44);
                            }
                            *(uint8_t *)&g_14ab3cd17 = 1;
                            v42 = v43;
                        }
                        v45 = v41->f0x0_32;
                        v46 = v45 % v42;
                        v47 = *(ptr_u *)&g_14ab3cd00;
                        v48 = *(ptr_u *)(v47 + (v46 << 3));
                        v49 = v48;
                        while (v49 != NULL) {
                            if (v45 == v49->f0x0_32) goto L_b71;
                            v49 = (struct s_141ed7de0_40 *)v49->f0xc8_64;
                        }
                        v50 = *(uint32_u *)&g_14ab3cd10 + 1;
                        *(uint32_u *)&g_14ab3cd10 = v50;
                        if (v50 != v42 || *(uint8_t *)&g_14ab3cd17 == 0) {
                            v51 = v47;
                        } else {
                            v52 = (uint32_t)sub_1400f6200(v42);
                            v53 = (uint64_t)v52 << 3;
                            v51 = (void *)sub_144f97130((int32_t)v52 < 0 ? 0xffffffffffffffff : v53);
                            memset(v51, 0, v53);
                            v54 = 0;
                            do {
                                v55 = *(ptr_u *)(v47 + (v54 << 3));
                                while (v55 != NULL) {
                                    v56 = (struct s_141ed7de0_41 *)v55->f0xc8_64;
                                    v57 = v51 + ((uint64_t)(v55->f0x0_32 % v52) << 3);
                                    v55->f0xc8_64 = *(uint64_u *)v57;
                                    *(ptr_u *)v57 = v55;
                                    v55 = v56;
                                }
                                v54 = v54 + 1;
                            } while (v54 != v42);
                            *(uint32_u *)&g_14ab3cd08 = v52;
                            if (v47 == NULL) {
                                v58 = v52;
                            } else {
                                sub_144d9c130(v47);
                                v58 = *(uint32_u *)&g_14ab3cd08;
                            }
                            *(ptr_u *)&g_14ab3cd00 = v51;
                            v46 = v41->f0x0_32 % v58;
                            v48 = *(ptr_u *)(v51 + (v46 << 3));
                            v42 = v58;
                        }
                        v59 = (struct s_141ed7de0_42 *)sub_144f97130(208);
                        if (v59 != NULL) {
                            v59->f0x0_32 = v41->f0x0_32;
                            sub_141c8c100((void *)v59 + 8);
                            v59->f0xc8_64 = (uint64_t)v48;
                        }
                        v60 = v46 << 3;
                        *(ptr_u *)(v51 + v60) = v59;
                        v49 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd00 + v60);
                    L_b71:
                        memcpy((void *)v49 + 8, (void *)v41 + 8, 192);
                        v41 = (struct s_141ed7de0_39 *)v41->f0xc8_64;
                        if (v41 != NULL) continue;
                        v61 = *(uint32_u *)&local_118[56];
                        v62 = v40 + 1;
                        if (v62 >= v61) continue;
                        v63 = *(ptr_u *)&local_118[48];
                        v64 = (int64_t)v62 + 1;
                        for (;;) {
                            v41 = *(ptr_u *)(v63 + (v64 << 3) - 8);
                            if (v41 != NULL) break;
                            if (v64 < v61) {
                                v64 = v64 + 1;
                            } else {
                                break;
                            }
                        }
                        v40 = v64 - 1;
                    } while (v41 != NULL);
                }
            L_b78:
                v65 = *(uint32_u *)&local_118[80];
                if (v65 >= 1) {
                    v66 = *(ptr_u *)&local_118[72];
                    v67 = 0;
                    do {
                        v68 = *(ptr_u *)(v66 + (v67 << 3));
                        if (v68 == NULL) goto continue_141ed8375;
                        v69 = *(uint32_u *)&g_14ab3cd20;
                        do {
                            if (v69 == 0) {
                                v70 = (uint32_t)sub_1400f6200(10);
                                *(uint32_u *)&g_14ab3cd20 = v70;
                                *(uint64_u *)&g_14ab3cd18 = sub_144f97130(v70 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v70 << 3);
                                if (v70 != 0) {
                                    v71 = 0;
                                    do {
                                        *(uint64_u *)(*(uint64_u *)&g_14ab3cd18 + (v71 << 3)) = 0;
                                        v71 = v71 + 1;
                                    } while ((uint32_t)v70 != v71);
                                }
                                *(uint8_t *)&g_14ab3cd2f = 1;
                                v69 = v70;
                            }
                            v72 = v68->f0x0_32;
                            v73 = v72 % v69;
                            v74 = *(ptr_u *)&g_14ab3cd18;
                            v75 = *(ptr_u *)(v74 + (v73 << 3));
                            v76 = v75;
                            while (v76 != NULL) {
                                if (v72 == v76->f0x0_32) goto L_b143;
                                v76 = (struct s_141ed7de0_49 *)v76->f0x2a8_64;
                            }
                            v77 = *(uint32_u *)&g_14ab3cd28 + 1;
                            *(uint32_u *)&g_14ab3cd28 = v77;
                            if (v77 != v69 || *(uint8_t *)&g_14ab3cd2f == 0) {
                                v78 = v74;
                            } else {
                                v79 = (uint32_t)sub_1400f6200(v69);
                                v80 = (uint64_t)v79 << 3;
                                v78 = (void *)sub_144f97130((int32_t)v79 < 0 ? 0xffffffffffffffff : v80);
                                memset(v78, 0, v80);
                                v81 = 0;
                                do {
                                    v82 = *(ptr_u *)(v74 + (v81 << 3));
                                    while (v82 != NULL) {
                                        v83 = (struct s_141ed7de0_50 *)v82->f0x2a8_64;
                                        v84 = v78 + ((uint64_t)(v82->f0x0_32 % v79) << 3);
                                        v82->f0x2a8_64 = *(uint64_u *)v84;
                                        *(ptr_u *)v84 = v82;
                                        v82 = v83;
                                    }
                                    v81 = v81 + 1;
                                } while (v81 != v69);
                                *(uint32_u *)&g_14ab3cd20 = v79;
                                if (v74 == NULL) {
                                    v85 = v79;
                                } else {
                                    sub_144d9c130(v74);
                                    v85 = *(uint32_u *)&g_14ab3cd20;
                                }
                                *(ptr_u *)&g_14ab3cd18 = v78;
                                v73 = v68->f0x0_32 % v85;
                                v75 = *(ptr_u *)(v78 + (v73 << 3));
                                v69 = v85;
                            }
                            v86 = (struct s_141ed7de0_51 *)sub_144f97130(688);
                            if (v86 != NULL) {
                                v86->f0x0_32 = v68->f0x0_32;
                                sub_145bb2080((void *)v86 + 4);
                                v86->f0x2a8_64 = (uint64_t)v75;
                            }
                            v87 = v73 << 3;
                            *(ptr_u *)(v78 + v87) = v86;
                            v76 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd18 + v87);
                        L_b143:
                            memcpy((void *)v76 + 4, (void *)v68 + 4, 672);
                            v68 = (struct s_141ed7de0_43 *)v68->f0x2a8_64;
                            if (v68 != NULL) continue;
                            v88 = *(uint32_u *)&local_118[80];
                            v89 = v67 + 1;
                            if (v89 >= v88) continue;
                            v90 = *(ptr_u *)&local_118[72];
                            v91 = (int64_t)v89 + 1;
                            for (;;) {
                                v68 = *(ptr_u *)(v90 + (v91 << 3) - 8);
                                if (v68 != NULL) break;
                                if (v91 < v88) {
                                    v91 = v91 + 1;
                                } else {
                                    break;
                                }
                            }
                            v67 = v91 - 1;
                        } while (v68 != NULL);
                        break;
                    continue_141ed8375:
                        v67 = v67 + 1;
                    } while ((uint64_t)v65 != v67);
                }
                v92 = *(uint32_u *)&local_118[104];
                if (v92 >= 1) {
                    v93 = *(ptr_u *)&local_118[96];
                    v94 = 0;
                    for (;;) {
                        v95 = *(ptr_u *)(v93 + (v94 << 3));
                        if (v95 != NULL) break;
                        v94 = v94 + 1;
                        if ((uint64_t)v92 == v94) goto L_b116;
                    }
                    do {
                        v96 = *(uint32_u *)&g_14ab3cd38;
                        if (v96 != 0) {
                            v97 = v96;
                        } else {
                            v98 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3cd38 = v98;
                            *(uint64_u *)&g_14ab3cd30 = sub_144f97130(v98 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v98 << 3);
                            if (v98 != 0) {
                                v99 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cd30 + (v99 << 3)) = 0;
                                    v99 = v99 + 1;
                                } while ((uint32_t)v98 != v99);
                            }
                            *(uint8_t *)&g_14ab3cd47 = 1;
                            v97 = v98;
                        }
                        v100 = v95->f0x0_32;
                        v101 = v100 % v97;
                        v102 = *(ptr_u *)&g_14ab3cd30;
                        v103 = *(ptr_u *)(v102 + (v101 << 3));
                        v104 = v103;
                        while (v104 != NULL) {
                            if (v100 == v104->f0x0_32) goto L_b109;
                            v104 = (struct s_141ed7de0_45 *)v104->f0x38_64;
                        }
                        v105 = *(uint32_u *)&g_14ab3cd40 + 1;
                        *(uint32_u *)&g_14ab3cd40 = v105;
                        if (v105 != v97 || *(uint8_t *)&g_14ab3cd47 == 0) {
                            v106 = v102;
                        } else {
                            v107 = (uint32_t)sub_1400f6200(v97);
                            v108 = (uint64_t)v107 << 3;
                            v106 = (void *)sub_144f97130((int32_t)v107 < 0 ? 0xffffffffffffffff : v108);
                            memset(v106, 0, v108);
                            v109 = 0;
                            do {
                                v110 = *(ptr_u *)(v102 + (v109 << 3));
                                while (v110 != NULL) {
                                    v111 = (struct s_141ed7de0_46 *)v110->f0x38_64;
                                    v112 = v106 + ((uint64_t)(v110->f0x0_32 % v107) << 3);
                                    v110->f0x38_64 = *(uint64_u *)v112;
                                    *(ptr_u *)v112 = v110;
                                    v110 = v111;
                                }
                                v109 = v109 + 1;
                            } while (v109 != v97);
                            *(uint32_u *)&g_14ab3cd38 = v107;
                            if (v102 == NULL) {
                                v113 = v107;
                            } else {
                                sub_144d9c130(v102);
                                v113 = *(uint32_u *)&g_14ab3cd38;
                            }
                            *(ptr_u *)&g_14ab3cd30 = v106;
                            v101 = v95->f0x0_32 % v113;
                            v103 = *(ptr_u *)(v106 + (v101 << 3));
                        }
                        v114 = (struct s_141ed7de0_47 *)sub_144f97130(64);
                        if (v114 != NULL) {
                            v114->f0x0_32 = v95->f0x0_32;
                            sub_145ede930((void *)v114 + 4);
                            v114->f0x38_64 = (uint64_t)v103;
                        }
                        v115 = v101 << 3;
                        *(ptr_u *)(v106 + v115) = v114;
                        v104 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd30 + v115);
                    L_b109:
                        v116 = *(v256_u *)((void *)v95 + 4);
                        *(v256_u *)((void *)v104 + 24) = *(v256_u *)((void *)v95 + 24);
                        *(v256_u *)((void *)v104 + 4) = v116;
                        v95 = (struct s_141ed7de0_44 *)v95->f0x38_64;
                        if (v95 != NULL) continue;
                        v117 = *(uint32_u *)&local_118[104];
                        v118 = v94 + 1;
                        if (v118 >= v117) continue;
                        v119 = *(ptr_u *)&local_118[96];
                        v120 = (int64_t)v118 + 1;
                        for (;;) {
                            v95 = *(ptr_u *)(v119 + (v120 << 3) - 8);
                            if (v95 != NULL) break;
                            if (v120 < v117) {
                                v120 = v120 + 1;
                            } else {
                                break;
                            }
                        }
                        v94 = v120 - 1;
                    } while (v95 != NULL);
                }
            L_b116:
                v121 = *(uint32_u *)&local_118[128];
                if (v121 >= 1) {
                    v122 = *(ptr_u *)&local_118[120];
                    v123 = 0;
                    for (;;) {
                        v124 = *(ptr_u *)(v122 + (v123 << 3));
                        if (v124 != NULL) break;
                        v123 = v123 + 1;
                        if ((uint64_t)v121 == v123) goto L_b188;
                    }
                    do {
                        v125 = *(uint32_u *)&g_14ab3cd50;
                        if (v125 != 0) {
                            v126 = v125;
                        } else {
                            v127 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3cd50 = v127;
                            *(uint64_u *)&g_14ab3cd48 = sub_144f97130(v127 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v127 << 3);
                            if (v127 != 0) {
                                v128 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cd48 + (v128 << 3)) = 0;
                                    v128 = v128 + 1;
                                } while ((uint32_t)v127 != v128);
                            }
                            *(uint8_t *)&g_14ab3cd5f = 1;
                            v126 = v127;
                        }
                        v129 = v124->f0x0_32;
                        v130 = v129 % v126;
                        v131 = *(ptr_u *)&g_14ab3cd48;
                        v132 = *(ptr_u *)(v131 + (v130 << 3));
                        v133 = v132;
                        while (v133 != NULL) {
                            if (v129 == v133->f0x0_32) goto L_b175;
                            v133 = (struct s_141ed7de0_52 *)v133->f0x90_64;
                        }
                        v134 = *(uint32_u *)&g_14ab3cd58 + 1;
                        *(uint32_u *)&g_14ab3cd58 = v134;
                        if (v134 != v126 || *(uint8_t *)&g_14ab3cd5f == 0) {
                            v135 = v131;
                        } else {
                            v136 = (uint32_t)sub_1400f6200(v126);
                            v137 = (uint64_t)v136 << 3;
                            v135 = (void *)sub_144f97130((int32_t)v136 < 0 ? 0xffffffffffffffff : v137);
                            memset(v135, 0, v137);
                            v138 = 0;
                            do {
                                v139 = *(ptr_u *)(v131 + (v138 << 3));
                                while (v139 != NULL) {
                                    v140 = (struct s_141ed7de0_53 *)v139->f0x90_64;
                                    v141 = v135 + ((uint64_t)(v139->f0x0_32 % v136) << 3);
                                    v139->f0x90_64 = *(uint64_u *)v141;
                                    *(ptr_u *)v141 = v139;
                                    v139 = v140;
                                }
                                v138 = v138 + 1;
                            } while (v138 != v126);
                            *(uint32_u *)&g_14ab3cd50 = v136;
                            if (v131 == NULL) {
                                v142 = v136;
                            } else {
                                sub_144d9c130(v131);
                                v142 = *(uint32_u *)&g_14ab3cd50;
                            }
                            *(ptr_u *)&g_14ab3cd48 = v135;
                            v130 = v124->f0x0_32 % v142;
                            v132 = *(ptr_u *)(v135 + (v130 << 3));
                        }
                        v143 = (struct s_141ed7de0_54 *)sub_144f97130(152);
                        if (v143 != NULL) {
                            v143->f0x0_32 = v124->f0x0_32;
                            sub_1435581c0((void *)v143 + 4);
                            v143->f0x90_64 = (uint64_t)v132;
                        }
                        v144 = v130 << 3;
                        *(ptr_u *)(v135 + v144) = v143;
                        v133 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd48 + v144);
                    L_b175:
                        v133->f0x4_32 = v124->f0x4_32;
                        if ((void *)v124 != v133) {
                            v133->f0xc_32 = 0;
                            v145 = v124->f0xc_32;
                            if (v145 != 0) {
                                if (v133->f0x8_32 < v145) {
                                    v133->f0x8_32 = v145;
                                }
                                v146 = (void *)v124 + 16;
                                v147 = (void *)v133 + 16;
                                v148 = (uint64_t)v145 << 4;
                                v149 = 0;
                                do {
                                    *(uint128_u *)(v147 + v149) = *(uint128_u *)(v146 + v149);
                                    v149 = v149 + 16;
                                } while (v148 != v149);
                                v133->f0xc_32 = v145;
                            }
                        }
                        v133->f0x88_32 = v124->f0x88_32;
                        v133->f0x80_64 = v124->f0x80_64;
                        v124 = (struct s_141ed7de0_48 *)v124->f0x90_64;
                        if (v124 != NULL) continue;
                        v150 = *(uint32_u *)&local_118[128];
                        v151 = v123 + 1;
                        if (v151 >= v150) continue;
                        v152 = *(ptr_u *)&local_118[120];
                        v153 = (int64_t)v151 + 1;
                        for (;;) {
                            v124 = *(ptr_u *)(v152 + (v153 << 3) - 8);
                            if (v124 != NULL) break;
                            if (v153 < v150) {
                                v153 = v153 + 1;
                            } else {
                                break;
                            }
                        }
                        v123 = v153 - 1;
                    } while (v124 != NULL);
                }
            L_b188:
                v154 = *(uint32_u *)&local_118[152];
                if (v154 >= 1) {
                    v155 = *(ptr_u *)&local_118[144];
                    v156 = 0;
                    for (;;) {
                        v157 = *(ptr_u *)(v155 + (v156 << 3));
                        if (v157 != NULL) break;
                        v156 = v156 + 1;
                        if ((uint64_t)v154 == v156) goto L_b222;
                    }
                    do {
                        v158 = *(uint32_u *)&g_14ab3cd68;
                        if (v158 != 0) {
                            v159 = v158;
                        } else {
                            v160 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3cd68 = v160;
                            *(uint64_u *)&g_14ab3cd60 = sub_144f97130(v160 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v160 << 3);
                            if (v160 != 0) {
                                v161 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cd60 + (v161 << 3)) = 0;
                                    v161 = v161 + 1;
                                } while ((uint32_t)v160 != v161);
                            }
                            *(uint8_t *)&g_14ab3cd77 = 1;
                            v159 = v160;
                        }
                        v162 = v157->f0x0_32;
                        v163 = v162 % v159;
                        v164 = *(ptr_u *)&g_14ab3cd60;
                        v165 = *(ptr_u *)(v164 + (v163 << 3));
                        v166 = v165;
                        while (v166 != NULL) {
                            if (v162 == v166->f0x0_32) goto L_b215;
                            v166 = (struct s_141ed7de0_56 *)v166->f0x20_64;
                        }
                        v167 = *(uint32_u *)&g_14ab3cd70 + 1;
                        *(uint32_u *)&g_14ab3cd70 = v167;
                        if (v167 != v159 || *(uint8_t *)&g_14ab3cd77 == 0) {
                            v168 = v164;
                        } else {
                            v169 = (uint32_t)sub_1400f6200(v159);
                            v170 = (uint64_t)v169 << 3;
                            v168 = (void *)sub_144f97130((int32_t)v169 < 0 ? 0xffffffffffffffff : v170);
                            memset(v168, 0, v170);
                            v171 = 0;
                            do {
                                v172 = *(ptr_u *)(v164 + (v171 << 3));
                                while (v172 != NULL) {
                                    v173 = (struct s_141ed7de0_57 *)v172->f0x20_64;
                                    v174 = v168 + ((uint64_t)(v172->f0x0_32 % v169) << 3);
                                    v172->f0x20_64 = *(uint64_u *)v174;
                                    *(ptr_u *)v174 = v172;
                                    v172 = v173;
                                }
                                v171 = v171 + 1;
                            } while (v171 != v159);
                            *(uint32_u *)&g_14ab3cd68 = v169;
                            if (v164 == NULL) {
                                v175 = v169;
                            } else {
                                sub_144d9c130(v164);
                                v175 = *(uint32_u *)&g_14ab3cd68;
                            }
                            *(ptr_u *)&g_14ab3cd60 = v168;
                            v163 = v157->f0x0_32 % v175;
                            v165 = *(ptr_u *)(v168 + (v163 << 3));
                        }
                        v176 = (struct s_141ed7de0_58 *)sub_144f97130(40);
                        if (v176 != NULL) {
                            v176->f0x0_32 = v157->f0x0_32;
                            sub_143558120((void *)v176 + 4);
                            v176->f0x20_64 = (uint64_t)v165;
                        }
                        v177 = v163 << 3;
                        *(ptr_u *)(v168 + v177) = v176;
                        v166 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd60 + v177);
                    L_b215:
                        v178 = *(uint128_u *)((void *)v157 + 4);
                        *(uint128_u *)((void *)v166 + 16) = *(uint128_u *)((void *)v157 + 16);
                        *(uint128_u *)((void *)v166 + 4) = v178;
                        v157 = (struct s_141ed7de0_55 *)v157->f0x20_64;
                        if (v157 != NULL) continue;
                        v179 = *(uint32_u *)&local_118[152];
                        v180 = v156 + 1;
                        if (v180 >= v179) continue;
                        v181 = *(ptr_u *)&local_118[144];
                        v182 = (int64_t)v180 + 1;
                        for (;;) {
                            v157 = *(ptr_u *)(v181 + (v182 << 3) - 8);
                            if (v157 != NULL) break;
                            if (v182 < v179) {
                                v182 = v182 + 1;
                            } else {
                                break;
                            }
                        }
                        v156 = v182 - 1;
                    } while (v157 != NULL);
                }
            L_b222:
                v183 = *(uint32_u *)&local_118[32];
                if (v183 >= 1) {
                    v184 = *(ptr_u *)&local_118[24];
                    v185 = 0;
                    for (;;) {
                        v186 = *(ptr_u *)(v184 + (v185 << 3));
                        if (v186 != NULL) break;
                        v185 = v185 + 1;
                        if ((uint64_t)v183 == v185) goto L_b273;
                    }
                    do {
                        v187 = *(uint32_u *)&g_14ab3ccf0;
                        if (v187 != 0) {
                            v188 = v187;
                        } else {
                            v189 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3ccf0 = v189;
                            *(uint64_u *)&g_14ab3cce8 = sub_144f97130(v189 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v189 << 3);
                            if (v189 != 0) {
                                v190 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cce8 + (v190 << 3)) = 0;
                                    v190 = v190 + 1;
                                } while ((uint32_t)v189 != v190);
                            }
                            *(uint8_t *)&g_14ab3ccff = 1;
                            v188 = v189;
                        }
                        v191 = v186->f0x0_32;
                        v192 = v191 % v188;
                        v193 = *(ptr_u *)&g_14ab3cce8;
                        v194 = *(ptr_u *)(v193 + (v192 << 3));
                        v195 = v194;
                        while (v195 != NULL) {
                            if (v191 == v195->f0x0_32) goto L_b251;
                            v195 = (struct s_141ed7de0_60 *)v195->f0x28_64;
                        }
                        v196 = *(uint32_u *)&g_14ab3ccf8 + 1;
                        *(uint32_u *)&g_14ab3ccf8 = v196;
                        if (v196 != v188 || *(uint8_t *)&g_14ab3ccff == 0) {
                            v197 = v193;
                        } else {
                            v198 = (uint32_t)sub_1400f6200(v188);
                            v199 = (uint64_t)v198 << 3;
                            v197 = (void *)sub_144f97130((int32_t)v198 < 0 ? 0xffffffffffffffff : v199);
                            memset(v197, 0, v199);
                            v200 = 0;
                            do {
                                v201 = *(ptr_u *)(v193 + (v200 << 3));
                                while (v201 != NULL) {
                                    v202 = (struct s_141ed7de0_61 *)v201->f0x28_64;
                                    v203 = v197 + ((uint64_t)(v201->f0x0_32 % v198) << 3);
                                    v201->f0x28_64 = *(uint64_u *)v203;
                                    *(ptr_u *)v203 = v201;
                                    v201 = v202;
                                }
                                v200 = v200 + 1;
                            } while (v200 != v188);
                            *(uint32_u *)&g_14ab3ccf0 = v198;
                            if (v193 == NULL) {
                                v204 = v198;
                            } else {
                                sub_144d9c130(v193);
                                v204 = *(uint32_u *)&g_14ab3ccf0;
                            }
                            *(ptr_u *)&g_14ab3cce8 = v197;
                            v192 = v186->f0x0_32 % v204;
                            v194 = *(ptr_u *)(v197 + (v192 << 3));
                        }
                        v205 = (struct s_141ed7de0_62 *)sub_144f97130(48);
                        if (v205 != NULL) {
                            v205->f0x0_32 = v186->f0x0_32;
                            sub_145ede9a0((void *)v205 + 8);
                            v205->f0x28_64 = (uint64_t)v194;
                        }
                        v206 = v192 << 3;
                        *(ptr_u *)(v197 + v206) = v205;
                        v195 = *(ptr_u *)(*(uint64_u *)&g_14ab3cce8 + v206);
                    L_b251:
                        v195->f0x8_32 = v186->f0x8_32;
                        if ((void *)v195 != v186) {
                            v207 = v195->f0x18_16;
                            v208 = v186->f0x18_16;
                            if (v207 == v208 || v195->f0x1a_16 == 0) {
                                v209 = v207;
                                v210 = v208;
                            } else {
                                v211 = v195->f0x10_64;
                                if (v211 == 0) {
                                    v209 = v207;
                                    v210 = v208;
                                } else {
                                    sub_144d9c130(v211);
                                    v209 = v195->f0x18_16;
                                    v210 = v186->f0x18_16;
                                }
                            }
                            if (v209 == v210) {
                                v212 = v195->f0x10_64;
                            } else {
                                v195->f0x18_16 = v210;
                                v195->f0x1a_16 = v210;
                                if (v210 == 0) {
                                    v195->f0x10_64 = 0;
                                    goto L_b266;
                                }
                                v213 = (uint32_t)v210 << 3;
                                v212 = sub_144d9c140(4, v213);
                                v214 = 0;
                                do {
                                    v215 = (void *)(v212 + v214);
                                    if (v215 != NULL) {
                                        sub_141935530(v215);
                                    }
                                    v214 = v214 + 8;
                                } while (v213 != v214);
                                v195->f0x10_64 = v212;
                                v210 = v195->f0x18_16;
                            }
                            if (v210 != 0) {
                                v216 = (void *)v186->f0x10_64;
                                v217 = (uint32_t)v210 << 3;
                                v218 = 0;
                                do {
                                    *(uint64_u *)(v212 + v218) = *(uint64_u *)(v216 + v218);
                                    v218 = v218 + 8;
                                } while (v217 != v218);
                            }
                        }
                    L_b266:
                        v195->f0x20_32 = v186->f0x20_32;
                        v186 = (struct s_141ed7de0_59 *)v186->f0x28_64;
                        if (v186 != NULL) continue;
                        v219 = *(uint32_u *)&local_118[32];
                        v220 = v185 + 1;
                        if (v220 >= v219) continue;
                        v221 = *(ptr_u *)&local_118[24];
                        v222 = (int64_t)v220 + 1;
                        for (;;) {
                            v186 = *(ptr_u *)(v221 + (v222 << 3) - 8);
                            if (v186 != NULL) break;
                            if (v222 < v219) {
                                v222 = v222 + 1;
                            } else {
                                break;
                            }
                        }
                        v185 = v222 - 1;
                    } while (v186 != NULL);
                }
            }
        L_b273:
            sub_145b21f10(local_118);
            v223 = *(ptr_u *)&g_14abcd238;
            v224 = (struct s_141ed7de0_64 *)local_120;
            v225 = v223->f0x4_32;
            v226 = *(uint32_u *)local_128 + 1;
            for (;;) {
                if (v226 >= v225) {
                    v5 = (void *)v223 + 96;
                    break;
                }
                v5 = (struct s_141ed7de0_34 *)(v223->f0x8_64 + (uint64_t)v226 * 192);
                if (*(uint32_u *)((void *)v5 + 144) == v224->f0x90_32) break;
                v226 = v226 + 1;
            }
            v9 = (void *)v5 + 148;
        } while (v5->f0x94_32 != -1);
        v8 = v225;
    }
    v227 = *(uint32_u *)&g_14ab3cd08;
    if (v227 >= 1) {
        v228 = *(ptr_u *)&g_14ab3cd00;
        v229 = 0;
        for (;;) {
            v230 = *(ptr_u *)(v228 + (v229 << 3));
            if (v230 != NULL) break;
            v229 = v229 + 1;
            if ((uint64_t)v227 == v229) goto L_b291;
        }
        do {
            sub_141a1dc80((void *)v230 + 8, v8, __noarg, __noarg);
            v230 = (struct s_141ed7de0_65 *)v230->f0xc8_64;
            if (v230 != NULL) {
                v8 = __clobbered_rdx;
                continue;
            }
            v231 = *(uint32_u *)&g_14ab3cd08;
            v232 = v229 + 1;
            if (v232 >= v231) {
                v8 = (uint32_t)v232;
                continue;
            }
            v233 = *(ptr_u *)&g_14ab3cd00;
            v234 = (int64_t)v232 + 1;
            for (;;) {
                v230 = *(ptr_u *)(v233 + (v234 << 3) - 8);
                if (v230 != NULL) {
                    v8 = v234;
                    break;
                }
                v8 = v234 + 1;
                if (v234 < v231) {
                    v234 = v8;
                } else {
                    break;
                }
            }
            v229 = v234 - 1;
        } while (v230 != NULL);
    }
L_b291:
    v235 = *(uint32_u *)&g_14ab3cd20;
    if (v235 >= 1) {
        v236 = *(ptr_u *)&g_14ab3cd18;
        v237 = 0;
        for (;;) {
            v238 = *(ptr_u *)(v236 + (v237 << 3));
            if (v238 != NULL) break;
            v237 = v237 + 1;
            if ((uint64_t)v235 == v237) goto L_b303;
        }
        do {
            sub_145d5ddb0((void *)v238 + 4, __noarg, __noarg, __noarg);
            v238 = (struct s_141ed7de0_66 *)v238->f0x2a8_64;
            if (v238 != NULL) continue;
            v239 = *(uint32_u *)&g_14ab3cd20;
            v240 = v237 + 1;
            if (v240 >= v239) continue;
            v241 = *(ptr_u *)&g_14ab3cd18;
            v242 = (int64_t)v240 + 1;
            for (;;) {
                v238 = *(ptr_u *)(v241 + (v242 << 3) - 8);
                if (v238 != NULL) break;
                if (v242 < v239) {
                    v242 = v242 + 1;
                } else {
                    break;
                }
            }
            v237 = v242 - 1;
        } while (v238 != NULL);
    }
L_b303:
    v243 = *(uint32_u *)&g_14ab3cd50;
    if (v243 >= 1) {
        v244 = *(ptr_u *)&g_14ab3cd48;
        v245 = 0;
        for (;;) {
            v246 = *(ptr_u *)(v244 + (v245 << 3));
            if (v246 != NULL) break;
            v245 = v245 + 1;
            if ((uint64_t)v243 == v245) goto L_b315;
        }
        do {
            sub_1435c46e0((void *)v246 + 4);
            v246 = (struct s_141ed7de0_67 *)v246->f0x90_64;
            if (v246 != NULL) continue;
            v247 = *(uint32_u *)&g_14ab3cd50;
            v248 = v245 + 1;
            if (v248 >= v247) continue;
            v249 = *(ptr_u *)&g_14ab3cd48;
            v250 = (int64_t)v248 + 1;
            for (;;) {
                v246 = *(ptr_u *)(v249 + (v250 << 3) - 8);
                if (v246 != NULL) break;
                if (v250 < v247) {
                    v250 = v250 + 1;
                } else {
                    break;
                }
            }
            v245 = v250 - 1;
        } while (v246 != NULL);
    }
L_b315:
    v251 = *(uint32_u *)&g_14ab3cd68;
    if (v251 >= 1) {
        v252 = *(ptr_u *)&g_14ab3cd60;
        v253 = 0;
        for (;;) {
            v254 = *(ptr_u *)(v252 + (v253 << 3));
            if (v254 != NULL) break;
            v253 = v253 + 1;
            if ((uint64_t)v251 == v253) goto L_b327;
        }
        do {
            sub_145d5dde0((void *)v254 + 4, __noarg, __noarg, __noarg);
            v254 = (struct s_141ed7de0_68 *)v254->f0x20_64;
            if (v254 != NULL) continue;
            v255 = *(uint32_u *)&g_14ab3cd68;
            v256 = v253 + 1;
            if (v256 >= v255) continue;
            v257 = *(ptr_u *)&g_14ab3cd60;
            v258 = (int64_t)v256 + 1;
            for (;;) {
                v254 = *(ptr_u *)(v257 + (v258 << 3) - 8);
                if (v254 != NULL) break;
                if (v258 < v255) {
                    v258 = v258 + 1;
                } else {
                    break;
                }
            }
            v253 = v258 - 1;
        } while (v254 != NULL);
    }
L_b327:
    v259 = sub_140c8eea0(0x9a9b191c);
    *(uint64_u *)&g_1487ba1d0 = v259;
    if (v259 == 0) {
        if (*(int32_u *)&g_1487ba1f8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba1f8);
            if (*(uint32_u *)&g_1487ba1f8 == -1) {
                v260 = (struct s_141c8c100_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
                if (v260 != NULL) {
                    sub_141c8c100(v260);
                }
                *(ptr_u *)&g_1487ba1f0 = v260;
                atexit(sub_1435c4720);
                sub_1455db934(&g_1487ba1f8);
            }
        }
        *(uint64_u *)&g_1487ba1d0 = *(uint64_u *)&g_1487ba1f0;
    }
    v261 = sub_140c8ee50(0x947ec73d);
    *(uint64_u *)&g_1487ba1d8 = v261;
    if (v261 == 0) {
        if (*(int32_u *)&g_1487ba208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba208);
            if (*(uint32_u *)&g_1487ba208 == -1) {
                v262 = (struct s_145bb2080_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(672, 4);
                if (v262 != NULL) {
                    sub_145bb2080(v262);
                }
                *(ptr_u *)&g_1487ba200 = v262;
                atexit(sub_1435c4740);
                sub_1455db934(&g_1487ba208);
            }
        }
        *(uint64_u *)&g_1487ba1d8 = *(uint64_u *)&g_1487ba200;
    }
    v263 = sub_1435c4760(0x5e3e65fc);
    *(uint64_u *)&g_1487ba1e0 = v263;
    if (v263 == 0) {
        if (*(int32_u *)&g_1487ba218 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba218);
            if (*(uint32_u *)&g_1487ba218 == -1) {
                v264 = (struct s_145ede930_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
                if (v264 != NULL) {
                    sub_145ede930(v264);
                }
                *(ptr_u *)&g_1487ba210 = v264;
                atexit(sub_1435c47a0);
                sub_1455db934(&g_1487ba218);
            }
        }
        *(uint64_u *)&g_1487ba1e0 = *(uint64_u *)&g_1487ba210;
    }
    v265 = (void *)sub_1435c47c0(0xe4df46d5);
    *(ptr_u *)&g_1487ba1e8 = v265;
    if (v265 != NULL) {
        return (uint64_t)v265;
    }
    if (*(int32_u *)&g_1487ba228 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1487ba228);
        if (*(uint32_u *)&g_1487ba228 == -1) {
            v266 = (struct s_1435581c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 4);
            if (v266 != NULL) {
                sub_1435581c0(v266);
            }
            *(ptr_u *)&g_1487ba220 = v266;
            atexit(sub_1435c4810);
            sub_1455db934(&g_1487ba228);
        }
    }
    v267 = *(ptr_u *)&g_1487ba220;
    *(ptr_u *)&g_1487ba1e8 = v267;
    v265 = (void *)sub_1435c46e0(v267);
    return (uint64_t)v265;
}
