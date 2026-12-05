#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f012a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14063af30.h"
#include "unsorted/1423cdc80.h"
#include "unsorted/1423d1e80.h"
#include "unsorted/1423d1ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454d3420.h"
#include "unsorted/1454d35e0.h"
#include "unsorted/145721f70.h"
#include "unsorted/145721ff0.h"
#include "unsorted/1457220e0.h"

void sub_140f012a0(void)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6, v7, v8, v14, v17, v19, v20;
    uint8_t v4;
    struct s_140f012a0_32 *v9, *v11;
    uint32_t v10, v13;
    void *v12, *v15, *v16, *v18;
    uint8_t local_d8[32];
    uint8_t local_b8[90];
    uint8_t local_5e[46];

    v1 = *(v256_u *)&g_1461cfe01;
    v2 = *(v256_u *)&g_1461cfdf8;
    *(ptr_u *)&g_147528a10 = (void *)&g_146842f88;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[57] = v1;
    *(v256_u *)&local_b8[48] = v2;
    *(uint8_t *)&local_b8[89] = 1;
    v3 = 0;
    v4 = 213;
    do {
        v5 = (uint64_t)local_d8 + v3;
        *(uint8_t *)(v5 + 122) = *(uint8_t *)(v5 + 80) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 41);
    v6 = sub_145721f70(local_5e, local_b8);
    if (*(uint8_t *)&local_b8[89] == 1) {
        v7 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(local_d8 + v7 + 163) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    if ((uint8_t)v6 != 0) {
        sub_140f01480(local_b8);
    }
    *(uint32_u *)&local_b8[36] = 0;
    v8 = *(uint64_u *)&local_b8[40];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    v9 = *(ptr_u *)&local_b8[24];
    v10 = *(uint32_u *)&local_b8[20];
    if (v10 != 0) {
        v11 = v9;
        do {
            v12 = (void *)v11->f0x10_64;
            v13 = v11->f0xc_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = v12 + v14;
                    *(uint32_u *)(v15 + 28) = 0;
                    v16 = v15 + 32;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v15 + 24) = 0;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v15 + 12) = 0;
                    v18 = v15 + 16;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v15 + 8) = 0;
                    *(uint64_u *)v18 = 0;
                    v14 = v14 + 48;
                } while (((uint64_t)v13 << 4) + ((uint64_t)v13 << 5) != v14);
                v12 = (void *)v11->f0x10_64;
            }
            v11->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v11->f0x8_32 = 0;
            v11->f0x10_64 = 0;
            v11 = (void *)v11 + 24;
        } while ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v10 * 24);
        v9 = *(ptr_u *)&local_b8[24];
    }
    *(uint32_u *)&local_b8[20] = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[4] = 0;
    v20 = *(uint64_u *)&local_b8[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_140f01480(struct s_140f01480_0 *a1)
{
    uint32_t v1, v9, v12, v31, v50, v69, v88, v89, v90, v93, v97, v101, v104, v105, v114, v116, v123,
        v125, v131, v132, v144, v146, v149, v151, v152, v154, v158, v159, v165, v168, v172, v173, v178,
        v179, v180, v181, v185, v188, v189, v194, v195, v196, v197, v198, v201, v202, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v228, v229, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v252, v256, v257, v258, v259, v260, v263, v264, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v286,
        v288, v289, v290, v291, v292, v295, v296, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v309, v310, v311, v312, v313, v314, v315, v319, v322, v323, v326, v327, v328;
    void *v2, *v4, *v5, *v7, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v51, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v70, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v92, *v95, *v100, *v106, *v107, *v111, *v112, *v113,
        *v115, *v117, *v119, *v120, *v121, *v122, *v124, *v126, *v128, *v129, *v130, *v134, *v136, *v137,
        *v139, *v141, *v147, *v148, *v150, *v153, *v155, *v157, *v160, *v167, *v169, *v171, *v174, *v177,
        *v182, *v183, *v184, *v187, *v190, *v193, *v199, *v203, *v226, *v230, *v250, *v251, *v254, *v261,
        *v265, *v285, *v293, *v297, *v316, *v317, *v318, *v321, *v324;
    uint64_t v3, v6, v8, v11, v14, v33, v52, v71, v94, v96, v99, v102, v103, v108, v110, v118, v127, v133,
        v135, v138, v140, v142, v143, v156, v161, v162, v163, v164, v170, v175, v176, v186, v191, v192,
        v253, v255, v284, v287, v320, v325, v329, v331;
    struct s_1423cdc80_0 *v10;
    struct s_140f01480_32 *v91;
    struct s_140f01480_33 *v98;
    struct s_140f01480_34 *v109;
    struct s_140f01480_35 *v145, *v166;
    uint8_t v200, v227, v262, v294;
    uint128_t v204, v231, v266, v298;
    struct s_140f02b00_0 *v330;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(uint32_u *)&g_14752898c;
    local_98 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147528990;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v7 = v4 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 48;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) == v3) break;
        }
    }
    v9 = *(uint32_u *)&g_14752899c;
    *(uint32_u *)&g_14752898c = 0;
    *(uint32_u *)&g_1475289ac = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1475289a0;
        v11 = (uint64_t)v9 << 5;
        for (;;) {
            sub_1423cdc80(v10);
            if (v11 == 32) break;
            v10 = (void *)v10 + 32;
            v11 = v11 - 32;
        }
    }
    v12 = *(uint32_u *)&g_1475289b8;
    *(uint32_u *)&g_14752899c = 0;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1475289c0;
        v14 = 0;
        for (;;) {
            v15 = v13 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 144;
            if (((uint64_t)v12 << 4) + ((uint64_t)v12 << 7) == v14) break;
        }
    }
    v31 = *(uint32_u *)&g_1475289c8;
    *(uint32_u *)&g_1475289bc = 0;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1475289d0;
        v33 = 0;
        for (;;) {
            v34 = v32 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v34 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 144;
            if (((uint64_t)v31 << 4) + ((uint64_t)v31 << 7) == v33) break;
        }
    }
    v50 = *(uint32_u *)&g_1475289d8;
    *(uint32_u *)&g_1475289cc = 0;
    if (v50 != 0) {
        v51 = *(ptr_u *)&g_1475289e0;
        v52 = 0;
        for (;;) {
            v53 = v51 + v52;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v53 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v53 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v53 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v53 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v53 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v53 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v53 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v53 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v53 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v53 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v53 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v53 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v53 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v53 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v53 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v52 = v52 + 144;
            if (((uint64_t)v50 << 4) + ((uint64_t)v50 << 7) == v52) break;
        }
    }
    v69 = *(uint32_u *)&g_1475289e8;
    *(uint32_u *)&g_1475289dc = 0;
    if (v69 != 0) {
        v70 = *(ptr_u *)&g_1475289f0;
        v71 = 0;
        for (;;) {
            v72 = v70 + v71;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v72 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v72 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v72 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v72 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v72 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v72 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v72 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v72 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v72 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v72 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v72 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v72 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v72 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v72 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v72 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v71 = v71 + 144;
            if (((uint64_t)v69 << 4) + ((uint64_t)v69 << 7) == v71) break;
        }
    }
    v88 = *(uint32_u *)&g_1475289c8 * 1392;
    *(uint32_u *)&g_1475289ec = 0;
    v89 = a1->f0x14_32;
    if (v88 / 100 >= v89) {
        v90 = v89;
    } else {
        sub_1454d35e0(&g_1475289c8, v89);
        v90 = a1->f0x14_32;
    }
    if (*(uint32_u *)&g_147528998 < v90) {
        sub_145721ff0(v90);
        v90 = a1->f0x14_32;
    }
    if (v90 != 0) {
        v91 = (struct s_140f01480_32 *)a1->f0x18_64;
        v92 = (void *)v91 + (uint64_t)v90 * 24;
        local_78 = (uint64_t)v92;
        do {
            v93 = *(uint32_u *)&g_14752899c;
            local_8c = v93;
            if (v93 == *(uint32_u *)&g_147528998) {
                sub_145721ff0((v93 < 2 ? 1 : v93 >> 1) + v93);
                v94 = *(uint32_u *)&g_14752899c;
            } else {
                v94 = v93;
            }
            v95 = *(ptr_u *)&g_1475289a0;
            *(uint32_u *)&g_14752899c = v94 + 1;
            v96 = ((uint64_t)(uint32_t)v94 << 5) + (uint64_t)v95;
            if (v95 != NULL) {
                *(uint128_u *)v96 = 0;
                *(uint64_u *)(v96 + 16) = 0xffffffff00000000;
                *(uint32_u *)(v96 + 24) = 0;
                *(uint8_t *)(v96 + 28) = 0;
            }
            *(uint32_u *)(v96 + 16) = v91->f0x0_32;
            v97 = v91->f0xc_32;
            if (v97 == 0) goto continue_b116;
            local_a0 = v96;
            v98 = (struct s_140f01480_33 *)v91->f0x10_64;
            v99 = (uint64_t)v97 * 48 + (uint64_t)v98;
            local_70 = v99;
            do {
                v100 = (void *)(v96 + 4);
                v101 = *(uint32_u *)v100;
                local_7c = v101;
                if (v101 != *(uint32_u *)v96) {
                    v102 = v101;
                    v103 = *(uint64_u *)(v96 + 8);
                } else {
                    v104 = (v101 < 2 ? 1 : v101 >> 1) + v101;
                    v103 = sub_144d9c140(8, (uint64_t)v104 << 6);
                    v105 = *(uint32_u *)v100;
                    v106 = (void *)(v96 + 8);
                    v107 = *(ptr_u *)v106;
                    if (v105 != 0) {
                        v108 = (uint64_t)v105 << 6;
                        v109 = (struct s_140f01480_34 *)(v103 + 32);
                        v110 = 32;
                        for (;;) {
                            v111 = (void *)v109 - 32;
                            if ((uint64_t)v109 == 32) goto continue_b30;
                            *(uint128_u *)v111 = 0;
                            v112 = v107 + v110;
                            v113 = v112 - 32;
                            v114 = *(uint32_u *)v113;
                            v115 = v112 - 28;
                            v116 = *(uint32_u *)v115;
                            if (v116 == 0 || v114 != 0) {
                                *(uint32_u *)v111 = v114;
                                *(uint32_u *)((void *)v109 - 28) = v116;
                                *(uint32_u *)v115 = 0;
                            } else {
                                sub_1423d1e80(v111, v116);
                                v117 = (void *)v109 - 24;
                                memcpy(*(uint64_u *)v117, *(uint64_u *)(v112 - 24), (uint64_t)*(uint32_u *)v115 << 4);
                                v118 = *(uint64_u *)v117;
                                *(uint64_u *)v111 = *(uint64_u *)v113;
                                *(uint64_u *)v113 = 0;
                                if (v118 != 0) {
                                    sub_144d9c130(v118);
                                }
                            }
                            v119 = (void *)v109 - 24;
                            *(uint64_u *)v119 = 0;
                            v120 = v112 - 24;
                            *(uint64_u *)v119 = *(uint64_u *)v120;
                            *(uint64_u *)v120 = 0;
                            *(uint32_u *)v113 = 0;
                            v121 = (void *)v109 - 16;
                            *(uint128_u *)v121 = 0;
                            v122 = v112 - 16;
                            v123 = *(uint32_u *)v122;
                            v124 = v112 - 12;
                            v125 = *(uint32_u *)v124;
                            if (v125 == 0 || v123 != 0) {
                                *(uint32_u *)v121 = v123;
                                *(uint32_u *)((void *)v109 - 12) = v125;
                                *(uint32_u *)v124 = 0;
                            } else {
                                sub_1423d1ed0(v121, v125);
                                v126 = (void *)v109 - 8;
                                memcpy(*(uint64_u *)v126, *(uint64_u *)(v112 - 8), (uint64_t)*(uint32_u *)v124 << 5);
                                v127 = *(uint64_u *)v126;
                                *(uint64_u *)v121 = *(uint64_u *)v122;
                                *(uint64_u *)v122 = 0;
                                if (v127 != 0) {
                                    sub_144d9c130(v127);
                                }
                            }
                            v128 = (void *)v109 - 8;
                            *(uint64_u *)v128 = 0;
                            v129 = v112 - 8;
                            *(uint64_u *)v128 = *(uint64_u *)v129;
                            *(uint64_u *)v129 = 0;
                            *(uint32_u *)v122 = 0;
                            *(uint128_u *)v109 = 0;
                            v130 = v112 + 4;
                            v131 = *(uint32_u *)v130;
                            v132 = *(uint32_u *)v112;
                            if (((v132 != 0) | (v131 == 0)) != 1) {
                                sub_140641f50(v109, v131);
                                memcpy(v109->f0x8_64, *(uint64_u *)(v112 + 8), (uint64_t)*(uint32_u *)v130 << 2);
                                v133 = v109->f0x8_64;
                                v109->f0x0_64 = *(uint64_u *)v112;
                                *(uint64_u *)v112 = 0;
                                if (v133 != 0) {
                                    sub_144d9c130(v133);
                                }
                            } else {
                                v109->f0x0_32 = v132;
                                v109->f0x4_32 = v131;
                                *(uint32_u *)v130 = 0;
                            }
                            v109->f0x8_64 = 0;
                            v134 = v112 + 8;
                            v109->f0x8_64 = *(uint64_u *)v134;
                            *(uint64_u *)v134 = 0;
                            *(uint32_u *)v112 = 0;
                            v109->f0x18_8 = *(uint8_t *)(v112 + 24);
                            v109->f0x10_64 = *(uint64_u *)(v112 + 16);
                        continue_b30:
                            if (v110 - v108 != -32) {
                                v109 = (void *)v109 + 64;
                                v110 = v110 + 64;
                            } else {
                                break;
                            }
                        }
                        v135 = 0;
                        do {
                            v136 = v107 + v135;
                            *(uint32_u *)(v136 + 36) = 0;
                            v137 = v136 + 40;
                            v138 = *(uint64_u *)v137;
                            if (v138 != 0) {
                                sub_144d9c130(v138);
                            }
                            *(uint32_u *)(v136 + 32) = 0;
                            *(uint64_u *)v137 = 0;
                            *(uint32_u *)(v136 + 20) = 0;
                            v139 = v136 + 24;
                            v140 = *(uint64_u *)v139;
                            if (v140 != 0) {
                                sub_144d9c130(v140);
                            }
                            *(uint32_u *)(v136 + 16) = 0;
                            *(uint64_u *)v139 = 0;
                            *(uint32_u *)(v136 + 4) = 0;
                            v141 = v136 + 8;
                            v142 = *(uint64_u *)v141;
                            if (v142 != 0) {
                                sub_144d9c130(v142);
                            }
                            *(uint32_u *)v136 = 0;
                            *(uint64_u *)v141 = 0;
                            v135 = v135 + 64;
                        } while (v108 != v135);
                        v107 = *(ptr_u *)v106;
                    }
                    if (v107 != NULL) {
                        sub_144d9c130(v107);
                    }
                    *(uint64_u *)v106 = v103;
                    *(uint32_u *)v96 = v104;
                    v102 = *(uint32_u *)v100;
                }
                *(uint32_u *)v100 = v102 + 1;
                v143 = ((uint64_t)(uint32_t)v102 << 6) + v103;
                if (v103 != 0) {
                    *(v256_u *)(v143 + 20) = v256(0, 0, 0, 0);
                    *(v256_u *)v143 = v256(0, 0, 0, 0);
                    *(uint8_t *)(v143 + 56) = 0;
                }
                *(uint32_u *)(v143 + 48) = v98->f0x0_32;
                *(uint32_u *)(v143 + 52) = 0xffffffff;
                v144 = v98->f0xc_32;
                v145 = (struct s_140f01480_35 *)v98->f0x10_64;
                v146 = v145->f0x8_32;
                v147 = (void *)v145 + (uint64_t)(v144 - 1) * 24;
                v148 = v147 + 16;
                v149 = *(uint32_u *)v148;
                v150 = v147 + 20;
                v151 = *(uint32_u *)v150;
                if (v146 == 0) {
                    v152 = v144;
                } else {
                    v153 = (void *)(v143 + 20);
                    v154 = *(uint32_u *)v153;
                    v155 = (void *)(v143 + 16);
                    if (v154 != *(uint32_u *)v155) {
                        v156 = v154;
                        v157 = *(ptr_u *)(v143 + 24);
                    } else {
                        v158 = (v154 < 2 ? 1 : v154 >> 1) + v154;
                        v157 = (void *)sub_144d9c140(4, (uint64_t)v158 << 5);
                        v159 = *(uint32_u *)v153;
                        if (v159 != 0) {
                            memcpy(v157, *(uint64_u *)(v143 + 24), (uint64_t)v159 << 5);
                        }
                        v160 = (void *)(v143 + 24);
                        v161 = *(uint64_u *)v160;
                        if (v161 != 0) {
                            sub_144d9c130(v161);
                        }
                        *(ptr_u *)v160 = v157;
                        *(uint32_u *)v155 = v158;
                        v156 = *(uint32_u *)v153;
                    }
                    *(uint32_u *)v153 = v156 + 1;
                    v162 = ((uint64_t)(uint32_t)v156 << 5) + (uint64_t)v157;
                    if (v157 != NULL) {
                        *(uint32_u *)v162 = 0;
                        *(uint64_u *)(v162 + 12) = 0xffffffffffffffff;
                    }
                    *(uint32_u *)(v162 + 12) = *(uint32_u *)v150;
                    *(uint32_u *)(v162 + 4) = *(uint32_u *)v148;
                    *(uint32_u *)v162 = *(uint32_u *)v147;
                    *(uint32_u *)(v162 + 20) = 0;
                    *(uint32_u *)(v162 + 24) = v146;
                    *(uint32_u *)(v162 + 28) = 0;
                    *(uint32_u *)(v162 + 8) = v149;
                    *(uint32_u *)(v162 + 16) = v151;
                    v152 = v98->f0xc_32;
                }
                if (v152 != 0) {
                    v163 = 0;
                    v164 = 0;
                    v165 = v151;
                    do {
                        v166 = (struct s_140f01480_35 *)v98->f0x10_64;
                        v167 = (void *)(v143 + 20);
                        v168 = *(uint32_u *)v167;
                        v169 = (void *)(v143 + 16);
                        if (v168 != *(uint32_u *)v169) {
                            v170 = v168;
                            v171 = *(ptr_u *)(v143 + 24);
                        } else {
                            v172 = (v168 < 2 ? 1 : v168 >> 1) + v168;
                            v171 = (void *)sub_144d9c140(4, (uint64_t)v172 << 5);
                            v173 = *(uint32_u *)v167;
                            if (v173 != 0) {
                                memcpy(v171, *(uint64_u *)(v143 + 24), (uint64_t)v173 << 5);
                            }
                            v174 = (void *)(v143 + 24);
                            v175 = *(uint64_u *)v174;
                            if (v175 != 0) {
                                sub_144d9c130(v175);
                            }
                            *(ptr_u *)v174 = v171;
                            *(uint32_u *)v169 = v172;
                            v170 = *(uint32_u *)v167;
                        }
                        *(uint32_u *)v167 = v170 + 1;
                        v176 = ((uint64_t)(uint32_t)v170 << 5) + (uint64_t)v171;
                        if (v171 != NULL) {
                            *(uint32_u *)v176 = 0;
                            *(uint64_u *)(v176 + 12) = 0xffffffffffffffff;
                        }
                        v177 = (void *)v166 + v163;
                        v178 = *(uint32_u *)(v177 + 20);
                        *(uint32_u *)(v176 + 12) = v178;
                        v179 = *(uint32_u *)(v177 + 16);
                        *(uint32_u *)(v176 + 4) = v179;
                        *(uint32_u *)v176 = *(uint32_u *)v177;
                        *(uint32_u *)(v176 + 20) = *(uint32_u *)(v177 + 8);
                        if (v164 == v98->f0xc_32 - 1) {
                            v180 = 1440;
                        } else {
                            v180 = *(uint32_u *)(v98->f0x10_64 + v163 + 32);
                        }
                        *(uint32_u *)(v176 + 24) = v180;
                        v164 = v164 + 1;
                        *(uint32_u *)(v176 + 28) = *(uint32_u *)(v177 + 12);
                        *(uint32_u *)(v176 + 8) = v149;
                        *(uint32_u *)(v176 + 16) = v165;
                        v163 = v163 + 24;
                        v149 = v179;
                        v165 = v178;
                    } while (v164 < v98->f0xc_32);
                }
                v181 = v98->f0x1c_32;
                if (v181 != 0) {
                    v182 = (void *)v98->f0x20_64;
                    v183 = v182;
                    do {
                        v184 = (void *)(v143 + 4);
                        v185 = *(uint32_u *)v184;
                        if (v185 != *(uint32_u *)v143) {
                            v186 = v185;
                            v187 = *(ptr_u *)(v143 + 8);
                        } else {
                            v188 = (v185 < 2 ? 1 : v185 >> 1) + v185;
                            v187 = (void *)sub_144d9c140(4, (uint64_t)v188 << 4);
                            v189 = *(uint32_u *)v184;
                            if (v189 != 0) {
                                memcpy(v187, *(uint64_u *)(v143 + 8), (uint64_t)v189 << 4);
                            }
                            v190 = (void *)(v143 + 8);
                            v191 = *(uint64_u *)v190;
                            if (v191 != 0) {
                                sub_144d9c130(v191);
                            }
                            *(ptr_u *)v190 = v187;
                            *(uint32_u *)v143 = v188;
                            v186 = *(uint32_u *)v184;
                        }
                        *(uint32_u *)v184 = v186 + 1;
                        v192 = ((uint64_t)(uint32_t)v186 << 4) + (uint64_t)v187;
                        if (v187 != NULL) {
                            *(uint64_u *)(v192 + 8) = 0xffffffff;
                        }
                        *(uint32_u *)v192 = *(uint32_u *)v183;
                        *(uint32_u *)(v192 + 4) = *(uint32_u *)(v183 + 8);
                        *(uint32_u *)(v192 + 8) = *(uint32_u *)(v183 + 12);
                        v193 = v183 + 16;
                        *(uint32_u *)(v192 + 12) = *(uint32_u *)(v183 + 4);
                        v183 = v193;
                    } while ((uint64_t)v183 != ((uint64_t)v181 << 4) + (uint64_t)v182);
                }
                for (;;) {
                    v194 = *(uint32_u *)&g_1475289c8;
                    if (v194 != 0) {
                        v195 = v98->f0x0_32;
                        v196 = ((v195 >> 16) ^ v195) * 0x85ebca6b;
                        v197 = ((v196 >> 13) ^ v196) * 0xc2b2ae35;
                        v198 = (v197 >> 16) ^ v197;
                        v199 = *(ptr_u *)&g_1475289d0;
                        v200 = (uint8_t)v198 & 0x7f;
                        v201 = v198 >> 7;
                        for (;;) {
                            v202 = v201 & (v194 - 1);
                            v203 = v199 + (uint64_t)v202 * 144;
                            v204 = *(uint128_t *)v203;
                            v205 = movemask8x16(v_eq8x16(v204, v_shuffle8x16((uint128_t)v200, (uint128_t)v200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v205 != 0) {
                                v206 = (uint16_t)v205;
                                do {
                                    v207 = ctz32(v206);
                                    if (*(uint32_u *)(v203 + ((uint64_t)v207 << 3) + 16) != v195) goto continue_140f01d1d;
                                    v208 = v194 << 4;
                                    v209 = v207 | (v202 << 4);
                                    if (v209 == v208) {
                                        v210 = v208;
                                        goto break_b91;
                                    }
                                    v211 = v209;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v211 >> 4) * 144 + (v211 & 0xf)))) {
                                            v210 = v211;
                                            goto break_b91;
                                        }
                                        v212 = v211 + 1;
                                        v211 = v212;
                                    } while (v208 != v211);
                                    v210 = v208;
                                    goto break_b91;
                                continue_140f01d1d:
                                    v213 = (v206 - 1) & v206;
                                    v206 = v213;
                                } while (v206 != 0);
                            }
                            v214 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                            if (v214 != 0) break;
                            v201 = v202 + 1;
                        }
                        v215 = *(uint32_u *)&g_1475289cc;
                        if (v215 == v194 * 1392 / 100) {
                            v216 = v215;
                            goto continue_b119;
                        }
                        v217 = ctz32(v214);
                        *(uint8_t *)(v203 + v217) = v200;
                        *(uint32_u *)&g_1475289cc = *(uint32_u *)&g_1475289cc + 1;
                        v218 = (v202 << 4) | v217;
                        v199 = *(ptr_u *)&g_1475289d0;
                        v219 = *(uint32_u *)&g_1475289c8 << 4;
                        if (v218 == v219) {
                            v210 = v218;
                        } else {
                            v210 = v218;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v210 >> 4) * 144 + (v210 & 0xf)))) break;
                                v220 = v210 + 1;
                                if (v219 == v220) {
                                    v210 = v219;
                                    break;
                                }
                                v210 = v220;
                            }
                        }
                        *(uint32_u *)(v199 + (uint64_t)(v210 >> 4) * 144 + ((uint64_t)(v210 & 0xf) << 3) + 16) = v98->f0x0_32;
                        break;
                    }
                    v216 = 0;
                continue_b119:
                    sub_1454d35e0(&g_1475289c8, v216 << 1);
                }
            break_b91:
                *(uint32_u *)(v199 + (uint64_t)(v210 >> 4) * 144 + ((uint64_t)(v210 & 0xf) << 3) + 20) = v93;
                for (;;) {
                    v221 = *(uint32_u *)&g_1475289d8;
                    if (v221 != 0) {
                        v222 = v98->f0x0_32;
                        v223 = ((v222 >> 16) ^ v222) * 0x85ebca6b;
                        v224 = ((v223 >> 13) ^ v223) * 0xc2b2ae35;
                        v225 = (v224 >> 16) ^ v224;
                        v226 = *(ptr_u *)&g_1475289e0;
                        v227 = (uint8_t)v225 & 0x7f;
                        v228 = v225 >> 7;
                        for (;;) {
                            v229 = v228 & (v221 - 1);
                            v230 = v226 + (uint64_t)v229 * 144;
                            v231 = *(uint128_t *)v230;
                            v232 = movemask8x16(v_eq8x16(v231, v_shuffle8x16((uint128_t)v227, (uint128_t)v227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v232 != 0) {
                                v233 = (uint16_t)v232;
                                do {
                                    v234 = ctz32(v233);
                                    if (*(uint32_u *)(v230 + ((uint64_t)v234 << 3) + 16) != v222) goto continue_140f01dca;
                                    v235 = v221 << 4;
                                    v236 = v234 | (v229 << 4);
                                    if (v236 == v235) {
                                        v237 = v235;
                                    } else {
                                        v238 = v236;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v226 + (uint64_t)(v238 >> 4) * 144 + (v238 & 0xf)))) {
                                                v237 = v238;
                                                goto L_b100;
                                            }
                                            v239 = v238 + 1;
                                            v238 = v239;
                                        } while (v235 != v238);
                                        v237 = v235;
                                    }
                                L_b100:
                                    goto break_b101;
                                continue_140f01dca:
                                    v240 = (v233 - 1) & v233;
                                    v233 = v240;
                                } while (v233 != 0);
                            }
                            v241 = movemask8x16(v_select8x16(v231, v_neg8x16(v231), v231) & v_ne8x16(v231, 0));
                            if (v241 != 0) break;
                            v228 = v229 + 1;
                        }
                        v242 = *(uint32_u *)&g_1475289dc;
                        if (v242 == v221 * 1392 / 100) {
                            v243 = v242;
                            goto continue_b121;
                        }
                        v244 = ctz32(v241);
                        *(uint8_t *)(v230 + v244) = v227;
                        *(uint32_u *)&g_1475289dc = *(uint32_u *)&g_1475289dc + 1;
                        v245 = (v229 << 4) | v244;
                        v226 = *(ptr_u *)&g_1475289e0;
                        v246 = *(uint32_u *)&g_1475289d8 << 4;
                        if (v245 == v246) {
                            v237 = v245;
                        } else {
                            v237 = v245;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v226 + (uint64_t)(v237 >> 4) * 144 + (v237 & 0xf)))) break;
                                v247 = v237 + 1;
                                if (v246 == v247) {
                                    v237 = v246;
                                    break;
                                }
                                v237 = v247;
                            }
                        }
                        *(uint32_u *)(v226 + (uint64_t)(v237 >> 4) * 144 + ((uint64_t)(v237 & 0xf) << 3) + 16) = v98->f0x0_32;
                        break;
                    }
                    v243 = 0;
                continue_b121:
                    sub_1454d35e0(&g_1475289d8, v243 << 1);
                }
            break_b101:
                v98 = (void *)v98 + 48;
                *(uint32_u *)(v226 + (uint64_t)(v237 >> 4) * 144 + ((uint64_t)(v237 & 0xf) << 3) + 20) = v101;
            } while ((uint64_t)v98 != v99);
        continue_b116:
            v91 = (void *)v91 + 24;
            local_88 = (uint64_t)v91;
        } while (v91 != v92);
    }
    v248 = a1->f0x4_32;
    if (*(uint32_u *)&g_1475289e8 * 1392 / 100 >= v248) {
        v249 = v248;
    } else {
        sub_1454d35e0(&g_1475289e8, v248);
        v249 = a1->f0x4_32;
    }
    if (*(uint32_u *)&g_147528988 < v249) {
        sub_1457220e0(v249);
        v249 = a1->f0x4_32;
    }
    if (v249 != 0) {
        v250 = (void *)a1->f0x8_64;
        v251 = v250;
        do {
            v252 = *(uint32_u *)&g_14752898c;
            if (v252 == *(uint32_u *)&g_147528988) {
                sub_1457220e0((v252 < 2 ? 1 : v252 >> 1) + v252);
                v253 = *(uint32_u *)&g_14752898c;
            } else {
                v253 = v252;
            }
            v254 = *(ptr_u *)&g_147528990;
            *(uint32_u *)&g_14752898c = v253 + 1;
            v255 = (uint64_t)(uint32_t)v253 * 48 + (uint64_t)v254;
            if (v254 != NULL) {
                *(v256_u *)(v255 + 8) = v256(0, 0, 0, 0);
                *(uint32_u *)(v255 + 40) = 0;
            }
            *(uint32_u *)(v255 + 40) = *(uint32_u *)v251;
            *(uint8_t *)(v255 + 44) = 1;
            for (;;) {
                v256 = *(uint32_u *)&g_1475289e8;
                if (v256 != 0) {
                    v257 = *(uint32_u *)v251;
                    v258 = ((v257 >> 16) ^ v257) * 0x85ebca6b;
                    v259 = ((v258 >> 13) ^ v258) * 0xc2b2ae35;
                    v260 = (v259 >> 16) ^ v259;
                    v261 = *(ptr_u *)&g_1475289f0;
                    v262 = (uint8_t)v260 & 0x7f;
                    v263 = v260 >> 7;
                    for (;;) {
                        v264 = v263 & (v256 - 1);
                        v265 = v261 + (uint64_t)v264 * 144;
                        v266 = *(uint128_t *)v265;
                        v267 = movemask8x16(v_eq8x16(v266, v_shuffle8x16((uint128_t)v262, (uint128_t)v262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v267 != 0) {
                            v268 = (uint16_t)v267;
                            do {
                                v269 = ctz32(v268);
                                if (*(uint32_u *)(v265 + ((uint64_t)v269 << 3) + 16) != v257) goto continue_140f0208b;
                                v270 = v256 << 4;
                                v271 = v269 | (v264 << 4);
                                if (v271 == v270) {
                                    v272 = v270;
                                    goto break_b142;
                                }
                                v273 = v271;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v273 >> 4) * 144 + (v273 & 0xf)))) {
                                        v272 = v273;
                                        goto break_b142;
                                    }
                                    v274 = v273 + 1;
                                    v273 = v274;
                                } while (v270 != v273);
                                v272 = v270;
                                goto break_b142;
                            continue_140f0208b:
                                v275 = (v268 - 1) & v268;
                                v268 = v275;
                            } while (v268 != 0);
                        }
                        v276 = movemask8x16(v_select8x16(v266, v_neg8x16(v266), v266) & v_ne8x16(v266, 0));
                        if (v276 != 0) break;
                        v263 = v264 + 1;
                    }
                    v277 = *(uint32_u *)&g_1475289ec;
                    if (v277 == v256 * 1392 / 100) {
                        v278 = v277;
                        goto continue_b151;
                    }
                    v279 = ctz32(v276);
                    *(uint8_t *)(v265 + v279) = v262;
                    *(uint32_u *)&g_1475289ec = *(uint32_u *)&g_1475289ec + 1;
                    v280 = (v264 << 4) | v279;
                    v261 = *(ptr_u *)&g_1475289f0;
                    v281 = *(uint32_u *)&g_1475289e8 << 4;
                    if (v280 == v281) {
                        v272 = v280;
                    } else {
                        v272 = v280;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v272 >> 4) * 144 + (v272 & 0xf)))) break;
                            v282 = v272 + 1;
                            if (v281 == v282) {
                                v272 = v281;
                                break;
                            }
                            v272 = v282;
                        }
                    }
                    *(uint32_u *)(v261 + (uint64_t)(v272 >> 4) * 144 + ((uint64_t)(v272 & 0xf) << 3) + 16) = *(uint32_u *)v251;
                    break;
                }
                v278 = 0;
            continue_b151:
                sub_1454d35e0(&g_1475289e8, v278 << 1);
            }
        break_b142:
            v251 = v251 + 12;
            *(uint32_u *)(v261 + (uint64_t)(v272 >> 4) * 144 + ((uint64_t)(v272 & 0xf) << 3) + 20) = v252;
            *(uint32_u *)v255 = 0xffffffff;
        } while ((uint64_t)v251 != (uint64_t)v250 + (uint64_t)v249 * 12);
        v283 = a1->f0x4_32;
        if (v283 != 0) {
            v284 = 0;
            v285 = *(ptr_u *)&g_147528990;
            v286 = v283;
            do {
                v287 = a1->f0x8_64 + v284 * 12 + 8;
                if (*(uint32_u *)v287 == -1) goto continue_b169;
                for (;;) {
                    v288 = *(uint32_u *)&g_1475289e8;
                    if (v288 != 0) {
                        v289 = *(uint32_u *)v287;
                        v290 = ((v289 >> 16) ^ v289) * 0x85ebca6b;
                        v291 = ((v290 >> 13) ^ v290) * 0xc2b2ae35;
                        v292 = (v291 >> 16) ^ v291;
                        v293 = *(ptr_u *)&g_1475289f0;
                        v294 = (uint8_t)v292 & 0x7f;
                        v295 = v292 >> 7;
                        for (;;) {
                            v296 = v295 & (v288 - 1);
                            v297 = v293 + (uint64_t)v296 * 144;
                            v298 = *(uint128_t *)v297;
                            v299 = movemask8x16(v_eq8x16(v298, v_shuffle8x16((uint128_t)v294, (uint128_t)v294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v299 != 0) {
                                v300 = (uint16_t)v299;
                                do {
                                    v301 = ctz32(v300);
                                    if (*(uint32_u *)(v297 + ((uint64_t)v301 << 3) + 16) != v289) goto continue_140f02333;
                                    v302 = v288 << 4;
                                    v303 = v301 | (v296 << 4);
                                    if (v303 == v302) {
                                        v304 = v302;
                                        goto break_b164;
                                    }
                                    v305 = v303;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v293 + (uint64_t)(v305 >> 4) * 144 + (v305 & 0xf)))) {
                                            v304 = v305;
                                            goto break_b164;
                                        }
                                        v306 = v305 + 1;
                                        v305 = v306;
                                    } while (v302 != v305);
                                    v304 = v302;
                                    goto break_b164;
                                continue_140f02333:
                                    v307 = (v300 - 1) & v300;
                                    v300 = v307;
                                } while (v300 != 0);
                            }
                            v308 = movemask8x16(v_select8x16(v298, v_neg8x16(v298), v298) & v_ne8x16(v298, 0));
                            if (v308 != 0) break;
                            v295 = v296 + 1;
                        }
                        v309 = *(uint32_u *)&g_1475289ec;
                        if (v309 == v288 * 1392 / 100) {
                            v310 = v309;
                            goto continue_b181;
                        }
                        v311 = ctz32(v308);
                        *(uint8_t *)(v297 + v311) = v294;
                        *(uint32_u *)&g_1475289ec = *(uint32_u *)&g_1475289ec + 1;
                        v312 = (v296 << 4) | v311;
                        v293 = *(ptr_u *)&g_1475289f0;
                        v313 = *(uint32_u *)&g_1475289e8 << 4;
                        if (v312 == v313) {
                            v304 = v312;
                        } else {
                            v304 = v312;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v293 + (uint64_t)(v304 >> 4) * 144 + (v304 & 0xf)))) break;
                                v314 = v304 + 1;
                                if (v313 == v314) {
                                    v304 = v313;
                                    break;
                                }
                                v304 = v314;
                            }
                        }
                        *(uint32_u *)(v293 + (uint64_t)(v304 >> 4) * 144 + ((uint64_t)(v304 & 0xf) << 3) + 16) = *(uint32_u *)v287;
                        break;
                    }
                    v310 = 0;
                continue_b181:
                    sub_1454d35e0(&g_1475289e8, v310 << 1);
                }
            break_b164:
                v315 = *(uint32_u *)(v293 + (uint64_t)(v304 >> 4) * 144 + ((uint64_t)(v304 & 0xf) << 3) + 20);
                *(uint32_u *)(v285 + v284 * 48) = v315;
                v285 = *(ptr_u *)&g_147528990;
                v316 = v285 + (uint64_t)v315 * 48;
                v317 = v316 + 8;
                v318 = v316 + 12;
                v319 = *(uint32_u *)v318;
                if (v319 != *(uint32_u *)v317) {
                    v320 = v319;
                    v321 = *(ptr_u *)(v316 + 16);
                } else {
                    v322 = (v319 < 2 ? 1 : v319 >> 1) + v319;
                    v321 = (void *)sub_144d9c140(4, (uint64_t)v322 << 2);
                    v323 = *(uint32_u *)v318;
                    if (v323 != 0) {
                        memcpy(v321, *(uint64_u *)(v316 + 16), (uint64_t)v323 << 2);
                    }
                    v324 = v316 + 16;
                    v325 = *(uint64_u *)v324;
                    if (v325 != 0) {
                        sub_144d9c130(v325);
                    }
                    *(ptr_u *)v324 = v321;
                    *(uint32_u *)v317 = v322;
                    v320 = *(uint32_u *)v318;
                    v285 = *(ptr_u *)&g_147528990;
                }
                *(uint32_u *)v318 = v320 + 1;
                *(uint32_u *)(v321 + ((uint64_t)(uint32_t)v320 << 2)) = v284;
                v286 = a1->f0x4_32;
            continue_b169:
                v284 = v284 + 1;
            } while (v284 < v286);
        }
    }
    v326 = a1->f0x24_32;
    v327 = v326 > 0x15f90 ? v326 : 0x15f90;
    if (*(uint32_u *)&g_1475289a8 >= v327) {
        v328 = v326;
    } else {
        sub_140f02fa0(v327);
        v328 = a1->f0x24_32;
    }
    if (v328 != 0) {
        v329 = v328;
        v330 = (struct s_140f02b00_0 *)a1->f0x28_64;
        v331 = (v329 << 2) + (v329 << 3);
        do {
            sub_140f02b00(v330);
            v330 = (void *)v330 + 12;
            v331 = v331 - 12;
        } while (v331 != 0);
    }
    return;
}

