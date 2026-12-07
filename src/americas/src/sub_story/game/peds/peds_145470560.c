#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_142374db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142374f00.h"
#include "americas/src/sub_story/game/task/ai_142376830.h"
#include "americas/src/sub_story/game/task/ai_142376940.h"
#include "americas/src/sub_story/game/task/ai_142376a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"
#include "americas/src/sub_story/game/system/system_145eab7c0.h"

uint64_t sub_145470560(void)
{
    int32_t v1, v164, v188;
    uint8_t v2, v3;
    uint32_t v4, v23, v43, v63, v82, v101, v121, v122, v123, v124, v129, v132, v135, v137, v138, v141,
        v143, v144, v145, v146, v147, v148, v150, v152, v153, v154, v160, v161, v162, v165, v166, v167,
        v168, v169, v170, v176, v179, v182, v183, v184, v186, v192, v194, v195, v198, v199, v200, v201,
        v205, v207, v208, v209, v212, v214, v215, v216, v217, v218, v219, v220, v226, v227, v233, v239,
        v240, v244, v245;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v125, v126, v127, v131, v133, v134, v139, v142, v155, v156, v157, v158, v171, v172, v174, v178,
        v187, v189, v190, v191, v196, v202, v203, v204, v210, v213, v221, v222, v224, v228, v229, v230,
        v231, v232, v234, v235, v236, v241, v246;
    struct s_145470560_35 *v42;
    void *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v128, *v130, *v151, *v159, *v175, *v177, *v181, *v185, *v242, *v243;
    struct s_145472d40_0 *v120;
    uint128_t v136, v140, v193, v197, v206, v211, v225, v238;
    struct s_145470560_36 *v149;
    bool v163, v180;
    int64_t v173;
    struct s_145470560_38 *v223, *v237;
    struct s_145471ea0_0 *v247;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[72];

    if (__builtin_expect(!!(*(int32_u *)&g_147525970 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147525970);
        if (*(uint32_u *)&g_147525970 == -1) {
            *(uint64_u *)&g_147525060 = 16;
            *(uint64_u *)g_147525070 = 0x8080808080808080;
            *(uint64_u *)(g_147525070 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525100 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525100 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525190 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525190 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525220 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525220 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475252b0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475252b0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525340 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525340 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475253d0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475253d0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525460 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525460 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475254f0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475254f0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525580 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525580 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525610 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525610 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475256a0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475256a0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525730 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525730 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475257c0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475257c0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525850 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525850 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475258e0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475258e0 + 8) = 0x8080808080808080;
            atexit(sub_142376830);
            sub_1455db934(&g_147525970);
        }
    }
    v1 = *(uint32_u *)&g_147526290;
    if (__builtin_expect(!!(v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147526290);
        if (*(uint32_u *)&g_147526290 != -1) {
        } else {
            *(uint64_u *)&g_147525980 = 16;
            *(uint64_u *)g_147525990 = 0x8080808080808080;
            *(uint64_u *)(g_147525990 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525a20 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525a20 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525ab0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525ab0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525b40 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525b40 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525bd0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525bd0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525c60 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525c60 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525cf0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525cf0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525d80 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525d80 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525e10 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525e10 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525ea0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525ea0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525f30 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525f30 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525fc0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525fc0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526050 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526050 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475260e0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475260e0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526170 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526170 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526200 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526200 + 8) = 0x8080808080808080;
            atexit(sub_142376940);
            sub_1455db934(&g_147526290);
        }
    }
    v2 = *(uint8_t *)&g_149feffb2;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v4 = *(uint32_u *)&g_149ff8320;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (uint64_t)v4 * 8592;
            v6 = 0;
            do {
                v7 = v6 + (uint64_t)g_149ff8330;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + (uint64_t)g_149ff8331;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + (uint64_t)g_149ff8332;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + (uint64_t)g_149ff8333;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + (uint64_t)g_149ff8334;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + (uint64_t)g_149ff8335;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + (uint64_t)g_149ff8336;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + (uint64_t)g_149ff8337;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + (uint64_t)g_149ff8338;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + (uint64_t)g_149ff8339;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + (uint64_t)g_149ff833a;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + (uint64_t)g_149ff833b;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + (uint64_t)g_149ff833c;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + (uint64_t)g_149ff833d;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + (uint64_t)g_149ff833e;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v6 + (uint64_t)g_149ff833f;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v6 = v6 + 8592;
            } while (v5 != v6);
            v3 = *(uint8_t *)&g_149feffb2;
        }
        *(uint32_u *)&g_149ff8324 = 0;
    }
    if (__builtin_expect(!!((v3 & 1) != 0 || *(uint8_t *)&g_149ff00f4 != 0 || *(uint8_t *)&g_149ff826f == 0), 0)) {
        v23 = *(uint32_u *)&g_149ff5840;
        if (v23 != 0) {
            v24 = (uint64_t)v23 * 400;
            v25 = 0;
            do {
                v26 = v25 + (uint64_t)g_149ff5850;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v25 + (uint64_t)g_149ff5851;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v25 + (uint64_t)g_149ff5852;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v25 + (uint64_t)g_149ff5853;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v25 + (uint64_t)g_149ff5854;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v25 + (uint64_t)g_149ff5855;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v25 + (uint64_t)g_149ff5856;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v25 + (uint64_t)g_149ff5857;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v25 + (uint64_t)g_149ff5858;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v25 + (uint64_t)g_149ff5859;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v25 + (uint64_t)g_149ff585a;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v25 + (uint64_t)g_149ff585b;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v25 + (uint64_t)g_149ff585c;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v25 + (uint64_t)g_149ff585d;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v25 + (uint64_t)g_149ff585e;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v25 + (uint64_t)g_149ff585f;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v25 = v25 + 400;
            } while (v24 != v25);
        }
        *(uint32_u *)&g_149ff5844 = 0;
    }
    v42 = *(ptr_u *)&g_149ff82c0;
    if (__builtin_expect(!!(v42 != NULL && (*(uint8_t *)&g_149feffb2 != 0 || v42->f0x4_8 != 0 || v42->f0x817f_8 == 0)), 1)) {
        v43 = v42->f0x5750_32;
        if (v43 != 0) {
            v44 = (uint64_t)v43 * 400;
            v45 = 0;
            do {
                v46 = (void *)v42 + v45;
                v47 = v46 + 0x5760;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v46 + 0x5761;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v46 + 0x5762;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v46 + 0x5763;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v46 + 0x5764;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v46 + 0x5765;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v46 + 0x5766;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v46 + 0x5767;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v46 + 0x5768;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v46 + 0x5769;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v46 + 0x576a;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v46 + 0x576b;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v46 + 0x576c;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v46 + 0x576d;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v46 + 0x576e;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v46 + 0x576f;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v45 = v45 + 400;
            } while (v44 != v45);
        }
        v42->f0x5754_32 = 0;
    }
    v63 = *(uint32_u *)&g_14a019c30;
    if (v63 != 0) {
        v64 = (uint64_t)v63 * 272;
        v65 = 0;
        do {
            v66 = v65 + (uint64_t)g_14a019c40;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v65 + (uint64_t)g_14a019c41;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v65 + (uint64_t)g_14a019c42;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v65 + (uint64_t)g_14a019c43;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v65 + (uint64_t)g_14a019c44;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v65 + (uint64_t)g_14a019c45;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v71)), 0)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v65 + (uint64_t)g_14a019c46;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v72)), 0)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v65 + (uint64_t)g_14a019c47;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v65 + (uint64_t)g_14a019c48;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v65 + (uint64_t)g_14a019c49;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v65 + (uint64_t)g_14a019c4a;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v65 + (uint64_t)g_14a019c4b;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v65 + (uint64_t)g_14a019c4c;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v65 + (uint64_t)g_14a019c4d;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v65 + (uint64_t)g_14a019c4e;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v65 + (uint64_t)g_14a019c4f;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v65 = v65 + 272;
        } while (v64 != v65);
    }
    v82 = *(uint32_u *)&g_147525060;
    *(uint32_u *)&g_14a019c34 = 0;
    if (v82 != 0) {
        v83 = ((uint64_t)v82 << 4) + ((uint64_t)v82 << 7);
        v84 = 0;
        do {
            v85 = v84 + (uint64_t)g_147525070;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v84 + (uint64_t)g_147525071;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v84 + (uint64_t)g_147525072;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v84 + (uint64_t)g_147525073;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v84 + (uint64_t)g_147525074;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v84 + (uint64_t)g_147525075;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v90)), 0)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v84 + (uint64_t)g_147525076;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v91)), 0)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v84 + (uint64_t)g_147525077;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v84 + (uint64_t)g_147525078;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v84 + (uint64_t)g_147525079;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v84 + (uint64_t)g_14752507a;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v84 + (uint64_t)g_14752507b;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v84 + (uint64_t)g_14752507c;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v84 + (uint64_t)g_14752507d;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v84 + (uint64_t)g_14752507e;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v84 + (uint64_t)g_14752507f;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v84 = v84 + 144;
        } while (v83 != v84);
    }
    v101 = *(uint32_u *)&g_147525980;
    *(uint32_u *)&g_147525064 = 0;
    if (v101 != 0) {
        v102 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 7);
        v103 = 0;
        do {
            v104 = v103 + (uint64_t)g_147525990;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v103 + (uint64_t)g_147525991;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v103 + (uint64_t)g_147525992;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v103 + (uint64_t)g_147525993;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v103 + (uint64_t)g_147525994;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v103 + (uint64_t)g_147525995;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v103 + (uint64_t)g_147525996;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v103 + (uint64_t)g_147525997;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v103 + (uint64_t)g_147525998;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v103 + (uint64_t)g_147525999;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v103 + (uint64_t)g_14752599a;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v103 + (uint64_t)g_14752599b;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v103 + (uint64_t)g_14752599c;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v103 + (uint64_t)g_14752599d;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v103 + (uint64_t)g_14752599e;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v103 + (uint64_t)g_14752599f;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v103 = v103 + 144;
        } while (v102 != v103);
    }
    *(uint32_u *)&g_147525984 = 0;
    if ((uint8_t)sub_140b108e0() != 0) {
        sub_145472d40(&g_149ff00f0);
    }
    v120 = *(ptr_u *)&g_149ff82c0;
    if (v120 != NULL) {
        if ((uint8_t)sub_140b108c0() != 0) {
            sub_145472d40(v120);
        }
    }
    if ((uint8_t)sub_140b108e0() != 0) {
        v121 = *(uint32_u *)&g_149ff3730;
        v122 = v121 << 4;
        if (__builtin_expect(!!(v122 == 0), 0)) {
            v123 = 0;
        } else {
            v123 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v123 >> 4) * 528 + (v123 & 0xf) + 0x3790))) break;
                v124 = v123 + 1;
                if (v122 == v124) {
                    v123 = v122;
                    break;
                }
                v123 = v124;
            }
        }
        v125 = (uint64_t)(v121 & 0xfffffff) * 528;
        v126 = (uint64_t)(v123 >> 4) * 528 + ((v123 & 0xf) << 5);
        if (v126 != v125) {
            v127 = v125 + 16;
            v128 = (void *)(v126 + 16);
            do {
                v129 = *(uint32_u *)&g_149ff8320;
                v130 = (void *)g_149ff3740 + (uint64_t)v128;
                if (v129 != 0) {
                    v131 = *(uint64_u *)v130;
                    v132 = v129 - 1;
                    v133 = ((v131 >> 33) ^ v131) * 0xff51afd7ed558ccd;
                    v134 = ((v133 >> 33) ^ v133) * 0xc4ceb9fe1a85ec53;
                    v135 = (v134 >> 33) ^ v134;
                    v136 = (uint8_t)v135 & 0x7f;
                    v137 = v135 >> 7;
                    for (;;) {
                        v138 = v137 & v132;
                        v139 = (uint64_t)v138 * 8592;
                        v140 = *(uint128_t *)(g_149ff8330 + v139);
                        v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v141 != 0), 0)) {
                            v142 = v139 + (uint64_t)&g_149ff8340;
                            v143 = (uint16_t)v141;
                            do {
                                v144 = ctz32(v143);
                                if (__builtin_expect(!!(*(uint64_u *)(v142 + (uint64_t)v144 * 536) == v131), 1)) {
                                    if ((v144 | (v138 << 4)) == -1) goto break_b170;
                                    goto L_b140;
                                }
                                v145 = (v143 - 1) & v143;
                                v143 = v145;
                            } while (v143 != 0);
                        }
                        if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                        v137 = v138 + 1;
                    }
                }
            break_b170:
                sub_140b10910(&g_147525980, local_88, v130);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v146 = *(uint32_u *)&local_88[12];
                    *(uint64_u *)((uint64_t)(v146 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v146 & 0xf) << 3) + 16) = *(uint64_u *)v130;
                }
            L_b140:
                sub_140b10910(&g_147525060, local_88, v130);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v147 = *(uint32_u *)&local_88[12];
                    *(uint64_u *)((uint64_t)(v147 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v147 & 0xf) << 3) + 16) = *(uint64_u *)v130;
                }
                if (v123 == v122) {
                    v148 = v122;
                    goto continue_b147;
                }
                v148 = v123 + 1;
                for (;;) {
                    if (v148 >= v122) {
                        if (v148 == v122) {
                            v148 = v122;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v148 >> 4) * 528 + (v148 & 0xf) + 0x3790))) break;
                    v148 = v148 + 1;
                }
            continue_b147:
                v128 = (void *)((uint64_t)(v148 >> 4) * 528 + ((v148 & 0xf) << 5) + 16);
                v123 = v148;
            } while ((uint64_t)v128 != v127);
        }
    }
    v149 = *(ptr_u *)&g_149ff82c0;
    if (__builtin_expect(!!(v149 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140b108c0() != 0), 0)) {
            v150 = v149->f0x3640_32;
            v151 = (void *)v149 + 0x3650;
            v152 = v150 << 4;
            if (v152 == 0) {
                v153 = 0;
            } else {
                v153 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v151 + (uint64_t)(v153 >> 4) * 528 + (v153 & 0xf)))) break;
                    v154 = v153 + 1;
                    if (v152 == v154) {
                        v153 = v152;
                        break;
                    }
                    v153 = v154;
                }
            }
            v155 = (uint64_t)(v150 & 0xfffffff) * 528;
            v156 = (uint64_t)(v153 >> 4) * 528 + ((v153 & 0xf) << 5);
            if (v156 != v155) {
                v157 = v155 + 16;
                v158 = v156 + 16;
                for (;;) {
                    v159 = v151 + v158;
                    if (__builtin_expect(!!((uint32_t)sub_145eab7c0(*(uint64_u *)v159) == -1), 0)) {
                        sub_140b10910(&g_147525980, local_88, v159);
                        if (*(uint8_t *)&local_88[16] == 1) {
                            v160 = *(uint32_u *)&local_88[12];
                            *(uint64_u *)((uint64_t)(v160 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v160 & 0xf) << 3) + 16) = *(uint64_u *)v159;
                        }
                    }
                    sub_140b10910(&g_147525060, local_88, v159);
                    if (*(uint8_t *)&local_88[16] == 1) {
                        v161 = *(uint32_u *)&local_88[12];
                        *(uint64_u *)((uint64_t)(v161 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v161 & 0xf) << 3) + 16) = *(uint64_u *)v159;
                    }
                    if (v153 != v152) {
                        v162 = v153 + 1;
                        for (;;) {
                            v163 = v162 == v152;
                            if (v162 >= v152) {
                                if (v163) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v151 + (uint64_t)(v162 >> 4) * 528 + (v162 & 0xf)))) goto L_b331;
                            v162 = v162 + 1;
                        }
                        v162 = v152;
                    } else {
                        v162 = v152;
                    }
                L_b331:
                    v158 = (uint64_t)(v162 >> 4) * 528 + ((v162 & 0xf) << 5) + 16;
                    if (v158 == v157) break;
                    v153 = v162;
                }
            }
        }
    }
    v164 = *(uint32_u *)&g_149ff8324 - *(uint32_u *)&g_149ff8320 * 1392 / 100 + *(uint32_u *)&g_147525984;
    if (__builtin_expect(!!(*(int32_u *)&g_1475262a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1475262a8);
        if (*(uint32_u *)&g_1475262a8 == -1) {
            *(uint128_u *)&g_147526298 = 0;
            atexit(sub_142376a50);
            sub_1455db934(&g_1475262a8);
        }
    }
    if (v164 > 0) {
        v165 = *(uint32_u *)&g_149ff8320;
        v166 = v165 * 1392 / 100;
        if (__builtin_expect(!!(*(uint32_u *)&g_147526298 < v166), 0)) {
            sub_145928cd0(&g_147526298, v166);
            v167 = *(uint32_u *)&g_149ff8320;
        } else {
            v167 = v165;
        }
        *(uint32_u *)&g_14752629c = 0;
        v168 = v167 << 4;
        if (__builtin_expect(!!(v168 == 0), 1)) {
            v169 = 0;
        } else {
            v169 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v169 >> 4) * 8592 + (v169 & 0xf) + 0x8380))) break;
                v170 = v169 + 1;
                if (v168 == v170) {
                    v169 = v168;
                    break;
                }
                v169 = v170;
            }
        }
        v171 = (uint64_t)(v167 & 0xfffffff) * 8592;
        v172 = (uint64_t)(v169 >> 4) * 8592 + (v169 & 0xf) * 536;
        if (v172 == v171) {
            v173 = 0;
        } else {
            v174 = v171 + 16;
            v175 = (void *)(v172 + 16);
            do {
                v176 = *(uint32_u *)&g_14752629c;
                v177 = *(ptr_u *)&g_1475262a0;
                v178 = *(uint64_u *)(g_149ff8330 + (uint64_t)v175);
                *(uint32_u *)&g_14752629c = v176 + 1;
                *(uint64_u *)(v177 + ((uint64_t)v176 << 3)) = v178;
                if (v169 == v168) {
                    v179 = v168;
                    goto continue_b182;
                }
                v179 = v169 + 1;
                for (;;) {
                    v180 = v179 == v168;
                    if (v179 >= v168) {
                        if (__builtin_expect(!!(v180), 1)) {
                            v179 = v168;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v179 >> 4) * 8592 + (v179 & 0xf) + 0x8380))) break;
                    v179 = v179 + 1;
                }
            continue_b182:
                v175 = (void *)((uint64_t)(v179 >> 4) * 8592 + (v179 & 0xf) * 536 + 16);
                v169 = v179;
            } while ((uint64_t)v175 != v174);
            v173 = *(uint32_u *)&g_14752629c;
        }
        v181 = *(ptr_u *)&g_1475262a0;
        sub_140b12cc0(v181, v181 + (v173 << 3), v173);
        v182 = *(uint32_u *)&g_14752629c;
        *(uint64_u *)&local_88[56] = v182;
        if (v182 != 0) {
            v183 = *(uint32_u *)&g_149ff8320;
            v184 = *(uint32_u *)&g_147525060;
            v185 = *(ptr_u *)&g_1475262a0;
            v186 = *(uint32_u *)&g_149ff8324;
            local_8c = v183 - 1;
            *(uint64_u *)&local_88[48] = v184;
            *(uint32_u *)&local_88[40] = v184 - 1;
            *(ptr_u *)&local_88[24] = v185;
            v187 = 0;
            v188 = 0;
            for (;;) {
                if (*(uint32_u *)&local_88[48] != 0) {
                    v189 = *(uint64_u *)(v185 + (v187 << 3));
                    v190 = ((v189 >> 33) ^ v189) * 0xff51afd7ed558ccd;
                    v191 = ((v190 >> 33) ^ v190) * 0xc4ceb9fe1a85ec53;
                    v192 = (v191 >> 33) ^ v191;
                    v193 = (uint8_t)v192 & 0x7f;
                    v194 = v192 >> 7;
                    for (;;) {
                        v195 = v194 & *(uint32_u *)&local_88[40];
                        v196 = (uint64_t)v195 * 144 + (uint64_t)g_147525070;
                        v197 = *(uint128_t *)v196;
                        v198 = movemask8x16(v_eq8x16(v197, v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v198 != 0) {
                            v199 = (uint16_t)v198;
                            for (;;) {
                                v200 = ctz32(v199);
                                if (__builtin_expect(!!(*(uint64_u *)(v196 + ((uint64_t)v200 << 3) + 16) == v189), 1)) {
                                    if ((v200 | (v195 << 4)) == -1) goto break_b192;
                                    goto L_b214;
                                }
                                v201 = (v199 - 1) & v199;
                                if (v201 == 0) break;
                                v199 = v201;
                            }
                        }
                        if (movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0)) != 0) break;
                        v194 = v195 + 1;
                    }
                }
            break_b192:
                *(uint32_u *)&local_88[44] = v188;
                if (__builtin_expect(!!(v183 == 0), 1)) {
                    v188 = *(uint32_u *)&local_88[44] + 1;
                } else {
                    v202 = *(uint64_u *)(v185 + (v187 << 3));
                    local_90 = v186;
                    *(uint64_u *)&local_88[32] = v187;
                    v203 = ((v202 >> 33) ^ v202) * 0xff51afd7ed558ccd;
                    v204 = ((v203 >> 33) ^ v203) * 0xc4ceb9fe1a85ec53;
                    v205 = (v204 >> 33) ^ v204;
                    v206 = (uint8_t)v205 & 0x7f;
                    v207 = v205 >> 7;
                    for (;;) {
                        v208 = local_8c;
                        v209 = v207 & v208;
                        v210 = (uint64_t)v209 * 8592;
                        v211 = *(uint128_t *)(g_149ff8330 + v210);
                        v212 = movemask8x16(v_eq8x16(v211, v_shuffle8x16(v206, v206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v212 != 0) {
                            v213 = v210 + (uint64_t)&g_149ff8340;
                            v214 = (uint16_t)v212;
                            do {
                                v215 = ctz32(v214);
                                if (*(uint64_u *)(v213 + (uint64_t)v215 * 536) != v202) goto continue_1454716e7;
                                v216 = (v209 << 4) | v215;
                                if (__builtin_expect(!!(v216 == -1), 0)) {
                                    v185 = *(ptr_u *)&local_88[24];
                                    v186 = local_90;
                                } else {
                                    v217 = v216 >> 4;
                                    v218 = v217;
                                    v219 = v208;
                                    v220 = v215 & 0xf;
                                    for (;;) {
                                        v221 = v217;
                                        v222 = v221 * 8592;
                                        v223 = (void *)&g_149ff8340 + v222;
                                        v224 = v222 + (uint64_t)g_149ff8330;
                                        v225 = *(uint128_t *)v224;
                                        v226 = movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0));
                                        v227 = v226 == 0 ? 16 : ctz32(v226);
                                        if (__builtin_expect(!!(v217 == v218), 1)) {
                                            v228 = v227;
                                            v229 = v220;
                                        } else {
                                            if (v227 == 0) break;
                                            *(ptr_u *)&local_88[64] = v223;
                                            v229 = 0;
                                            for (;;) {
                                                v230 = v223->f0x0_64;
                                                v231 = ((v230 >> 33) ^ v230) * 0xff51afd7ed558ccd;
                                                v232 = ((v231 >> 33) ^ v231) * 0xc4ceb9fe1a85ec53;
                                                v233 = (((uint32_t)(v232 >> 33) ^ (uint32_t)v232) >> 7) & v219;
                                                if (v218 - v233 + (v218 < v233 ? v183 : 0) <= (v217 < v233 ? v183 : 0) + (v217 - v233)) break;
                                                v229 = v229 + 1;
                                                if (v227 == v229) {
                                                    v228 = v227;
                                                    goto L_b208;
                                                }
                                                v223 = (void *)v223 + 536;
                                            }
                                            v234 = v220;
                                            v235 = (uint64_t)v218 * 8592 + (uint64_t)g_149feffb0;
                                            *(uint8_t *)(v234 + v235 + 0x8380) = *(uint8_t *)(v224 + v229);
                                            v236 = v234 * 536 + v235;
                                            *(uint64_u *)(v236 + 0x8390) = v223->f0x0_64;
                                            memcpy(v236 + 0x8398, (void *)v223 + 8, 512);
                                            *(uint64_u *)(v236 + 0x8598) = v223->f0x208_64;
                                            *(uint8_t *)(v236 + 0x85a0) = v223->f0x210_8;
                                            v237 = *(ptr_u *)&local_88[64];
                                            *(uint32_u *)(v236 + 0x85a4) = v223->f0x214_32;
                                            v238 = *(uint128_t *)v224;
                                            v239 = movemask8x16(v_select8x16(v238, v_neg8x16(v238), v238) & v_ne8x16(v238, 0));
                                            v228 = v239 == 0 ? 16 : ctz32(v239);
                                            v223 = v237;
                                            v219 = local_8c;
                                        }
                                        v240 = v228 - 1;
                                        if (v240 == (uint32_t)v229) {
                                            v218 = v221;
                                            v220 = v229;
                                        } else {
                                            v241 = (uint32_t)v229;
                                            *(uint8_t *)(v224 + v241) = *(uint8_t *)(v224 + v240);
                                            v242 = (void *)v223 + (uint64_t)v240 * 536;
                                            v243 = (void *)v223 + v241 * 536;
                                            *(uint64_u *)v243 = *(uint64_u *)v242;
                                            memcpy(v243 + 8, v242 + 8, 512);
                                            *(uint64_u *)(v243 + 520) = *(uint64_u *)(v242 + 520);
                                            *(uint8_t *)(v243 + 528) = *(uint8_t *)(v242 + 528);
                                            v219 = local_8c;
                                            *(uint32_u *)(v243 + 532) = *(uint32_u *)(v242 + 532);
                                            v218 = v221;
                                            v220 = v240;
                                        }
                                    L_b208:
                                        if ((uint32_t)v228 != 16) break;
                                        v217 = (v217 + 1) & v219;
                                    }
                                    v185 = *(ptr_u *)&local_88[24];
                                    v244 = local_90 - 1;
                                    *(uint8_t *)(g_149feffb0 + (uint64_t)v218 * 8592 + v220 + 0x8380) = 128;
                                    *(uint32_u *)&g_149ff8324 = v244;
                                    v186 = v244;
                                }
                                v187 = *(uint64_u *)&local_88[32];
                                v188 = *(uint32_u *)&local_88[44] + 1;
                                goto L_b214;
                            continue_1454716e7:
                                v245 = (v214 - 1) & v214;
                                v214 = v245;
                            } while (v214 != 0);
                        }
                        if (movemask8x16(v_select8x16(v211, v_neg8x16(v211), v211) & v_ne8x16(v211, 0)) != 0) break;
                        v207 = v209 + 1;
                    }
                    v187 = *(uint64_u *)&local_88[32];
                    v185 = *(ptr_u *)&local_88[24];
                    v186 = local_90;
                    v188 = *(uint32_u *)&local_88[44] + 1;
                }
            L_b214:
                v187 = v187 + 1;
                if (v187 >= *(uint64_u *)&local_88[56] || v188 >= v164) break;
            }
        }
    }
    v246 = sub_140b108e0();
    if ((uint8_t)v246 != 0) {
        v246 = sub_145471ea0(&g_149ff00f0);
    }
    v247 = *(ptr_u *)&g_149ff82c0;
    if (v247 != NULL) {
        v246 = sub_140b108c0();
        if ((uint8_t)v246 != 0) {
            return sub_145471ea0(v247);
        }
    }
    return v246;
}

