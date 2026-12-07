#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b660.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ce90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebc670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebca40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebce90.h"

void sub_14281b660(uint64_t a1, struct s_14281b670_0 *a2)
{
    sub_14281b670(a2); return;
}

void sub_14281b670(struct s_14281b670_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v25, v26, v27, v30, v31, v34,
        v37, v40, v43, v46, v49, v52, v55, v58, v61, v64, v67, v70, v73, v76, v79, v82, v83, v102, v103,
        v106, v109, v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v148, v151,
        v154, v155, v174, v177, v178, v181, v184, v185, v204, v205, v208, v211, v214, v217, v220, v223,
        v226, v229, v232, v235, v238, v241, v244, v247, v250, v253, v256, v258, v262, v267, v269, v272,
        v274, v275, v276, v277;
    void *v13, *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v28, *v32, *v33, *v35, *v36, *v38, *v39, *v41,
        *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v62, *v63, *v65,
        *v66, *v68, *v69, *v71, *v72, *v74, *v75, *v77, *v78, *v80, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v104, *v105, *v107, *v108,
        *v110, *v111, *v113, *v114, *v116, *v117, *v119, *v120, *v122, *v123, *v125, *v126, *v128, *v129,
        *v131, *v132, *v134, *v135, *v137, *v138, *v140, *v141, *v143, *v144, *v146, *v147, *v149, *v150,
        *v152, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168,
        *v169, *v170, *v171, *v175, *v179, *v180, *v182, *v186, *v187, *v188, *v189, *v190, *v191, *v192,
        *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v206, *v207, *v209, *v210,
        *v212, *v213, *v215, *v216, *v218, *v219, *v221, *v222, *v224, *v225, *v227, *v228, *v230, *v231,
        *v233, *v234, *v236, *v237, *v239, *v240, *v242, *v243, *v245, *v246, *v248, *v249, *v251, *v252,
        *v254, *v257, *v259, *v260, *v261, *v263, *v264, *v265, *v268, *v270, *v271, *v273;
    uint32_t v14, v24, v29, v81, v101, v153, v173, v176, v183, v203, v255, v266;
    struct s_14281b670_32 *v172;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x394_32 = 0;
    v1 = a1->f0x398_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x390_32 = 0;
    a1->f0x398_64 = 0;
    a1->f0x384_32 = 0;
    v2 = a1->f0x388_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x380_32 = 0;
    a1->f0x388_64 = 0;
    sub_145ebc670((void *)a1 + 880);
    v3 = a1->f0x378_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x370_32 = 0;
    a1->f0x378_64 = 0;
    a1->f0x364_32 = 0;
    v4 = a1->f0x368_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x360_32 = 0;
    a1->f0x368_64 = 0;
    a1->f0x354_32 = 0;
    v5 = a1->f0x358_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x350_32 = 0;
    a1->f0x358_64 = 0;
    a1->f0x344_32 = 0;
    v6 = a1->f0x348_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x340_32 = 0;
    a1->f0x348_64 = 0;
    sub_1456d7c20((void *)a1 + 816);
    v7 = a1->f0x338_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x338_64 = 0;
    sub_145ebca40((void *)a1 + 800);
    v8 = a1->f0x328_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x320_32 = 0;
    a1->f0x328_64 = 0;
    sub_145ebce90((void *)a1 + 784);
    v9 = a1->f0x318_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x318_64 = 0;
    sub_145ebce90((void *)a1 + 768);
    v10 = a1->f0x308_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x308_64 = 0;
    sub_1456d7c20((void *)a1 + 752);
    v11 = a1->f0x2f8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x2f8_64 = 0;
    sub_1456d7c20((void *)a1 + 736);
    v12 = a1->f0x2e8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x2e8_64 = 0;
    local_68 = (uint64_t)a1;
    v13 = (void *)a1->f0x2d8_64;
    v14 = a1->f0x2d0_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 400 + (uint64_t)v13;
        do {
            v16 = v13 + 16;
            v17 = 0;
            do {
                v18 = v13 + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b35;
                *(uint8_t *)v18 = 128;
                v19 = v16 + v17 * 24;
                v20 = v19 + 8;
                v21 = v19 + 16;
                v22 = *(ptr_u *)v21;
                v23 = v19 + 12;
                v24 = *(uint32_u *)v23;
                if (v24 != 0) {
                    v25 = (uint64_t)v24 * 448;
                    do {
                        VCALL(v22, 0)(v22, 0);
                        v22 = v22 + 448;
                        v25 = v25 - 448;
                    } while (v25 != 0);
                    v22 = *(ptr_u *)v21;
                }
                *(uint32_u *)v23 = 0;
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v20 = 0;
                *(uint64_u *)v21 = 0;
            continue_b35:
                v17 = v17 + 1;
            } while (v17 != 16);
            v13 = v13 + 400;
        } while ((uint64_t)v13 != v15);
        v13 = (void *)a1->f0x2d8_64;
    }
    a1->f0x2d4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x2d0_32 = 0;
    a1->f0x2d8_64 = 0;
    sub_14281ce90((void *)a1 + 704);
    v26 = a1->f0x2c8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x2c0_32 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0xbc_32 = 0;
    v27 = a1->f0xc0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v28 = (void *)a1->f0xb0_64;
    v29 = a1->f0xa8_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 400;
        v31 = 0;
        do {
            v32 = v28 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v32 + 28) = 0;
                v33 = v32 + 32;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v32 + 24) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v32 + 52) = 0;
                v36 = v32 + 56;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v32 + 48) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v32 + 76) = 0;
                v39 = v32 + 80;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v32 + 72) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v32 + 100) = 0;
                v42 = v32 + 104;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v32 + 96) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v32 + 124) = 0;
                v45 = v32 + 128;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v32 + 120) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v32 + 148) = 0;
                v48 = v32 + 152;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v32 + 144) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(v32 + 172) = 0;
                v51 = v32 + 176;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(v32 + 168) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(v32 + 196) = 0;
                v54 = v32 + 200;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v32 + 192) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(v32 + 220) = 0;
                v57 = v32 + 224;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(v32 + 216) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                *(uint32_u *)(v32 + 244) = 0;
                v60 = v32 + 248;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)(v32 + 240) = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                *(uint32_u *)(v32 + 268) = 0;
                v63 = v32 + 272;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)(v32 + 264) = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                *(uint32_u *)(v32 + 292) = 0;
                v66 = v32 + 296;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)(v32 + 288) = 0;
                *(uint64_u *)v66 = 0;
            }
            v68 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                *(uint32_u *)(v32 + 316) = 0;
                v69 = v32 + 320;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(v32 + 312) = 0;
                *(uint64_u *)v69 = 0;
            }
            v71 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                *(uint32_u *)(v32 + 340) = 0;
                v72 = v32 + 344;
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(uint32_u *)(v32 + 336) = 0;
                *(uint64_u *)v72 = 0;
            }
            v74 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                *(uint32_u *)(v32 + 364) = 0;
                v75 = v32 + 368;
                v76 = *(uint64_u *)v75;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                *(uint32_u *)(v32 + 360) = 0;
                *(uint64_u *)v75 = 0;
            }
            v77 = v32 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b110;
            *(uint8_t *)v77 = 128;
            *(uint32_u *)(v32 + 388) = 0;
            v78 = v32 + 392;
            v79 = *(uint64_u *)v78;
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            *(uint32_u *)(v32 + 384) = 0;
            *(uint64_u *)v78 = 0;
        continue_b110:
            v31 = v31 + 400;
        } while (v30 != v31);
        v28 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    v80 = (void *)a1->f0xa0_64;
    v81 = a1->f0x98_32;
    if (v81 != 0) {
        v82 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 7);
        v83 = 0;
        do {
            v84 = v80 + v83;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v84 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v84 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v84 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v84 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v84 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v84 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v84 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v84 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v84 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v84 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v84 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v84 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v84 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v84 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v84 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v83 = v83 + 144;
        } while (v82 != v83);
        v80 = (void *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v80 != NULL) {
        sub_144d9c130(v80);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v100 = (void *)a1->f0x90_64;
    v101 = a1->f0x88_32;
    if (v101 != 0) {
        v102 = (uint64_t)v101 * 528;
        v103 = 0;
        do {
            v104 = v100 + v103;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                *(uint32_u *)(v104 + 36) = 0;
                v105 = v104 + 40;
                v106 = *(uint64_u *)v105;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                *(uint32_u *)(v104 + 32) = 0;
                *(uint64_u *)v105 = 0;
            }
            v107 = v104 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                *(uint32_u *)(v104 + 68) = 0;
                v108 = v104 + 72;
                v109 = *(uint64_u *)v108;
                if (v109 != 0) {
                    sub_144d9c130(v109);
                }
                *(uint32_u *)(v104 + 64) = 0;
                *(uint64_u *)v108 = 0;
            }
            v110 = v104 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                *(uint32_u *)(v104 + 100) = 0;
                v111 = v104 + 104;
                v112 = *(uint64_u *)v111;
                if (v112 != 0) {
                    sub_144d9c130(v112);
                }
                *(uint32_u *)(v104 + 96) = 0;
                *(uint64_u *)v111 = 0;
            }
            v113 = v104 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                *(uint32_u *)(v104 + 132) = 0;
                v114 = v104 + 136;
                v115 = *(uint64_u *)v114;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                *(uint32_u *)(v104 + 128) = 0;
                *(uint64_u *)v114 = 0;
            }
            v116 = v104 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                *(uint32_u *)(v104 + 164) = 0;
                v117 = v104 + 168;
                v118 = *(uint64_u *)v117;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(v104 + 160) = 0;
                *(uint64_u *)v117 = 0;
            }
            v119 = v104 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                *(uint32_u *)(v104 + 196) = 0;
                v120 = v104 + 200;
                v121 = *(uint64_u *)v120;
                if (v121 != 0) {
                    sub_144d9c130(v121);
                }
                *(uint32_u *)(v104 + 192) = 0;
                *(uint64_u *)v120 = 0;
            }
            v122 = v104 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                *(uint32_u *)(v104 + 228) = 0;
                v123 = v104 + 232;
                v124 = *(uint64_u *)v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
                *(uint32_u *)(v104 + 224) = 0;
                *(uint64_u *)v123 = 0;
            }
            v125 = v104 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                *(uint32_u *)(v104 + 260) = 0;
                v126 = v104 + 264;
                v127 = *(uint64_u *)v126;
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
                *(uint32_u *)(v104 + 256) = 0;
                *(uint64_u *)v126 = 0;
            }
            v128 = v104 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                *(uint32_u *)(v104 + 292) = 0;
                v129 = v104 + 296;
                v130 = *(uint64_u *)v129;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                *(uint32_u *)(v104 + 288) = 0;
                *(uint64_u *)v129 = 0;
            }
            v131 = v104 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                *(uint32_u *)(v104 + 324) = 0;
                v132 = v104 + 328;
                v133 = *(uint64_u *)v132;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                *(uint32_u *)(v104 + 320) = 0;
                *(uint64_u *)v132 = 0;
            }
            v134 = v104 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                *(uint32_u *)(v104 + 356) = 0;
                v135 = v104 + 360;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint32_u *)(v104 + 352) = 0;
                *(uint64_u *)v135 = 0;
            }
            v137 = v104 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                *(uint32_u *)(v104 + 388) = 0;
                v138 = v104 + 392;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                *(uint32_u *)(v104 + 384) = 0;
                *(uint64_u *)v138 = 0;
            }
            v140 = v104 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                *(uint32_u *)(v104 + 420) = 0;
                v141 = v104 + 424;
                v142 = *(uint64_u *)v141;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint32_u *)(v104 + 416) = 0;
                *(uint64_u *)v141 = 0;
            }
            v143 = v104 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                *(uint32_u *)(v104 + 452) = 0;
                v144 = v104 + 456;
                v145 = *(uint64_u *)v144;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                *(uint32_u *)(v104 + 448) = 0;
                *(uint64_u *)v144 = 0;
            }
            v146 = v104 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                *(uint32_u *)(v104 + 484) = 0;
                v147 = v104 + 488;
                v148 = *(uint64_u *)v147;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                *(uint32_u *)(v104 + 480) = 0;
                *(uint64_u *)v147 = 0;
            }
            v149 = v104 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v149)) goto continue_b218;
            *(uint8_t *)v149 = 128;
            *(uint32_u *)(v104 + 516) = 0;
            v150 = v104 + 520;
            v151 = *(uint64_u *)v150;
            if (v151 != 0) {
                sub_144d9c130(v151);
            }
            *(uint32_u *)(v104 + 512) = 0;
            *(uint64_u *)v150 = 0;
        continue_b218:
            v103 = v103 + 528;
        } while (v102 != v103);
        v100 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v100 != NULL) {
        sub_144d9c130(v100);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v152 = (void *)a1->f0x80_64;
    v153 = a1->f0x78_32;
    if (v153 != 0) {
        v154 = (uint64_t)v153 * 208;
        v155 = 0;
        do {
            v156 = v152 + v155;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v156 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v156 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v156 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v156 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v156 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v156 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v156 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v156 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v156 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v156 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v156 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v156 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v156 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v156 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v156 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v155 = v155 + 208;
        } while (v154 != v155);
        v152 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v152 != NULL) {
        sub_144d9c130(v152);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v172 = (struct s_14281b670_32 *)a1->f0x70_64;
    v173 = a1->f0x6c_32;
    if (v173 != 0) {
        v174 = (uint64_t)v173 * 48 + (uint64_t)v172;
        do {
            v175 = (void *)v172->f0x8_64;
            v176 = v172->f0x4_32;
            if (v176 != 0) {
                v177 = (uint64_t)v176 << 5;
                v178 = 0;
                do {
                    v179 = v175 + v178;
                    *(uint32_u *)(v179 + 12) = 0;
                    v180 = v179 + 16;
                    v181 = *(uint64_u *)v180;
                    if (v181 != 0) {
                        sub_144d9c130(v181);
                    }
                    *(uint32_u *)(v179 + 8) = 0;
                    *(uint64_u *)v180 = 0;
                    v178 = v178 + 32;
                } while (v177 != v178);
                v175 = (void *)v172->f0x8_64;
            }
            v172->f0x4_32 = 0;
            if (v175 != NULL) {
                sub_144d9c130(v175);
            }
            v172->f0x0_32 = 0;
            v172->f0x8_64 = 0;
            v172 = (void *)v172 + 48;
        } while ((uint64_t)v172 != v174);
        v172 = (struct s_14281b670_32 *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v172 != NULL) {
        sub_144d9c130(v172);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v182 = (void *)a1->f0x60_64;
    v183 = a1->f0x58_32;
    if (v183 != 0) {
        v184 = (uint64_t)v183 * 1808;
        v185 = 0;
        do {
            v186 = v182 + v185;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                sub_14281d190(v186 + 104);
            }
            v187 = v186 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
                sub_14281d190(v186 + 216);
            }
            v188 = v186 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
                sub_14281d190(v186 + 328);
            }
            v189 = v186 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                sub_14281d190(v186 + 440);
            }
            v190 = v186 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
                sub_14281d190(v186 + 552);
            }
            v191 = v186 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                sub_14281d190(v186 + 664);
            }
            v192 = v186 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                sub_14281d190(v186 + 776);
            }
            v193 = v186 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
                sub_14281d190(v186 + 888);
            }
            v194 = v186 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
                sub_14281d190(v186 + 1000);
            }
            v195 = v186 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                sub_14281d190(v186 + 1112);
            }
            v196 = v186 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
                sub_14281d190(v186 + 1224);
            }
            v197 = v186 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
                sub_14281d190(v186 + 1336);
            }
            v198 = v186 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                sub_14281d190(v186 + 1448);
            }
            v199 = v186 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
                sub_14281d190(v186 + 1560);
            }
            v200 = v186 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
                sub_14281d190(v186 + 1672);
            }
            v201 = v186 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                sub_14281d190(v186 + 1784);
            }
            v185 = v185 + 1808;
        } while (v184 != v185);
        v182 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v182 != NULL) {
        sub_144d9c130(v182);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v202 = (void *)a1->f0x50_64;
    v203 = a1->f0x48_32;
    if (v203 != 0) {
        v204 = (uint64_t)v203 * 400;
        v205 = 0;
        do {
            v206 = v202 + v205;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
                *(uint32_u *)(v206 + 28) = 0;
                v207 = v206 + 32;
                v208 = *(uint64_u *)v207;
                if (v208 != 0) {
                    sub_144d9c130(v208);
                }
                *(uint32_u *)(v206 + 24) = 0;
                *(uint64_u *)v207 = 0;
            }
            v209 = v206 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
                *(uint32_u *)(v206 + 52) = 0;
                v210 = v206 + 56;
                v211 = *(uint64_u *)v210;
                if (v211 != 0) {
                    sub_144d9c130(v211);
                }
                *(uint32_u *)(v206 + 48) = 0;
                *(uint64_u *)v210 = 0;
            }
            v212 = v206 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
                *(uint32_u *)(v206 + 76) = 0;
                v213 = v206 + 80;
                v214 = *(uint64_u *)v213;
                if (v214 != 0) {
                    sub_144d9c130(v214);
                }
                *(uint32_u *)(v206 + 72) = 0;
                *(uint64_u *)v213 = 0;
            }
            v215 = v206 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
                *(uint32_u *)(v206 + 100) = 0;
                v216 = v206 + 104;
                v217 = *(uint64_u *)v216;
                if (v217 != 0) {
                    sub_144d9c130(v217);
                }
                *(uint32_u *)(v206 + 96) = 0;
                *(uint64_u *)v216 = 0;
            }
            v218 = v206 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
                *(uint32_u *)(v206 + 124) = 0;
                v219 = v206 + 128;
                v220 = *(uint64_u *)v219;
                if (v220 != 0) {
                    sub_144d9c130(v220);
                }
                *(uint32_u *)(v206 + 120) = 0;
                *(uint64_u *)v219 = 0;
            }
            v221 = v206 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
                *(uint32_u *)(v206 + 148) = 0;
                v222 = v206 + 152;
                v223 = *(uint64_u *)v222;
                if (v223 != 0) {
                    sub_144d9c130(v223);
                }
                *(uint32_u *)(v206 + 144) = 0;
                *(uint64_u *)v222 = 0;
            }
            v224 = v206 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
                *(uint32_u *)(v206 + 172) = 0;
                v225 = v206 + 176;
                v226 = *(uint64_u *)v225;
                if (v226 != 0) {
                    sub_144d9c130(v226);
                }
                *(uint32_u *)(v206 + 168) = 0;
                *(uint64_u *)v225 = 0;
            }
            v227 = v206 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
                *(uint32_u *)(v206 + 196) = 0;
                v228 = v206 + 200;
                v229 = *(uint64_u *)v228;
                if (v229 != 0) {
                    sub_144d9c130(v229);
                }
                *(uint32_u *)(v206 + 192) = 0;
                *(uint64_u *)v228 = 0;
            }
            v230 = v206 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
                *(uint32_u *)(v206 + 220) = 0;
                v231 = v206 + 224;
                v232 = *(uint64_u *)v231;
                if (v232 != 0) {
                    sub_144d9c130(v232);
                }
                *(uint32_u *)(v206 + 216) = 0;
                *(uint64_u *)v231 = 0;
            }
            v233 = v206 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
                *(uint32_u *)(v206 + 244) = 0;
                v234 = v206 + 248;
                v235 = *(uint64_u *)v234;
                if (v235 != 0) {
                    sub_144d9c130(v235);
                }
                *(uint32_u *)(v206 + 240) = 0;
                *(uint64_u *)v234 = 0;
            }
            v236 = v206 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
                *(uint32_u *)(v206 + 268) = 0;
                v237 = v206 + 272;
                v238 = *(uint64_u *)v237;
                if (v238 != 0) {
                    sub_144d9c130(v238);
                }
                *(uint32_u *)(v206 + 264) = 0;
                *(uint64_u *)v237 = 0;
            }
            v239 = v206 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
                *(uint32_u *)(v206 + 292) = 0;
                v240 = v206 + 296;
                v241 = *(uint64_u *)v240;
                if (v241 != 0) {
                    sub_144d9c130(v241);
                }
                *(uint32_u *)(v206 + 288) = 0;
                *(uint64_u *)v240 = 0;
            }
            v242 = v206 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
                *(uint32_u *)(v206 + 316) = 0;
                v243 = v206 + 320;
                v244 = *(uint64_u *)v243;
                if (v244 != 0) {
                    sub_144d9c130(v244);
                }
                *(uint32_u *)(v206 + 312) = 0;
                *(uint64_u *)v243 = 0;
            }
            v245 = v206 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
                *(uint32_u *)(v206 + 340) = 0;
                v246 = v206 + 344;
                v247 = *(uint64_u *)v246;
                if (v247 != 0) {
                    sub_144d9c130(v247);
                }
                *(uint32_u *)(v206 + 336) = 0;
                *(uint64_u *)v246 = 0;
            }
            v248 = v206 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
                *(uint32_u *)(v206 + 364) = 0;
                v249 = v206 + 368;
                v250 = *(uint64_u *)v249;
                if (v250 != 0) {
                    sub_144d9c130(v250);
                }
                *(uint32_u *)(v206 + 360) = 0;
                *(uint64_u *)v249 = 0;
            }
            v251 = v206 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v251)) goto continue_b378;
            *(uint8_t *)v251 = 128;
            *(uint32_u *)(v206 + 388) = 0;
            v252 = v206 + 392;
            v253 = *(uint64_u *)v252;
            if (v253 != 0) {
                sub_144d9c130(v253);
            }
            *(uint32_u *)(v206 + 384) = 0;
            *(uint64_u *)v252 = 0;
        continue_b378:
            v205 = v205 + 400;
        } while (v204 != v205);
        v202 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v202 != NULL) {
        sub_144d9c130(v202);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v254 = (void *)a1->f0x40_64;
    v255 = a1->f0x38_32;
    if (v255 != 0) {
        v256 = (uint64_t)v255 * 784 + (uint64_t)v254;
        local_60 = v256;
        do {
            v257 = v254 + 16;
            local_50 = (uint64_t)v254;
            local_58 = (uint64_t)v257;
            v258 = 0;
            do {
                v259 = v254 + v258;
                if (sub_overflow_s8(0, *(uint8_t *)v259)) goto continue_b403;
                *(uint8_t *)v259 = 128;
                v260 = v257 + v258 * 48;
                sub_14087d240(v260 + 24);
                v261 = v260 + 32;
                v262 = *(uint64_u *)v261;
                if (v262 != 0) {
                    sub_144d9c130(v262);
                }
                *(uint64_u *)v261 = 0;
                v263 = v260 + 16;
                v264 = *(ptr_u *)v263;
                v265 = v260 + 8;
                v266 = *(uint32_u *)v265;
                if (v266 != 0) {
                    local_48 = (uint64_t)v260;
                    v267 = (uint64_t)v266 * 656 + (uint64_t)v264;
                    v268 = v264 + 48;
                    do {
                        v269 = 0;
                        v270 = v268;
                        do {
                            v271 = v264 + v269;
                            if (sub_overflow_s8(0, *(uint8_t *)v271)) goto continue_b397;
                            *(uint8_t *)v271 = 128;
                            *(uint32_u *)(v270 - 4) = 0;
                            v272 = *(uint64_u *)v270;
                            if (v272 != 0) {
                                sub_144d9c130(v272);
                            }
                            *(uint32_u *)(v270 - 8) = 0;
                            *(uint64_u *)v270 = 0;
                            *(uint32_u *)(v270 - 20) = 0;
                            v273 = v270 - 16;
                            v274 = *(uint64_u *)v273;
                            if (v274 != 0) {
                                sub_144d9c130(v274);
                            }
                            *(uint32_u *)(v270 - 24) = 0;
                            *(uint64_u *)v273 = 0;
                        continue_b397:
                            v269 = v269 + 1;
                            v270 = v270 + 40;
                        } while (v269 != 16);
                        v264 = v264 + 656;
                        v268 = v268 + 656;
                    } while ((uint64_t)v264 != v267);
                    v264 = *(ptr_u *)v263;
                }
                *(uint32_u *)(v260 + 12) = 0;
                if (v264 != NULL) {
                    sub_144d9c130(v264);
                }
                *(uint32_u *)v265 = 0;
                *(uint64_u *)v263 = 0;
            continue_b403:
                v258 = v258 + 1;
            } while (v258 != 16);
            v254 = v254 + 784;
        } while ((uint64_t)v254 != v256);
        v254 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v254 != NULL) {
        sub_144d9c130(v254);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_140cb9ac0((void *)a1 + 40);
    v275 = a1->f0x30_64;
    if (v275 != 0) {
        sub_144d9c130(v275);
    }
    a1->f0x30_64 = 0;
    sub_140cb9ac0((void *)a1 + 24);
    v276 = a1->f0x20_64;
    if (v276 != 0) {
        sub_144d9c130(v276);
    }
    a1->f0x20_64 = 0;
    sub_140cb9ac0((void *)a1 + 8);
    v277 = a1->f0x10_64;
    if (v277 != 0) {
        sub_144d9c130(v277);
    }
    a1->f0x10_64 = 0;
    return;
}
