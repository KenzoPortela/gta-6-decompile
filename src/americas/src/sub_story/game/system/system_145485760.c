#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145485760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/scene/scene_141e46310.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_145485760(void)
{
    uint32_t v1, v3, v4, v5, v11, v14, v15, v19, v20, v23, v24, v25, v30, v31, v32, v36, v38, v40, v42,
        v43, v44, v47, v49, v50, v52, v56, v57, v58, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v79, v96, v100, v103, v108, v109, v111, v123, v130, v134, v138,
        v141, v161, v165, v167, v169, v170, v173, v174, v175, v176, v178, v179, v180, v181, v184, v186,
        v187, v190, v191, v192, v193, v196, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v215, v216, v217, v218, v223, v224, v226, v228, v230, v231,
        v236, v237, v238, v239, v240, v244, v247, v248, v251, v253, v254, v257, v258, v260, v261;
    void *v2, *v16, *v17, *v26, *v27, *v37, *v45, *v48, *v59, *v62, *v88, *v91, *v92, *v94, *v95, *v98,
        *v99, *v101, *v106, *v107, *v110, *v121, *v124, *v132, *v136, *v140, *v143, *v162, *v171, *v177,
        *v182, *v185, *v189, *v194, *v197, *v232, *v233, *v245, *v249, *v252;
    uint64_t v6, v7, v8, v9, v10, v12, v22, v35, v41, v51, v54, v78, v80, v81, v82, v83, v84, v85, v86,
        v87, v89, v90, v93, v104, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v125, v126,
        v127, v128, v129, v131, v133, v135, v139, v142, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v163, v164, v188, v214, v219, v227, v241,
        v242, v243;
    struct s_145485760_32 *v13;
    struct s_145485760_33 *v18;
    struct s_145485760_34 *v21;
    uint8_t v28, v53, v97, v166, v234;
    struct s_145485760_35 *v29;
    struct s_145485760_36 *v33;
    bool v34, v55;
    uint128_t v39, v46, v60, v102, v137, v168, v172, v183, v195, v246, v250;
    struct s_145485760_38 *v105;
    struct s_140b99040_0 *v220, *v222, *v225;
    struct s_145485760_37 *v221;
    struct s_145485760_41 *v229;
    struct s_145485760_42 *v235;
    struct s_140b99040_0 *v255, *v259;
    struct s_145485760_43 *v256;
    uint8_t local_110[8];
    uint64_t local_108;

    v1 = *(uint32_u *)&g_147661268;
    v2 = *(ptr_u *)&g_147661270;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = (uint64_t)v2 + v9 + 8;
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                            if (*(uint64_u *)(v17 + 40) != 0) {
                                v18 = (struct s_145485760_33 *)sub_1454868d0(v17, 0);
                                if (v18 == NULL) {
                                    v19 = v4;
                                } else {
                                    if ((v18->f0x6d_8 & 8) == 0) {
                                        v20 = *(uint32_u *)v10;
                                        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                                        v22 = (uint64_t)v20 & 0x1ffff;
                                        if (v22 == 0x1ffff) {
                                            v23 = 0x1ffff;
                                        } else {
                                            v24 = *(uint32_u *)(v21->f0x28_64 + (v22 << 2));
                                            if (((v24 >> 17) & 0x3ff) != v20 >> 22 || (v25 = v21->f0x30_32, (v24 & v25) != v25)) {
                                                v23 = 0x1ffff;
                                            } else {
                                                v26 = (void *)v21->f0x0_64;
                                                if (v26 == NULL) {
                                                    v23 = 0x1ffff;
                                                } else {
                                                    v27 = v26 + v21->f0x8_32 * (uint32_t)v22;
                                                    v28 = *(uint8_t *)(v27 + 48);
                                                    v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
                                                    v30 = (uint32_t)(((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                                                    v23 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                                                }
                                            }
                                        }
                                        v31 = *(uint32_u *)(v21->f0x28_64 + (v22 << 2));
                                        v32 = v21->f0x30_32;
                                        v33 = *(ptr_u *)(((((v20 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v32) ^ v32)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v22 + v21->f0x0_64) + 32);
                                        v34 = v33 == NULL;
                                        if (v34) {
                                            v35 = 0;
                                        } else {
                                            v35 = v33->f0x60_64;
                                        }
                                        v36 = *(uint32_u *)&g_147661258;
                                        if (v36 != 0) {
                                            v37 = *(ptr_u *)&g_147661260;
                                            v38 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                                            v39 = (uint8_t)v35 & 0x7f;
                                            v40 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                                            v41 = (v40 >> 16) ^ v40;
                                            v42 = v36 - 1;
                                            v43 = (uint32_t)v35 >> 7;
                                            for (;;) {
                                                v44 = v43 & v42;
                                                v45 = v37 + (uint64_t)v44 * 400;
                                                v46 = *(uint128_t *)v45;
                                                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v47 != 0) {
                                                    v48 = v45 + 16;
                                                    v49 = (uint16_t)v47;
                                                    do {
                                                        v50 = ctz32(v49);
                                                        if (*(uint64_u *)(v48 + (uint64_t)v50 * 24) != v35) goto continue_145485a7d;
                                                        if ((v50 | (v44 << 4)) == -1) goto break_b29;
                                                        if (v34) {
                                                            v51 = 0;
                                                        } else {
                                                            v51 = v33->f0x60_64;
                                                        }
                                                        v52 = (uint32_t)v51 >> 7;
                                                        v53 = (uint8_t)v51 & 0x7f;
                                                        v54 = v36;
                                                        for (;;) {
                                                            local_108 = (uint64_t)v37;
                                                            v55 = (uint32_t)v54 == 0;
                                                            if (v55) {
                                                                v56 = 0;
                                                            } else {
                                                                v57 = v54 - 1;
                                                                v58 = v57 & v52;
                                                                for (;;) {
                                                                    v59 = v37 + (uint64_t)v58 * 400;
                                                                    v60 = *(uint128_t *)v59;
                                                                    v61 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v60));
                                                                    if (v61 != 0) {
                                                                        v62 = v59 + 16;
                                                                        v63 = (uint16_t)v61;
                                                                        do {
                                                                            v64 = ctz32(v63);
                                                                            if (*(uint64_u *)(v62 + (uint64_t)v64 * 24) != v51) goto continue_145485c19;
                                                                            v65 = (uint32_t)v54 << 4;
                                                                            v66 = v64 | (v58 << 4);
                                                                            if (v66 == v65) {
                                                                                v67 = v65;
                                                                                goto break_b110;
                                                                            }
                                                                            v68 = v66;
                                                                            do {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v68 >> 4) * 400 + (v68 & 0xf)))) {
                                                                                    v67 = v68;
                                                                                    goto break_b110;
                                                                                }
                                                                                v69 = v68 + 1;
                                                                                v68 = v69;
                                                                            } while (v65 != v68);
                                                                            v67 = v65;
                                                                            goto break_b110;
                                                                        continue_145485c19:
                                                                            v70 = (v63 - 1) & v63;
                                                                            v63 = v70;
                                                                        } while (v63 != 0);
                                                                    }
                                                                    v71 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                                                    if (v71 != 0) break;
                                                                    v58 = (v58 + 1) & v57;
                                                                }
                                                                v72 = *(uint32_u *)&g_14766125c;
                                                                if (v72 != (uint32_t)v54 * 1392 / 100) {
                                                                    v73 = ctz32(v71);
                                                                    v74 = (uint32_t)v54 << 4;
                                                                    v75 = (v58 << 4) | v73;
                                                                    *(uint8_t *)(v59 + v73) = v53;
                                                                    *(uint32_u *)&g_14766125c = v72 + 1;
                                                                    if (v75 != v74) {
                                                                        v76 = v75;
                                                                        do {
                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v76 >> 4) * 400 + (v76 & 0xf)))) {
                                                                                v67 = v76;
                                                                                goto L_b145;
                                                                            }
                                                                            v77 = v76 + 1;
                                                                            v76 = v77;
                                                                        } while (v74 != v76);
                                                                        v67 = v74;
                                                                    } else {
                                                                        v67 = v74;
                                                                    }
                                                                L_b145:
                                                                    v78 = (uint64_t)(v67 >> 4) * 400 + (uint64_t)v37 + (uint64_t)(v67 & 0xf) * 24;
                                                                    *(uint64_u *)(v78 + 16) = v51;
                                                                    *(uint128_u *)(v78 + 24) = 0;
                                                                    break;
                                                                }
                                                                v56 = v72;
                                                            }
                                                            v79 = v56 << 1;
                                                            v80 = mulhi_u64((uint64_t)(v79 < 17 ? 16 : v79) * 100 + 86, 0x2f149902f149903) - 1;
                                                            v81 = (v80 >> 1) | v80;
                                                            v82 = (v81 >> 2) | v81;
                                                            v83 = (v82 >> 4) | v82;
                                                            v84 = (v83 >> 8) | v83;
                                                            v85 = ((v84 >> 16) | v84) + 1;
                                                            v86 = v85 >> 4;
                                                            v87 = v86 * 400;
                                                            v88 = (void *)sub_144d9c140(16, v87);
                                                            *(ptr_u *)&g_147661260 = v88;
                                                            *(uint32_u *)&g_147661258 = (uint32_t)(v85 >> 4);
                                                            v89 = 0;
                                                            do {
                                                                *(uint64_u *)(v88 + v89) = 0x8080808080808080;
                                                                *(uint64_u *)(v88 + v89 + 8) = 0x8080808080808080;
                                                                v89 = v89 + 400;
                                                            } while (v87 != v89);
                                                            if (!v55) {
                                                                v90 = (uint64_t)(uint32_t)v54 * 400 + (uint64_t)v37;
                                                                v91 = v37;
                                                                do {
                                                                    v92 = v91 + 16;
                                                                    v93 = 0;
                                                                    do {
                                                                        v94 = v91 + v93;
                                                                        if (sub_overflow_s8(0, *(uint8_t *)v94)) goto continue_b59;
                                                                        v95 = v92 + v93 * 24;
                                                                        v96 = *(uint64_u *)v95;
                                                                        *(ptr_u *)local_110 = v95;
                                                                        v97 = (uint8_t)v96 & 0x7f;
                                                                        v98 = v95 + 8;
                                                                        v99 = v95 + 12;
                                                                        v100 = (uint32_t)(v86 - 1) & (v96 >> 7);
                                                                        do {
                                                                            v101 = v88 + (uint64_t)v100 * 400;
                                                                            v102 = *(uint128_t *)v101;
                                                                            v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                                                            if (v103 == 0) goto continue_b63;
                                                                            v104 = ctz32(v103);
                                                                            v105 = *(ptr_u *)local_110;
                                                                            v106 = v101 + v104 * 24;
                                                                            *(uint8_t *)(v101 + v104) = v97;
                                                                            *(uint64_u *)(v106 + 16) = v105->f0x0_64;
                                                                            v107 = v106 + 24;
                                                                            *(uint128_u *)v107 = 0;
                                                                            v108 = v105->f0xc_32;
                                                                            v109 = v105->f0x8_32;
                                                                            if ((((v109 & 0xfffffff) == 0) & (v108 != 0)) != 1) {
                                                                                *(uint32_u *)v107 = v109;
                                                                                *(uint32_u *)(v106 + 28) = v108;
                                                                                v105->f0xc_32 = 0;
                                                                                *(uint64_u *)(v106 + 32) = v105->f0x10_64;
                                                                                v105->f0x10_64 = 0;
                                                                                v110 = v98;
                                                                            } else {
                                                                                if (v108 < 14) {
                                                                                    v111 = 1;
                                                                                } else {
                                                                                    v112 = mulhi_u64((uint64_t)v108 * 100 + 86, 0x2f149902f149903) - 1;
                                                                                    v113 = (v112 >> 1) | v112;
                                                                                    v114 = (v113 >> 2) | v113;
                                                                                    v115 = (v114 >> 4) | v114;
                                                                                    v116 = (v115 >> 8) | v115;
                                                                                    v117 = (v116 >> 16) | v116;
                                                                                    v111 = (((v117 >> 32) | v117) + 1) >> 4;
                                                                                }
                                                                                v118 = v111;
                                                                                v119 = (v118 << 4) + (v118 << 7);
                                                                                v120 = sub_144d9c140(16, v119);
                                                                                v121 = v106 + 32;
                                                                                *(uint64_u *)v121 = v120;
                                                                                if (v120 == 0) {
                                                                                    __trap("bp");
                                                                                }
                                                                                *(uint32_u *)v107 = v111;
                                                                                v122 = 0;
                                                                                do {
                                                                                    *(uint64_u *)(v120 + v122) = 0x8080808080808080;
                                                                                    *(uint64_u *)((void *)(v120 + v122) + 8) = 0x8080808080808080;
                                                                                    v122 = v122 + 144;
                                                                                } while (v119 != v122);
                                                                                v123 = *(uint32_u *)(*(uint64_u *)local_110 + 8);
                                                                                if (v123 != 0) {
                                                                                    v124 = *(ptr_u *)(*(uint64_u *)local_110 + 16);
                                                                                    v125 = (uint64_t)v123 * 144 + (uint64_t)v124;
                                                                                    do {
                                                                                        v126 = 0;
                                                                                        do {
                                                                                            v127 = (uint64_t)v124 + v126;
                                                                                            if (sub_overflow_s8(0, *(uint8_t *)v127)) goto continue_b76;
                                                                                            v128 = (uint64_t)v124 + (v126 << 3) + 16;
                                                                                            v129 = *(uint64_u *)v128;
                                                                                            v130 = *(uint32_u *)v107 - 1;
                                                                                            v131 = ((v129 >> 33) ^ v129) * 0xff51afd7ed558ccd;
                                                                                            v132 = *(ptr_u *)v121;
                                                                                            v133 = ((v131 >> 33) ^ v131) * 0xc4ceb9fe1a85ec53;
                                                                                            v134 = (v133 >> 33) ^ v133;
                                                                                            v135 = (v134 >> 7) & v130;
                                                                                            for (;;) {
                                                                                                v136 = v132 + v135 * 144;
                                                                                                v137 = *(uint128_t *)v136;
                                                                                                v138 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                                                                                if (v138 != 0) break;
                                                                                                v135 = ((uint32_t)v135 + 1) & v130;
                                                                                            }
                                                                                            v139 = ctz32(v138);
                                                                                            *(uint8_t *)(v136 + v139) = (uint8_t)v134 & 0x7f;
                                                                                            *(uint64_u *)(v136 + (v139 << 3) + 16) = *(uint64_u *)v128;
                                                                                            *(uint8_t *)v127 = 128;
                                                                                        continue_b76:
                                                                                            v126 = v126 + 1;
                                                                                        } while (v126 != 16);
                                                                                        v124 = v124 + 144;
                                                                                    } while ((uint64_t)v124 != v125);
                                                                                }
                                                                                v105 = *(ptr_u *)local_110;
                                                                                *(uint32_u *)(v106 + 28) = *(uint32_u *)v99;
                                                                                v110 = v99;
                                                                            }
                                                                            *(uint32_u *)v110 = 0;
                                                                            *(uint8_t *)v94 = 128;
                                                                            v140 = (void *)v105->f0x10_64;
                                                                            v141 = v105->f0x8_32;
                                                                            if (v141 != 0) {
                                                                                v142 = ((uint64_t)v141 << 4) + ((uint64_t)v141 << 7);
                                                                                v143 = NULL;
                                                                                do {
                                                                                    v144 = (uint64_t)v140 + (uint64_t)v143;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                                                        *(uint8_t *)v144 = 128;
                                                                                    }
                                                                                    v145 = v144 + 1;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                                                        *(uint8_t *)v145 = 128;
                                                                                    }
                                                                                    v146 = v144 + 2;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                                                        *(uint8_t *)v146 = 128;
                                                                                    }
                                                                                    v147 = v144 + 3;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                                                        *(uint8_t *)v147 = 128;
                                                                                    }
                                                                                    v148 = v144 + 4;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                                                        *(uint8_t *)v148 = 128;
                                                                                    }
                                                                                    v149 = v144 + 5;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                                                        *(uint8_t *)v149 = 128;
                                                                                    }
                                                                                    v150 = v144 + 6;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                                                                        *(uint8_t *)v150 = 128;
                                                                                    }
                                                                                    v151 = v144 + 7;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                                                                        *(uint8_t *)v151 = 128;
                                                                                    }
                                                                                    v152 = v144 + 8;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                                                                        *(uint8_t *)v152 = 128;
                                                                                    }
                                                                                    v153 = v144 + 9;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                                                                        *(uint8_t *)v153 = 128;
                                                                                    }
                                                                                    v154 = v144 + 10;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                                                                        *(uint8_t *)v154 = 128;
                                                                                    }
                                                                                    v155 = v144 + 11;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                                                                        *(uint8_t *)v155 = 128;
                                                                                    }
                                                                                    v156 = v144 + 12;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                                                                        *(uint8_t *)v156 = 128;
                                                                                    }
                                                                                    v157 = v144 + 13;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                                                                        *(uint8_t *)v157 = 128;
                                                                                    }
                                                                                    v158 = v144 + 14;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                                                                        *(uint8_t *)v158 = 128;
                                                                                    }
                                                                                    v159 = v144 + 15;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                                                                        *(uint8_t *)v159 = 128;
                                                                                    }
                                                                                    v143 = v143 + 144;
                                                                                } while (v142 != (uint64_t)v143);
                                                                                v140 = (void *)v105->f0x10_64;
                                                                            }
                                                                            *(uint32_u *)v99 = 0;
                                                                            if (v140 != NULL) {
                                                                                sub_144d9c130(v140);
                                                                            }
                                                                            v105->f0x8_32 = 0;
                                                                            v105->f0x10_64 = 0;
                                                                            v86 = *(uint32_u *)&g_147661258;
                                                                            v88 = *(ptr_u *)&g_147661260;
                                                                        continue_b63:
                                                                            v100 = (v100 + 1) & (uint32_t)(v86 - 1);
                                                                        } while ((uint16_t)v103 == 0);
                                                                    continue_b59:
                                                                        v93 = v93 + 1;
                                                                    } while (v93 != 16);
                                                                    v91 = v91 + 400;
                                                                } while ((uint64_t)v91 != v90);
                                                            }
                                                            if (v37 == NULL) {
                                                                v37 = v88;
                                                                v54 = (uint32_t)v86;
                                                            } else {
                                                                sub_144d9c130(v37);
                                                                v37 = *(ptr_u *)&g_147661260;
                                                                v54 = *(uint32_u *)&g_147661258;
                                                            }
                                                        }
                                                    break_b110:
                                                        v160 = (uint64_t)v37 + (uint64_t)(v67 >> 4) * 400 + (uint64_t)(v67 & 0xf) * 24;
                                                        v161 = *(uint32_u *)(v160 + 24);
                                                        if (v161 == 0) goto break_b29;
                                                        v162 = *(ptr_u *)(v160 + 32);
                                                        v163 = v41 * 0xff51afd7ed558ccd;
                                                        v164 = ((v163 >> 33) ^ v163) * 0xc4ceb9fe1a85ec53;
                                                        v165 = (v164 >> 33) ^ v164;
                                                        v166 = (uint8_t)v165 & 0x7f;
                                                        v167 = v165 >> 7;
                                                        v168 = v_shuffle8x16((uint128_t)v166, (uint128_t)v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                        v169 = v167;
                                                        for (;;) {
                                                            v170 = (v161 - 1) & v169;
                                                            v171 = v162 + (uint64_t)v170 * 144;
                                                            v172 = *(uint128_t *)v171;
                                                            v173 = movemask8x16(v_eq8x16(v168, v172));
                                                            if (v173 != 0) {
                                                                v174 = (uint16_t)v173;
                                                                for (;;) {
                                                                    v175 = ctz32(v174);
                                                                    if (*(uint64_u *)(v171 + ((uint64_t)v175 << 3) + 16) == v41) {
                                                                        if ((v175 | (v170 << 4)) == -1) goto break_b29;
                                                                        v176 = *(uint32_u *)&g_1476611f8;
                                                                        if (v176 == 0) goto break_b29;
                                                                        v177 = *(ptr_u *)&g_147661200;
                                                                        v178 = v176 - 1;
                                                                        *(uint32_u *)local_110 = v178;
                                                                        v179 = v167;
                                                                        v180 = v178;
                                                                        for (;;) {
                                                                            v181 = v179 & v180;
                                                                            v182 = v177 + (uint64_t)v181 * 272;
                                                                            v183 = *(uint128_t *)v182;
                                                                            v184 = movemask8x16(v_eq8x16(v168, v183));
                                                                            if (v184 != 0) {
                                                                                v185 = v182 + 16;
                                                                                v186 = (uint16_t)v184;
                                                                                do {
                                                                                    v187 = ctz32(v186);
                                                                                    if (*(uint64_u *)(v185 + (v187 << 4)) != v41) goto continue_14548668a;
                                                                                    if ((v187 | (v181 << 4)) == -1) goto break_b29;
                                                                                    v188 = v176;
                                                                                    for (;;) {
                                                                                        if ((uint32_t)v188 != 0) {
                                                                                            v189 = *(ptr_u *)&g_147661200;
                                                                                            v190 = v188 - 1;
                                                                                            *(uint32_u *)local_110 = v190;
                                                                                            v191 = v167;
                                                                                            v192 = v190;
                                                                                            for (;;) {
                                                                                                v193 = v191 & v192;
                                                                                                v194 = v189 + (uint64_t)v193 * 272;
                                                                                                v195 = *(uint128_t *)v194;
                                                                                                v196 = movemask8x16(v_eq8x16(v168, v195));
                                                                                                if (v196 != 0) {
                                                                                                    v197 = v194 + 16;
                                                                                                    v198 = (uint16_t)v196;
                                                                                                    do {
                                                                                                        v199 = ctz32(v198);
                                                                                                        if (*(uint64_u *)(v197 + (v199 << 4)) != v41) goto continue_1454866b2;
                                                                                                        v200 = (uint32_t)v188 << 4;
                                                                                                        v201 = v199 | (v193 << 4);
                                                                                                        if (v201 == v200) {
                                                                                                            v202 = v200;
                                                                                                            goto break_b132;
                                                                                                        }
                                                                                                        v203 = v201;
                                                                                                        do {
                                                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v203 >> 4) * 272 + (v203 & 0xf)))) {
                                                                                                                v202 = v203;
                                                                                                                goto break_b132;
                                                                                                            }
                                                                                                            v204 = v203 + 1;
                                                                                                            v203 = v204;
                                                                                                        } while (v200 != v203);
                                                                                                        v202 = v200;
                                                                                                        goto break_b132;
                                                                                                    continue_1454866b2:
                                                                                                        v205 = (v198 - 1) & v198;
                                                                                                        v198 = v205;
                                                                                                    } while (v198 != 0);
                                                                                                }
                                                                                                v206 = movemask8x16(v_select8x16(v195, v_neg8x16(v195), v195) & v_ne8x16(v195, 0));
                                                                                                if (v206 != 0) break;
                                                                                                v191 = v193 + 1;
                                                                                                v192 = *(uint32_u *)local_110;
                                                                                            }
                                                                                            v207 = *(uint32_u *)&g_1476611fc;
                                                                                            if (v207 == (uint32_t)v188 * 1392 / 100) {
                                                                                                v208 = v207;
                                                                                                goto continue_b199;
                                                                                            }
                                                                                            v209 = ctz32(v206);
                                                                                            v210 = (uint32_t)v188 << 4;
                                                                                            v211 = (v193 << 4) | v209;
                                                                                            *(uint8_t *)(v194 + v209) = v166;
                                                                                            *(uint32_u *)&g_1476611fc = v207 + 1;
                                                                                            if (v211 == v210) {
                                                                                                v202 = v210;
                                                                                            } else {
                                                                                                v212 = v211;
                                                                                                do {
                                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v212 >> 4) * 272 + (v212 & 0xf)))) {
                                                                                                        v202 = v212;
                                                                                                        goto L_b181;
                                                                                                    }
                                                                                                    v213 = v212 + 1;
                                                                                                    v212 = v213;
                                                                                                } while (v210 != v212);
                                                                                                v202 = v210;
                                                                                            }
                                                                                        L_b181:
                                                                                            v214 = ((v202 & 0xf) << 4) + ((uint64_t)(v202 >> 4) * 272 + (uint64_t)v189);
                                                                                            *(uint64_u *)(v214 + 16) = v41;
                                                                                            *(uint16_u *)(v214 + 24) = 0;
                                                                                            break;
                                                                                        }
                                                                                        v208 = 0;
                                                                                    continue_b199:
                                                                                        sub_141e67ed0(v208 << 1);
                                                                                        v188 = *(uint32_u *)&g_1476611f8;
                                                                                    }
                                                                                break_b132:
                                                                                    if (*(uint8_t *)(v189 + (uint64_t)(v202 >> 4) * 272 + ((v202 & 0xf) << 4) + 25) == 1) goto L_b33;
                                                                                    goto break_b29;
                                                                                continue_14548668a:
                                                                                    v215 = (v186 - 1) & v186;
                                                                                    v186 = v215;
                                                                                } while (v186 != 0);
                                                                            }
                                                                            if (movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0)) != 0) goto break_b29;
                                                                            v179 = v181 + 1;
                                                                            v180 = *(uint32_u *)local_110;
                                                                        }
                                                                    }
                                                                    v216 = (v174 - 1) & v174;
                                                                    if (v216 == 0) break;
                                                                    v174 = v216;
                                                                }
                                                            }
                                                            if (movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0)) != 0) goto break_b29;
                                                            v169 = v170 + 1;
                                                        }
                                                    continue_145485a7d:
                                                        v217 = (v49 - 1) & v49;
                                                        v49 = v217;
                                                    } while (v49 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                                                v43 = v44 + 1;
                                            }
                                        }
                                    break_b29:
                                        v218 = *(uint32_u *)v10;
                                        v219 = (uint64_t)v218 & 0x1ffff;
                                        if (v219 == 0x1ffff) {
                                            v220 = NULL;
                                            sub_140b99040(v220, 1);
                                        } else {
                                            v221 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v218 >> 17) & 0x1f) << 3));
                                            if (v221 == NULL) {
                                                v222 = NULL;
                                                sub_140b99040(v222, 1);
                                            } else {
                                                v223 = *(uint32_u *)(v221->f0x28_64 + (v219 << 2));
                                                v224 = v221->f0x30_32;
                                                v225 = (struct s_140b99040_0 *)((((v218 >> 22) ^ ((v223 >> 17) & 0x3ff)) | ((v223 & v224) ^ v224)) != 0 ? 0 : v221->f0x8_32 * (uint32_t)v219 + v221->f0x0_64);
                                                sub_140b99040(v225, 1);
                                            }
                                        }
                                    }
                                L_b33:
                                    v19 = v4;
                                    if ((v18->f0x6d_8 & 8) == 0) {
                                        v4 = v19;
                                        goto L_b34;
                                    }
                                }
                                v226 = *(uint32_u *)v10;
                                v227 = (uint64_t)v226 & 0x1ffff;
                                if (v227 == 0x1ffff) {
                                    v228 = 0x1ffff;
                                } else {
                                    v229 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v226 >> 17) & 0x1f) << 3));
                                    if (v229 == NULL) {
                                        v228 = 0x1ffff;
                                    } else {
                                        v230 = *(uint32_u *)(v229->f0x28_64 + (v227 << 2));
                                        if (((v230 >> 17) & 0x3ff) != v226 >> 22 || (v231 = v229->f0x30_32, (v230 & v231) != v231)) {
                                            v228 = 0x1ffff;
                                        } else {
                                            v232 = (void *)v229->f0x0_64;
                                            if (v232 == NULL) {
                                                v228 = 0x1ffff;
                                            } else {
                                                v233 = v232 + v229->f0x8_32 * (uint32_t)v227;
                                                v234 = *(uint8_t *)(v233 + 48);
                                                v235 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v234 << 3));
                                                v236 = (uint32_t)(((uint64_t)v233 - v235->f0x0_64) / v235->f0x8_32) & 0x1ffff;
                                                v228 = (((uint32_t)v234 & 0x1f) << 17) | v236 | ((*(uint32_u *)(v235->f0x28_64 + ((uint64_t)v236 << 2)) << 5) & 0xffc00000);
                                            }
                                        }
                                    }
                                }
                                v237 = *(uint32_u *)&g_1476611f8;
                                if (v237 == 0) {
                                    v4 = v19;
                                } else {
                                    v238 = v237 - 1;
                                    v239 = ((v228 >> 16) ^ v228) * 0x85ebca6b;
                                    v240 = ((v239 >> 13) ^ v239) * 0xc2b2ae35;
                                    v241 = (v240 >> 16) ^ v240;
                                    v242 = v241 * 0xff51afd7ed558ccd;
                                    v243 = ((v242 >> 33) ^ v242) * 0xc4ceb9fe1a85ec53;
                                    v244 = (v243 >> 33) ^ v243;
                                    v245 = *(ptr_u *)&g_147661200;
                                    v246 = (uint8_t)v244 & 0x7f;
                                    v247 = v244 >> 7;
                                    for (;;) {
                                        v248 = v247 & v238;
                                        v249 = v245 + (uint64_t)v248 * 272;
                                        v250 = *(uint128_t *)v249;
                                        v251 = movemask8x16(v_eq8x16(v250, v_shuffle8x16(v246, v246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v251 != 0) {
                                            v252 = v249 + 16;
                                            v253 = (uint16_t)v251;
                                            do {
                                                v254 = ctz32(v253);
                                                if (*(uint64_u *)(v252 + (v254 << 4)) != v241) goto continue_1454866e7;
                                                v4 = v4;
                                                if ((v254 | (v248 << 4)) == -1) goto L_b34;
                                                if ((uint32_t)v227 == 0x1ffff) {
                                                    v255 = NULL;
                                                } else {
                                                    v256 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v226 >> 17) & 0x1f) << 3));
                                                    if (v256 != NULL) {
                                                        v257 = *(uint32_u *)(v256->f0x28_64 + (v227 << 2));
                                                        v258 = v256->f0x30_32;
                                                        v259 = (struct s_140b99040_0 *)((((v226 >> 22) ^ ((v257 >> 17) & 0x3ff)) | ((v257 & v258) ^ v258)) != 0 ? 0 : v256->f0x8_32 * (uint32_t)v227 + v256->f0x0_64);
                                                        sub_140b99040(v259, 0);
                                                        goto L_b34;
                                                    }
                                                    v255 = NULL;
                                                }
                                                sub_140b99040(v255, 0);
                                                goto L_b34;
                                            continue_1454866e7:
                                                v260 = (v253 - 1) & v253;
                                                v253 = v260;
                                            } while (v253 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v250, v_neg8x16(v250), v250) & v_ne8x16(v250, 0)) != 0) {
                                            v4 = v4;
                                            break;
                                        }
                                        v247 = v248 + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b34:
        if (v4 == v3) {
            v261 = v3;
            goto continue_b39;
        }
        v261 = v4 + 1;
        for (;;) {
            if (v261 >= v3) {
                if (v261 == v3) {
                    v261 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v261 >> 4) * 272 + (v261 & 0xf)))) break;
            v261 = v261 + 1;
        }
    continue_b39:
        v9 = (uint64_t)(v261 >> 4) * 272 + (uint8_t)(v261 << 4) + 16;
        v4 = v261;
    } while (v9 != v8);
    return;
}