int8_t sub_145471e90(uint8_t a1)
{
    return (a1 & 0xfe) == 2;
}

uint64_t sub_145471ea0(struct s_145471ea0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v18, v19, v22, v24, v25, v29, v30, v31, v32, v33, v34, v35,
        v37, v39, v40, v41, v48, v49, v52, v54, v55, v58, v60, v61, v62, v63, v65, v67, v68, v72, v73,
        v76, v78, v79, v82, v84, v85, v86, v87, v88, v90;
    void *v2, *v7, *v20, *v23, *v38, *v46, *v64, *v89;
    uint64_t v6, v8, v9, v12, v14, v15, v16, v26, v27, v28, v36, v42, v43, v44, v45, v47, v50, v51, v56,
        v59, v66, v69, v70, v71, v74, v75, v80, v83, v91;
    uint128_t v17, v21, v53, v57, v77, v81;
    struct s_145471ea0_32 *v92;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = a1->f0x5750_32;
    v2 = (void *)a1 + 0x5760;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = (void *)a1 + 0x7070;
        v8 = v6 + 16;
        v9 = v1;
        v10 = v3;
        do {
            v11 = a1->f0x7060_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = *(uint64_u *)(v2 + v8);
                v13 = v11 - 1;
                v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                v16 = (v15 >> 33) ^ v15;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = (uint32_t)v16 >> 7;
                for (;;) {
                    v19 = v18 & v13;
                    v20 = v7 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        local_70 = v9;
                        v23 = v20 + 16;
                        v24 = (uint16_t)v22;
                        for (;;) {
                            *(uint32_u *)local_78 = v24;
                            v25 = ctz32(v24);
                            v26 = *(uint64_u *)(v23 + (v25 << 4));
                            v27 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
                            v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                            if (__builtin_expect(!!(((v28 >> 33) ^ v28) == v16), 0)) {
                                v9 = local_70;
                                if ((v25 | (v19 << 4)) == -1) goto break_b21;
                                if (v4 == v10) {
                                    v10 = v4;
                                    goto continue_b27;
                                }
                                for (;;) {
                                    v29 = v4 + 1;
                                    if (v29 >= v10) {
                                        if (v29 == v10) break;
                                        v4 = v29;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                                            v4 = v29;
                                            goto continue_b27;
                                        }
                                        v4 = v29;
                                    }
                                }
                                v4 = v10;
                                goto continue_b27;
                            }
                            v30 = *(uint32_u *)local_78;
                            v31 = (v30 - 1) & v30;
                            if (v31 == 0) {
                                v9 = local_70;
                                break;
                            }
                            v24 = v31;
                        }
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b21:
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v32 = v4 + 1;
                    if (v10 == v32) {
                        v4 = v10;
                        break;
                    }
                    v4 = v32;
                }
            }
            sub_140b11000((void *)a1 + 0x5750, v4);
            v33 = a1->f0x5750_32;
            v34 = v33 << 4;
            if (__builtin_expect(!!(v4 == v34), 0)) {
                v9 = v33;
                v10 = v4;
            } else {
                for (;;) {
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))), 1)) {
                        v9 = v33;
                        v10 = v34;
                        break;
                    }
                    v35 = v4 + 1;
                    if (v34 == v35) {
                        v10 = v34;
                        v9 = v33;
                        v4 = v10;
                        break;
                    }
                    v4 = v35;
                }
            }
        continue_b27:
            v36 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
            v8 = v36 + 16;
        } while (v36 != (uint64_t)((uint32_t)v9 & 0xfffffff) * 400);
    }
    v37 = a1->f0x3640_32;
    v38 = (void *)a1 + 0x3650;
    v39 = v37 << 4;
    if (__builtin_expect(!!(v39 == 0), 0)) {
        v40 = 0;
    } else {
        v40 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 528 + (v40 & 0xf)))) break;
            v41 = v40 + 1;
            if (v39 == v41) {
                v40 = v39;
                break;
            }
            v40 = v41;
        }
    }
    v42 = (uint64_t)(v37 & 0xfffffff) * 528;
    v43 = (uint64_t)(v40 >> 4) * 528;
    *(uint64_u *)local_78 = v42;
    v44 = v43 + ((v40 & 0xf) << 5);
    if (v44 == v42) {
        return v43;
    }
    *(uint64_u *)local_78 = *(uint64_u *)local_78 + 16;
    v45 = v44 + 16;
    do {
        v46 = v38 + v45;
        v47 = *(uint64_u *)v46;
        local_48 = v47;
        *(uint64_u *)&local_68[24] = *(uint64_u *)(v46 + 8);
        v48 = *(uint32_u *)&g_149ff8320;
        if (v48 != 0) {
            v49 = v48 - 1;
            v50 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
            v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
            v52 = (v51 >> 33) ^ v51;
            v53 = (uint8_t)v52 & 0x7f;
            v54 = v52 >> 7;
            for (;;) {
                v55 = v54 & v49;
                v56 = (uint64_t)v55 * 8592;
                v57 = *(uint128_t *)(g_149ff8330 + v56);
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v58 != 0), 0)) {
                    v59 = v56 + (uint64_t)&g_149ff8340;
                    v60 = (uint16_t)v58;
                    do {
                        v61 = ctz32(v60);
                        if (*(uint64_u *)(v59 + (uint64_t)v61 * 536) != v47) goto continue_1454724f5;
                        if ((v61 | (v55 << 4)) == -1) goto break_b45;
                        sub_145472600(local_68, &local_48);
                        v62 = *(uint32_u *)&local_68[12];
                        if ((*(uint8_t *)((uint64_t)(v62 & 0xf) * 536 + ((uint64_t)(v62 >> 4) * 8592 + *(uint64_u *)local_68) + 544) & 1) == 0) goto break_b45;
                        sub_140b10dd0(local_68, &local_48);
                        v63 = *(uint32_u *)&local_68[12];
                        v65 = v63 & 0xf;
                        v64 = *(ptr_u *)local_68;
                        v66 = v63 >> 4;
                        if (*(uint8_t *)&local_68[16] == 1) {
                            *(uint64_u *)(v64 + v66 * 272 + (v65 << 4) + 16) = v47;
                        }
                        *(uint64_u *)(v64 + v66 * 272 + (v65 << 4) + 24) = 0;
                        goto break_b45;
                    continue_1454724f5:
                        v67 = (v60 - 1) & v60;
                        v60 = v67;
                    } while (v60 != 0);
                }
                if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                v54 = v55 + 1;
            }
        }
    break_b45:
        sub_145472600(local_68, &local_48);
        v68 = *(uint32_u *)&local_68[12];
        local_70 = v47;
        v69 = v68 & 0xf;
        v70 = (uint64_t)(v68 >> 4) * 8592 + *(uint64_u *)local_68;
        *(uint32_u *)(v69 * 536 + v70 + 548) = (uint32_t)sub_144ee1290();
        v71 = local_70;
        v72 = *(uint32_u *)&g_14a019c30;
        if (v72 != 0) {
            v73 = v72 - 1;
            v74 = ((v71 >> 33) ^ v71) * 0xff51afd7ed558ccd;
            v75 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
            v76 = (v75 >> 33) ^ v75;
            v77 = (uint8_t)v76 & 0x7f;
            v78 = v76 >> 7;
            for (;;) {
                v79 = v78 & v73;
                v80 = (uint64_t)v79 * 272;
                v81 = *(uint128_t *)(g_14a019c40 + v80);
                v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v82 != 0) {
                    v83 = v80 + (uint64_t)&g_14a019c50;
                    v84 = (uint16_t)v82;
                    do {
                        v85 = ctz32(v84);
                        if (*(uint64_u *)(v83 + (v85 << 4)) == v71) {
                            if ((v85 | (v79 << 4)) == -1) goto break_b58;
                            goto L_b51;
                        }
                        v86 = (v84 - 1) & v84;
                        v84 = v86;
                    } while (v84 != 0);
                }
                if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) break;
                v78 = v79 + 1;
            }
        }
    break_b58:
        sub_145472600(local_68, &local_48);
        v87 = *(uint32_u *)&local_68[12];
        if ((uint8_t)sub_1454728c0(v71, (uint64_t)(v87 & 0xf) * 536 + ((uint64_t)(v87 >> 4) * 8592 + *(uint64_u *)local_68) + 24, 1) != 0) {
            sub_140b10dd0(local_68, &local_48);
            v88 = *(uint32_u *)&local_68[12];
            v89 = *(ptr_u *)local_68;
            v90 = v88 & 0xf;
            v91 = v88 >> 4;
            if (*(uint8_t *)&local_68[16] != 1) {
                *(uint64_u *)(v89 + v91 * 272 + (v90 << 4) + 24) = 0;
            } else {
                *(uint64_u *)(v89 + v91 * 272 + (v90 << 4) + 16) = v71;
                *(uint64_u *)(v89 + v91 * 272 + (v90 << 4) + 24) = 0;
            }
        } else {
            v92 = *(ptr_u *)&local_68[24];
            sub_140b10b00(v92->f0x20_64, v92->f0x28_64, v71);
        }
    L_b51:
        if (v40 == v39) {
            v43 = v39;
            goto continue_b56;
        }
        v43 = v40 + 1;
        for (;;) {
            if ((uint32_t)v43 >= v39) {
                if ((uint32_t)v43 == v39) {
                    v43 = v39;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)((uint32_t)v43 >> 4) * 528 + ((uint32_t)v43 & 0xf)))) break;
            v43 = (uint32_t)v43 + 1;
        }
    continue_b56:
        v45 = (uint64_t)((uint32_t)v43 >> 4) * 528 + (((uint32_t)v43 & 0xf) << 5) + 16;
        v40 = v43;
    } while (v45 != *(uint64_u *)local_78);
    return v43;
}