void sub_140f02b00(struct s_140f02b00_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v30, v31, v32, v33, v37, v38, v40, v44, v45, v47, v48, v49, v50, v53, v54, v57, v58, v59, v60,
        v64, v65, v67, v71, v72, v74, v76;
    uint64_t v3, v4, v34, v42, v43, v46, v61, v69, v70, v77, v79;
    void *v6, *v14, *v24, *v28, *v35, *v36, *v39, *v41, *v51, *v55, *v62, *v63, *v66, *v68, *v73, *v75,
        *v78;
    uint128_t v11, v15, v25, v29, v52, v56;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_1475289ac;
    v2 = a1->f0x4_32;
    local_5c = a1->f0x0_32;
    if (v2 == -1) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)&g_1475289c8;
        v6 = *(ptr_u *)&g_1475289d0;
        if (v5 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v5 - 1);
                v14 = v6 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v2) {
                            v7 = v18 | (v13 << 4);
                            goto break_b10;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v7 = 0xffffffff;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b10:
        v20 = *(uint32_u *)&g_1475289d8;
        if (v20 == 0) {
            return;
        }
        v21 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = *(ptr_u *)&g_1475289e0;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & (v20 - 1);
            v28 = v24 + (uint64_t)v27 * 144;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) != v2) goto continue_140f02c7d;
                    if (v7 == -1) {
                        return;
                    }
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) {
                        return;
                    }
                    v4 = *(uint32_u *)(v24 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20);
                    v3 = *(uint32_u *)(v6 + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20);
                    v34 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + (v3 << 5) + 8) + (v4 << 6);
                    v35 = (void *)(v34 + 32);
                    v36 = (void *)(v34 + 36);
                    v37 = *(uint32_u *)v36;
                    if (v37 == *(uint32_u *)v35) {
                        v38 = (v37 > 1 ? v37 >> 1 : 1) + v37;
                        v39 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                        v40 = *(uint32_u *)v36;
                        if (v40 != 0) {
                            memcpy(v39, *(uint64_u *)(v34 + 40), (uint64_t)v40 << 2);
                        }
                        v41 = (void *)(v34 + 40);
                        v42 = *(uint64_u *)v41;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                        *(ptr_u *)v41 = v39;
                        *(uint32_u *)v35 = v38;
                        v43 = *(uint32_u *)v36;
                    } else {
                        v43 = v37;
                        v39 = *(ptr_u *)(v34 + 40);
                    }
                    *(uint32_u *)v36 = v43 + 1;
                    *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v43 << 2)) = v1;
                    goto break_b23;
                continue_140f02c7d:
                    v44 = (v31 - 1) & v31;
                    v31 = v44;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                return;
            }
            v26 = v27 + 1;
        }
    }
