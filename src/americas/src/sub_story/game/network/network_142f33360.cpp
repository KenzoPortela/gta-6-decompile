#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f33360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/script/script_140c22b70.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4c50.h"

int32_t class_146399a48::sub_142f33360(struct s_1409a7360_0 *a2)
{
    struct s_142f33360_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v45, v51, v54, v67, v71,
        v72, v76, v77, v82, v84, v87, v96, v98, v99, v102, v104, v105, v106, v107, v108, v110, v111, v114,
        v116, v117, v118, v126, v130, v136, v140, v144, v149, v150, v151, v152, v154, v156, v157, v158,
        v161, v163, v164, v165, v166, v167, v168, v169, v171, v172, v174, v184, v186, v188, v194, v197,
        v211, v212, v213, v229, v230, v231, v232, v233, v238, v239, v241, v242, v243;
    uint8_t v7, v125, v131, v132, v135, v145, v146, v153, v175;
    uint64_t v8, v22, v39, v40, v44, v49, v53, v55, v58, v63, v65, v73, v88, v89, v90, v100, v101, v120,
        v127, v133, v139, v141, v147, v148, v159, v176, v185, v187, v192, v196, v198, v201, v206, v208,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v226, v235, v240, v244, v245, v262;
    void *v10, *v13, *v16, *v46, *v47, *v48, *v52, *v56, *v59, *v60, *v61, *v62, *v64, *v66, *v70, *v74,
        *v75, *v83, *v91, *v92, *v93, *v94, *v95, *v97, *v103, *v112, *v115, *v121, *v138, *v162, *v170,
        *v177, *v180, *v189, *v190, *v191, *v195, *v199, *v202, *v203, *v204, *v205, *v207, *v223, *v225,
        *v227, *v228, *v234, *v236, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253, *v254, *v255,
        *v256, *v257, *v258, *v259, *v260, *v261;
    uint128_t v14, v109, v113, v160, v181, v237;
    float v50, v57, v80, v81, v178, v183, v193, v200;
    bool v68, v78, v85, v86, v119, v124, v155;
    struct s_142f33360_33 *v69;
    struct s_142f33360_34 *v79;
    struct s_142f33360_35 *v122;
    uint16_t v123, v129, v143;
    struct s_142f33360_36 *v128;
    struct s_142f33360_37 *v134;
    struct s_142f33360_38 *v137;
    struct s_142f33360_40 *v142;
    struct s_142f33360_42 *v173, *v209;
    int32_t v179;
    struct s_142f33360_43 *v182;
    struct class_146399a48 *v210;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[80];

    *(uint64_u *)local_108 = 20;
    v1 = (struct s_142f33360_32 *)sub_144f97130(336);
    if (v1 != NULL) {
        v1->f0x4_32 = 0xffffffff;
        v1->f0x14_32 = 0xffffffff;
        v1->f0x24_32 = 0xffffffff;
        v1->f0x34_32 = 0xffffffff;
        v1->f0x44_32 = 0xffffffff;
        v1->f0x54_32 = 0xffffffff;
        v1->f0x64_32 = 0xffffffff;
        v1->f0x74_32 = 0xffffffff;
        v1->f0x84_32 = 0xffffffff;
        v1->f0x94_32 = 0xffffffff;
        v1->f0xa4_32 = 0xffffffff;
        v1->f0xb4_32 = 0xffffffff;
        v1->f0xc4_32 = 0xffffffff;
        v1->f0xd4_32 = 0xffffffff;
        v1->f0xe4_32 = 0xffffffff;
        v1->f0xf4_32 = 0xffffffff;
        v1->f0x104_32 = 0xffffffff;
        v1->f0x114_32 = 0xffffffff;
        v1->f0x124_32 = 0xffffffff;
        v1->f0x134_32 = 0xffffffff;
        v1->f0x144_32 = 0xffffffff;
    }
    local_100 = (uint64_t)v1;
    *(uint128_t *)local_e8 = 0;
    sub_142f34400(((struct s_1400262f0_0 *)(local_e8)), 160);
    v2 = a2->f0x10_32;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | v7;
    for (;;) {
        v9 = *(uint32_u *)local_e8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&local_e8[8];
            v11 = v9 - 1;
            v12 = v6 & v11;
            for (;;) {
                v13 = ((char *)(v10)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v2) goto continue_142f334d8;
                        v20 = v18 | (v12 << 4);
                        v19 = v9 << 4;
                        if (v20 == v19) {
                            v21 = v19;
                            v22 = v21 >> 4;
                            v23 = v21 & 0xf;
                            goto break_b22;
                        }
                        v24 = v20;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_142f33555;
                            v25 = v24;
                            v22 = v25 >> 4;
                            v23 = v25 & 0xf;
                            goto break_b22;
                        continue_142f33555:
                            v26 = v24 + 1;
                            v24 = v26;
                        } while (v19 != v24);
                        v27 = v19;
                        v22 = v27 >> 4;
                        v23 = v27 & 0xf;
                        goto break_b22;
                    continue_142f334d8:
                        v28 = (v17 - 1) & v17;
                        v17 = v28;
                    } while (v17 != 0);
                }
                v29 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v29 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v30 = *(uint32_u *)&local_e8[4];
            if (v30 == v9 * 1392 / 100) {
                v31 = v30;
                goto continue_b14;
            }
            v32 = ctz32(v29);
            v33 = v9 << 4;
            v34 = (v12 << 4) | v32;
            *(uint8_t *)(((char *)(v13)) + v32) = v7;
            *(uint32_u *)&local_e8[4] = v30 + 1;
            if (v34 == v33) {
                v35 = v33;
            } else {
                v36 = v34;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) {
                        v35 = v36;
                        goto L_b178;
                    }
                    v37 = v36 + 1;
                    v36 = v37;
                } while (v33 != v36);
                v35 = v33;
            }
        L_b178:
            v38 = v35 & 0xf;
            v22 = v35 >> 4;
            v39 = (v38 << 4) + (v22 * 272 + (uint64_t)v10);
            *(uint32_u *)(v39 + 16) = v2;
            *(uint64_u *)(v39 + 20) = 0xffffffff;
            *(uint32_u *)(v39 + 28) = 0;
            v23 = v38;
            break;
        }
        v31 = 0;
    continue_b14:
        sub_142f34400(((struct s_1400262f0_0 *)(local_e8)), v31 << 1);
    }