void sub_145472600(struct s_145472600_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v2, v4, v5, v10, v11, v14, v31;
    uint8_t v7;
    uint128_t v12;
    void *v32, *v33;

    v1 = *(uint32_u *)&g_149ff8320;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 8592;
        v11 = v10 + (uint64_t)g_149ff8330;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_149ff8340;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (uint64_t)v16 * 536) != v2) goto continue_14547271d;
                v17 = v1 << 4;
                v18 = v16 | (v9 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v20 >> 4) * 8592 + (v20 & 0xf) + 0x8380))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a1->f0x8_32 = v17;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_149ff8330;
                return;
            continue_14547271d:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_145472732;
        v24 = *(uint32_u *)&g_149ff8324;
        if (__builtin_expect(!!(v24 == v1 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v7;
        v27 = (v9 << 4) | v25;
        *(uint32_u *)&g_149ff8324 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v29 >> 4) * 8592 + (v29 & 0xf) + 0x8380))) {
                    v28 = v29;
                    goto L_b19;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b19:
        a1->f0x0_64 = (uint64_t)g_149ff8330;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        v31 = (uint64_t)(v28 & 0xf) * 536 + ((uint64_t)(v28 >> 4) * 8592 + (uint64_t)g_149ff8330);
        *(uint64_u *)(v31 + 16) = *(uint64_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = (void *)(v31 + 24);
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v32, 0, 512);
        }
        *(uint64_u *)(v31 + 536) = 0x7f7fffff;
        v33 = (void *)(v31 + 544);
        *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfe;
        *(uint32_u *)(v31 + 548) = 0;
        break;
    continue_145472732:
        v8 = v9 + 1;
    }
    return;
}