break_b23:
    v45 = a1->f0x8_32;
    if (v45 == -1) {
        v46 = 0xffffffff;
    } else {
        v47 = *(uint32_u *)&g_1475289e8;
        if (v47 == 0) {
            v46 = 0xffffffff;
        } else {
            v48 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
            v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
            v50 = (v49 >> 16) ^ v49;
            v51 = *(ptr_u *)&g_1475289f0;
            v52 = (uint8_t)v50 & 0x7f;
            v53 = v50 >> 7;
            for (;;) {
                v54 = v53 & (v47 - 1);
                v55 = v51 + (uint64_t)v54 * 144;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v57 != 0) {
                    v58 = (uint16_t)v57;
                    do {
                        v59 = ctz32(v58);
                        if (*(uint32_u *)(v55 + ((uint64_t)v59 << 3) + 16) != v45) goto continue_140f02db0;
                        v60 = (v54 << 4) | v59;
                        if (v60 == -1) {
                            v46 = 0xffffffff;
                            goto break_b36;
                        }
                        v46 = *(uint32_u *)(v51 + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 20);
                        v61 = *(uint64_u *)&g_147528990 + v46 * 48;
                        v62 = (void *)(v61 + 24);
                        v63 = (void *)(v61 + 28);
                        v64 = *(uint32_u *)v63;
                        if (v64 == *(uint32_u *)v62) {
                            v65 = (v64 > 1 ? v64 >> 1 : 1) + v64;
                            v66 = (void *)sub_144d9c140(4, (uint64_t)v65 << 2);
                            v67 = *(uint32_u *)v63;
                            if (v67 != 0) {
                                memcpy(v66, *(uint64_u *)(v61 + 32), (uint64_t)v67 << 2);
                            }
                            v68 = (void *)(v61 + 32);
                            v69 = *(uint64_u *)v68;
                            if (v69 != 0) {
                                sub_144d9c130(v69);
                            }
                            *(ptr_u *)v68 = v66;
                            *(uint32_u *)v62 = v65;
                            v70 = *(uint32_u *)v63;
                        } else {
                            v70 = v64;
                            v66 = *(ptr_u *)(v61 + 32);
                        }
                        *(uint32_u *)v63 = v70 + 1;
                        *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v70 << 2)) = v1;
                        goto break_b36;
                    continue_140f02db0:
                        v71 = (v58 - 1) & v58;
                        v58 = v71;
                    } while (v58 != 0);
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                    v46 = 0xffffffff;
                    break;
                }
                v53 = v54 + 1;
            }
        }
    }