break_b22:
    *(ptr_u *)&local_e8[72] = this;
    v40 = (v23 << 4) + ((uint64_t)v10 + v22 * 272);
    *(uint32_u *)(v40 + 20) = a2->f0x14_32;
    *(uint32_u *)(v40 + 24) = 0x44160000;
    v41 = this->f0x32c_32;
    this->f0x32c_32 = v41 + 1;
    v42 = a2->f0x10_32;
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v41 << 2) + 816) = v42;
    v43 = *(uint32_u *)&local_108[4] + 1;
    *(uint32_u *)&local_108[4] = v43;
    v44 = local_100 + ((uint64_t)v43 << 4);
    *(uint32_u *)v44 = 0xc4160000;
    *(uint32_u *)(v44 + 4) = v42;
    v45 = *(uint32_u *)&local_108[4];
    v46 = (void *)local_100;
    v47 = ((char *)(v46)) + ((uint64_t)v45 << 4);
    v48 = ((char *)(v47)) + 8;
    *(ptr_u *)v48 = local_f8;
    *(ptr_u *)local_f8 = v47;
    if (v45 < 2) {
        v49 = v45;
    } else {
        v50 = *(float_u *)v47;
        v51 = *(uint32_u *)(((char *)(v47)) + 4);
        v52 = *(ptr_u *)v48;
        v53 = v45;
        v54 = v45;
        for (;;) {
            v46 = (void *)local_100;
            v53 = (uint32_t)v53 >> 1;
            v55 = v53 << 4;
            v56 = ((char *)(v46)) + v55;
            v57 = *(float_u *)v56;
            if (!(v57 > v50)) {
                v53 = v54;
                break;
            }
            v58 = (uint64_t)v54 << 4;
            v59 = ((char *)(v46)) + v58;
            *(float_u *)v59 = v57;
            *(uint32_u *)(((char *)(v59)) + 4) = *(uint32_u *)(((char *)(v56)) + 4);
            v60 = (void *)local_100;
            v61 = *(ptr_u *)(((char *)(v60)) + v55 + 8);
            v62 = ((char *)(v60)) + v58;
            *(ptr_u *)(((char *)(v62)) + 8) = v61;
            *(ptr_u *)v61 = v62;
            if (v54 <= 3) {
                v46 = (void *)local_100;
                break;
            }
            v54 = v53;
        }
        if ((uint32_t)v53 != v45) {
            v49 = (uint32_t)v53;
            v63 = v49 << 4;
            v64 = ((char *)(v46)) + v63;
            *(float_u *)v64 = v50;
            *(uint32_u *)(((char *)(v64)) + 4) = v51;
            v65 = local_100 + v63;
            *(ptr_u *)(v65 + 8) = v52;
            *(uint64_u *)v52 = v65;
            v46 = (void *)local_100;
        } else {
            v49 = v45;
        }
    }
    v66 = ((char *)(v46)) + (v49 << 4);
    *(ptr_u *)*(uint64_u *)(((char *)(v66)) + 8) = v66;
    for (;;) {
    continue_b30:
        v67 = *(uint32_u *)&local_108[4];
        v68 = v67 == 0;
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)v68;
        if (!v68) {
            v69 = (struct s_142f33360_33 *)local_100;
            v70 = ((char *)((void *)v69)) + ((uint64_t)v67 << 4);
            v71 = v69->f0x14_32;
            v72 = v69->f0x10_32;
            v73 = v69->f0x18_64;
            v69->f0x10_32 = *(uint32_u *)v70;
            v74 = ((char *)(v70)) + 4;
            v69->f0x14_32 = *(uint32_u *)v74;
            v75 = ((char *)(v70)) + 8;
            v69->f0x18_64 = *(uint64_u *)v75;
            *(uint32_u *)v70 = v72;
            *(uint32_u *)v74 = v71;
            *(uint64_u *)v75 = v73;
            *(ptr_u *)v69->f0x18_64 = ((char *)((void *)v69)) + 16;
            *(ptr_u *)*(uint64_u *)v75 = v70;
            v76 = *(uint32_u *)&local_108[4];
            v77 = v76 - 1;
            *(uint32_u *)&local_108[4] = v77;
            v78 = v76 == 3;
            if (v77 >= 2) {
                v79 = (struct s_142f33360_34 *)local_100;
                v80 = v79->f0x10_f32;
                v81 = v79->f0x20_f32;
                v82 = v79->f0x14_32;
                v83 = (void *)v79->f0x18_64;
                if (__builtin_expect(!!(v78), 0)) {
                    if (!(v80 > v81)) goto L_b45;
                    v84 = 2;
                } else {
                    v85 = v80 > v81;
                    v86 = *(float_u *)(((char *)((void *)v79)) + ((uint32_t)v85 << 4) + 16) > v79->f0x30_f32;
                    if ((v85 | v86) == 0) goto L_b45;
                    v84 = (uint32_t)v86 | 2;
                }
                v87 = 1;
                for (;;) {
                    v88 = v84;
                    v89 = v88 << 4;
                    v90 = (uint64_t)v87 << 4;
                    v91 = ((char *)((void *)v79)) + v89;
                    v92 = ((char *)((void *)v79)) + v90;
                    *(uint32_u *)v92 = *(uint32_u *)v91;
                    *(uint32_u *)(((char *)(v92)) + 4) = *(uint32_u *)(((char *)(v91)) + 4);
                    v93 = (void *)local_100;
                    v94 = *(ptr_u *)(((char *)(v93)) + v89 + 8);
                    v95 = ((char *)(v93)) + v90;
                    *(ptr_u *)(((char *)(v95)) + 8) = v94;
                    *(ptr_u *)v94 = v95;
                    v96 = v84 << 1;
                    v79 = (struct s_142f33360_34 *)local_100;
                    v97 = ((char *)((void *)v79)) + v89;
                    *(float_u *)v97 = v80;
                    v98 = *(uint32_u *)&local_108[4];
                    if (v96 > v98) {
                        v99 = v88;
                    } else if (!(v80 > *(float_u *)(((char *)((void *)v79)) + ((uint64_t)v96 << 4)))) {
                        v99 = v88;
                    } else {
                        v99 = v96;
                    }
                    if (v96 >= v98) goto continue_b42;
                    v100 = (uint32_t)((v88 << 1) + 1);
                    if (*(float_u *)(((char *)((void *)v79)) + ((uint64_t)v99 << 4)) > *(float_u *)(((char *)((void *)v79)) + (v100 << 4))) {
                        v99 = v100;
                    }
                continue_b42:
                    if (__builtin_expect(!!(v99 != v84), 0)) {
                        v84 = v99;
                        v87 = v88;
                    } else {
                        break;
                    }
                }
                if (v84 != 1) {
                    *(uint32_u *)(((char *)(v97)) + 4) = v82;
                    v101 = local_100 + v89;
                    *(ptr_u *)(v101 + 8) = v83;
                    *(uint64_u *)v83 = v101;
                }
            }
        L_b45:
            v102 = *(uint32_u *)local_e8;
            v103 = *(ptr_u *)&local_e8[8];
            if (__builtin_expect(!!(v102 == 0), 0)) {
                v8 = 0;
                break;
            }
            v104 = v102 - 1;
            v105 = v71 >> 16;
            v106 = (v105 ^ v71) * 0x85ebca6b;
            v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
            v108 = (v107 >> 16) ^ v107;
            v109 = (uint8_t)v108 & 0x7f;
            v110 = v108 >> 7;
            for (;;) {
                v111 = v110 & v104;
                v112 = ((char *)(v103)) + (uint64_t)v111 * 272;
                v113 = *(uint128_t *)v112;
                v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v114 != 0) {
                    v115 = ((char *)(v112)) + 16;
                    v116 = (uint16_t)v114;
                    do {
                        v117 = ctz32(v116);
                        if (*(uint32_u *)(((char *)(v115)) + (v117 << 4)) != v71) goto continue_142f338b0;
                        v118 = (v111 << 4) | v117;
                        v119 = v118 == -1;
                        v120 = v119 ? 0 : ((v117 & 0xf) << 4) + ((uint64_t)v103 + (uint64_t)(v118 >> 4) * 272) + 16;
                        if (v119) goto break_b131;
                        v121 = *(ptr_u *)&g_14a9e88c0;
                        if ((uint16_t)v71 > 4799) {
                            *(uint64_u *)&local_f8[8] = 0;
                        } else {
                            v122 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v121)) + ((uint64_t)(uint16_t)v71 << 3) + 3120)));
                            if (v122 == NULL) {
                                *(uint64_u *)&local_f8[8] = 0;
                            } else {
                                v123 = v122->f0x8_16;
                                v124 = v123 != 0;
                                v125 = v122->f0x48_16 != 0;
                                if (v105 >= v123) {
                                    *(uint64_u *)&local_f8[8] = 0;
                                } else {
                                    *(uint64_u *)&local_f8[8] = 0;
                                    if ((v124 | v125) != 0) {
                                        *(uint64_u *)&local_f8[8] = (uint64_t)v105 * 52 + v122->f0x0_64;
                                    }
                                }
                            }
                        }
                        v126 = *(uint32_u *)(v120 + 4);
                        v127 = (uint64_t)v126 & 0xffff;
                        if (v127 == 0xffff) goto break_b131;
                        if ((uint32_t)v127 > 4799) goto break_b131;
                        v128 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v121)) + (v127 << 3) + 3120)));
                        if (v128 == NULL) goto break_b131;
                        v129 = v128->f0x8_16;
                        v130 = v126 >> 16;
                        v131 = v129 != 0;
                        v132 = v128->f0x48_16 != 0;
                        if (v130 >= v129) goto break_b131;
                        if ((v131 | v132) == 0) goto break_b131;
                        if (*(uint64_u *)&local_f8[8] == 0) goto break_b131;
                        v133 = v128->f0x0_64;
                        *(uint64_u *)&local_e8[40] = v133;
                        if (v133 == 0) goto break_b131;
                        v134 = ((struct s_140164480_33 *)(*(ptr_u *)&local_f8[8]));
                        *(uint64_u *)&local_e8[56] = v120;
                        v135 = v134->f0x2c_8;
                        *(uint64_u *)&local_e8[64] = v71;
                        *(uint32_u *)&local_e8[20] = v135;
                        if (v135 == 0) goto continue_b30;
                        *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_e8[40] + (uint64_t)v130 * 52;
                        v136 = 0;
                        do {
                            v137 = ((struct s_14057eb70_53 *)(*(ptr_u *)&local_f8[8]));
                            v138 = *(ptr_u *)&g_14a9e88c0;
                            v139 = *(uint64_u *)(*(uint64_u *)(((char *)(v138)) + ((uint64_t)v137->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v137->f0x26_16 + v136) << 5);
                            v140 = *(uint32_u *)(v139 + 4);
                            v141 = (uint64_t)v140 & 0xffff;
                            if (v141 == 0xffff || (uint32_t)v141 > 4799) goto L_b125;
                            v142 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v138)) + (v141 << 3) + 3120)));
                            if (v142 == NULL) goto L_b125;
                            v143 = v142->f0x8_16;
                            v144 = v140 >> 16;
                            v145 = v143 != 0;
                            v146 = v142->f0x48_16 != 0;
                            if (v144 >= v143) goto L_b125;
                            if ((v145 | v146) == 0) goto L_b125;
                            v147 = v142->f0x0_64;
                            if (v147 == 0) goto L_b125;
                            v148 = v147 + (uint64_t)v144 * 52;
                            *(uint64_u *)&local_e8[32] = v148;
                            if (v148 == *(uint64_u *)&local_e8[40]) goto L_b125;
                            if (*(uint8_t *)&local_e8[20] >= 3) {
                                if ((uint8_t)sub_140c22b70(((struct s_14006a390_1 *)(*(uint64_u *)&local_f8[8])), ((struct s_14006a390_1 *)(*(uint64_u *)&local_e8[40])), ((struct s_14006a390_1 *)(*(uint64_u *)&local_e8[32]))) == 0) goto L_b125;
                            }
                            v149 = *(uint32_u *)(*(uint64_u *)&local_e8[32] + 20);
                            v150 = ((v149 >> 16) ^ v149) * 0x85ebca6b;
                            v151 = ((v150 >> 13) ^ v150) * 0xc2b2ae35;
                            v152 = (v151 >> 16) ^ v151;
                            v153 = (uint8_t)v152 & 0x7f;
                            *(uint32_u *)&local_e8[48] = ((uint64_t)v152 & 0xffffffffffffff00) | v153;
                            *(uint32_u *)&local_e8[52] = v152 >> 7;
                            for (;;) {
                                v154 = *(uint32_u *)local_e8;
                                *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_e8[8];
                                v155 = v154 == 0;
                                if (v155) {
                                    v156 = 0;
                                } else {
                                    v157 = v154 - 1;
                                    v158 = v157 & *(uint32_u *)&local_e8[52];
                                    for (;;) {
                                        v159 = *(uint64_u *)&local_e8[24] + (uint64_t)v158 * 272;
                                        v160 = *(uint128_t *)v159;
                                        v161 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v153, (uint128_t)v153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v160));
                                        if (v161 != 0) {
                                            v162 = (void *)(v159 + 16);
                                            v163 = (uint16_t)v161;
                                            do {
                                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v162)) + (ctz32(v163) << 4)) == v149), 0)) {
                                                    v8 = v149;
                                                    goto L_b125;
                                                }
                                                v164 = (v163 - 1) & v163;
                                                v163 = v164;
                                            } while (v163 != 0);
                                        }
                                        v165 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                                        if (v165 == 0) goto continue_142f33b94;
                                        v166 = *(uint32_u *)&local_e8[4];
                                        if (__builtin_expect(!!(v166 == v154 * 1392 / 100), 0)) {
                                            v156 = v166;
                                            break;
                                        }
                                        v167 = ctz32(v165);
                                        v168 = v154 << 4;
                                        v169 = (v158 << 4) | v167;
                                        *(uint8_t *)(v159 + v167) = *(uint32_u *)&local_e8[48];
                                        *(uint32_u *)&local_e8[4] = v166 + 1;
                                        if (v169 != v168) {
                                            v170 = *(ptr_u *)&local_e8[24];
                                            v171 = v169;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v170)) + (uint64_t)(v171 >> 4) * 272 + (v171 & 0xf)))) break;
                                                v172 = v171 + 1;
                                                if (v168 == v172) {
                                                    v171 = v168;
                                                    break;
                                                }
                                                v171 = v172;
                                            }
                                        } else {
                                            v171 = v169;
                                            v170 = *(ptr_u *)&local_e8[24];
                                        }
                                        v173 = ((struct s_14055ffb0_1 *)(*(ptr_u *)&local_e8[56]));
                                        v174 = *(uint64_u *)&local_e8[64];
                                        v175 = *(uint8_t *)&local_e8[20];
                                        v176 = ((v171 & 0xf) << 4) + ((uint64_t)v170 + (uint64_t)(v171 >> 4) * 272);
                                        *(uint32_u *)(v176 + 16) = v149;
                                        v177 = (void *)(v176 + 24);
                                        *(uint64_u *)v177 = 0;
                                        *(uint32_u *)(v176 + 20) = v174;
                                        v178 = v173->f0x8_f32 - (float)(int32_t)(uint32_t)*(uint8_t *)(v139 + 28);
                                        *(float_u *)v177 = v178;
                                        v179 = v173->f0xc_32;
                                        v180 = (void *)(v176 + 28);
                                        *(uint32_u *)v180 = v179;
                                        if (v175 < 3) {
                                            v181 = (uint128_t)as_u32(v178);
                                            v182 = ((struct s_140050480_35 *)(*(ptr_u *)&local_e8[32]));
                                        } else {
                                            v182 = ((struct s_140050480_35 *)(*(ptr_u *)&local_e8[32]));
                                            if (v179 > 3) {
                                                v181 = (uint128_t)as_u32(v178);
                                            } else {
                                                v183 = v178 + -80.0f;
                                                *(float_u *)v177 = v183;
                                                *(uint32_u *)v180 = v179 + 1;
                                                v181 = (uint128_t)as_u32(v183);
                                            }
                                        }
                                        if (as_f32((uint32_t)v181) > 0.0f) {
                                            v184 = *(uint32_u *)&local_108[4];
                                            if (v184 < *(uint32_u *)local_108) {
                                                v185 = (uint64_t)v184 + 1;
                                                v186 = v182->f0x14_32;
                                                *(uint32_u *)&local_108[4] = v185;
                                                v187 = local_100 + (v185 << 4);
                                                *(uint32_u *)v187 = v181 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                *(uint32_u *)(v187 + 4) = v186;
                                                v188 = *(uint32_u *)&local_108[4];
                                                v189 = (void *)local_100;
                                                v190 = ((char *)(v189)) + ((uint64_t)v188 << 4);
                                                v191 = ((char *)(v190)) + 8;
                                                *(ptr_u *)v191 = local_f8;
                                                *(ptr_u *)local_f8 = v190;
                                                if (v188 < 2) {
                                                    v192 = v188;
                                                } else {
                                                    v193 = *(float_u *)v190;
                                                    v194 = *(uint32_u *)(((char *)(v190)) + 4);
                                                    v195 = *(ptr_u *)v191;
                                                    v196 = v188;
                                                    v197 = v188;
                                                    for (;;) {
                                                        v189 = (void *)local_100;
                                                        v196 = (uint32_t)v196 >> 1;
                                                        v198 = v196 << 4;
                                                        v199 = ((char *)(v189)) + v198;
                                                        v200 = *(float_u *)v199;
                                                        if (!(v200 > v193)) {
                                                            v196 = v197;
                                                            break;
                                                        }
                                                        v201 = (uint64_t)v197 << 4;
                                                        v202 = ((char *)(v189)) + v201;
                                                        *(float_u *)v202 = v200;
                                                        *(uint32_u *)(((char *)(v202)) + 4) = *(uint32_u *)(((char *)(v199)) + 4);
                                                        v203 = (void *)local_100;
                                                        v204 = *(ptr_u *)(((char *)(v203)) + v198 + 8);
                                                        v205 = ((char *)(v203)) + v201;
                                                        *(ptr_u *)(((char *)(v205)) + 8) = v204;
                                                        *(ptr_u *)v204 = v205;
                                                        if (v197 <= 3) {
                                                            v189 = (void *)local_100;
                                                            break;
                                                        }
                                                        v197 = v196;
                                                    }
                                                    if (__builtin_expect(!!((uint32_t)v196 != v188), 1)) {
                                                        v192 = (uint32_t)v196;
                                                        v206 = v192 << 4;
                                                        v207 = ((char *)(v189)) + v206;
                                                        *(float_u *)v207 = v193;
                                                        *(uint32_u *)(((char *)(v207)) + 4) = v194;
                                                        v208 = local_100 + v206;
                                                        *(ptr_u *)(v208 + 8) = v195;
                                                        *(uint64_u *)v195 = v208;
                                                        v189 = (void *)local_100;
                                                    } else {
                                                        v192 = v188;
                                                    }
                                                }
                                                v209 = ((struct s_14055ffb0_1 *)(((char *)(v189)) + (v192 << 4)));
                                                *(ptr_u *)*(uint64_u *)&v209->f0x8_32 = v209;
                                            }
                                        }
                                        if ((uint8_t)sub_1409a5d10(v182->f0x14_32, 1) != 0) {
                                            v8 = 0;
                                            goto break_b131;
                                        }
                                        v210 = ((struct class_146399a48 *)(*(ptr_u *)&local_e8[72]));
                                        v211 = v210->f0x32c_32;
                                        v212 = v211 + 1;
                                        v210->f0x32c_32 = v212;
                                        *(uint32_u *)(((char *)((void *)v210)) + ((uint64_t)v211 << 2) + 816) = v182->f0x14_32;
                                        if (v212 != v210->f0x328_32) {
                                            v8 = v149;
                                            goto L_b125;
                                        }
                                        v8 = 0;
                                        goto break_b131;
                                    continue_142f33b94:
                                        v158 = (v158 + 1) & v157;
                                    }
                                }
                                v213 = v156 << 1;
                                v214 = mulhi_u64((uint64_t)(v213 < 17 ? 16 : v213) * 100 + 86, 0x2f149902f149903) - 1;
                                v215 = (v214 >> 1) | v214;
                                v216 = (v215 >> 2) | v215;
                                v217 = (v216 >> 4) | v216;
                                v218 = (v217 >> 8) | v217;
                                v219 = ((v218 >> 16) | v218) + 1;
                                v220 = (v219 >> 4) * 272;
                                v221 = sub_144d9c140(16, v220);
                                *(uint64_u *)&local_e8[8] = v221;
                                *(uint32_u *)local_e8 = (uint32_t)(v219 >> 4);
                                v222 = 0;
                                do {
                                    *(uint64_u *)(v221 + v222) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v221 + v222))) + 8) = 0x8080808080808080;
                                    v222 = v222 + 272;
                                } while (v220 != v222);
                                if (!v155) {
                                    v223 = *(ptr_u *)&local_e8[24];
                                    v224 = (uint64_t)v154 * 272 + (uint64_t)v223;
                                    do {
                                        v225 = ((char *)(v223)) + 16;
                                        v226 = 0;
                                        do {
                                            v227 = ((char *)(v223)) + v226;
                                            if (sub_overflow_s8(0, *(uint8_t *)v227)) goto continue_b100;
                                            v228 = ((char *)(v225)) + (v226 << 4);
                                            v229 = *(uint32_u *)v228;
                                            v230 = *(uint32_u *)local_e8 - 1;
                                            v231 = ((v229 >> 16) ^ v229) * 0x85ebca6b;
                                            v232 = ((v231 >> 13) ^ v231) * 0xc2b2ae35;
                                            v234 = *(ptr_u *)&local_e8[8];
                                            v233 = (v232 >> 16) ^ v232;
                                            v235 = (v233 >> 7) & v230;
                                            for (;;) {
                                                v236 = ((char *)(v234)) + v235 * 272;
                                                v237 = *(uint128_t *)v236;
                                                v238 = movemask8x16(v_select8x16(v237, v_neg8x16(v237), v237) & v_ne8x16(v237, 0));
                                                if (v238 != 0) break;
                                                v235 = ((uint32_t)v235 + 1) & v230;
                                            }
                                            v239 = ctz32(v238);
                                            *(uint8_t *)(((char *)(v236)) + v239) = (uint8_t)v233 & 0x7f;
                                            *(uint128_u *)(((char *)(v236)) + (v239 << 4) + 16) = *(uint128_u *)v228;
                                            *(uint8_t *)v227 = 128;
                                        continue_b100:
                                            v226 = v226 + 1;
                                        } while (v226 != 16);
                                        v223 = ((char *)(v223)) + 272;
                                    } while ((uint64_t)v223 != v224);
                                }
                                v240 = *(uint64_u *)&local_e8[24];
                                if (v240 != 0) {
                                    sub_144d9c130(v240);
                                }
                            }
                        L_b125:
                            v241 = v136 + 1;
                            v136 = v241;
                        } while (v136 != *(uint32_u *)&local_e8[20]);
                        goto continue_b30;
                    continue_142f338b0:
                        v242 = (v116 - 1) & v116;
                        v116 = v242;
                    } while (v116 != 0);
                }
                if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) {
                    v8 = 0;
                    break;
                }
                v110 = v111 + 1;
            }
        }
    break_b131:
        v243 = *(uint32_u *)local_e8;
        v103 = *(ptr_u *)&local_e8[8];
        if (v243 == 0) break;
        v244 = (uint64_t)v243 * 272;
        v245 = 0;
        for (;;) {
            v246 = ((char *)(v103)) + v245;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v246)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v246)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v246)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v246)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v246)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v246)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v246)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = ((char *)(v246)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = ((char *)(v246)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = ((char *)(v246)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = ((char *)(v246)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = ((char *)(v246)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = ((char *)(v246)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = ((char *)(v246)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = ((char *)(v246)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v245 = v245 + 272;
            if (v244 == v245) goto break_b166;
        }
    }
break_b166:
    if (v103 != NULL) {
        sub_144d9c130(((uint64_t)(v103)));
    }
    v262 = local_100;
    if (v262 != 0) {
        sub_144d9c130(v262);
    }
    return v8;
}

void sub_142f341a0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f341a0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492defb0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145867f20(((struct s_140f63100_0 *)(((char *)(v6)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

struct s_142f341f0_16 *sub_142f341f0(void *a1)
{
    struct s_142f341f0_16 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492defb0));
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint32_u *)a1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v2 ^ v4) <= 0x1ffff) {
        v5 = v1->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v1->f0x0_64;
            if (v6 != NULL) {
                return ((struct s_140001440_34 *)(sub_142f34250(((struct s_142f34250_0 *)(((char *)(v6)) + v3 * v1->f0x8_32)))));
            }
        }
    }
    return v1;
}

uint64_t sub_142f34250(struct s_142f34250_0 *a1)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    a1->f0x8a5_8 = a1->f0x8a5_8 | 2;
    sub_145868360(((struct s_140f63100_0 *)(a1)));
    v1 = ((uint64_t)(sub_1409a7cb0(((struct class_146399a48 *)(a1)))));
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9515f0;
        if (v2 != NULL) {
            VCALL(v2, 15)(v2, v1);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)))));
}