int8_t sub_1454728c0(uint64_t a1, struct s_1454728c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v30, v33, v36, v43, v49;
    uint32_t v3, v4, v6, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v37, v38, v45, v46, v48;
    uint8_t v5;
    void *v7, *v11, *v14, *v31, *v32, *v34, *v35, *v44;
    uint128_t v12;
    bool v39, v42, v47;
    float v40, v41;

    if (__builtin_expect(!!((uint8_t)sub_145472c60(a1) == 0), 1)) {
        return 0;
    }
    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = *(uint32_u *)&g_1485624b0;
    if (v6 == 0) {
        __trap("bp");
    }
    v7 = *(ptr_u *)&g_1485624b8;
    v8 = v6 - 1;
    v9 = v4;
    for (;;) {
        v10 = v9 & v8;
        v11 = v7 + (uint64_t)v10 * 8720;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (uint64_t)v16 * 544) != a1) goto continue_145472acb;
                v17 = v6 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                    goto break_b12;
                }
                v20 = v18;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 8720 + (v20 & 0xf)))) {
                        v19 = v20;
                        goto break_b12;
                    }
                    v21 = v20 + 1;
                    v20 = v21;
                } while (v17 != v20);
                v19 = v17;
                goto break_b12;
            continue_145472acb:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_145472ae4;
        v24 = *(uint32_u *)&g_1485624b4;
        if (__builtin_expect(!!(v24 == v6 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v6 << 4;
        v27 = (v10 << 4) | v25;
        *(uint8_t *)(v11 + v25) = v5;
        *(uint32_u *)&g_1485624b4 = v24 + 1;
        if (v27 == v26) {
            v19 = v26;
        } else {
            v28 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v28 >> 4) * 8720 + (v28 & 0xf)))) {
                    v19 = v28;
                    goto L_b35;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v26 != v28);
            v19 = v26;
        }
    L_b35:
        v30 = (uint64_t)(v19 & 0xf) * 544 + ((uint64_t)(v19 >> 4) * 8720 + (uint64_t)v7);
        *(uint64_u *)(v30 + 16) = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = (void *)(v30 + 24);
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v31, 0, 512);
        }
        *(uint64_u *)(v30 + 536) = 0x7f7fffff;
        v32 = (void *)(v30 + 544);
        *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfe;
        *(uint64_u *)(v30 + 548) = 0;
        *(uint32_u *)(v30 + 552) = 0;
        break;
    continue_145472ae4:
        v9 = v10 + 1;
    }
