#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_140672310.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b28d0.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd350.h"
#include "americas/src/sub_story/game/network/network_142099a80.h"
#include "americas/src/sub_story/game/network/network_142099c20.h"
#include "americas/src/sub_story/game/network/network_14209ab80.h"
#include "americas/src/sub_story/game/network/network_14209b6f0.h"
#include "americas/src/sub_story/game/network/network_14209b880.h"
#include "americas/src/sub_story/game/network/network_14209c030.h"
#include "americas/src/sub_story/game/network/network_14209c9b0.h"
#include "americas/src/sub_story/game/network/network_14209d2f0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143df27d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14586d060.h"
#include "americas/src/sub_story/game/network/network_145aae2b0.h"
#include "americas/src/sub_story/game/network/network_145b38410.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c080.h"
#include "americas/src/sub_story/game/network/network_145db2e20.h"
#include "americas/src/sub_story/game/network/network_145db2e90.h"
#include "americas/src/sub_story/game/network/network_145db31c0.h"
#include "americas/src/sub_story/game/network/network_145db3680.h"
#include "americas/src/sub_story/game/network/network_145db36c0.h"
#include "americas/src/sub_story/game/network/network_145db3880.h"
#include "americas/src/sub_story/game/network/network_145db4e80.h"
#include "americas/src/sub_story/game/network/network_145db57a0.h"
#include "americas/src/sub_story/game/network/network_145db5d20.h"
#include "americas/src/sub_story/game/network/network_145db5f00.h"
#include "americas/src/sub_story/game/network/network_145db6450.h"
#include "americas/src/sub_story/game/network/network_145db67f0.h"
#include "americas/src/sub_story/game/network/network_145db6b00.h"
#include "americas/src/sub_story/game/network/network_145db6d00.h"
#include "americas/src/sub_story/game/network/network_145db88d0.h"
#include "americas/src/sub_story/game/network/network_145db90e0.h"
#include "americas/src/sub_story/game/network/network_145db99d0.h"
#include "americas/src/sub_story/game/network/network_145db9b50.h"
#include "americas/src/sub_story/game/network/network_145dba2c0.h"
#include "americas/src/sub_story/game/network/network_145dba5b0.h"
#include "americas/src/sub_story/game/network/network_145dbac50.h"
#include "americas/src/sub_story/game/network/network_145dbaf80.h"
#include "americas/src/sub_story/game/network/network_145dbbc50.h"
#include "americas/src/sub_story/game/network/network_145dbc5d0.h"
#include "americas/src/sub_story/game/network/network_145dbc860.h"
#include "americas/src/sub_story/game/network/network_145dbcd10.h"
#include "americas/src/sub_story/game/network/network_145dbcdd0.h"
#include "americas/src/sub_story/game/network/network_145dbce90.h"
#include "americas/src/sub_story/game/network/network_145dbd0e0.h"
#include "americas/src/sub_story/game/network/network_145dbd1a0.h"
#include "americas/src/sub_story/game/network/network_145dbd2d0.h"
#include "americas/src/sub_story/game/network/network_145dbd4c0.h"
#include "americas/src/sub_story/game/network/network_145dbdae0.h"
#include "americas/src/sub_story/game/network/network_145dbdf60.h"
#include "americas/src/sub_story/game/network/network_145dbed90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d170.h"
#include "americas/src/sub_story/game/stats/stats_145efdfa0.h"

void sub_143dec830(struct s_143dec830_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v13, v15, v17, v18, v19, v20, v23, v27, v28;
    void *v5, *v7, *v30;
    uint64_t v8, v9, v11, v12, v14, v16, v22, v24, v25, v26, v29;
    struct s_143dec830_32 *v10;
    bool v21;
    uint32_t local_30;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145b38410(v1);
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        sub_141b25d00(v2 < 2048 ? v2 : 2048);
    }
    *(uint32_u *)&g_1498c1834 = 0;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        if (*(uint32_u *)&g_1498c1830 >= v3) {
            v4 = 0;
            v5 = *(ptr_u *)&g_1498c1838;
        } else {
            v5 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
            v6 = *(uint32_u *)&g_1498c1834;
            v7 = *(ptr_u *)&g_1498c1838;
            if (v6 != 0) {
                memcpy(v5, v7, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
            }
            if (v7 == NULL) {
                v4 = v6;
            } else {
                sub_144d9c130(v7);
                v4 = *(uint32_u *)&g_1498c1834;
            }
            *(ptr_u *)&g_1498c1838 = v5;
            *(uint32_u *)&g_1498c1830 = v3;
        }
        if (v4 != v3) {
            v8 = v4;
            v9 = (v8 << 3) + (v8 << 5);
            v10 = v5 + v9;
            v11 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) - v9;
            do {
                if (v10 != NULL) {
                    v10->f0x10_64 = 0;
                    v10->f0x18_32 = 0;
                    sub_140d97560(v10);
                }
                v10 = (void *)v10 + 40;
                v11 = v11 - 40;
            } while (v11 != 0);
        }
    }
    *(uint32_u *)&g_1498c1834 = v3;
    sub_142099a80(&g_14aad4520, a1->f0xc_32);
    sub_142099a80(&g_14aad4540, a1->f0xc_32);
    if (a1->f0xc_32 != 0) {
        v12 = 0;
        v13 = *(uint32_u *)&g_14aad4520;
        do {
            v14 = v12 * 40 + *(uint64_u *)&g_1498c1838;
            if (*(uint32_u *)&g_14aad4528 - *(uint32_u *)&g_14aad4524 >= v13) goto continue_b27;
            do {
                v15 = v13 - 1;
                v16 = *(uint32_u *)&g_14aad4528;
                for (;;) {
                    v17 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)((uint32_t)v16 & v15) << 2));
                    if (v17 != (uint32_t)v16) {
                        v18 = *(uint32_u *)&g_14aad4528;
                        if (v17 < (uint32_t)v16) break;
                        v16 = v18;
                    } else {
                        v19 = v16 + 1;
                        v20 = atomic_cas32((uint64_t)&g_14aad4528, (uint32_t)v16, v19);
                        v21 = (uint32_t)v16 == v20;
                        v16 = v21 ? v16 : (uint64_t)v20;
                        if (v21) {
                            v22 = (uint32_t)v16 & v15;
                            *(uint64_u *)(*(uint64_u *)&g_14aad4538 + (v22 << 3)) = v14;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v22 << 2)) = v19;
                            v13 = *(uint32_u *)&g_14aad4520;
                            goto continue_b27;
                        }
                    }
                }
                v23 = *(uint32_u *)&g_14aad4520;
                v13 = v23;
            } while (v18 - *(uint32_u *)&g_14aad4524 < v13);
            v13 = v23;
        continue_b27:
            v12 = v12 + 1;
        } while (v12 < a1->f0xc_32);
    }
    QueryPerformanceCounter(&local_30);
    sub_144e52400(&g_1498c1808, local_30);
    v24 = (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
    v25 = *(uint64_u *)&g_14abce1a8 << 16;
    if (v25 != 0) {
        *(uint64_u *)&g_1498c1828 = sub_144f97130((v24 - v25) >> 3);
    }
    v26 = *(uint64_u *)&g_1498c1818;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_1498c1818 = 0;
    *(uint32_u *)&g_1498c1824 = v24;
    v27 = (uint32_t)v24 + 31;
    v28 = (int32_t)v27 >> 5;
    *(uint32_u *)&g_1498c1820 = v28;
    if (v27 >= 32) {
        v29 = (uint64_t)v28 << 2;
        v30 = (void *)sub_144f97130(v29);
        *(ptr_u *)&g_1498c1818 = v30;
        if (v28 != 1) {
            memset(v30, 0, v29);
        } else {
            *(uint32_u *)v30 = 0;
        }
    }
    sub_143decaf0();
    sub_143df2370(a1);
    return;
}