break_b36:
    v72 = *(uint32_u *)&g_1475289ac;
    v73 = *(ptr_u *)&g_1475289b0;
    v74 = local_5c;
    *(uint32_u *)&g_1475289ac = v72 + 1;
    v75 = v73 + (uint64_t)v72 * 24;
    *(uint32_u *)v75 = v3;
    *(uint32_u *)(v75 + 4) = v4;
    *(uint32_u *)(v75 + 8) = v46;
    *(uint32_u *)(v75 + 12) = 0;
    *(uint32_u *)(v75 + 16) = v74;
    *(uint8_t *)(v75 + 20) = 1;
    sub_1454d3420(&g_1475289b8, local_58, a1);
    v76 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v77 = v76 >> 4;
        v78 = *(ptr_u *)local_58;
        v79 = v76 & 0xf;
    } else {
        v78 = *(ptr_u *)local_58;
        v79 = v76 & 0xf;
        v77 = v76 >> 4;
        *(uint32_u *)(v78 + v77 * 144 + (v79 << 3) + 16) = a1->f0x0_32;
    }
    *(uint32_u *)(v78 + v77 * 144 + (v79 << 3) + 20) = v1;
    return;
}

void sub_140f02fa0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1475289ac;
    v4 = *(ptr_u *)&g_1475289b0;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1475289b0 = v2;
    *(uint32_u *)&g_1475289a8 = a1;
    return;
}