break_b12:
    v33 = (uint64_t)(v19 & 0xf) * 544 + ((uint64_t)v7 + (uint64_t)(v19 >> 4) * 8720);
    v34 = (void *)(v33 + 544);
    if (__builtin_expect(!!((*(uint8_t *)v34 & 1) == 0), 0)) {
        return 0;
    }
    v35 = (void *)(v33 + 24);
    v36 = sub_144ee1290();
    v37 = *(uint32_u *)(v33 + 540);
    if (!(*(float_u *)&g_14abbef54 * 3.0f > (float)(int64_t)(uint64_t)((uint32_t)v36 - v37))) {
        return 0;
    }
    if ((a2->f0x208_8 & 1) != 0) {
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v38 = a2->f0x204_32;
            if (v38 != v37) {
                v39 = v38 <= v37;
            } else {
                v39 = !(*(float_u *)(v33 + 536) > a2->f0x200_f32);
            }
        } else {
            v40 = a2->f0x200_f32;
            v41 = *(float_u *)(v33 + 536);
            v42 = f32_unordered(v40, v41);
            if (f32_lessgreater(v40, v41) || v42) {
                v39 = !(v41 > v40);
            } else {
                v39 = a2->f0x204_32 <= v37;
            }
        }
        if (!v39) {
            return 0;
        }
    }
    v43 = sub_144ee1290();
    v44 = (void *)(v33 + 552);
    v45 = *(uint32_u *)v44;
    for (;;) {
        if (v45 >= (uint32_t)v43) break;
        v46 = atomic_cas32((uint64_t)v44, v45, (uint32_t)v43);
        v47 = v45 == v46;
        v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
        if (v45 != v48) {
            v45 = v48;
        } else {
            break;
        }
    }
    memcpy(a2, v35, 512);
    v49 = *(uint64_u *)(v33 + 536);
    a2->f0x200_64 = v49;
    a2->f0x208_8 = *(uint8_t *)v34;
    return 1;
}