void sub_143decaf0(void)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v14, v15, v16, v17, v19, v20, v22, v24, v25, v27, v28,
        v30, v31, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v52, v54, v55, v56,
        v57, v60, v61, v63, v64, v68, v69, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v85, v86,
        v88, v89, v91, v92, v94, v95, v97, v99, v100, v101, v102, v105, v106, v109, v110, v111, v112,
        v114, v115, v117, v118, v121, v122, v124, v125, v127, v129, v130, v131, v132, v134, v135, v138,
        v139, v143, v144, v146, v147, v149, v150, v156, v157, v159, v160, v162, v163, v164, v166, v167,
        v169, v170, v171, v173, v174, v176, v177, v178, v180, v181, v183, v184, v185, v187, v188, v190,
        v191, v192, v194, v195, v197, v198, v199, v201, v202, v204, v205, v206, v208, v209, v211, v212,
        v213, v215, v216, v220, v221, v227, v228, v232, v233, v235, v236;
    uint16_t v3, v6, v9, v12, v13, v18, v21, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v58,
        v59, v62, v65, v67, v72, v75, v78, v81, v84, v87, v90, v93, v96, v98, v103, v107, v108, v113,
        v116, v119, v123, v126, v128, v133, v136, v140, v141, v145, v148, v151, v152, v154, v158, v161,
        v165, v168, v172, v175, v179, v182, v186, v189, v193, v196, v200, v203, v207, v210, v214, v217,
        v218;
    uint32_t v66, v104, v120, v137, v142, v153, v155, v219, v226, v229, v231, v234;
    void *v222, *v223, *v224, *v225, *v230;
    uint8_t local_408[32];
    uint16_t local_3be;
    uint8_t local_3bc[4];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint32_t local_39c;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    sub_144fc9930(&local_398, 0);
    local_39c = 0;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    sub_145db2e90();
    if (*(uint32_u *)local_3bc == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4910 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4910);
            if (*(uint32_u *)&g_1498c4910 == -1) {
                *(uint32_u *)&g_1498c490c = 0;
                *(uint64_u *)&g_1498c4904 = 0;
                sub_1455db934(&g_1498c4910);
            }
        }
        sub_1418e8ff0(&g_1498c48f8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v1 = 1;
        v2 = (uint64_t)&g_1498c48f8;
    }
    v3 = local_3be;
    local_60 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc3cb0, 0x8eb0a1c17e9ee6d4, 0x6c25483, 0, &g_1498c8380, 7, v2, v1, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v3, 0xc2001, 0x80000000, &local_60);
    local_3b8 = 0;
    *(ptr_u *)&g_14abc3cb0 = (void *)&g_146df6040;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db31c0)(local_3bc, &local_3b8, 131);
    if (*(uint32_u *)local_3bc == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4930 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4930);
            if (*(uint32_u *)&g_1498c4930 == -1) {
                *(uint32_u *)&g_1498c492c = 0;
                *(uint64_u *)&g_1498c4924 = 0;
                sub_1455db934(&g_1498c4930);
            }
        }
        sub_1418e8ff0(&g_1498c4918, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v4 = 1;
        v5 = (uint64_t)&g_1498c4918;
    }
    local_3b0 = v4;
    sub_145db3580(&local_3be);
    v6 = local_3be;
    local_68 = local_3b8;
    sub_143df23d0(&g_14abc3dc0, 0xc6342a7a957d20a2, 0xccda825f, &g_14abc3cb0, &g_1498c6d80, 13, v5, v4, 0, &g_1498c6f30, v6, 0xc2000, 0x80000002, &local_68);
    *(ptr_u *)&g_14abc3dc0 = (void *)&g_146df6040;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    sub_145db3680(&local_3b8);
    if (*(uint32_u *)local_3bc == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4950 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4950);
            if (*(uint32_u *)&g_1498c4950 == -1) {
                *(uint32_u *)&g_1498c494c = 0;
                *(uint64_u *)&g_1498c4944 = 0;
                sub_1455db934(&g_1498c4950);
            }
        }
        sub_1418e8ff0(&g_1498c4938, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v7 = 1;
        v8 = (uint64_t)&g_1498c4938;
    }
    v9 = local_3be;
    local_70 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc3e48, 0xecdfee16f6986973, 0xe2bf88d1, &g_14abc3dc0, 0, 0, v8, v7, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v9, 0xc2000, 0x80000003, &local_70);
    *(ptr_u *)&g_14abc3e48 = (void *)&g_146df6040;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_142099c20)(local_3bc, &local_3b8, 209, 192);
    local_3a8 = 0;
    if (*(uint32_u *)local_3bc == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4970 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4970);
            if (*(uint32_u *)&g_1498c4970 == -1) {
                *(uint32_u *)&g_1498c496c = 0;
                *(uint64_u *)&g_1498c4964 = 0;
                sub_1455db934(&g_1498c4970);
            }
        }
        sub_1418e8ff0(&g_1498c4958, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v10 = 1;
        v11 = (uint64_t)&g_1498c4958;
    }
    local_3b0 = v10;
    sub_14586d060(&local_3be);
    v12 = local_3be;
    local_78 = local_3b8;
    sub_143df23d0(&g_14abc3f58, 0x379fbf1dbaec6dab, 0x2191c299, &g_14abc3ed0, &g_1498ca620, 58, v11, v10, 0, &g_1498cad70, v12, 0xd2000, 0x80000005, &local_78);
    *(ptr_u *)&g_14abc3f58 = (void *)&g_146df6040;
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    sub_14209ab80(&local_3b8);
    sub_145db36c0(&local_3b0, &local_3a8, &local_39c);
    sub_145db3780(&local_3be);
    v13 = local_3be;
    v14 = local_3a8;
    v15 = local_3b0;
    local_80 = local_3b8;
    sub_143df23d0(&g_14abc3fe0, 0x24056c9ff378e55c, 0x819c32aa, &g_14abc3cb0, &g_1498c8d60, 43, &g_1498c9320, v15, v14, &g_1498c92d0, v13, 0xd2001, 0x80000006, &local_80);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc3fe0 = (void *)&g_146df6070;
    sub_14209b6f0();
    if (*(uint32_u *)local_3bc == 0) {
        v16 = 0;
        v17 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4990 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4990);
            if (*(uint32_u *)&g_1498c4990 == -1) {
                *(uint32_u *)&g_1498c498c = 0;
                *(uint64_u *)&g_1498c4984 = 0;
                sub_1455db934(&g_1498c4990);
            }
        }
        sub_1418e8ff0(&g_1498c4978, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v16 = 1;
        v17 = (uint64_t)&g_1498c4978;
    }
    v18 = local_3be;
    v19 = local_3b8;
    local_3b0 = v16;
    local_88 = v19;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc3d38, 0xbe2de8957cab54c4, 0xa1ad8bc5, &g_14abc3cb0, &g_1498cafa0, 4, v17, v16, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v18, 0xc2001, 0x80000001, &local_88);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db3880)(56);
    sub_145b7c080(&local_3b0, &local_3a8);
    v20 = local_3a8;
    v21 = local_3be;
    v22 = local_3b0;
    local_90 = local_3b8;
    sub_143df23d0(&g_14abc4068, 0x105607012918bf16, 0xb806c3cd, &g_14abc3d38, &g_1498c7880, 6, &g_1498cb940, v22, v20, 0, v21, 0xd2005, 0x80000007, &local_90);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4068 = (void *)&g_146df60a0;
    sub_145db3b40();
    sub_145b7c140(&local_3b0, &local_3a8);
    v23 = local_3be;
    v24 = local_3a8;
    v25 = local_3b0;
    local_98 = local_3b8;
    sub_143df23d0(&g_14abc40f0, 0x6e1483bf754238f4, 0x9f18aefe, &g_14abc3d38, &g_1498c7950, 6, &g_1498cb960, v25, v24, 0, v23, 0xd2005, 0x80000008, &local_98);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc40f0 = (void *)&g_146df60d0;
    sub_145db3e00();
    sub_145b7c200(&local_3b0, &local_3a8);
    v26 = local_3be;
    v27 = local_3a8;
    v28 = local_3b0;
    local_a0 = local_3b8;
    sub_143df23d0(&g_14abc4178, 0xb7771b1ddab47e8, 0xf061d33b, &g_14abc3d38, &g_1498c7a20, 6, &g_1498cb980, v28, v27, 0, v26, 0xd2005, 0x80000009, &local_a0);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4178 = (void *)&g_146df6100;
    sub_145db40c0();
    sub_145aae2b0(&local_3b0, &local_3a8);
    v29 = local_3be;
    v30 = local_3a8;
    v31 = local_3b0;
    local_a8 = local_3b8;
    sub_143df23d0(&g_14abc4200, 0xa4a05c2061e60600, 0x2b71aa3b, &g_14abc3d38, &g_1498c7af0, 6, &g_1498cb9a0, v31, v30, 0, v29, 0xd2005, 0x8000000a, &local_a8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4200 = (void *)&g_146df6130;
    sub_145db4380();
    sub_145b7c2c0(&local_3b0, &local_3a8);
    v32 = local_3be;
    v33 = local_3a8;
    v34 = local_3b0;
    local_b0 = local_3b8;
    sub_143df23d0(&g_14abc4288, 0x1153c3e0cbd08dc9, 0xe528bf11, &g_14abc3d38, &g_1498c7bc0, 6, &g_1498cb9c0, v34, v33, 0, v32, 0xd2005, 0x8000000b, &local_b0);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4288 = (void *)&g_146df6160;
    sub_145db4640();
    sub_145b7c380(&local_3b0, &local_3a8);
    v35 = local_3be;
    v36 = local_3a8;
    v37 = local_3b0;
    local_b8 = local_3b8;
    sub_143df23d0(&g_14abc4310, 0xf3d057156dac898d, 0xd48c0c19, &g_14abc3d38, &g_1498c7c90, 6, &g_1498cb9e0, v37, v36, 0, v35, 0xd2005, 0x8000000c, &local_b8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4310 = (void *)&g_146df6190;
    sub_145db4900();
    sub_145b7c440(&local_3b0, &local_3a8);
    v38 = local_3be;
    v39 = local_3a8;
    v40 = local_3b0;
    local_c0 = local_3b8;
    sub_143df23d0(&g_14abc4398, 0xe7254a339ce0708c, 0xbb6e6905, &g_14abc3d38, &g_1498c7d60, 6, &g_1498cba00, v40, v39, 0, v38, 0xd2005, 0x8000000d, &local_c0);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4398 = (void *)&g_146df61c0;
    sub_145db4bc0();
    sub_145b7c500(&local_3b0, &local_3a8);
    v41 = local_3be;
    v42 = local_3a8;
    v43 = local_3b0;
    local_c8 = local_3b8;
    sub_143df23d0(&g_14abc4420, 0xda92cfbaaa751490, 0x1ade9885, &g_14abc3d38, &g_1498c7e30, 6, &g_1498cba20, v43, v42, 0, v41, 0xd2005, 0x8000000e, &local_c8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4420 = (void *)&g_146df61f0;
    sub_145db4e80();
    sub_145b7c5c0(&local_3b0, &local_3a8);
    v44 = local_3be;
    v45 = local_3a8;
    v46 = local_3b0;
    local_d0 = local_3b8;
    sub_143df23d0(&g_14abc44a8, 0x1d4c63e264ad515d, 0xc94fa866, &g_14abc3d38, &g_1498c80a0, 11, &g_1498cba40, v46, v45, 0, v44, 0xd2005, 0x8000000f, &local_d0);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc44a8 = (void *)&g_146df6220;
    sub_145db5310();
    sub_145b7c680(&local_3b0, &local_3a8);
    v47 = local_3be;
    v48 = local_3a8;
    v49 = local_3b0;
    local_d8 = local_3b8;
    sub_143df23d0(&g_14abc4530, 0xdc44014277383409, 0x17a68c63, &g_14abc3d38, &g_1498c8210, 11, &g_1498cba60, v49, v48, 0, v47, 0xd2005, 0x80000010, &local_d8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc4530 = (void *)&g_146df6250;
    sub_145db57a0();
    sub_145b7c740(&local_3b0, &local_3a8);
    v50 = local_3be;
    v51 = local_3a8;
    v52 = local_3b0;
    local_e0 = local_3b8;
    sub_143df23d0(&g_14abc45b8, 0xedeeb40548c44cc5, 0x7edc69db, &g_14abc3d38, &g_1498c7f00, 6, &g_1498cba80, v52, v51, 0, v50, 0xd2005, 0x80000011, &local_e0);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    *(ptr_u *)&g_14abc45b8 = (void *)&g_146df6280;
    sub_145db5a60();
    sub_145aae2b0(&local_3b0, &local_3a8);
    v53 = local_3be;
    v54 = local_3a8;
    v55 = local_3b0;
    local_e8 = local_3b8;
    sub_143df23d0(&g_14abc4640, 0x811a56830a6f19ea, 0x6f1b8d45, &g_14abc3d38, &g_1498c7fd0, 6, &g_1498cb9a0, v55, v54, 0, v53, 0xd2005, 0x80000012, &local_e8);
    local_3be = 0;
    local_f0 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc46c8, 0x18060c7e1cc0b293, 0xa7204a6c, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2005, 0x80000013, &local_f0);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_14209b880)(local_3bc, &local_3b8, 108, 56);
    local_3a8 = 0;
    if (*(uint32_u *)local_3bc == 0) {
        v56 = 0;
        v57 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c49b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c49b0);
            if (*(uint32_u *)&g_1498c49b0 == -1) {
                *(uint32_u *)&g_1498c49ac = 0;
                *(uint64_u *)&g_1498c49a4 = 0;
                sub_1455db934(&g_1498c49b0);
            }
        }
        sub_1418e8ff0(&g_1498c4998, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v56 = 1;
        v57 = (uint64_t)&g_1498c4998;
    }
    local_3b0 = v56;
    sub_145db5d20(&local_3be);
    v58 = local_3be;
    local_f8 = local_3b8;
    sub_143df23d0(&g_14abc4750, 0x7f70541cee5763af, 0xe4bf15e8, &g_14abc3cb0, &g_1498c5020, 28, v57, v56, 0, &g_1498c53b0, v58, 0xd2000, 0x80000014, &local_f8);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db5f00)(80);
    sub_145db6360(&local_3b0, &local_3a8, &local_39c);
    v59 = local_3be;
    v60 = local_3a8;
    v61 = local_3b0;
    local_100 = local_3b8;
    sub_143df23d0(&g_14abc47d8, 0x1a81e8e33347823, 0x4ae55570, &g_14abc3d38, &g_1498c71f0, 10, &g_1498c7340, v61, v60, 0, v59, 0xd2005, 0x80000015, &local_100);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_14209c030)(216);
    sub_145db6450(&local_3b0, &local_3a8);
    sub_145db6500(&local_3be);
    v62 = local_3be;
    v63 = local_3a8;
    v64 = local_3b0;
    local_108 = local_3b8;
    sub_143df23d0(&g_14abc4860, 0x3ec01ef3c5badbfa, 0x14ee65ab, &g_14abc3d38, &g_1498c66f0, 37, &g_1498c6d50, v64, v63, &g_1498c6ba0, v62, 0xd2005, 0x80000016, &local_108);
    local_3be = 0;
    sub_143df2490(local_3bc);
    v65 = local_3be;
    v66 = *(uint32_u *)local_3bc;
    local_110 = 33;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc7258, 0xaf6ead7e690174d7, 0xb6ee1733, &g_14abc5278, &g_1498c6d6c, v66, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v65, 0x4200b, 0x80000065, &local_110);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_14209c9b0)(88);
    sub_145db67f0(&local_3b0, &local_3a8);
    sub_145db68a0(&local_3be);
    v67 = local_3be;
    v68 = local_3a8;
    v69 = local_3b0;
    local_118 = local_3b8;
    sub_143df23d0(&g_14abc48e8, 0xfb86a0cb48e4b33a, 0x989c616d, &g_14abc3d38, &g_1498c9350, 36, &g_1498c9930, v69, v68, &g_1498c97e0, v67, 0xd2005, 0x80000017, &local_118);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145db6b00)(232);
    if (*(uint32_u *)local_3bc == 0) {
        v70 = 0;
        v71 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c49d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c49d0);
            if (*(uint32_u *)&g_1498c49d0 == -1) {
                *(uint32_u *)&g_1498c49cc = 0;
                *(uint64_u *)&g_1498c49c4 = 0;
                sub_1455db934(&g_1498c49d0);
            }
        }
        sub_1418e8ff0(&g_1498c49b8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v70 = 1;
        v71 = (uint64_t)&g_1498c49b8;
    }
    v72 = local_3be;
    local_3b0 = v70;
    local_120 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4970, 0x53067264e0d1cb75, 0x214796a4, &g_14abc3cb0, &g_1498c4ef0, 4, v71, v70, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v72, 0xc2001, 0x80000018, &local_120);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db6d00)(local_3bc, &local_3b8, 164, 176);
    if (*(uint32_u *)local_3bc == 0) {
        v73 = 0;
        v74 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c49f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c49f0);
            if (*(uint32_u *)&g_1498c49f0 == -1) {
                *(uint32_u *)&g_1498c49ec = 0;
                *(uint64_u *)&g_1498c49e4 = 0;
                sub_1455db934(&g_1498c49f0);
            }
        }
        sub_1418e8ff0(&g_1498c49d8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v73 = 1;
        v74 = (uint64_t)&g_1498c49d8;
    }
    v75 = local_3be;
    local_128 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc3ed0, 0xea56c6ed3f5caa20, 0x42b8172, &g_14abc3cb0, &g_1498c8560, 11, v74, v73, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v75, 0xd2000, 0x80000004, &local_128);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145db7200)(208);
    if (*(uint32_u *)local_3bc == 0) {
        v76 = 0;
        v77 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4a10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4a10);
            if (*(uint32_u *)&g_1498c4a10 == -1) {
                *(uint32_u *)&g_1498c4a0c = 0;
                *(uint64_u *)&g_1498c4a04 = 0;
                sub_1455db934(&g_1498c4a10);
            }
        }
        sub_1418e8ff0(&g_1498c49f8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v76 = 1;
        v77 = (uint64_t)&g_1498c49f8;
    }
    v78 = local_3be;
    local_3b0 = v76;
    local_130 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc49f8, 0x70bd089b0747ea85, 0xd08e906, &g_14abc3ed0, &g_1498c86d0, 7, v77, v76, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v78, 0xd2001, 0x80000019, &local_130);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db7510)(local_3bc, &local_3b8, 6, 208);
    if (*(uint32_u *)local_3bc == 0) {
        v79 = 0;
        v80 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4a30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4a30);
            if (*(uint32_u *)&g_1498c4a30 == -1) {
                *(uint32_u *)&g_1498c4a2c = 0;
                *(uint64_u *)&g_1498c4a24 = 0;
                sub_1455db934(&g_1498c4a30);
            }
        }
        sub_1418e8ff0(&g_1498c4a18, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v79 = 1;
        v80 = (uint64_t)&g_1498c4a18;
    }
    v81 = local_3be;
    local_138 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4a80, 0x4f07e766380cdd56, 0x2096cf91, &g_14abc49f8, &g_1498c87c0, 4, v80, v79, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v81, 0xd2000, 0x8000001a, &local_138);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db7760)(local_3bc, &local_3b8, 145, 248);
    if (*(uint32_u *)local_3bc == 0) {
        v82 = 0;
        v83 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4a50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4a50);
            if (*(uint32_u *)&g_1498c4a50 == -1) {
                *(uint32_u *)&g_1498c4a4c = 0;
                *(uint64_u *)&g_1498c4a44 = 0;
                sub_1455db934(&g_1498c4a50);
            }
        }
        sub_1418e8ff0(&g_1498c4a38, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v82 = 1;
        v83 = (uint64_t)&g_1498c4a38;
    }
    v84 = local_3be;
    local_3b0 = v82;
    local_140 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4b08, 0x565809b0b153be2c, 0x5560e057, &g_14abc3ed0, &g_1498c8850, 8, v83, v82, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v84, 0xd2000, 0x8000001b, &local_140);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db7b30)(local_3bc, &local_3b8, 87, 208);
    if (*(uint32_u *)local_3bc == 0) {
        v85 = 0;
        v86 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4a70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4a70);
            if (*(uint32_u *)&g_1498c4a70 == -1) {
                *(uint32_u *)&g_1498c4a6c = 0;
                *(uint64_u *)&g_1498c4a64 = 0;
                sub_1455db934(&g_1498c4a70);
            }
        }
        sub_1418e8ff0(&g_1498c4a58, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v85 = 1;
        v86 = (uint64_t)&g_1498c4a58;
    }
    v87 = local_3be;
    local_148 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4b90, 0x5776423ee3bbb0df, 0xe6432da2, &g_14abc3ed0, &g_1498c8960, 9, v86, v85, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v87, 0xd2000, 0x8000001c, &local_148);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db7f60)(local_3bc, &local_3b8, 162, 208);
    if (*(uint32_u *)local_3bc == 0) {
        v88 = 0;
        v89 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4a90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4a90);
            if (*(uint32_u *)&g_1498c4a90 == -1) {
                *(uint32_u *)&g_1498c4a8c = 0;
                *(uint64_u *)&g_1498c4a84 = 0;
                sub_1455db934(&g_1498c4a90);
            }
        }
        sub_1418e8ff0(&g_1498c4a78, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v88 = 1;
        v89 = (uint64_t)&g_1498c4a78;
    }
    v90 = local_3be;
    local_3b0 = v88;
    local_150 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4c18, 0x26ce2afa679af419, 0xfb57fa49, &g_14abc3ed0, &g_1498c8a90, 9, v89, v88, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v90, 0xd2000, 0x8000001d, &local_150);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db8390)(local_3bc, &local_3b8, 73, 208);
    if (*(uint32_u *)local_3bc == 0) {
        v91 = 0;
        v92 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4ab0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4ab0);
            if (*(uint32_u *)&g_1498c4ab0 == -1) {
                *(uint32_u *)&g_1498c4aac = 0;
                *(uint64_u *)&g_1498c4aa4 = 0;
                sub_1455db934(&g_1498c4ab0);
            }
        }
        sub_1418e8ff0(&g_1498c4a98, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v91 = 1;
        v92 = (uint64_t)&g_1498c4a98;
    }
    v93 = local_3be;
    local_158 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4ca0, 0xb8fcf497c5e55ce0, 0x310f4e8, &g_14abc3cb0, &g_1498c8bc0, 12, v92, v91, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v93, 0xd2000, 0x8000001e, &local_158);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db88d0)(local_3bc, &local_3b8, 232, 176);
    if (*(uint32_u *)local_3bc == 0) {
        v94 = 0;
        v95 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4ad0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4ad0);
            if (*(uint32_u *)&g_1498c4ad0 == -1) {
                *(uint32_u *)&g_1498c4acc = 0;
                *(uint64_u *)&g_1498c4ac4 = 0;
                sub_1455db934(&g_1498c4ad0);
            }
        }
        sub_1418e8ff0(&g_1498c4ab8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v94 = 1;
        v95 = (uint64_t)&g_1498c4ab8;
    }
    v96 = local_3be;
    v97 = local_3b8;
    local_3b0 = v94;
    local_160 = v97;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4d28, 0xdcc9bc41594eb2a1, 0x39db7912, &g_14abc3cb0, &g_1498c57a0, 5, v95, v94, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v96, 0xd2000, 0x8000001f, &local_160);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db8b90)(40);
    sub_145db8c50(&local_3b0, &local_3a8, &local_39c);
    v98 = local_3be;
    v99 = local_3a8;
    v100 = local_3b0;
    local_168 = local_3b8;
    sub_143df23d0(&g_14abc4db0, 0x74c5c79bed7216ab, 0x19935804, &g_14abc3cb0, &g_1498c5850, 1, &g_1498c5880, v100, v99, 0, v98, 0xd2001, 0x80000020, &local_168);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145db8d50)(local_3bc, &local_3b8, 4, 176);
    if (*(uint32_u *)local_3bc == 0) {
        v101 = 0;
        v102 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4af0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4af0);
            if (*(uint32_u *)&g_1498c4af0 == -1) {
                *(uint32_u *)&g_1498c4aec = 0;
                *(uint64_u *)&g_1498c4ae4 = 0;
                sub_1455db934(&g_1498c4af0);
            }
        }
        sub_1418e8ff0(&g_1498c4ad8, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v101 = 1;
        v102 = (uint64_t)&g_1498c4ad8;
    }
    sub_145db8fe0(&local_3be);
    v103 = local_3be;
    local_170 = local_3b8;
    sub_143df23d0(&g_14abc4e38, 0xffd1795339fbed46, 0x2be3b1bf, &g_14abc3d38, &g_1498c58c0, 5, v102, v101, 0, &g_1498c5970, v103, 0xd2004, 0x80000021, &local_170);
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145db90e0)(local_3bc, &local_3b8, 191, 56);
    v104 = *(uint32_u *)local_3bc;
    local_3a8 = 0;
    if (v104 == 0) {
        v105 = 0;
        v106 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4b10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4b10);
            if (*(uint32_u *)&g_1498c4b10 == -1) {
                *(uint32_u *)&g_1498c4b0c = 0;
                *(uint64_u *)&g_1498c4b04 = 0;
                sub_1455db934(&g_1498c4b10);
            }
        }
        sub_1418e8ff0(&g_1498c4af8, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v105 = 1;
        v106 = (uint64_t)&g_1498c4af8;
    }
    local_3b0 = v105;
    sub_145db9820(&local_3be);
    v107 = local_3be;
    local_178 = local_3b8;
    sub_143df23d0(&g_14abc4ec0, 0x2e3f55008e8ee673, 0xc6f3823e, &g_14abc3cb0, &g_1498c54a0, 17, v106, v105, 0, &g_1498c56d0, v107, 0xd2000, 0x80000022, &local_178);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145db99d0)(192);
    sub_145db9a90(&local_3b0, &local_3a8, &local_39c);
    v108 = local_3be;
    v109 = local_3a8;
    v110 = local_3b0;
    local_180 = local_3b8;
    sub_143df23d0(&g_14abc4f48, 0xf2458ede77bec034, 0x54476194, &g_14abc3cb0, &g_1498c7190, 1, &g_1498c71c0, v110, v109, 0, v108, 0xd2001, 0x80000023, &local_180);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145db9b50)(72);
    if (*(uint32_u *)local_3bc == 0) {
        v111 = 0;
        v112 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4b30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4b30);
            if (*(uint32_u *)&g_1498c4b30 == -1) {
                *(uint32_u *)&g_1498c4b2c = 0;
                *(uint64_u *)&g_1498c4b24 = 0;
                sub_1455db934(&g_1498c4b30);
            }
        }
        sub_1418e8ff0(&g_1498c4b18, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v111 = 1;
        v112 = (uint64_t)&g_1498c4b18;
    }
    v113 = local_3be;
    local_3b0 = v111;
    local_188 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc4fd0, 0xfa63b00d358fa695, 0xac53f693, &g_14abc3cb0, &g_1498c6480, 19, v112, v111, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v113, 0xc2001, 0x80000024, &local_188);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145dba2c0)(local_3bc, &local_3b8, 147, 176);
    if (*(uint32_u *)local_3bc == 0) {
        v114 = 0;
        v115 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4b50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4b50);
            if (*(uint32_u *)&g_1498c4b50 == -1) {
                *(uint32_u *)&g_1498c4b4c = 0;
                *(uint64_u *)&g_1498c4b44 = 0;
                sub_1455db934(&g_1498c4b50);
            }
        }
        sub_1418e8ff0(&g_1498c4b38, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v114 = 1;
        v115 = (uint64_t)&g_1498c4b38;
    }
    v116 = local_3be;
    local_190 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc5058, 0xa294b8b95d01f1c7, 0x103ef860, &g_14abc3cb0, &g_1498c8470, 6, v115, v114, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v116, 0xc2001, 0x80000025, &local_190);
    local_198 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc50e0, 0x50b7f197b75daeb5, 0x4211659e, &g_14abc3cb0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2001, 0x80000026, &local_198);
    local_1a0 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5168, 0x4dc70b4be9e0ed8c, 0x9832d8fc, &g_14abc50e0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2001, 0x80000027, &local_1a0);
    local_1a8 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc51f0, 0x6cc6fa4ca72271c3, 0xa8febe2c, &g_14abc50e0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2001, 0x80000028, &local_1a8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dba5b0)(240);
    if (*(uint32_u *)local_3bc == 0) {
        v117 = 0;
        v118 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4b70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4b70);
            if (*(uint32_u *)&g_1498c4b70 == -1) {
                *(uint32_u *)&g_1498c4b6c = 0;
                *(uint64_u *)&g_1498c4b64 = 0;
                sub_1455db934(&g_1498c4b70);
            }
        }
        sub_1418e8ff0(&g_1498c4b58, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v117 = 1;
        v118 = (uint64_t)&g_1498c4b58;
    }
    v119 = local_3be;
    local_3b0 = v117;
    local_1b0 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc5278, 0xfdc228ed7e08d87d, 0xde7f6300, &g_14abc3d38, &g_1498c6f80, 16, v118, v117, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v119, 0xc2001, 0x80000029, &local_1b0);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbac50)(local_3bc, &local_3b8, 0, 56);
    v120 = *(uint32_u *)local_3bc;
    local_3a8 = 0;
    if (v120 == 0) {
        v121 = 0;
        v122 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4b90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4b90);
            if (*(uint32_u *)&g_1498c4b90 == -1) {
                *(uint32_u *)&g_1498c4b8c = 0;
                *(uint64_u *)&g_1498c4b84 = 0;
                sub_1455db934(&g_1498c4b90);
            }
        }
        sub_1418e8ff0(&g_1498c4b78, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v121 = 1;
        v122 = (uint64_t)&g_1498c4b78;
    }
    sub_145dbae80(&local_3be);
    v123 = local_3be;
    local_1b8 = local_3b8;
    sub_143df23d0(&g_14abc5410, 0xee240291d042b11d, 0xf8222c5, &g_14abc3cb0, &g_1498cb6f0, 4, v122, v121, 0, &g_1498cb780, v123, 0xc2081, 0x8000002c, &local_1b8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145e9d170)(16);
    if (*(uint32_u *)local_3bc == 0) {
        v124 = 0;
        v125 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4bb0);
            if (*(uint32_u *)&g_1498c4bb0 == -1) {
                *(uint32_u *)&g_1498c4bac = 0;
                *(uint64_u *)&g_1498c4ba4 = 0;
                sub_1455db934(&g_1498c4bb0);
            }
        }
        sub_1418e8ff0(&g_1498c4b98, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v124 = 1;
        v125 = (uint64_t)&g_1498c4b98;
    }
    v126 = local_3be;
    v127 = local_3b8;
    local_3b0 = v124;
    local_1c0 = v127;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc5498, 0x2b07bc2ae960f40b, 0x46e59347, &g_14abc3cb0, &g_14abc3c60, 2, v125, v124, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v126, 0xc2001, 0x8000002d, &local_1c0);
    *(uint32_u *)local_3bc = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbaf80)(152);
    sub_145dbb890(&local_3b0, &local_3a8);
    sub_145dbb980(&local_3be);
    v128 = local_3be;
    v129 = local_3a8;
    v130 = local_3b0;
    local_1c8 = local_3b8;
    sub_143df23d0(&g_14abc5520, 0x88dc463acf74984d, 0x478e07d0, &g_14abc3cb0, &g_1498ca0d0, 23, &g_1498ca3c0, v130, v129, &g_1498ca400, v128, 0x4c2080, 0x8000002e, &local_1c8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbbb20)(32);
    if (*(uint32_u *)local_3bc == 0) {
        v131 = 0;
        v132 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4bd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4bd0);
            if (*(uint32_u *)&g_1498c4bd0 == -1) {
                *(uint32_u *)&g_1498c4bcc = 0;
                *(uint64_u *)&g_1498c4bc4 = 0;
                sub_1455db934(&g_1498c4bd0);
            }
        }
        sub_1418e8ff0(&g_1498c4bb8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v131 = 1;
        v132 = (uint64_t)&g_1498c4bb8;
    }
    v133 = local_3be;
    local_1d0 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc56b8, 0xb8dba0b06f004cf0, 0xb512aff4, 0, &g_1498ca4d0, 2, v132, v131, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v133, 0xc2200, 0x80000031, &local_1d0);
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145dbbc50)(local_3bc, &local_3b8, 244);
    if (*(uint32_u *)local_3bc == 0) {
        v134 = 0;
        v135 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4bf0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4bf0);
            if (*(uint32_u *)&g_1498c4bf0 == -1) {
                *(uint32_u *)&g_1498c4bec = 0;
                *(uint64_u *)&g_1498c4be4 = 0;
                sub_1455db934(&g_1498c4bf0);
            }
        }
        sub_1418e8ff0(&g_1498c4bd8, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v134 = 1;
        v135 = (uint64_t)&g_1498c4bd8;
    }
    local_3b0 = v134;
    sub_145dbbfa0(&local_3be);
    v136 = local_3be;
    local_1d8 = local_3b8;
    sub_143df23d0(&g_14abc5c08, 0x181175ae8059aa21, 0xa00ae351, &g_14abc3d38, &g_1498c9e10, 7, v135, v134, 0, &g_1498c9f00, v136, 0xc2004, 0x8000003b, &local_1d8);
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145dbc0a0)(local_3bc, &local_3b8, 81, 56);
    v137 = *(uint32_u *)local_3bc;
    local_3a8 = 0;
    if (v137 == 0) {
        v138 = 0;
        v139 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4c10);
            if (*(uint32_u *)&g_1498c4c10 == -1) {
                *(uint32_u *)&g_1498c4c0c = 0;
                *(uint64_u *)&g_1498c4c04 = 0;
                sub_1455db934(&g_1498c4c10);
            }
        }
        sub_1418e8ff0(&g_1498c4bf8, 0xe9cbac7d3c45698, 0, 34, *(uint8_t *)local_3bc, 3, 0);
        v138 = 1;
        v139 = (uint64_t)&g_1498c4bf8;
    }
    sub_145dbc4d0(&local_3be);
    v140 = local_3be;
    local_1e0 = local_3b8;
    sub_143df23d0(&g_14abc5c90, 0x26d5e27b27689e04, 0x9a14255d, &g_14abc3cb0, &g_1498c9f50, 9, v139, v138, 0, &g_1498ca080, v140, 0xc2081, 0x8000003c, &local_1e0);
    local_3be = 0;
    sub_143df24d0(local_3bc);
    v141 = local_3be;
    v142 = *(uint32_u *)local_3bc;
    local_1e8 = 33;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc71d0, 0x6a3968da9e056dd6, 0x4f9ac0b, &g_14abc5278, &g_1498ca4c4, v142, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v141, 0x4200b, 0x80000064, &local_1e8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_14209d2f0)(208);
    if (*(uint32_u *)local_3bc == 0) {
        v143 = 0;
        v144 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4c30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4c30);
            if (*(uint32_u *)&g_1498c4c30 == -1) {
                *(uint32_u *)&g_1498c4c2c = 0;
                *(uint64_u *)&g_1498c4c24 = 0;
                sub_1455db934(&g_1498c4c30);
            }
        }
        sub_1418e8ff0(&g_1498c4c18, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v143 = 1;
        v144 = (uint64_t)&g_1498c4c18;
    }
    v145 = local_3be;
    local_3b0 = v143;
    local_1f0 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6268, 0x51326b9d06a77875, 0xedfaa2a5, &g_14abc3cb0, &g_1498c73b0, 38, v144, v143, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v145, 0xc2001, 0x80000047, &local_1f0);
    local_3be = 0;
    local_3b8 = 0;
    *(uint32_u *)local_3bc = 0;
    ((void (*)(FD_ANYARGS))sub_145dbc5d0)(local_3bc, &local_3b8, 165, 176);
    if (*(uint32_u *)local_3bc == 0) {
        v146 = 0;
        v147 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4c50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4c50);
            if (*(uint32_u *)&g_1498c4c50 == -1) {
                *(uint32_u *)&g_1498c4c4c = 0;
                *(uint64_u *)&g_1498c4c44 = 0;
                sub_1455db934(&g_1498c4c50);
            }
        }
        sub_1418e8ff0(&g_1498c4c38, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v146 = 1;
        v147 = (uint64_t)&g_1498c4c38;
    }
    v148 = local_3be;
    local_1f8 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6378, 0xec42c6bd5f4e9b04, 0x64de629c, &g_14abc3cb0, &g_1498c9960, 5, v147, v146, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v148, 0xc2081, 0x80000049, &local_1f8);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbc860)(120);
    if (*(uint32_u *)local_3bc == 0) {
        v149 = 0;
        v150 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4c70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4c70);
            if (*(uint32_u *)&g_1498c4c70 == -1) {
                *(uint32_u *)&g_1498c4c6c = 0;
                *(uint64_u *)&g_1498c4c64 = 0;
                sub_1455db934(&g_1498c4c70);
            }
        }
        sub_1418e8ff0(&g_1498c4c58, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v149 = (uint64_t)&g_1498c4c58;
        v150 = 1;
    }
    v151 = local_3be;
    local_200 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6400, 0x49d9a789ae038939, 0xbd682a19, &g_14abc3cb0, &g_1498c5de0, 11, v149, v150, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v151, 0x1c2020, 0x8000004a, &local_200);
    *(uint16_u *)&g_14abc6474 = 2;
    local_208 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6488, 0xe53e06c52c980b84, 0xb76d8278, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000004b, &local_208);
    *(uint16_u *)&g_14abc64fc = 2;
    local_210 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6510, 0x90b29c04160316b4, 0x9b89108f, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000004c, &local_210);
    *(uint16_u *)&g_14abc6584 = 2;
    local_218 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6598, 0x24783605ff2af833, 0xb0c3600e, &g_14abc3cb0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000004d, &local_218);
    *(uint16_u *)&g_14abc660c = 2;
    local_220 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6620, 0x33428581bc4a3b11, 0xcca0070, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000004e, &local_220);
    *(uint16_u *)&g_14abc6694 = 2;
    local_228 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc66a8, 0xfd005b487dec420a, 0xe458d83f, &g_14abc3cb0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000004f, &local_228);
    *(uint16_u *)&g_14abc671c = 2;
    local_3b8 = 0;
    local_3b0 = 0;
    *(uint32_u *)local_3bc = 0;
    local_230 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6730, 0x4a93069e9bbd5242, 0x884a835a, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x80000050, &local_230);
    *(uint16_u *)&g_14abc67a4 = 2;
    local_3be = 0;
    sub_143df2510(local_3bc);
    v152 = local_3be;
    v153 = *(uint32_u *)local_3bc;
    local_238 = 33;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5300, 0xc4146c934bfdd798, 0x413a4b49, &g_14abc5278, &g_1498c8d44, v153, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v152, 0x4201b, 0x8000002a, &local_238);
    local_3be = 0;
    sub_143df2550(local_3bc);
    v154 = local_3be;
    v155 = *(uint32_u *)local_3bc;
    local_240 = 33;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5388, 0x15bdfdde317c24d7, 0xb2fc53af, &g_14abc5278, &g_1498c8d4c, v155, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v154, 0x4201b, 0x8000002b, &local_240);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbcd10)(136);
    if (*(uint32_u *)local_3bc == 0) {
        v156 = 0;
        v157 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4c90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4c90);
            if (*(uint32_u *)&g_1498c4c90 == -1) {
                *(uint32_u *)&g_1498c4c8c = 0;
                *(uint64_u *)&g_1498c4c84 = 0;
                sub_1455db934(&g_1498c4c90);
            }
        }
        sub_1418e8ff0(&g_1498c4c78, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v156 = 1;
        v157 = (uint64_t)&g_1498c4c78;
    }
    v158 = local_3be;
    local_248 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc67b8, 0x3d98d70b7ddf6a88, 0xd837d23a, 0, &g_1498c7380, 1, v157, v156, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v158, 0xc2200, 0x80000051, &local_248);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbcdd0)(184);
    if (*(uint32_u *)local_3bc == 0) {
        v159 = 0;
        v160 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4cb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4cb0);
            if (*(uint32_u *)&g_1498c4cb0 == -1) {
                *(uint32_u *)&g_1498c4cac = 0;
                *(uint64_u *)&g_1498c4ca4 = 0;
                sub_1455db934(&g_1498c4cb0);
            }
        }
        sub_1418e8ff0(&g_1498c4c98, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v159 = 1;
        v160 = (uint64_t)&g_1498c4c98;
    }
    v161 = local_3be;
    v162 = local_3b8;
    local_3b0 = v159;
    local_250 = v162;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6840, 0x474175dd09bbc11a, 0x5e55dffa, 0, &g_1498c6010, 1, v160, v159, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v161, 0xc2200, 0x80000052, &local_250);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbce90)(64);
    if (*(uint32_u *)local_3bc == 0) {
        v163 = 0;
        v164 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4cd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4cd0);
            if (*(uint32_u *)&g_1498c4cd0 == -1) {
                *(uint32_u *)&g_1498c4ccc = 0;
                *(uint64_u *)&g_1498c4cc4 = 0;
                sub_1455db934(&g_1498c4cd0);
            }
        }
        sub_1418e8ff0(&g_1498c4cb8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v163 = 1;
        v164 = (uint64_t)&g_1498c4cb8;
    }
    v165 = local_3be;
    local_258 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc68c8, 0x936833c521fefeaf, 0x2f091095, 0, &g_1498c6270, 1, v164, v163, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v165, 0xc2200, 0x80000053, &local_258);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbcf50)(200);
    if (*(uint32_u *)local_3bc == 0) {
        v166 = 0;
        v167 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4cf0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4cf0);
            if (*(uint32_u *)&g_1498c4cf0 == -1) {
                *(uint32_u *)&g_1498c4cec = 0;
                *(uint64_u *)&g_1498c4ce4 = 0;
                sub_1455db934(&g_1498c4cf0);
            }
        }
        sub_1418e8ff0(&g_1498c4cd8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v166 = 1;
        v167 = (uint64_t)&g_1498c4cd8;
    }
    v168 = local_3be;
    v169 = local_3b8;
    local_3b0 = v166;
    local_260 = v169;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6950, 0x525316ae5867882e, 0xa7dc029c, 0, &g_1498c62a0, 3, v167, v166, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v168, 0xc2200, 0x80000054, &local_260);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbd0e0)(80);
    if (*(uint32_u *)local_3bc == 0) {
        v170 = 0;
        v171 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4d10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4d10);
            if (*(uint32_u *)&g_1498c4d10 == -1) {
                *(uint32_u *)&g_1498c4d0c = 0;
                *(uint64_u *)&g_1498c4d04 = 0;
                sub_1455db934(&g_1498c4d10);
            }
        }
        sub_1418e8ff0(&g_1498c4cf8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v170 = 1;
        v171 = (uint64_t)&g_1498c4cf8;
    }
    v172 = local_3be;
    local_268 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc69d8, 0xf6178006c7ddd4a1, 0x5f12dd8e, 0, &g_1498c5fe0, 1, v171, v170, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v172, 0xc2200, 0x80000055, &local_268);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbd1a0)(216);
    if (*(uint32_u *)local_3bc == 0) {
        v173 = 0;
        v174 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4d30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4d30);
            if (*(uint32_u *)&g_1498c4d30 == -1) {
                *(uint32_u *)&g_1498c4d2c = 0;
                *(uint64_u *)&g_1498c4d24 = 0;
                sub_1455db934(&g_1498c4d30);
            }
        }
        sub_1418e8ff0(&g_1498c4d18, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v173 = 1;
        v174 = (uint64_t)&g_1498c4d18;
    }
    v175 = local_3be;
    v176 = local_3b8;
    local_3b0 = v173;
    local_270 = v176;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6a60, 0x5909b0feb6cfae6f, 0x64398993, 0, &g_1498c6040, 2, v174, v173, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v175, 0xc2200, 0x80000056, &local_270);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbd2d0)(96);
    if (*(uint32_u *)local_3bc == 0) {
        v177 = 0;
        v178 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4d50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4d50);
            if (*(uint32_u *)&g_1498c4d50 == -1) {
                *(uint32_u *)&g_1498c4d4c = 0;
                *(uint64_u *)&g_1498c4d44 = 0;
                sub_1455db934(&g_1498c4d50);
            }
        }
        sub_1418e8ff0(&g_1498c4d38, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v177 = 1;
        v178 = (uint64_t)&g_1498c4d38;
    }
    v179 = local_3be;
    local_278 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6ae8, 0x6c04e038280f6113, 0xc2dcd17a, 0, &g_1498c5f50, 4, v178, v177, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v179, 0xc2200, 0x80000057, &local_278);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbd4c0)(232);
    if (*(uint32_u *)local_3bc == 0) {
        v180 = 0;
        v181 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4d70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4d70);
            if (*(uint32_u *)&g_1498c4d70 == -1) {
                *(uint32_u *)&g_1498c4d6c = 0;
                *(uint64_u *)&g_1498c4d64 = 0;
                sub_1455db934(&g_1498c4d70);
            }
        }
        sub_1418e8ff0(&g_1498c4d58, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v180 = 1;
        v181 = (uint64_t)&g_1498c4d58;
    }
    v182 = local_3be;
    v183 = local_3b8;
    local_3b0 = v180;
    local_280 = v183;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6b70, 0x36f51182cec6a0dd, 0x3a6cf10c, 0, &g_1498c6090, 11, v181, v180, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v182, 0xc2200, 0x80000058, &local_280);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbd940)(112);
    if (*(uint32_u *)local_3bc == 0) {
        v184 = 0;
        v185 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4d90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4d90);
            if (*(uint32_u *)&g_1498c4d90 == -1) {
                *(uint32_u *)&g_1498c4d8c = 0;
                *(uint64_u *)&g_1498c4d84 = 0;
                sub_1455db934(&g_1498c4d90);
            }
        }
        sub_1418e8ff0(&g_1498c4d78, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v184 = 1;
        v185 = (uint64_t)&g_1498c4d78;
    }
    v186 = local_3be;
    local_288 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6bf8, 0x93649723d3c04e2c, 0x6e45d8a3, 0, &g_1498c6200, 3, v185, v184, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v186, 0xc2200, 0x80000059, &local_288);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbdae0)(248);
    if (*(uint32_u *)local_3bc == 0) {
        v187 = 0;
        v188 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4db0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4db0);
            if (*(uint32_u *)&g_1498c4db0 == -1) {
                *(uint32_u *)&g_1498c4dac = 0;
                *(uint64_u *)&g_1498c4da4 = 0;
                sub_1455db934(&g_1498c4db0);
            }
        }
        sub_1418e8ff0(&g_1498c4d98, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v187 = 1;
        v188 = (uint64_t)&g_1498c4d98;
    }
    v189 = local_3be;
    v190 = local_3b8;
    local_3b0 = v187;
    local_290 = v190;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6c80, 0xc57d0c434fab0fc6, 0x7eb19f8c, 0, &g_1498c6310, 11, v188, v187, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v189, 0xc2200, 0x8000005a, &local_290);
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbdf60)(128);
    if (*(uint32_u *)local_3bc == 0) {
        v191 = 0;
        v192 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4dd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4dd0);
            if (*(uint32_u *)&g_1498c4dd0 == -1) {
                *(uint32_u *)&g_1498c4dcc = 0;
                *(uint64_u *)&g_1498c4dc4 = 0;
                sub_1455db934(&g_1498c4dd0);
            }
        }
        sub_1418e8ff0(&g_1498c4db8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v191 = 1;
        v192 = (uint64_t)&g_1498c4db8;
    }
    v193 = local_3be;
    local_298 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6d08, 0xb35a984c5eadc9e2, 0x3560e5ff, 0, &g_1498c59c0, 1, v192, v191, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v193, 0xc2220, 0x8000005b, &local_298);
    *(uint16_u *)&g_14abc6d7c = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe020)(8);
    if (*(uint32_u *)local_3bc == 0) {
        v194 = 0;
        v195 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4df0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4df0);
            if (*(uint32_u *)&g_1498c4df0 == -1) {
                *(uint32_u *)&g_1498c4dec = 0;
                *(uint64_u *)&g_1498c4de4 = 0;
                sub_1455db934(&g_1498c4df0);
            }
        }
        sub_1418e8ff0(&g_1498c4dd8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v194 = 1;
        v195 = (uint64_t)&g_1498c4dd8;
    }
    v196 = local_3be;
    v197 = local_3b8;
    local_3b0 = v194;
    local_2a0 = v197;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6d90, 0x2a268fbe21688c1d, 0x9a94ba4c, 0, &g_1498c59f0, 1, v195, v194, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v196, 0xc2220, 0x8000005c, &local_2a0);
    *(uint16_u *)&g_14abc6e04 = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe0e0)(144);
    if (*(uint32_u *)local_3bc == 0) {
        v198 = 0;
        v199 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4e10);
            if (*(uint32_u *)&g_1498c4e10 == -1) {
                *(uint32_u *)&g_1498c4e0c = 0;
                *(uint64_u *)&g_1498c4e04 = 0;
                sub_1455db934(&g_1498c4e10);
            }
        }
        sub_1418e8ff0(&g_1498c4df8, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v198 = 1;
        v199 = (uint64_t)&g_1498c4df8;
    }
    v200 = local_3be;
    local_2a8 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6e18, 0xaa20814bbba83bbd, 0xd7682de6, 0, &g_1498c5a20, 7, v199, v198, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v200, 0xc2220, 0x8000005d, &local_2a8);
    *(uint16_u *)&g_14abc6e8c = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe3f0)(24);
    if (*(uint32_u *)local_3bc == 0) {
        v201 = 0;
        v202 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4e30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4e30);
            if (*(uint32_u *)&g_1498c4e30 == -1) {
                *(uint32_u *)&g_1498c4e2c = 0;
                *(uint64_u *)&g_1498c4e24 = 0;
                sub_1455db934(&g_1498c4e30);
            }
        }
        sub_1418e8ff0(&g_1498c4e18, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v201 = 1;
        v202 = (uint64_t)&g_1498c4e18;
    }
    v203 = local_3be;
    v204 = local_3b8;
    local_3b0 = v201;
    local_2b0 = v204;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6ea0, 0x7c8ad469b503ad05, 0x3c33af5a, 0, &g_1498c5b10, 5, v202, v201, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v203, 0xc2220, 0x8000005e, &local_2b0);
    *(uint16_u *)&g_14abc6f14 = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe650)(160);
    if (*(uint32_u *)local_3bc == 0) {
        v205 = 0;
        v206 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4e50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4e50);
            if (*(uint32_u *)&g_1498c4e50 == -1) {
                *(uint32_u *)&g_1498c4e4c = 0;
                *(uint64_u *)&g_1498c4e44 = 0;
                sub_1455db934(&g_1498c4e50);
            }
        }
        sub_1418e8ff0(&g_1498c4e38, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v205 = 1;
        v206 = (uint64_t)&g_1498c4e38;
    }
    v207 = local_3be;
    local_2b8 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6f28, 0x6c8af123542fcd44, 0x754d69a3, 0, &g_1498c5bc0, 1, v206, v205, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v207, 0xc2220, 0x8000005f, &local_2b8);
    *(uint16_u *)&g_14abc6f9c = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe710)(40);
    if (*(uint32_u *)local_3bc == 0) {
        v208 = 0;
        v209 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4e70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4e70);
            if (*(uint32_u *)&g_1498c4e70 == -1) {
                *(uint32_u *)&g_1498c4e6c = 0;
                *(uint64_u *)&g_1498c4e64 = 0;
                sub_1455db934(&g_1498c4e70);
            }
        }
        sub_1418e8ff0(&g_1498c4e58, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v208 = 1;
        v209 = (uint64_t)&g_1498c4e58;
    }
    v210 = local_3be;
    v211 = local_3b8;
    local_3b0 = v208;
    local_2c0 = v211;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc6fb0, 0x777b0c3a08bc166e, 0xbf03703d, 0, &g_1498c5bf0, 1, v209, v208, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v210, 0xc2220, 0x80000060, &local_2c0);
    *(uint16_u *)&g_14abc7024 = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbe7d0)(176);
    if (*(uint32_u *)local_3bc == 0) {
        v212 = 0;
        v213 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c4e90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c4e90);
            if (*(uint32_u *)&g_1498c4e90 == -1) {
                *(uint32_u *)&g_1498c4e8c = 0;
                *(uint64_u *)&g_1498c4e84 = 0;
                sub_1455db934(&g_1498c4e90);
            }
        }
        sub_1418e8ff0(&g_1498c4e78, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v212 = 1;
        v213 = (uint64_t)&g_1498c4e78;
    }
    v214 = local_3be;
    local_2c8 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc7038, 0xb63c6cd27a875bb2, 0x61c6d605, 0, &g_1498c5c20, 8, v213, v212, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v214, 0xc2220, 0x80000061, &local_2c8);
    *(uint16_u *)&g_14abc70ac = 2;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    ((void (*)(FD_ANYARGS))sub_145dbeb40)(56);
    if (*(uint32_u *)local_3bc == 0) {
        v215 = 0;
        v216 = 0;
    } else {
        if (*(int32_u *)&g_1498c4eb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1498c4eb0);
            if (*(uint32_u *)&g_1498c4eb0 == -1) {
                *(uint32_u *)&g_1498c4eac = 0;
                *(uint64_u *)&g_1498c4ea4 = 0;
                sub_1455db934(&g_1498c4eb0);
            }
        }
        sub_1418e8ff0(&g_1498c4e98, 0xe9cbac7d3c45698, 0, 34, *(uint32_u *)local_3bc, 3, 0);
        v215 = 1;
        v216 = (uint64_t)&g_1498c4e98;
    }
    v217 = local_3be;
    local_2d0 = local_3b8;
    *(uint128_u *)&local_408[16] = 0;
    sub_143df23d0(&g_14abc70c0, 0x396f5c76396e05e9, 0x3d803ffc, 0, &g_1498c5d30, 5, v216, v215, *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v217, 0xc2220, 0x80000062, &local_2d0);
    local_3be = 0;
    *(uint16_u *)&g_14abc7134 = 2;
    sub_143df2590(local_3bc);
    v218 = local_3be;
    v219 = *(uint32_u *)local_3bc;
    local_2d8 = 33;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc7148, 0x2e066ba180b57e05, 0xaec033ee, &g_14abc5278, &g_1498c933c, v219, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], v218, 0x4201b, 0x80000063, &local_2d8);
    local_2e0 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc55a8, 0xff76eda2bef88739, 0xffaa3a74, &g_14abc5520, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0x4c20a0, 0x8000002f, &local_2e0);
    *(uint16_u *)&g_14abc561c = 1;
    local_2e8 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5630, 0xcc04daa51f164a2d, 0x720ba976, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000030, &local_2e8);
    *(uint16_u *)&g_14abc56a4 = 1;
    local_2f0 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5740, 0xd4c84fd803d31c93, 0x9b0ccc9c, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000032, &local_2f0);
    *(uint16_u *)&g_14abc57b4 = 1;
    local_2f8 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc57c8, 0x4566f332f16ea1ac, 0xb3211f7, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000033, &local_2f8);
    *(uint16_u *)&g_14abc583c = 1;
    local_300 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5b80, 0x64ca15e1d59527db, 0xb64d44b4, &g_14abc3cb0, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2020, 0x8000003a, &local_300);
    *(uint16_u *)&g_14abc5bf4 = 1;
    local_308 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5850, 0x1963b9992eee0495, 0x40aed03, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000034, &local_308);
    *(uint16_u *)&g_14abc58c4 = 1;
    local_310 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc59e8, 0xd479f0fcc8b5b8bd, 0x46f4806, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000037, &local_310);
    *(uint16_u *)&g_14abc5a5c = 1;
    local_318 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc58d8, 0xbacd7c6796770b30, 0x5867285d, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000035, &local_318);
    *(uint16_u *)&g_14abc594c = 1;
    local_320 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5960, 0x530d2fcf78e579b0, 0xa5c5089, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000036, &local_320);
    *(uint16_u *)&g_14abc59d4 = 1;
    local_328 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5af8, 0xea422b317bec2ed2, 0x67e05ab, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000039, &local_328);
    *(uint16_u *)&g_14abc5b6c = 1;
    local_330 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5a70, 0x23c4103d84bbd1ef, 0xa8ad2065, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000038, &local_330);
    *(uint16_u *)&g_14abc5ae4 = 1;
    local_338 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5d18, 0x5a9fa768cbeaad74, 0xab0b2a86, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x8000003d, &local_338);
    *(uint16_u *)&g_14abc5d8c = 2;
    local_340 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5da0, 0xe8b388d3461253ad, 0x35cb79da, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x8000003e, &local_340);
    *(uint16_u *)&g_14abc5e14 = 1;
    local_348 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5e28, 0x621eb4a4c7f8283d, 0x48051e4d, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x8000003f, &local_348);
    *(uint16_u *)&g_14abc5e9c = 2;
    local_350 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5eb0, 0xe8a0cdaab2c64783, 0x52773331, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000040, &local_350);
    *(uint16_u *)&g_14abc5f24 = 3;
    local_358 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5f38, 0xf264dab4820c490f, 0x64b7d7b2, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000041, &local_358);
    *(uint16_u *)&g_14abc5fac = 4;
    local_360 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc5fc0, 0x614bc2552dc580b7, 0x74b677af, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000042, &local_360);
    *(uint16_u *)&g_14abc6034 = 5;
    local_368 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6048, 0x6b64318942042526, 0x7f0a8c5b, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000043, &local_368);
    *(uint16_u *)&g_14abc60bc = 6;
    local_370 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc60d0, 0x95039ef704490353, 0x8950a0e7, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000044, &local_370);
    *(uint16_u *)&g_14abc6144 = 7;
    local_378 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc6158, 0x9d3b7f3e25180243, 0x9b93456c, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000045, &local_378);
    *(uint16_u *)&g_14abc61cc = 8;
    local_380 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc61e0, 0xf5506e7431d519df, 0x373f5bbf, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000046, &local_380);
    *(uint16_u *)&g_14abc6254 = 1;
    *(uint32_u *)local_3bc = 0;
    local_3be = 0;
    local_3b8 = 0;
    local_388 = 0;
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_143df23d0(&g_14abc62f0, 0x2e40a835df0c5017, 0xba36382f, &g_14abc3d38, 0, 0, *(uint64_u *)local_408, *(uint64_u *)&local_408[8], *(uint64_u *)&local_408[16], *(uint64_u *)&local_408[24], 0, 0xc2024, 0x80000048, &local_388);
    *(uint16_u *)&g_14abc6364 = 1;
    ((void (*)(FD_ANYARGS))sub_143df25d0)(240);
    v220 = 0;
    do {
        v221 = (v220 << 7) + (v220 << 3);
        v222 = (void *)&g_14abc3cb0 + v221;
        sub_143df2640(v222);
        v223 = (void *)g_14abc3cb8 + v221;
        if (__builtin_expect(!!(*(uint64_u *)v223 == 0), 1)) {
            sub_141ddd350(v222, &local_390);
            *(uint64_u *)v223 = local_390;
        }
        v224 = (void *)g_14abc3d1c + v221;
        if (__builtin_expect(!!((*(uint8_t *)v224 & 0x18) == 0), 0)) {
            v225 = (void *)g_14abc3ce0 + v221;
            v226 = *(uint32_u *)v225;
            v227 = v220 << 4;
            v228 = v227 + (uint64_t)g_1498c41e0;
            if (__builtin_expect(!!(*(uint32_u *)v228 >= v226), 0)) {
                v229 = v226;
            } else {
                v230 = (void *)sub_144d9c140(8, (uint64_t)v226 << 3);
                v231 = *(uint32_u *)(g_1498c41e4 + v227);
                if (v231 != 0) {
                    memcpy(v230, *(uint64_u *)(g_1498c41e8 + v227), (uint64_t)v231 << 3);
                }
                v232 = v227 + (uint64_t)g_1498c41e8;
                v233 = *(uint64_u *)v232;
                if (__builtin_expect(!!(v233 != 0), 1)) {
                    sub_144d9c130(v233);
                }
                *(ptr_u *)v232 = v230;
                *(uint32_u *)v228 = v226;
                v229 = *(uint32_u *)v225;
            }
            if (__builtin_expect(!!(v229 != 0), 1)) {
                v234 = (uint32_t)v220 << 16;
                v235 = 0;
                v236 = 0;
                do {
                    sub_1415b28d0(*(uint64_u *)(g_14abc3cd8 + v221) + v236, v222, v234 | (uint32_t)v235 | 0x80000000);
                    v235 = v235 + 1;
                    v236 = v236 + 32;
                } while (v235 < *(uint32_u *)v225);
            }
        } else {
            *(uint16_u *)(g_14abc3d20 + v221) = 4;
        }
        if (__builtin_expect(!!((*(uint8_t *)v224 & 0x20) != 0), 0)) {
            *(uint32_u *)(g_14abc3ce4 + v221) = (uint32_t)v220 | 0x80000000;
        }
        v220 = v220 + 1;
    } while (v220 != 102);
    if (__builtin_expect(!!(*(uint32_u *)&g_1498c4850 < 64), 0)) {
        sub_145dbed90(64);
    }
    sub_144fd9d80(local_398);
    return;
}