void sub_142f342b0(struct s_142f342b0_0 *a1, struct s_140a92b80_0 *a2, struct s_142f342b0_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4;
    struct s_142f342b0_32 *v5;
    uint8_t local_138[64];
    uint8_t local_f8[128];
    uint8_t local_78[72];

    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), 1);
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_147efbf70))) != 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), a2);
        sub_140ae4a50(((struct s_140ae4a50_0 *)(local_f8)));
        sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(local_138)));
        *(uint32_u *)&local_f8[8] = 2;
        *(uint32_u *)local_f8 = 0x74527629;
        *(uint8_t *)&local_f8[125] = *(uint8_t *)&local_f8[125] | 0x10;
        *(uint8_t *)&local_f8[127] = *(uint8_t *)&local_f8[127] | 1;
        sub_1400b9980(((struct s_1400b9980_0 *)(local_f8)));
    }
    v1 = a1->f0x144_32;
    a1->f0x144_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 5);
    *(uint128_u *)(((char *)(v2)) + 328) = 0;
    v3 = ((char *)(v2)) + 344;
    *(uint64_u *)v3 = 0x1ffff;
    v4 = ((char *)(v2)) + 352;
    *(uint16_u *)v4 = 0;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)v3 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    *(uint8_t *)v4 = a3->f0x4_8;
    ((void (*)(FD_ANYARGS))sub_1458a4c50)(a2, __noarg);
    return;
}

void sub_142f343d0(struct s_142f343d0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        *(uint8_t *)&g_147efbf2c = 1;
        v1 = 32;
    }
    a1->f0x8a6_8 = (a1->f0x8a6_8 & 0xdf) | v1;
    return;
}

void sub_142f34400(struct s_142f34400_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v23, *v25;
    uint32_t v2, v18, v19, v20, v21, v22, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + (v15 << 4);
            v18 = *(uint32_u *)v17;
            v23 = (void *)a1->f0x8_64;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v24 = (v22 >> 7) & v19;
            for (;;) {
                v25 = ((char *)(v23)) + v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(((char *)(v25)) + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
