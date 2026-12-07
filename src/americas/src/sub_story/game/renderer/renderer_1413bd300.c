#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413bd300.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ff7420.h"
#include "americas/src/sub_story/game/physics/physics_145517230.h"

void sub_1413bd300(struct s_1413bd300_0 *a1)
{
    uint32_t v1, v2, v5, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v68, v70, v100, v101,
        v102, v103, v104, v107, v109, v110, v113, v115, v116, v117, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v137, v138, v139, v156, v157, v158,
        v159, v163, v165, v166, v169, v171, v175, v177, v178, v181, v183, v184, v185, v186, v190, v192,
        v193, v196, v198, v199, v200, v201, v205, v207, v208, v211, v213, v214, v215, v218, v220, v222;
    uint64_t v3, v6, v8, v9, v11, v12, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v64, v65, v66, v67, v69, v71,
        v73, v76, v79, v85, v87, v89, v91, v92, v95, v96, v97, v98, v99, v136, v140, v141, v142, v143,
        v144, v145, v146, v147, v149, v150, v153, v160, v167, v170, v172, v174, v187, v188, v189, v202,
        v203, v204, v223, v224;
    void *v4, *v7, *v62, *v72, *v74, *v77, *v80, *v81, *v82, *v83, *v84, *v86, *v88, *v90, *v111, *v114,
        *v148, *v151, *v152, *v154, *v155, *v161, *v168, *v173, *v179, *v182, *v194, *v197, *v209, *v212,
        *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238,
        *v239, *v240;
    uint8_t v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v93, v105, v135, v216, v217,
        v219, v221;
    struct s_1413bd300_33 *v75;
    struct s_1413bd300_34 *v78;
    struct s_1413bd300_39 *v94;
    bool v106;
    struct s_1413bd300_40 *v108;
    uint128_t v112, v162, v164, v176, v180, v191, v195, v206, v210;
    struct s_1413bd300_41 *v120;
    uint8_t local_8f8[128];
    uint8_t local_878[12];
    uint8_t local_868[16];

    v1 = a1->f0xd3c_32 & 0x1fffffff;
    *(ptr_u *)&local_8f8[56] = a1;
    if (v1 == 0) {
        v2 = a1->f0xcdc_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = NULL;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)(v2 * 3) << 3);
            v5 = a1->f0xcdc_32;
            if (v5 == 0) {
                v3 = 0;
            } else if (v4 == NULL) {
                v3 = v5 * 3;
                v4 = NULL;
            } else {
                v6 = (uint64_t)v5 * 3;
                v7 = (void *)(*(uint64_u *)(*(uint64_u *)&local_8f8[56] + 3312) + 32);
                v8 = 0;
                do {
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v8 << 3)) = *(uint64_u *)(v7 - 16);
                    v3 = v8 + 3;
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v8 + 1) << 3)) = *(uint64_u *)(v7 - 8);
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v8 + 2) << 3)) = *(uint64_u *)v7;
                    v7 = v7 + 40;
                    v8 = v3;
                } while (v6 != v8);
            }
        }
        *(ptr_u *)local_868 = v4;
        *(uint32_u *)&local_868[8] = v3;
        sub_1402eaeb0((void *)a1 + 3388, local_868, 0, 0, 0);
        a1 = *(ptr_u *)&local_8f8[56];
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if ((a1->f0xd40_32 & 0x1fffffff) == 0) {
        *(uint64_u *)local_868 = 255;
        v9 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 0);
        if (a1->f0xa38_32 == 0) {
            v10 = 0;
        } else {
            v11 = sub_145517230(0);
            v10 = (uint32_t)v11 != -1;
        }
        if (v9 == 0 || v10 != 0) {
            v12 = 0;
        } else {
            *(uint32_u *)&local_868[4] = 1;
            *(uint64_u *)&local_868[8] = v9;
            v12 = 1;
        }
        v13 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 1);
        if (a1->f0xa38_32 == 0) {
            v14 = 0;
        } else {
            v15 = sub_145517230(1);
            v14 = (uint32_t)v15 != -1;
        }
        if (v13 != 0 && v14 == 0) {
            v16 = v12 + 1;
            *(uint32_u *)&local_868[4] = v16;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v13;
            v12 = v16;
        }
        v17 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 2);
        if (a1->f0xa38_32 == 0) {
            v18 = 0;
        } else {
            v19 = sub_145517230(2);
            v18 = (uint32_t)v19 != -1;
        }
        if (v17 != 0 && v18 == 0) {
            v20 = v12 + 1;
            *(uint32_u *)&local_868[4] = v20;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v17;
            v12 = v20;
        }
        v21 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 3);
        if (a1->f0xa38_32 == 0) {
            v22 = 0;
        } else {
            v23 = sub_145517230(3);
            v22 = (uint32_t)v23 != -1;
        }
        if (v21 != 0 && v22 == 0) {
            v24 = v12 + 1;
            *(uint32_u *)&local_868[4] = v24;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v21;
            v12 = v24;
        }
        v25 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 4);
        if (a1->f0xa38_32 == 0) {
            v26 = 0;
        } else {
            v27 = sub_145517230(4);
            v26 = (uint32_t)v27 != -1;
        }
        if (v25 != 0 && v26 == 0) {
            v28 = v12 + 1;
            *(uint32_u *)&local_868[4] = v28;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v25;
            v12 = v28;
        }
        v29 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 5);
        if (a1->f0xa38_32 == 0) {
            v30 = 0;
        } else {
            v31 = sub_145517230(5);
            v30 = (uint32_t)v31 != -1;
        }
        if (v29 != 0 && v30 == 0) {
            v32 = v12 + 1;
            *(uint32_u *)&local_868[4] = v32;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v29;
            v12 = v32;
        }
        v33 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 6);
        if (a1->f0xa38_32 == 0) {
            v34 = 0;
        } else {
            v35 = sub_145517230(6);
            v34 = (uint32_t)v35 != -1;
        }
        if (v33 != 0 && v34 == 0) {
            v36 = v12 + 1;
            *(uint32_u *)&local_868[4] = v36;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v33;
            v12 = v36;
        }
        v37 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 7);
        if (a1->f0xa38_32 == 0) {
            v38 = 0;
        } else {
            v39 = sub_145517230(7);
            v38 = (uint32_t)v39 != -1;
        }
        if (v37 != 0 && v38 == 0) {
            v40 = v12 + 1;
            *(uint32_u *)&local_868[4] = v40;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v37;
            v12 = v40;
        }
        v41 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 8);
        if (a1->f0xa38_32 == 0) {
            v42 = 0;
        } else {
            v43 = sub_145517230(8);
            v42 = (uint32_t)v43 != -1;
        }
        if (v41 != 0 && v42 == 0) {
            v44 = v12 + 1;
            *(uint32_u *)&local_868[4] = v44;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v41;
            v12 = v44;
        }
        v45 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 9);
        if (a1->f0xa38_32 == 0) {
            v46 = 0;
        } else {
            v47 = sub_145517230(9);
            v46 = (uint32_t)v47 != -1;
        }
        if (v45 != 0 && v46 == 0) {
            v48 = v12 + 1;
            *(uint32_u *)&local_868[4] = v48;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v45;
            v12 = v48;
        }
        v49 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 10);
        if (a1->f0xa38_32 == 0) {
            v50 = 0;
        } else {
            v51 = sub_145517230(10);
            v50 = (uint32_t)v51 != -1;
        }
        if (v49 != 0 && v50 == 0) {
            v52 = v12 + 1;
            *(uint32_u *)&local_868[4] = v52;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v49;
            v12 = v52;
        }
        v53 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 11);
        if (a1->f0xa38_32 == 0) {
            v54 = 0;
        } else {
            v55 = sub_145517230(11);
            v54 = (uint32_t)v55 != -1;
        }
        if (v53 != 0 && v54 == 0) {
            v56 = v12 + 1;
            *(uint32_u *)&local_868[4] = v56;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v53;
            v12 = v56;
        }
        v57 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 12);
        if (a1->f0xa38_32 == 0) {
            v58 = 0;
        } else {
            v59 = sub_145517230(12);
            v58 = (uint32_t)v59 != -1;
        }
        if (v57 != 0 && v58 == 0) {
            v60 = v12 + 1;
            *(uint32_u *)&local_868[4] = v60;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v12 << 3) + 152) = v57;
            v12 = v60;
        }
        if (a1->f0xa38_32 != 0) {
            v61 = (uint32_t)v12;
            v62 = (void *)a1 + 2632;
            v63 = (uint64_t)local_8f8 + (v61 << 3) + 176;
            v64 = 0;
            for (;;) {
                v65 = sub_145517230(0);
                v66 = v64 << 3;
                v67 = v63 + v66;
                *(uint64_u *)(v67 - 24) = *(uint64_u *)(v62 + ((int64_t)(int32_t)v65 << 3) + v66);
                *(uint64_u *)(v67 - 16) = *(uint64_u *)(v62 + ((int64_t)(int32_t)sub_145517230(1) << 3) + v66);
                *(uint64_u *)(v67 - 8) = *(uint64_u *)(v62 + ((int64_t)(int32_t)sub_145517230(2) << 3) + v66);
                *(uint64_u *)v67 = *(uint64_u *)(v62 + ((int64_t)(int32_t)sub_145517230(11) << 3) + v66);
                if (v64 != 60) {
                    v64 = v64 + 4;
                } else {
                    break;
                }
            }
            v12 = v61 + v64 + 4;
            *(uint32_u *)&local_868[4] = v12;
        }
        *(ptr_u *)local_878 = &local_868[8];
        *(uint32_u *)&local_878[8] = v12;
        sub_1402eaeb0((void *)a1 + 3392, local_878, 0, 0, 0);
        a1 = *(ptr_u *)&local_8f8[56];
        v68 = *(uint32_u *)&local_868[4];
        *(ptr_u *)local_878 = &local_868[8];
        *(uint32_u *)&local_878[8] = v68;
        sub_1402eaeb0((void *)a1 + 3396, local_878, 0, 0, 0);
    }
    sub_143288090(a1);
    *(uint128_t *)local_868 = 0;
    if (a1->f0xcdc_32 == 0) {
        return;
    }
    v69 = a1->f0xd38_32;
    *(uint32_u *)&local_8f8[52] = 0;
    *(uint64_u *)&local_8f8[104] = v69;
    *(uint64_u *)&local_8f8[112] = v69 + 0x651e95c4d06fbfb1;
    v70 = 0;
    v71 = 0;
    v72 = NULL;
    v73 = 0;
    v74 = NULL;
    do {
        v75 = *(ptr_u *)&g_14999e4b0;
        v76 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)&local_8f8[48] = v70;
        v77 = (void *)a1->f0xcf0_64;
        v78 = (struct s_1413bd300_34 *)v75->f0x28_64;
        v79 = a1->f0xce0_64 + (v71 << 7);
        v80 = (void *)(v79 + 112);
        v81 = (void *)(v79 + 116);
        v82 = (void *)(v79 + 120);
        *(ptr_u *)&local_8f8[64] = v81;
        *(uint32_u *)v80 = (uint32_t)((v78->f0x18_64 - v76) >> 5);
        *(uint32_u *)v81 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14999e4b8 + 40) + 24) - v76) >> 5);
        *(uint32_u *)v82 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14999e4c0 + 40) + 24) - v76) >> 5);
        v83 = v77 + v71 * 40;
        v84 = v83 + 16;
        v85 = sub_144ff7420(a1, *(uint64_u *)v84, v80);
        v86 = v83 + 24;
        v87 = *(uint64_u *)v86;
        v88 = *(ptr_u *)&local_8f8[64];
        *(uint8_t *)&local_8f8[40] = v85;
        v89 = sub_144ff7420(a1, v87, v88);
        v90 = v83 + 32;
        v91 = *(uint64_u *)v90;
        *(uint8_t *)&local_8f8[64] = v89;
        v92 = sub_144ff7420(a1, v91, v82);
        v93 = *(uint8_t *)&local_8f8[40];
        *(uint64_u *)&local_8f8[80] = v71;
        if (v93 == 0 && *(uint8_t *)&local_8f8[64] == 0 && (uint8_t)v92 == 0) goto continue_b179;
        v94 = *(ptr_u *)&local_8f8[56];
        if (v94->f0xcfc_32 == 0) {
            *(uint64_u *)&local_8f8[64] = 0;
        } else {
            *(uint64_u *)&local_8f8[64] = *(uint64_u *)(v94->f0xd00_64 + (v71 << 3));
        }
        v95 = 0;
        do {
            *(uint64_u *)&local_8f8[40] = v95;
            *(uint64_u *)&local_8f8[120] = v95 << 16;
            v96 = 0;
            do {
                if (!((*(uint64_u *)&local_8f8[64] >> ((uint64_t)(uint8_t)(63 - (uint8_t)(v95 + (v96 << 3))) & 0x3f)) & 1)) goto continue_b169;
                v97 = *(uint64_u *)&local_8f8[120] | v96;
                v98 = (v97 ^ *(uint64_u *)&local_8f8[112]) * 0x9ddfea08eb382d69;
                v99 = ((v98 >> 47) ^ (v97 ^ v98)) * 0x9ddfea08eb382d69;
                v100 = ((uint32_t)(v99 >> 47) ^ (uint32_t)v99) * 0xeb382d69;
                v101 = ((v100 >> 16) ^ v100) * 0x85ebca6b;
                v102 = ((v101 >> 13) ^ v101) * 0xc2b2ae35;
                v103 = (v102 >> 16) ^ v102;
                v104 = v103 >> 7;
                v105 = (uint8_t)v103 & 0x7f;
                for (;;) {
                    v106 = (uint32_t)v73 == 0;
                    if (v106) {
                        v107 = 0;
                    } else {
                        v108 = *(ptr_u *)&local_8f8[56];
                        v109 = v73 - 1;
                        v110 = v109 & v104;
                        for (;;) {
                            v111 = v72 + (uint64_t)v110 * 336;
                            v112 = *(uint128_t *)v111;
                            v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16((uint128_t)v105, (uint128_t)v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v113 != 0) {
                                v114 = v111 + 16;
                                v115 = (uint16_t)v113;
                                do {
                                    v116 = ctz32(v115);
                                    if (*(uint32_u *)(v114 + (uint64_t)v116 * 20) != v100) goto continue_1413bdc26;
                                    v117 = (uint32_t)v73 << 4;
                                    v118 = v116 | (v110 << 4);
                                    if (v118 == v117) {
                                        v119 = v117;
                                        v120 = v72 + (uint64_t)(v119 >> 4) * 336 + (uint64_t)(v119 & 0xf) * 20 + 20;
                                        goto break_b139;
                                    }
                                    v121 = v118;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v121 >> 4) * 336 + (v121 & 0xf)))) goto continue_1413bde64;
                                        v122 = v121;
                                        v120 = v72 + (uint64_t)(v122 >> 4) * 336 + (uint64_t)(v122 & 0xf) * 20 + 20;
                                        goto break_b139;
                                    continue_1413bde64:
                                        v123 = v121 + 1;
                                        v121 = v123;
                                    } while (v117 != v121);
                                    v124 = v117;
                                    v120 = v72 + (uint64_t)(v124 >> 4) * 336 + (uint64_t)(v124 & 0xf) * 20 + 20;
                                    goto break_b139;
                                continue_1413bdc26:
                                    v125 = (v115 - 1) & v115;
                                    v115 = v125;
                                } while (v115 != 0);
                            }
                            v126 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                            if (v126 != 0) break;
                            v110 = (v110 + 1) & v109;
                        }
                        v127 = *(uint32_u *)&local_8f8[48];
                        *(uint32_u *)&local_8f8[52] = v127;
                        if (v127 != (uint32_t)v73 * 1392 / 100) {
                            v128 = ctz32(v126);
                            v129 = v127 + 1;
                            *(uint32_u *)&local_8f8[48] = v129;
                            *(uint8_t *)(v111 + v128) = v105;
                            v130 = (v110 << 4) | v128;
                            *(uint32_u *)&local_868[4] = v129;
                            v131 = (uint32_t)v73 << 4;
                            if (v130 == v131) {
                                v132 = v131;
                            } else {
                                v133 = v130;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v133 >> 4) * 336 + (v133 & 0xf)))) {
                                        v132 = v133;
                                        goto L_b176;
                                    }
                                    v134 = v133 + 1;
                                    v133 = v134;
                                } while (v131 != v133);
                                v132 = v131;
                            }
                        L_b176:
                            v135 = *(uint64_u *)&local_8f8[40];
                            v136 = (uint64_t)(v132 >> 4) * 336 + (uint64_t)v72 + (uint64_t)(v132 & 0xf) * 20;
                            v120 = (struct s_1413bd300_41 *)(v136 + 20);
                            v137 = *(uint64_u *)&local_8f8[104];
                            *(uint32_u *)(v136 + 16) = v100;
                            *(uint8_t *)(v136 + 32) = 0;
                            *(uint32_u *)v120 = v137;
                            *(uint32_u *)(v136 + 24) = v100;
                            *(uint8_t *)(v136 + 28) = v135;
                            v138 = *(uint32_u *)&local_8f8[48];
                            *(uint8_t *)(v136 + 29) = v96;
                            *(uint32_u *)&local_8f8[52] = v138;
                            break;
                        }
                        v107 = v127;
                    }
                    v139 = v107 << 1;
                    v140 = mulhi_u64((uint64_t)(v139 < 17 ? 16 : v139) * 100 + 86, 0x2f149902f149903) - 1;
                    v141 = (v140 >> 1) | v140;
                    v142 = (v141 >> 2) | v141;
                    v143 = (v142 >> 4) | v142;
                    v144 = (v143 >> 8) | v143;
                    v145 = ((v144 >> 16) | v144) + 1;
                    v146 = v145 >> 4;
                    v147 = v146 * 336;
                    *(uint64_u *)&local_8f8[72] = v147;
                    v148 = (void *)sub_144d9c140(16, v147);
                    v149 = *(uint64_u *)&local_8f8[72];
                    *(ptr_u *)&local_868[8] = v148;
                    *(uint32_u *)local_868 = (uint32_t)(v145 >> 4);
                    v150 = 0;
                    do {
                        *(uint64_u *)(v148 + v150) = 0x8080808080808080;
                        *(uint64_u *)(v148 + v150 + 8) = 0x8080808080808080;
                        v150 = v150 + 336;
                    } while (v149 != v150);
                    if (v106) {
                        v73 = v146;
                    } else {
                        *(uint64_u *)&local_8f8[96] = v146;
                        *(uint32_u *)&local_8f8[72] = v146 - 1;
                        *(ptr_u *)&local_8f8[88] = v72 + (uint64_t)(uint32_t)v73 * 336;
                        v151 = v72;
                        do {
                            v152 = v151 + 16;
                            v153 = 0;
                            do {
                                v154 = v151 + v153;
                                if (sub_overflow_s8(0, *(uint8_t *)v154)) goto continue_b127;
                                v155 = v152 + v153 * 20;
                                v156 = *(uint32_u *)v155;
                                v157 = ((v156 >> 16) ^ v156) * 0x85ebca6b;
                                v158 = ((v157 >> 13) ^ v157) * 0xc2b2ae35;
                                v159 = (v158 >> 16) ^ v158;
                                v160 = (v159 >> 7) & *(uint32_u *)&local_8f8[72];
                                v161 = v148 + v160 * 336;
                                v162 = *(uint128_t *)v161;
                                v163 = movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0));
                                if (v163 == 0) {
                                    for (;;) {
                                        v160 = ((uint32_t)v160 + 1) & *(uint32_u *)&local_8f8[72];
                                        v161 = v148 + v160 * 336;
                                        v164 = *(uint128_t *)v161;
                                        v165 = movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0));
                                        if (v165 != 0) {
                                            v166 = v165;
                                            break;
                                        }
                                    }
                                } else {
                                    v166 = v163;
                                }
                                v167 = ctz32(v166);
                                *(uint8_t *)(v161 + v167) = (uint8_t)v159 & 0x7f;
                                v168 = v161 + v167 * 20;
                                *(uint32_u *)(v168 + 32) = *(uint32_u *)(v155 + 16);
                                *(uint128_u *)(v168 + 16) = *(uint128_u *)v155;
                                *(uint8_t *)v154 = 128;
                            continue_b127:
                                v153 = v153 + 1;
                            } while (v153 != 16);
                            v151 = v151 + 336;
                        } while ((uint64_t)v151 != *(uint64_u *)&local_8f8[88]);
                        v73 = *(uint64_u *)&local_8f8[96];
                    }
                    if (v72 == NULL) {
                        v72 = v148;
                        v73 = (uint32_t)v73;
                    } else {
                        sub_144d9c130(v72);
                        v72 = v148;
                    }
                }
            break_b139:
                v169 = v108->f0x8c0_32;
                if (v169 == 0) {
                    v95 = *(uint64_u *)&local_8f8[40];
                    v74 = v72;
                } else {
                    v170 = *(uint64_u *)v84;
                    v171 = v169 - 1;
                    v172 = ((v170 >> 33) ^ v170) * 0xff51afd7ed558ccd;
                    v173 = (void *)v108->f0x8c8_64;
                    v174 = ((v172 >> 33) ^ v172) * 0xc4ceb9fe1a85ec53;
                    v175 = (v174 >> 33) ^ v174;
                    v176 = (uint8_t)v175 & 0x7f;
                    v177 = v175 >> 7;
                    for (;;) {
                        v178 = v177 & v171;
                        v179 = v173 + (uint64_t)v178 * 528;
                        v180 = *(uint128_t *)v179;
                        v181 = movemask8x16(v_eq8x16(v180, v_shuffle8x16(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v181 != 0) {
                            v182 = v179 + 16;
                            v183 = (uint16_t)v181;
                            do {
                                v184 = ctz32(v183);
                                if (*(uint64_u *)(v182 + (v184 << 5)) == v170) {
                                    v185 = v184 | (v178 << 4);
                                    goto break_b148;
                                }
                                v186 = (v183 - 1) & v183;
                                v183 = v186;
                            } while (v183 != 0);
                        }
                        if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) {
                            v185 = 0xffffffff;
                            break;
                        }
                        v177 = v178 + 1;
                    }
                break_b148:
                    v187 = *(uint64_u *)v86;
                    v188 = ((v187 >> 33) ^ v187) * 0xff51afd7ed558ccd;
                    v189 = ((v188 >> 33) ^ v188) * 0xc4ceb9fe1a85ec53;
                    v190 = (v189 >> 33) ^ v189;
                    v191 = (uint8_t)v190 & 0x7f;
                    v192 = v190 >> 7;
                    for (;;) {
                        v193 = v192 & v171;
                        v194 = v173 + (uint64_t)v193 * 528;
                        v195 = *(uint128_t *)v194;
                        v196 = movemask8x16(v_eq8x16(v195, v_shuffle8x16(v191, v191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v196 != 0) {
                            v197 = v194 + 16;
                            v198 = (uint16_t)v196;
                            do {
                                v199 = ctz32(v198);
                                if (*(uint64_u *)(v197 + (v199 << 5)) == v187) {
                                    v200 = v199 | (v193 << 4);
                                    goto break_b156;
                                }
                                v201 = (v198 - 1) & v198;
                                v198 = v201;
                            } while (v198 != 0);
                        }
                        if (movemask8x16(v_select8x16(v195, v_neg8x16(v195), v195) & v_ne8x16(v195, 0)) != 0) {
                            v200 = 0xffffffff;
                            break;
                        }
                        v192 = v193 + 1;
                    }
                break_b156:
                    v202 = *(uint64_u *)v90;
                    v203 = ((v202 >> 33) ^ v202) * 0xff51afd7ed558ccd;
                    v204 = ((v203 >> 33) ^ v203) * 0xc4ceb9fe1a85ec53;
                    v205 = (v204 >> 33) ^ v204;
                    v206 = (uint8_t)v205 & 0x7f;
                    v207 = v205 >> 7;
                    for (;;) {
                        v208 = v207 & v171;
                        v209 = v173 + (uint64_t)v208 * 528;
                        v210 = *(uint128_t *)v209;
                        v211 = movemask8x16(v_eq8x16(v210, v_shuffle8x16(v206, v206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v211 != 0) {
                            v212 = v209 + 16;
                            v213 = (uint16_t)v211;
                            do {
                                v214 = ctz32(v213);
                                if (*(uint64_u *)(v212 + (v214 << 5)) != v202) goto continue_1413be08d;
                                if (v185 == -1) {
                                    v95 = *(uint64_u *)&local_8f8[40];
                                    v74 = v72;
                                    goto continue_b169;
                                }
                                v95 = *(uint64_u *)&local_8f8[40];
                                if (v200 == -1) {
                                    v74 = v72;
                                    goto continue_b169;
                                }
                                v215 = (v208 << 4) | v214;
                                if (v215 == -1) {
                                    v74 = v72;
                                    goto continue_b169;
                                }
                                v216 = *(uint8_t *)(v173 + (uint64_t)(v185 >> 4) * 528 + ((v185 & 0xf) << 5) + 41);
                                v217 = v120->f0xc_8;
                                v218 = v217 > v216 ? (uint32_t)v217 : (uint32_t)v216;
                                v219 = *(uint8_t *)(v173 + (uint64_t)(v200 >> 4) * 528 + ((v200 & 0xf) << 5) + 41);
                                v220 = (uint8_t)v218 <= v219 ? (uint32_t)v219 : v218;
                                v221 = *(uint8_t *)(v173 + (uint64_t)(v215 >> 4) * 528 + ((v214 & 0xf) << 5) + 41);
                                v120->f0xc_8 = (uint8_t)v220 <= v221 ? (uint32_t)v221 : v220;
                                v95 = *(uint64_u *)&local_8f8[40];
                                v74 = v72;
                                goto continue_b169;
                            continue_1413be08d:
                                v222 = (v213 - 1) & v213;
                                v213 = v222;
                            } while (v213 != 0);
                        }
                        if (movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0)) != 0) break;
                        v207 = v208 + 1;
                    }
                    v95 = *(uint64_u *)&local_8f8[40];
                    v74 = v72;
                }
            continue_b169:
                v96 = v96 + 1;
            } while (v96 != 8);
            v95 = v95 + 1;
        } while (v95 != 8);
    continue_b179:
        a1 = *(ptr_u *)&local_8f8[56];
        v71 = *(uint64_u *)&local_8f8[80] + 1;
        v70 = *(uint32_u *)&local_8f8[48];
    } while (v71 < a1->f0xcdc_32);
    if (*(uint32_u *)&local_8f8[52] != 0) {
        sub_1417ac9b0(local_868);
    }
    if ((uint32_t)v73 != 0) {
        v223 = (uint64_t)(uint32_t)v73 * 336;
        v224 = 0;
        do {
            v225 = v74 + v224;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v225 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v225 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v225 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v225 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = v225 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v225 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = v225 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = v225 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = v225 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = v225 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = v225 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = v225 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = v225 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = v225 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = v225 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v224 = v224 + 336;
        } while (v223 != v224);
    }
    *(uint32_u *)&local_868[4] = 0;
    if (v74 != NULL) {
        sub_144d9c130(v74);
    }
    return;
}