void sub_143df2370(struct s_143df2370_0 *a1)
{
    *(uint32_u *)&g_1498c1970 = (a1->f0x0_32 >> 3) - 3;
    *(uint32_u *)&g_1498c1974 = (a1->f0x4_32 >> 3) - 3;
    *(uint32_u *)&g_1498c1978 = a1->f0x8_32;
    sub_140004b40(&g_1498c1950);
    if (__builtin_expect(!!(*(uint32_u *)&g_1498c1944 == 0 && *(uint32_u *)&g_1498c1940 < 14), 0)) {
        sub_145db2e20();
    }
    sub_144d9dab0(&g_1498c1950); return;
}

void sub_143df23d0(struct s_143df23d0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint16_t a8, uint16_t a9, uint64_t a10, uint16_t a11, uint32_t a12, uint32_t a13, uint64_t a14)
{
    void *v1;
    uint32_t v2, v4, v7;
    uint64_t v3, v5, v6;
    uint16_t v8, v9, v10;

    v1 = (void *)a14;
    v2 = a13;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a10;
    v7 = a12;
    v8 = a8;
    v9 = a9;
    v10 = a11;
    a1->f0x10_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = v2;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x20_64 = a4;
    a1->f0x28_64 = v3;
    a1->f0x30_32 = v4;
    a1->f0x38_64 = v5;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = v6;
    a1->f0x7e_32 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x76_16 = v8;
    a1->f0x78_16 = v9;
    a1->f0x7a_16 = 0;
    a1->f0x7c_16 = v10;
    a1->f0x6c_32 = v7;
    a1->f0x68_32 = 0;
    a1->f0x74_16 = 0;
    a1->f0x70_32 = 0;
    a1->f0x8_64 = *(uint64_u *)v1;
    return;
}