int8_t sub_145472c60(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16;
    uint64_t v3, v5;
    void *v4, *v10, *v13;
    uint128_t v7, v11;

    if (a1 == -1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v4 = *(ptr_u *)&g_1485624b8;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 8720;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (uint64_t)v15 * 544) == a1) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_145472d40(struct s_145472d40_0 *a1)
{
    uint32_t v1, v21, v47, v49, v57, v58, v59, v60, v71, v72, v73, v81, v83;
    uint64_t v2, v3, v22, v23, v46, v48, v61, v62, v63, v66, v80, v82;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v64, *v67, *v87;
    uint128_t v41, v42, v43, v44, v45, v52, v54, v55, v68, v69, v70, v75, v76, v77, v78, v79, v88, v89;
    struct s_145472d40_32 *v50;
    struct s_145472d40_33 *v51;
    v256_t v53, v86;
    struct s_145472d40_34 *v56;
    struct s_145472d40_38 *v65;
    bool v74;
    struct s_145472d40_35 *v84;
    struct s_145472d40_36 *v85;
    struct s_145472d40_37 *v90;
    uint8_t local_378[32];
    uint8_t local_358[64];
    uint8_t local_318[96];
    uint8_t local_2b8[584];

    v1 = a1->f0x3640_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 528;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 0x3650;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 0x3651;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 0x3652;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 0x3653;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 0x3654;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 0x3655;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 0x3656;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 0x3657;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 0x3658;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 0x3659;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 0x365a;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 0x365b;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 0x365c;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 0x365d;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 0x365e;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + 0x365f;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 528;
        } while (v2 != v3);
    }
    a1->f0x3644_32 = 0;
    v21 = a1->f0x7060_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 272;
        v23 = 0;
        do {
            v24 = (void *)a1 + v23;
            v25 = v24 + 0x7070;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v24 + 0x7071;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v24 + 0x7072;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v24 + 0x7073;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v24 + 0x7074;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v24 + 0x7075;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v24 + 0x7076;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v24 + 0x7077;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v32)), 0)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v24 + 0x7078;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v33)), 0)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v24 + 0x7079;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v24 + 0x707a;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v35)), 0)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v24 + 0x707b;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v24 + 0x707c;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v37)), 0)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v24 + 0x707d;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v24 + 0x707e;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v24 + 0x707f;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v40)), 0)) {
                *(uint8_t *)v40 = 128;
            }
            v23 = v23 + 272;
        } while (v22 != v23);
    }
    a1->f0x7064_32 = 0;
    a1->f0x434_32 = 0;
    a1->f0x1d3c_32 = 0;
    if ((uint8_t)sub_1401f4e60(a1->f0x0_32) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x8179_8 == 1), 1)) {
        v41 = *(uint128_u *)((void *)a1 + 12);
        v42 = *(uint128_t *)((void *)a1 + 48);
        v43 = v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
        *(uint128_t *)local_318 = v42;
        v44 = v_shuffle16x8(v43, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v45 = v_shuffle16x8(v_lshr32x4(v43, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
        *(uint128_t *)&local_318[16] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v45, v45, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v42);
        *(uint128_t *)&local_318[32] = 0;
        *(uint64_u *)&local_318[80] = 0;
        *(uint64_u *)&local_318[88] = 0x600000000;
        sub_145321940(local_2b8);
        if (*(uint64_u *)&local_2b8[184] == 0) {
            *(ptr_u *)&local_2b8[184] = (void *)&g_147520060;
        }
        v46 = *(uint64_u *)&g_149e52030;
        *(uint32_u *)&local_2b8[176] = 1280;
        sub_1404cfaa0(local_2b8, v46, local_318, 2, &g_14aad4060, 1, 1, 14, 2, 2);
        sub_1452d0140((uint8_t)*(uint32_u *)&local_2b8[108], *(uint64_u *)&local_2b8[576]);
        v47 = *(uint32_u *)&local_2b8[180];
        if (v47 != 0) {
            v48 = 0;
            v49 = v47;
            do {
                v50 = *(ptr_u *)(*(uint64_u *)&local_2b8[184] + (v48 << 3));
                v51 = (struct s_145472d40_33 *)v50->f0x20_64;
                if ((v51->f0x50_8 & 1) != 0) goto continue_b82;
                if ((uint16_t)((uint32_t)v50->f0x96_16 & 0xf) == 5) goto continue_b82;
                if ((v50->f0x30_8 & 0xfe) == 12) goto continue_b82;
                *(uint128_t *)local_378 = *(uint128_t *)((void *)v51 + 48);
                *(uint128_t *)&local_378[16] = *(uint128_t *)((void *)v51 + 64);
                v52 = a1->f0x14_32;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_378[16], *(uint128_u *)local_378), u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0), 0)) {
                    v53 = *(v256_u *)((void *)v50 + 64);
                    *(v256_u *)&local_358[16] = *(v256_u *)((void *)v50 + 80);
                    *(v256_u *)local_358 = v53;
                    v54 = *(uint128_t *)((void *)v50 + 112);
                    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
                    sub_140b111d0(a1, v50, local_358, local_378);
                    v49 = *(uint32_u *)&local_2b8[180];
                }
            continue_b82:
                v48 = v48 + 1;
            } while (v48 < v49);
        }
        v56 = *(ptr_u *)&local_2b8[576];
        if (__builtin_expect(!!(v56 != NULL), 0)) {
            CloseHandle(v56->f0x8_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 16);
        }
    }
    if (a1->f0x817a_8 == 1) {
        v57 = *(uint32_u *)&g_14751e4a0;
        v58 = v57 << 4;
        if (__builtin_expect(!!(v58 == 0), 0)) {
            v59 = 0;
        } else {
            v59 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf) + 0x3330))) break;
                v60 = v59 + 1;
                if (v58 == v60) {
                    v59 = v58;
                    break;
                }
                v59 = v60;
            }
        }
        v61 = (uint64_t)(v57 & 0xfffffff) * 272;
        v62 = (uint64_t)(v59 >> 4) * 272 + (uint8_t)(v59 << 4);
        if (__builtin_expect(!!(v62 != v61), 0)) {
            v63 = v61 + 16;
            v64 = (void *)(v62 + 16);
            for (;;) {
                v65 = (struct s_145472d40_38 *)sub_142374db0(*(uint64_u *)(g_14751e4b0 + (uint64_t)v64));
                if (v65 != NULL && v65->f0x70_32 == 0) {
                    v66 = v65->f0x10_64;
                    if (v66 != 0) {
                        v67 = (void *)v65 + 32;
                        v68 = v65->f0x3c_32;
                        v69 = a1->f0x14_32;
                        v70 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v67, *(uint128_u *)((void *)v65 + 64), 3, 0, 7, 4), v_shuffle32x4(v68, v68, 0, 0, 0, 0), 0, 5, 2, 7);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v70)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v65 + 96))) & 7) == 0) {
                            v71 = v65->f0x74_32;
                            v72 = v65->f0x84_32;
                            *(uint128_t *)local_2b8 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&local_2b8[16] = v70;
                            sub_142374f00(a1, v66, v67, local_2b8, v71, v72);
                        }
                    }
                }
                if (v59 != v58) {
                    v73 = v59 + 1;
                    for (;;) {
                        v74 = v73 == v58;
                        if (__builtin_expect(!!(v73 >= v58), 0)) {
                            if (v74) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf) + 0x3330))) goto L_b110;
                        v73 = v73 + 1;
                    }
                    v73 = v58;
                } else {
                    v73 = v58;
                }
            L_b110:
                v64 = (void *)((uint64_t)(v73 >> 4) * 272 + (uint8_t)(v73 << 4) + 16);
                if ((uint64_t)v64 == v63) break;
                v59 = v73;
            }
        }
    }
    if (a1->f0x817b_8 != 1) {
        return;
    }
    v75 = *(uint128_u *)((void *)a1 + 12);
    v76 = *(uint128_t *)((void *)a1 + 48);
    v77 = v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
    *(uint128_t *)local_318 = v76;
    v78 = v_shuffle16x8(v77, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v79 = v_shuffle16x8(v_lshr32x4(v77, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    *(uint128_t *)&local_318[16] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v79, v79, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v76);
    *(uint128_t *)&local_318[32] = 0;
    *(uint64_u *)&local_318[80] = 0;
    *(uint64_u *)&local_318[88] = 0x600000000;
    sub_145321940(local_2b8);
    if (*(uint64_u *)&local_2b8[184] == 0) {
        *(ptr_u *)&local_2b8[184] = (void *)&g_147522860;
    }
    v80 = *(uint64_u *)&g_149e52030;
    *(uint32_u *)&local_2b8[176] = 1280;
    sub_1404cfaa0(local_2b8, v80, local_318, 16, &g_14aad4060, 1, 1, 14, 2, 2);
    sub_1452d0140((uint8_t)*(uint32_u *)&local_2b8[108], *(uint64_u *)&local_2b8[576]);
    v81 = *(uint32_u *)&local_2b8[180];
    if (v81 != 0) {
        v82 = 0;
        v83 = v81;
        do {
            v84 = *(ptr_u *)(*(uint64_u *)&local_2b8[184] + (v82 << 3));
            v85 = (struct s_145472d40_36 *)v84->f0x28_64;
            if (v85 != NULL && (v85->f0x124_8 & 0x20) != 0) {
                v86 = *(v256_u *)((void *)v84 + 64);
                v87 = (void *)(v84->f0x20_64 + 48);
                *(v256_u *)&local_358[16] = *(v256_u *)((void *)v84 + 80);
                *(v256_u *)local_358 = v86;
                v88 = *(uint128_t *)((void *)v84 + 112);
                v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88);
                sub_140b123e0(a1, v84, local_358, v87);
                v83 = *(uint32_u *)&local_2b8[180];
            }
            v82 = v82 + 1;
        } while (v82 < v83);
    }
    v90 = *(ptr_u *)&local_2b8[576];
    if (__builtin_expect(!!(v90 != NULL), 0)) {
        CloseHandle(v90->f0x8_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 16);
    }
    return;
}