void sub_143df2490(void *a1)
{
    *(uint32_u *)a1 = 7;
    *(uint32_u *)&g_1498c6d6c = (uint32_t)sub_145efdfa0(&g_146550110);
    *(uint32_u *)&g_1498c6d70 = (uint32_t)sub_143df27d0(&g_146550130);
    return;
}

void sub_143df24d0(void *a1)
{
    *(uint32_u *)a1 = 8;
    *(uint32_u *)&g_1498ca4c4 = (uint32_t)sub_145efdfa0(&g_1465503a0);
    *(uint32_u *)&g_1498ca4c8 = (uint32_t)sub_143df27d0(&g_1465503c0);
    return;
}

void sub_143df2510(void *a1)
{
    *(uint32_u *)a1 = 9;
    *(uint32_u *)&g_1498c8d44 = (uint32_t)sub_145efdfa0(&g_146550260);
    *(uint32_u *)&g_1498c8d48 = (uint32_t)sub_143df27d0(&g_146550290);
    return;
}

void sub_143df2550(void *a1)
{
    *(uint32_u *)a1 = 20;
    *(uint32_u *)&g_1498c8d4c = (uint32_t)sub_145efdfa0(&g_1465502c0);
    *(uint32_u *)&g_1498c8d50 = (uint32_t)sub_143df27d0(&g_146550310);
    return;
}

void sub_143df2590(void *a1)
{
    *(uint32_u *)a1 = 2;
    *(uint32_u *)&g_1498c933c = (uint32_t)sub_145efdfa0(&g_14655036c);
    *(uint32_u *)&g_1498c9340 = (uint32_t)sub_143df27d0(&g_146550374);
    return;
}

void sub_143df25d0(void)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4, v5;

    v1 = 0;
    v2 = 0;
    v3 = (void *)&g_14abc3d30;
    do {
        v4 = *(uint16_u *)(g_146550430 + v2);
        *(uint64_u *)(v3 - 40) = *(uint64_u *)(g_1465505d0 + v1);
        v5 = *(uint16_u *)(g_146550900 + v2);
        *(uint16_u *)(v3 - 2) = v4;
        *(uint64_u *)(v3 - 32) = *(uint64_u *)(g_146550aa0 + v1);
        *(uint16_u *)v3 = v5;
        v1 = v1 + 8;
        v2 = v2 + 4;
        v3 = v3 + 136;
    } while (v2 != 408);
    return;
}

uint64_t sub_143df2640(struct s_143df2640_0 *a1)
{
    struct s_143df2640_32 *v1;
    uint64_t v2, v3, v6, v10, v12, v13, v15, v19, v22, v23;
    uint32_t v4, v5, v7, v8, v18, v26, v27;
    void *v9, *v11, *v21, *v24;
    struct s_143df2640_33 *v14;
    struct s_143df2640_34 *v16;
    uint16_t v17, v20;
    uint8_t v25;
    uint64_t local_48;
    uint8_t local_38[8];

    v1 = (struct s_143df2640_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        __chkstk();
        local_48 = (uint64_t)a1;
        v2 = (uint64_t)&local_48;
        v3 = 1;
    } else {
        v4 = 0xffffffff;
        for (;;) {
            v1 = (struct s_143df2640_32 *)v1->f0x20_64;
            v5 = v4 + 1;
            if (v1 != NULL) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = v4 + 3;
        v6 = ((v3 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_38 - v6;
        *(ptr_u *)(v2 + ((uint64_t)(uint32_t)__clobbered_r10 << 3)) = a1;
        v7 = __clobbered_r11;
        if (v7 < 2) {
            if (v7 == 0) {
                v8 = 0;
                a1->f0x72_8 = v8;
                return v2;
            }
        } else {
            v9 = (void *)a1 + 32;
            v10 = v3 - 1;
            do {
                v11 = *(ptr_u *)v9;
                *(ptr_u *)(v2 + ((uint64_t)v5 << 3)) = v11;
                v9 = v11 + 32;
                v5 = v5 - 1;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    v12 = 0;
    v8 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v2 + (v12 << 3));
        if (v14->f0x70_16 != 0) {
            if ((int32_t)v12 < 0) goto continue_b11;
            v15 = (uint32_t)v12;
            for (;;) {
                v16 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v15 << 3));
                v17 = v16->f0x76_16;
                if (v17 != 0) {
                    v18 = v16->f0x72_8;
                    v19 = v16->f0x38_64 + (uint64_t)v17 * 24;
                    v8 = v8 <= v18 ? v18 : v8;
                    v13 = *(uint16_u *)(v19 - 4) + *(uint32_u *)(v19 - 12);
                    goto continue_b11;
                }
                if ((int32_t)v15 > 0) {
                    v15 = (uint32_t)(v15 - 1);
                } else {
                    break;
                }
            }
        } else {
            v20 = v14->f0x76_16;
            if (v20 != 0) {
                v21 = (void *)v14->f0x38_64;
                v22 = (uint64_t)((uint32_t)v20 << 3) * 3;
                v23 = 0;
                for (;;) {
                    v24 = v21 + v23;
                    v25 = *(uint8_t *)(v24 + 22);
                    v26 = (uint32_t)1 << (v25 & 0x1f);
                    v27 = -v26 & (uint32_t)(v13 + v26 - 1);
                    *(uint32_u *)(v24 + 12) = v27;
                    v13 = *(uint16_u *)(v24 + 20) + v27;
                    v8 = v8 > v25 ? v8 : (uint32_t)v25;
                    v23 = v23 + 24;
                    if (v22 == v23) break;
                }
            } else {
                v8 = v8;
            }
            v14->f0x70_16 = v13;
            v8 = v8;
        }
    continue_b11:
        v12 = v12 + 1;
    } while (v12 != v3);
    a1->f0x72_8 = v8;
    return v2;
}
