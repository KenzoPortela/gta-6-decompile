#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/system/system_141c7e9e0.h"
#include "americas/src/sub_story/game/system/system_141c7ead0.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_144380300.h"
#include "americas/src/sub_story/game/audio/audio_144380ac0.h"
#include "americas/src/sub_story/game/audio/audio_144380e80.h"
#include "americas/src/sub_story/game/scene/scene_1443818d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/renderer/renderer_1454799b0.h"
#include "americas/src/sub_story/game/scene/scene_145e0df00.h"

void sub_140b39ea0(struct s_140b39ea0_0 *a1, void *a2)
{
    struct s_140b39ea0_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    if (a1->f0x80_64 == 0 || a1->f0x88_32 == 0) {
        v1 = (struct s_140b39ea0_32 *)a1->f0x1b0_64;
        if (v1 == NULL || v1->f0x0_64 == 0 || v1->f0x8_32 == 0) {
            return;
        }
    }
    v2 = sub_140b3baa0(((struct s_140b3baa0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_140b3baa0_1 *)(a1->f0x8_64)), a1->f0x18_32, ((uint64_t)(a2)));
    v3 = (struct s_140b39ea0_32 *)a1->f0x1b0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)v2 != 0) goto L_b8;
        v2 = sub_144292840(v3, ((struct s_144292840_1 *)(a1->f0x0_64)), a1->f0x18_32, ((uint64_t)(a2)));
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
L_b8:
    v4 = a1->f0x1c0_32;
    if ((v4 >> 8) & 1) {
        a1->f0x1c0_16 = v4 | 0x60;
    }
    return;
}

int32_t sub_140b39f40(struct s_140b39f40_0 *a1, void *a2, uint8_t a3)
{
    uint64_t r15;
    uint64_t rbp;
    uint64_t rbx;
    struct s_140b39f40_32 *v1;
    uint16_t v2, v15, v27;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v13, v17, v18, v19, v25;
    uint32_t v6, v10, v12, v14, v21, v22, v24, v26;
    void *v16, *v28;
    uint8_t v20;
    struct s_140b39f40_33 *v23;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_54[20];

    *(ptr_u *)&local_68[8] = a2;
    v1 = (struct s_140b39f40_32 *)a1->f0x80_64;
    v2 = a1->f0x10a_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x108_16;
        if (v4 + ((uint64_t)v2 << 2) > a1->f0xa0_64) {
            v3 = 0;
        } else {
            v5 = v4 + a1->f0x98_64;
            v3 = ((uint8_t)v5 & 3) == 0 ? v5 : 0;
        }
    }
    v6 = v1->f0x1dc_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v7 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_54[4] = v1;
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v8 = 4;
            v7 = (rbx & 0xffffffffffffff00) | 1;
            v9 = 0;
            v10 = v6;
            for (;;) {
                v11 = v1->f0x1e0_64 + (v8 << 2);
                if ((uint8_t)(*(uint8_t *)(v11 - 16) - 1) > 2) goto continue_b12;
                *(uint32_u *)local_68 = 0xffffffff;
                *(uint32_u *)local_70 = 0xffffffff;
                r15 = (r15 & 0xffffffffffffff00) | 1;
                v12 = *(uint32_u *)(v11 - 4);
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v13 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v13 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v12, local_68);
                }
                v14 = *(uint32_u *)v11;
                if (v14 == 0) {
                    v15 = 0xffff;
                } else {
                    r15 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v14, local_70);
                    v15 = *(uint32_u *)local_70;
                }
                v1 = ((struct s_1401ce310_32 *)(*(ptr_u *)&local_54[4]));
                rbp = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)v7 & (uint8_t)r15);
                v16 = (void *)(v3 + (v9 << 2));
                *(uint16_u *)v16 = *(uint16_u *)local_68;
                *(uint16_u *)(((char *)(v16)) + 2) = v15;
                v10 = v1->f0x1dc_32;
                v7 = (uint32_t)rbp;
            continue_b12:
                v9 = v9 + 1;
                if (v9 >= v10) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v8 = v8 + 20;
            }
        }
        *(ptr_u *)&local_54[12] = a1;
        v17 = 6;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v18 = 0;
        do {
            v19 = v1->f0x1e0_64 + (v17 << 2);
            v20 = *(uint8_t *)(v19 - 24);
            if ((uint32_t)((uint64_t)v20 - 1) > 2) {
                if (v20 == 4) {
                    v21 = *(uint32_u *)(v19 - 16);
                    *(uint16_u *)local_68 = 2;
                    *(uint32_u *)&local_68[2] = v21;
                    *(uint16_u *)&local_68[6] = 0xffff;
                    v22 = *(uint32_u *)(v19 - 14);
                    *(uint16_u *)local_70 = 2;
                    *(uint32_u *)&local_70[2] = v22;
                    *(uint16_u *)&local_70[6] = 0xffff;
                    v23 = ((struct s_140b39f40_33 *)(*(ptr_u *)&local_54[12]));
                    sub_141991ff0(((struct s_141991ff0_0 *)(v23->f0xb0_64)), local_54, v23->f0xb8_32, local_68, ((uint64_t)(local_70)), *(uint32_u *)(v19 - 8), *(uint32_u *)(v19 - 4), *(uint32_u *)v19);
                    *(uint32_u *)(v3 + (v18 << 2)) = *(uint32_u *)local_54;
                }
            } else {
                *(uint32_u *)local_68 = 0xffffffff;
                *(uint32_u *)local_70 = 0xffffffff;
                r15 = (r15 & 0xffffffffffffff00) | 1;
                v24 = *(uint32_u *)(v19 - 12);
                if (v24 == 0) {
                    v25 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v25 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v24, local_68);
                }
                v26 = *(uint32_u *)(v19 - 8);
                if (v26 == 0) {
                    v27 = 0xffff;
                } else {
                    r15 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v26, local_70);
                    v27 = *(uint32_u *)local_70;
                }
                rbp = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & (uint8_t)v7 & (uint8_t)r15);
                v28 = (void *)(v3 + (v18 << 2));
                *(uint16_u *)v28 = *(uint16_u *)local_68;
                *(uint16_u *)(((char *)(v28)) + 2) = v27;
                v7 = (uint32_t)rbp;
            }
            v1 = ((struct s_1401ce310_32 *)(*(ptr_u *)&local_54[4]));
            v18 = v18 + 1;
            v17 = v17 + 20;
        } while (v18 < v1->f0x1dc_32);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_140b3a1d0(struct s_140b3a1d0_0 *a1, struct s_1400746e0_0 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v8, v9, v16, v17, v31, v32, v34, v36, v37, v38, v44, v45, v46, v60, v63,
        v65, v66, v67, v68, v76, v77, v89, v90, v98, v102, v103, v107, v108, v110, v111, v112, v125, v126,
        v138, v139, v154, v155, v157, v158, v159, v161, v172, v173, v174, v198, v200, v201, v202, v204,
        v205, v207, v210, v211, v212, v214, v219, v220, v222, v225, v226, v227, v229, v235, v237, v238,
        v244, v245, v246, v247, v250, v253, v254, v255;
    uint16_t v2, v11, v19, v20, v21, v22, v27, v33, v48, v49, v50, v51, v55, v58, v64, v78, v79, v80,
        v81, v86, v92, v93, v94, v95, v100, v109, v117, v127, v128, v129, v130, v135, v140, v141, v142,
        v143, v149, v156, v166, v170, v177, v178, v179, v181, v188, v209, v216, v224, v231, v256;
    uint32_t v6, v7, v14, v26, v39, v43, v54, v57, v69, v73, v85, v99, v113, v116, v121, v123, v134, v148,
        v164, v165, v171, v185, v187, v199, v203, v206, v215, v218, v221, v230, v239;
    void *v10, *v12, *v13, *v15, *v23, *v24, *v25, *v29, *v30, *v40, *v41, *v52, *v53, *v56, *v61, *v71,
        *v72, *v74, *v82, *v83, *v84, *v87, *v96, *v97, *v101, *v105, *v114, *v115, *v118, *v119, *v120,
        *v122, *v131, *v132, *v133, *v137, *v144, *v145, *v146, *v147, *v151, *v152, *v162, *v163, *v169,
        *v180, *v182, *v183, *v184, *v186, *v190, *v191, *v193, *v194, *v195, *v196, *v208, *v213, *v223,
        *v228, *v240, *v243, *v249, *v252;
    struct s_140b3a1d0_46 *v18;
    uint128_t v28, v59, v88, v91, v104, v136, v150, v189;
    struct s_140b3a1d0_33 *v35;
    struct s_140b3a1d0_34 *v42;
    struct s_140b3a1d0_35 *v47;
    struct s_140b3a1d0_38 *v62;
    struct s_140b3a1d0_39 *v70;
    uint8_t v75, v124, v160, v217, v232, v236, v241, v242, v248, v251;
    struct s_140b3a1d0_54 *v106;
    struct s_140b3a1d0_40 *v153;
    struct s_140b3a1d0_48 *v167;
    struct s_1400746e0_0 *v168;
    struct s_140b3a1d0_49 *v175;
    struct s_140b3a1d0_50 *v176;
    struct s_140b3a1d0_52 *v192;
    struct s_140b3d000_0 *v197;
    struct s_140b3a1d0_37 *v233;
    int32_t v234;
    uint8_t local_130[16];
    uint8_t local_e5;
    uint8_t local_e4[20];
    uint16_t local_ca;
    uint8_t local_c8[24];
    uint8_t local_ac[12];
    uint8_t local_9a[58];
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = a1->f0x80_64;
    v2 = a1->f0xd2_16;
    *(ptr_u *)&local_9a[42] = a4;
    local_e5 = a3;
    *(ptr_u *)&local_e4[12] = a2;
    *(ptr_u *)&local_e4[4] = a1;
    *(uint64_u *)&local_ac[4] = v1;
    if (v2 != 0) {
        v3 = a1->f0xd0_16;
        if (((uint32_t)v2 << 4) + v3 > a1->f0xa0_64) {
            v4 = 0;
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
        } else {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            v5 = v3 + a1->f0x98_64;
            v4 = ((uint8_t)v5 & 3) == 0 ? v5 : 0;
        }
        a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
    } else {
        v4 = 0;
    }
    v6 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 364);
    if (v6 != 0) {
        *(uint64_u *)&local_9a[2] = 0;
        *(uint32_u *)&local_9a[10] = 0;
        v7 = v6;
        for (;;) {
            v8 = *(uint64_u *)&local_9a[2];
            v9 = *(uint64_u *)(*(uint64_u *)&local_ac[4] + 368) + (v8 << 5);
            v10 = (void *)(v4 + (v8 << 4));
            *(uint16_u *)(((char *)(v10)) + 8) = *(uint16_u *)(v9 + 20);
            *(uint16_u *)(((char *)(v10)) + 10) = *(uint16_u *)(v9 + 22);
            v11 = *(uint32_u *)&local_9a[10];
            *(uint32_u *)v10 = *(uint32_u *)(v9 + 24);
            v12 = ((char *)(v10)) + 12;
            *(uint16_u *)v12 = v11;
            v13 = (void *)(v9 + 4);
            v14 = *(uint32_u *)v13;
            v15 = ((char *)(v10)) + 14;
            *(uint16_u *)v15 = v14;
            *(uint32_u *)&local_9a[18] = v14;
            if (v14 != 0) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = ((struct s_1401d04d0_43 *)(*(ptr_u *)&local_e4[4]));
                    v19 = *(uint16_u *)v12;
                    v20 = *(uint16_u *)v15;
                    v21 = v18->f0xd4_16;
                    v22 = v18->f0xd6_16;
                    v23 = *(ptr_u *)(v9 + 8);
                    *(uint128_u *)local_130 = *(uint128_u *)(((char *)((void *)v18)) + 152);
                    sub_14428cd70(((struct s_14001b020_1 *)(local_c8)), v19, v20, v21, v22, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                    v24 = *(ptr_u *)local_c8;
                    *(uint32_u *)local_c8 = 0xffffffff;
                    v25 = ((char *)(v23)) + (v16 << 2);
                    v26 = *(uint32_u *)(((char *)(v25)) + 16);
                    if (v26 == 0) {
                        v27 = 0xffff;
                    } else {
                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v26, local_c8);
                        v27 = *(uint32_u *)local_c8;
                    }
                    v28 = *(uint128_t *)v25;
                    v17 = v17 + 1;
                    v29 = ((char *)(v24)) + v16;
                    *(uint64_u *)v29 = v28;
                    *(uint32_u *)(((char *)(v29)) + 8) = (uint32_t)(v28 >> 64);
                    *(uint16_u *)(((char *)(v29)) + 12) = v27;
                    v30 = ((char *)(v29)) + 14;
                    *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfc;
                    v16 = v16 + 20;
                } while (v17 < *(uint32_u *)v13);
                v7 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 364);
            }
            v31 = *(uint64_u *)&local_9a[2];
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
            *(uint32_u *)&local_9a[10] = *(uint32_u *)&local_9a[10] + *(uint32_u *)&local_9a[18];
            v32 = v31 + 1;
            *(uint64_u *)&local_9a[2] = v32;
            if (v32 >= v7) break;
        }
    }
    *(uint16_u *)local_9a = 0;
    local_ca = 0;
    v33 = a1->f0xda_16;
    if (v33 != 0) {
        v34 = a1->f0xd8_16;
        v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
        if (((uint32_t)v33 << 4) + v34 > a1->f0xa0_64) {
            v36 = 0;
        } else {
            v37 = v34 + a1->f0x98_64;
            v36 = ((uint8_t)v37 & 3) == 0 ? v37 : 0;
        }
    } else {
        v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
        v36 = 0;
    }
    if (v35->f0x17c_32 != 0) {
        *(uint8_t *)&local_9a[10] = local_e5 ^ 1;
        v38 = 0;
        v39 = 0;
        do {
            v40 = (void *)v35->f0x180_64;
            v41 = (void *)(v36 + (v38 << 4));
            *(ptr_u *)&local_9a[18] = v41;
            v42 = ((struct s_140047d40_32 *)(((char *)(v40)) + v38 * 112));
            *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)((void *)v42)) + 92);
            *(uint32_u *)v41 = *(uint32_u *)(((char *)((void *)v42)) + 84);
            *(uint8_t *)(((char *)(v41)) + 12) = 0;
            sub_140b3ba50(((struct s_140088aa0_34 *)(v41)), ((struct s_1401774e0_33 *)(v42)));
            *(uint16_u *)(((char *)(v41)) + 8) = v39;
            *(uint32_u *)&local_9a[50] = v39;
            v43 = v42->f0x44_32;
            *(uint16_u *)(((char *)(v41)) + 10) = v43;
            *(uint32_u *)&local_9a[38] = v43;
            if (v43 == 0) goto continue_b16;
            *(ptr_u *)&local_9a[26] = v42;
            v44 = 61;
            v45 = 18;
            v46 = 0;
            do {
                v47 = ((struct s_140b3a1d0_35 *)(*(ptr_u *)&local_9a[18]));
                v48 = v47->f0x8_16;
                v49 = v47->f0xa_16;
                v50 = a1->f0xdc_16;
                v51 = a1->f0xde_16;
                v52 = (void *)v42->f0x48_64;
                *(uint128_u *)local_130 = *(uint128_u *)&a1->f0x98_64;
                sub_14508efc0(((struct s_14001b020_1 *)(local_c8)), v48, v49, v50, v51, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                v53 = ((char *)(v52)) + v44;
                v54 = *(uint32_u *)(((char *)(v53)) - 45);
                *(uint64_u *)&local_9a[2] = *(uint64_u *)local_c8;
                if (v54 == 0) {
                    v55 = 0xffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), ((struct s_14002cac0_1 *)(local_c8)), v54);
                    if (*(uint8_t *)local_c8 == 0) {
                        v55 = 0xffff;
                    } else {
                        v55 = *(uint32_u *)&local_c8[4];
                    }
                }
                *(uint32_u *)local_e4 = 0xffffffff;
                v56 = ((char *)(v53)) - 41;
                v57 = *(uint32_u *)v56;
                if (v57 == 0) {
                    v58 = 0xffff;
                } else {
                    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v57, local_e4);
                    v58 = *(uint32_u *)local_e4;
                }
                v59 = *(uint128_t *)(((char *)(v53)) - 61);
                v60 = *(uint64_u *)&local_9a[2] + v45;
                *(uint64_u *)(v60 - 18) = v59;
                *(uint32_u *)(v60 - 10) = (uint32_t)(v59 >> 64);
                *(uint16_u *)(v60 - 6) = v55;
                *(uint16_u *)(v60 - 4) = v58;
                a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
                v61 = ((char *)(v53)) - 37;
                if (((*(uint32_u *)v61 == 0) | *(uint8_t *)&local_9a[10]) == 0) {
                    sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                    v62 = ((struct s_140096f50_37 *)(*(ptr_u *)&local_9a[42]));
                    *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(((char *)(v53)) - 25) << 2));
                    *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(((char *)(v53)) - 21) << 2));
                    *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(((char *)(v53)) - 17) << 2));
                    *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + ((uint64_t)*(uint32_u *)(((char *)(v53)) - 13) << 2));
                    v63 = sub_140b3d000(((struct s_140b3d000_0 *)(a1)), ((void *)(v62->f0x98_64)), &local_ca, *(uint32_u *)v56, *(uint32_u *)v61, *(uint32_u *)(((char *)(v53)) - 33), *(uint32_u *)(((char *)(v53)) - 29), ((uint64_t)(local_c8)), *(uint32_u *)(((char *)(v53)) - 9), *(uint32_u *)(((char *)(v53)) - 5), *(uint8_t *)v53);
                    *(uint32_u *)v60 = ((uint128_t)*(uint32_u *)v60 & 0x8000fffd) | insert128((uint128_t)((uint32_t)((uint16_t)v63 != 0xffff) << 1), (uint16_t)((uint32_t)v63 & 0x7fff), 16, 16);
                }
                v42 = ((struct s_140047d40_32 *)(*(ptr_u *)&local_9a[26]));
                v46 = v46 + 1;
                v44 = v44 + 64;
                v45 = v45 + 24;
            } while (v46 < v42->f0x44_32);
        continue_b16:
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v38 = v38 + 1;
            v39 = *(uint32_u *)&local_9a[50] + *(uint32_u *)&local_9a[38];
        } while (v38 < v35->f0x17c_32);
        a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
    }
    v64 = a1->f0xe2_16;
    if (v64 != 0) {
        v65 = a1->f0xe0_16;
        if (((uint32_t)v64 << 4) + v65 > a1->f0xa0_64) {
            v66 = 0;
        } else {
            v67 = v65 + a1->f0x98_64;
            v66 = ((uint8_t)v67 & 3) == 0 ? v67 : 0;
        }
    } else {
        v66 = 0;
    }
    if (__builtin_expect(!!(v35->f0x18c_32 != 0), 0)) {
        v68 = 0;
        v69 = 0;
        for (;;) {
            v70 = (struct s_140b3a1d0_39 *)(v35->f0x190_64 + v68 * 40);
            v71 = (void *)(v66 + (v68 << 4));
            *(uint64_u *)(((char *)(v71)) + 4) = *(uint64_u *)(((char *)((void *)v70)) + 20);
            *(uint32_u *)v71 = *(uint32_u *)(((char *)((void *)v70)) + 28);
            v72 = ((char *)(v71)) + 12;
            *(uint16_u *)v72 = v69;
            v73 = v70->f0x4_32;
            v74 = ((char *)(v71)) + 14;
            *(uint16_u *)v74 = v73;
            *(uint32_u *)&local_9a[2] = v73;
            if (__builtin_expect(!!(v73 != 0), 0)) {
                v75 = local_e5;
                *(ptr_u *)&local_9a[10] = v70;
                if (__builtin_expect(!!(v75 == 0), 0)) {
                    v76 = 0;
                    v77 = 0;
                    do {
                        v78 = *(uint16_u *)v72;
                        v79 = *(uint16_u *)v74;
                        v80 = a1->f0xe4_16;
                        v81 = a1->f0xe6_16;
                        v82 = (void *)v70->f0x8_64;
                        *(uint128_u *)local_130 = *(uint128_u *)&a1->f0x98_64;
                        sub_1401d0060(((struct s_14001b020_1 *)(local_c8)), v78, v79, v80, v81, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                        *(uint32_u *)local_e4 = 0xffffffff;
                        v83 = *(ptr_u *)local_c8;
                        v84 = ((char *)(v82)) + (v76 << 2);
                        v85 = *(uint32_u *)(((char *)(v84)) + 16);
                        if (v85 == 0) {
                            v86 = 0xffff;
                        } else {
                            sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v85, local_e4);
                            v86 = *(uint32_u *)local_e4;
                        }
                        v87 = ((char *)(v83)) + v76;
                        *(uint16_u *)(((char *)(v87)) + 12) = v86;
                        v70 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_9a[10]));
                        v77 = v77 + 1;
                        v88 = *(uint128_t *)v84;
                        *(uint64_u *)v87 = v88;
                        *(uint32_u *)(((char *)(v87)) + 8) = (uint32_t)(v88 >> 64);
                        a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
                        v76 = v76 + 20;
                    } while (v77 < v70->f0x4_32);
                } else {
                    v89 = 0;
                    v90 = 14;
                    for (;;) {
                        v91 = *(uint128_u *)&a1->f0x98_64;
                        v92 = *(uint16_u *)v72;
                        v93 = *(uint16_u *)v74;
                        v94 = a1->f0xe4_16;
                        v95 = a1->f0xe6_16;
                        *(uint64_u *)&local_9a[26] = v89;
                        v96 = (void *)v70->f0x8_64;
                        *(uint128_u *)local_130 = v91;
                        sub_1401d0060(((struct s_14001b020_1 *)(local_c8)), v92, v93, v94, v95, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                        *(uint32_u *)local_e4 = 0xffffffff;
                        v97 = *(ptr_u *)local_c8;
                        *(ptr_u *)&local_9a[18] = v96;
                        v98 = v90 << 2;
                        v99 = *(uint32_u *)(((char *)(v96)) + v98 - 40);
                        if (__builtin_expect(!!(v99 == 0), 0)) {
                            v100 = 0xffff;
                        } else {
                            sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v99, local_e4);
                            v100 = *(uint32_u *)local_e4;
                        }
                        v101 = ((char *)(v97)) + v90;
                        *(uint16_u *)(((char *)(v101)) - 2) = v100;
                        v102 = *(uint64_u *)&local_9a[26];
                        v103 = *(uint64_u *)&local_9a[18] + v98;
                        v104 = *(uint128_t *)(v103 - 56);
                        *(uint64_u *)(((char *)(v101)) - 14) = v104;
                        *(uint32_u *)(((char *)(v101)) - 6) = (uint32_t)(v104 >> 64);
                        v105 = (void *)(v103 - 36);
                        if (*(uint32_u *)v105 != 0) {
                            *(ptr_u *)&local_9a[50] = v97;
                            sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                            v106 = ((struct s_140096f50_37 *)(*(ptr_u *)&local_9a[42]));
                            *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(v103 - 16) << 2));
                            *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(v103 - 12) << 2));
                            *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(v103 - 8) << 2));
                            *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + ((uint64_t)*(uint32_u *)(v103 - 4) << 2));
                            v107 = sub_140b3d000(((struct s_140b3d000_0 *)(a1)), ((void *)(v106->f0x98_64)), &local_ca, *(uint32_u *)(v103 - 40), *(uint32_u *)v105, *(uint32_u *)(v103 - 24), *(uint32_u *)(v103 - 20), ((uint64_t)(local_c8)), *(uint32_u *)v103, *(uint32_u *)(v103 + 4), *(uint8_t *)(v103 + 9));
                            v108 = *(uint64_u *)&local_9a[50] + v90;
                            *(uint32_u *)v108 = ((uint128_t)*(uint32_u *)v108 & 0x8000fffd) | insert128((uint128_t)((uint32_t)((uint16_t)v107 != 0xffff) << 1), (uint16_t)((uint32_t)v107 & 0x7fff), 16, 16);
                        }
                        v70 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_9a[10]));
                        v89 = v102 + 1;
                        v90 = v90 + 20;
                        if (v89 >= v70->f0x4_32) break;
                    }
                }
            }
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v69 = v69 + *(uint32_u *)&local_9a[2];
            v68 = v68 + 1;
            if (v68 >= v35->f0x18c_32) {
                a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
                break;
            }
        }
    }
    v109 = a1->f0xea_16;
    if (v109 == 0) {
        *(uint64_u *)&local_9a[10] = 0;
    } else {
        v110 = a1->f0xe8_16;
        if (((uint32_t)v109 << 4) + v110 > a1->f0xa0_64) {
            *(uint64_u *)&local_9a[10] = 0;
        } else {
            v111 = v110 + a1->f0x98_64;
            *(uint64_u *)&local_9a[10] = ((uint8_t)v111 & 3) == 0 ? v111 : 0;
        }
    }
    if (v35->f0x19c_32 != 0) {
        v112 = 0;
        v113 = 0;
        do {
            v114 = (void *)v35->f0x1a0_64;
            *(uint32_u *)local_e4 = 0xffffffff;
            v115 = ((char *)(v114)) + (v112 << 7);
            v116 = *(uint32_u *)(((char *)(v115)) + 100);
            if (v116 == 0) {
                v117 = 0xffff;
            } else {
                sub_14006feb0(a2, v116, local_e4);
                v117 = *(uint32_u *)local_e4;
            }
            v118 = (void *)((v112 << 4) + *(uint64_u *)&local_9a[10]);
            *(uint16_u *)(((char *)(v118)) + 6) = v117;
            *(uint16_u *)(((char *)(v118)) + 4) = *(uint16_u *)(((char *)(v115)) + 124);
            *(uint32_u *)v118 = *(uint32_u *)(((char *)(v115)) + 116);
            *(uint8_t *)(((char *)(v118)) + 14) = 0;
            sub_140b3b980(((struct s_140b3b980_0 *)(v118)), ((struct s_140b3b980_1 *)(v115)), a2);
            v119 = ((char *)(v118)) + 10;
            *(uint16_u *)v119 = v113;
            v120 = ((char *)(v115)) + 84;
            v121 = *(uint32_u *)v120;
            v122 = ((char *)(v118)) + 12;
            *(uint16_u *)v122 = v121;
            if (v121 == 0) {
                v123 = v121;
                goto continue_b39;
            }
            v124 = local_e5;
            *(uint32_u *)&local_9a[2] = v121;
            if (v124 == 0) {
                v125 = 0;
                v126 = 0;
                do {
                    v127 = *(uint16_u *)v119;
                    v128 = *(uint16_u *)v122;
                    v129 = a1->f0xec_16;
                    v130 = a1->f0xee_16;
                    v131 = *(ptr_u *)(((char *)(v115)) + 88);
                    *(uint128_u *)local_130 = *(uint128_u *)&a1->f0x98_64;
                    sub_1454799b0(((struct s_14001b020_1 *)(local_c8)), v127, v128, v129, v130, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                    *(uint32_u *)local_ac = 0xffffffff;
                    v132 = *(ptr_u *)local_c8;
                    v133 = ((char *)(v131)) + (v125 << 2);
                    v134 = *(uint32_u *)(((char *)(v133)) + 16);
                    if (v134 == 0) {
                        v135 = 0xffff;
                    } else {
                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v134, local_ac);
                        v135 = *(uint32_u *)local_ac;
                    }
                    v136 = *(uint128_t *)v133;
                    v126 = v126 + 1;
                    v137 = ((char *)(v132)) + v125;
                    *(uint64_u *)v137 = v136;
                    *(uint32_u *)(((char *)(v137)) + 8) = (uint32_t)(v136 >> 64);
                    *(uint16_u *)(((char *)(v137)) + 12) = v135;
                    a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
                    v125 = v125 + 20;
                } while (v126 < *(uint32_u *)v120);
                v123 = *(uint32_u *)&local_9a[2];
            } else {
                v138 = 14;
                v139 = 0;
                for (;;) {
                    v140 = *(uint16_u *)v119;
                    v141 = *(uint16_u *)v122;
                    v142 = a1->f0xec_16;
                    v143 = a1->f0xee_16;
                    v144 = *(ptr_u *)(((char *)(v115)) + 88);
                    *(uint128_u *)local_130 = *(uint128_u *)&a1->f0x98_64;
                    sub_1454799b0(((struct s_14001b020_1 *)(local_c8)), v140, v141, v142, v143, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                    *(uint32_u *)local_ac = 0xffffffff;
                    v145 = *(ptr_u *)local_c8;
                    v146 = ((char *)(v144)) + (v138 << 2);
                    v147 = ((char *)(v146)) - 40;
                    v148 = *(uint32_u *)v147;
                    if (v148 == 0) {
                        v149 = 0xffff;
                    } else {
                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v148, local_ac);
                        v149 = *(uint32_u *)local_ac;
                    }
                    v150 = *(uint128_t *)(((char *)(v146)) - 56);
                    v151 = ((char *)(v145)) + v138;
                    *(uint64_u *)(((char *)(v151)) - 14) = v150;
                    *(uint32_u *)(((char *)(v151)) - 6) = (uint32_t)(v150 >> 64);
                    *(uint16_u *)(((char *)(v151)) - 2) = v149;
                    v152 = ((char *)(v146)) - 36;
                    if (*(uint32_u *)v152 != 0) {
                        *(ptr_u *)&local_9a[18] = v145;
                        sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                        *(uint32_u *)local_c8 = 1;
                        v153 = ((struct s_140096f50_37 *)(*(ptr_u *)&local_9a[42]));
                        *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 16) << 2));
                        *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 12) << 2));
                        *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 8) << 2));
                        *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 4) << 2));
                        v154 = sub_140b3d510(((struct s_140b3d000_0 *)(*(uint64_u *)&local_e4[4])), ((void *)(v153->f0x98_64)), local_9a, *(uint32_u *)v147, *(uint32_u *)v152, *(uint32_u *)(((char *)(v146)) - 32), *(uint32_u *)(((char *)(v146)) - 28), *(uint32_u *)(((char *)(v146)) - 24), *(uint32_u *)(((char *)(v146)) - 20), ((uint64_t)(local_c8)), *(uint32_u *)v146, *(uint32_u *)(((char *)(v146)) + 4), *(uint8_t *)(((char *)(v146)) + 9));
                        v155 = *(uint64_u *)&local_9a[18] + v138;
                        *(uint32_u *)v155 = ((uint128_t)*(uint32_u *)v155 & 0x8000fffd) | insert128((uint128_t)((uint32_t)((uint16_t)v154 != 0xffff) << 1), (uint16_t)((uint32_t)v154 & 0x7fff), 16, 16);
                    }
                    v139 = v139 + 1;
                    v138 = v138 + 20;
                    a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
                    if (v139 >= *(uint32_u *)v120) {
                        v123 = *(uint32_u *)&local_9a[2];
                        break;
                    }
                }
            }
        continue_b39:
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v112 = v112 + 1;
            a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
            v113 = v113 + v123;
        } while (v112 < v35->f0x19c_32);
    }
    v156 = a1->f0xf2_16;
    if (v156 != 0) {
        v157 = a1->f0xf0_16;
        if (v157 + (uint64_t)v156 * 20 > a1->f0xa0_64) {
            v158 = 0;
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
        } else {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            v159 = v157 + a1->f0x98_64;
            v158 = ((uint8_t)v159 & 3) == 0 ? v159 : 0;
        }
        v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
    } else {
        v158 = 0;
    }
    if (v35->f0x1ac_32 != 0) {
        v160 = local_e5;
        *(uint64_u *)&local_9a[26] = 0;
        *(uint32_u *)&local_9a[50] = 0;
        *(uint8_t *)&local_9a[10] = v160 ^ 1;
        for (;;) {
            v161 = *(uint64_u *)&local_9a[26] * 208;
            v162 = (void *)v35->f0x1b0_64;
            *(uint32_u *)local_e4 = 0xffffffff;
            v163 = ((char *)(v162)) + v161;
            v164 = *(uint32_u *)(((char *)(v163)) + 164);
            if (v164 != 0) {
                sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v164, local_e4);
            }
            *(uint32_u *)local_ac = 0xffffffff;
            v165 = *(uint32_u *)(((char *)(v163)) + 168);
            *(ptr_u *)&local_9a[2] = v163;
            if (v165 == 0) {
                v166 = 0xffff;
            } else {
                sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v165, local_ac);
                v166 = *(uint32_u *)local_ac;
            }
            v167 = ((struct s_140b3a1d0_48 *)(*(ptr_u *)&local_9a[2]));
            v168 = ((struct class_146699e40 *)(*(ptr_u *)&local_e4[12]));
            v169 = (void *)(v158 + *(uint64_u *)&local_9a[26] * 20);
            *(uint16_u *)(((char *)(v169)) + 6) = *(uint16_u *)local_e4;
            *(uint16_u *)(((char *)(v169)) + 8) = v166;
            *(uint16_u *)(((char *)(v169)) + 4) = v167->f0xc0_16;
            *(uint32_u *)v169 = v167->f0xb8_32;
            *(uint8_t *)(((char *)(v169)) + 16) = 0;
            sub_14428cdc0(((struct s_14428cdc0_0 *)(v169)), ((struct s_14428cdc0_1 *)(v167)), v168);
            sub_14428ce90(((struct s_140003c30_33 *)(v169)), ((struct s_14022c900_32 *)(v167)));
            v170 = *(uint32_u *)&local_9a[50];
            *(ptr_u *)&local_9a[18] = v169;
            *(uint16_u *)(((char *)(v169)) + 12) = v170;
            v171 = v167->f0x94_32;
            *(uint16_u *)(((char *)(v169)) + 14) = v171;
            *(uint32_u *)&local_9a[38] = v171;
            if (v171 != 0) {
                v172 = 61;
                v173 = 18;
                v174 = 0;
                do {
                    v175 = ((struct s_1401d04d0_57 *)(*(ptr_u *)&local_e4[4]));
                    v176 = ((struct s_140b3a1d0_50 *)(*(ptr_u *)&local_9a[18]));
                    v177 = v176->f0xc_16;
                    v178 = v176->f0xe_16;
                    v179 = v175->f0xf4_16;
                    v180 = *(ptr_u *)(*(uint64_u *)&local_9a[2] + 152);
                    v181 = v175->f0xf6_16;
                    *(uint128_u *)local_130 = *(uint128_u *)(((char *)((void *)v175)) + 152);
                    sub_14428cee0(((struct s_14001b020_1 *)(local_c8)), v177, v178, v179, v181, *(uint64_u *)local_130, *(uint64_u *)&local_130[8]);
                    *(uint32_u *)local_5c = 0xffffffff;
                    v182 = *(ptr_u *)local_c8;
                    v183 = ((char *)(v180)) + v172;
                    v184 = ((char *)(v183)) - 45;
                    v185 = *(uint32_u *)v184;
                    if (v185 != 0) {
                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v185, local_5c);
                    }
                    local_60 = 0xffffffff;
                    v186 = ((char *)(v183)) - 41;
                    v187 = *(uint32_u *)v186;
                    if (v187 == 0) {
                        v188 = 0xffff;
                    } else {
                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v187, &local_60);
                        v188 = local_60;
                    }
                    v189 = *(uint128_t *)(((char *)(v183)) - 61);
                    v190 = ((char *)(v182)) + v173;
                    *(uint64_u *)(((char *)(v190)) - 18) = v189;
                    *(uint32_u *)(((char *)(v190)) - 10) = (uint32_t)(v189 >> 64);
                    *(uint16_u *)(((char *)(v190)) - 6) = *(uint16_u *)local_5c;
                    *(uint16_u *)(((char *)(v190)) - 4) = v188;
                    v191 = ((char *)(v183)) - 37;
                    if (__builtin_expect(!!(((*(uint32_u *)v191 == 0) | *(uint8_t *)&local_9a[10]) == 0), 1)) {
                        sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                        *(uint32_u *)local_c8 = 1;
                        v192 = ((struct s_140096f50_37 *)(*(ptr_u *)&local_9a[42]));
                        *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(((char *)(v183)) - 25) << 2));
                        *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(((char *)(v183)) - 21) << 2));
                        *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(((char *)(v183)) - 17) << 2));
                        *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + ((uint64_t)*(uint32_u *)(((char *)(v183)) - 13) << 2));
                        v193 = ((char *)(v183)) - 5;
                        v194 = ((char *)(v183)) - 9;
                        v195 = ((char *)(v183)) - 29;
                        v196 = ((char *)(v183)) - 33;
                        v197 = ((struct s_140b3d000_0 *)(*(ptr_u *)&local_e4[4]));
                        v198 = sub_140b3d510(v197, ((void *)(v192->f0x98_64)), local_9a, *(uint32_u *)v184, *(uint32_u *)v191, 0, 0, *(uint32_u *)v196, *(uint32_u *)v195, ((uint64_t)(local_c8)), *(uint32_u *)v194, *(uint32_u *)v193, *(uint8_t *)v183);
                        *(uint32_u *)v190 = (*(uint32_u *)v190 & 0x8000fffd) | (uint32_t)insert128((uint128_t)((uint32_t)((uint16_t)v198 != 0xffff) << 1), (uint16_t)((uint32_t)v198 & 0x7fff), 16, 16);
                        v199 = *(uint32_u *)v196;
                        *(uint16_u *)(((char *)(v190)) - 2) = (uint16_t)sub_140b3d000(v197, ((void *)(v192->f0x98_64)), &local_ca, *(uint32_u *)v186, *(uint32_u *)v191, v199 == 0 ? 0 : v199 - 1, *(uint32_u *)v195, ((uint64_t)(local_c8)), *(uint32_u *)v194, *(uint32_u *)v193, *(uint8_t *)v183);
                    }
                    v174 = v174 + 1;
                    v172 = v172 + 64;
                    v173 = v173 + 24;
                } while (v174 < *(uint32_u *)(*(uint64_u *)&local_9a[2] + 148));
            }
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v200 = *(uint64_u *)&local_9a[26];
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            *(uint32_u *)&local_9a[50] = *(uint32_u *)&local_9a[50] + *(uint32_u *)&local_9a[38];
            v201 = v35->f0x1ac_32;
            v202 = v200 + 1;
            *(uint64_u *)&local_9a[26] = v202;
            if (v202 >= v201) break;
        }
    }
    v203 = v35->f0x1bc_32;
    if (v203 != 0) {
        v204 = 4;
        v205 = 0;
        v206 = v203;
        for (;;) {
            v207 = v35->f0x1c0_64 + v204;
            v208 = (void *)(v207 + 4);
            if (*(uint32_u *)v208 != 0) {
                v209 = a1->f0xfa_16;
                if (v209 == 0) {
                    v210 = 0;
                } else {
                    v211 = a1->f0xf8_16;
                    if (v211 + ((uint64_t)v209 << 3) > a1->f0xa0_64) {
                        v210 = 0;
                    } else {
                        v212 = v211 + a1->f0x98_64;
                        v210 = ((uint8_t)v212 & 3) != 0 ? 0 : v212;
                    }
                }
                v213 = (void *)(v210 + (v205 << 3));
                *(uint32_u *)(((char *)(v213)) + 4) = *(uint32_u *)(v207 + 32);
                sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                *(uint32_u *)local_c8 = 0;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(v207 + 16) << 2));
                *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(v207 + 20) << 2));
                *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(v207 + 24) << 2));
                v214 = *(uint32_u *)(v207 + 28);
                *(uint32_u *)local_e4 = 0xffffffff;
                *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + (v214 << 2));
                *(uint32_u *)&local_c8[20] = 1;
                v215 = *(uint32_u *)v207;
                if (v215 == 0) {
                    v216 = 0xffff;
                } else {
                    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v215, local_e4);
                    v216 = *(uint32_u *)local_e4;
                }
                v217 = local_e5;
                *(uint16_u *)v213 = v216;
                if (v217 != 0) {
                    *(uint16_u *)(((char *)(v213)) + 2) = (uint16_t)sub_140b3e040(((struct s_140b3e040_0 *)(*(uint64_u *)&local_e4[4])), ((void *)(*(uint64_u *)(*(uint64_u *)&local_9a[42] + 152))), local_9a, *(uint32_u *)v207, *(uint32_u *)v208, *(uint32_u *)(v207 + 8), *(uint32_u *)(v207 + 12), ((uint64_t)(local_c8)), *(uint32_u *)(v207 + 36), *(uint32_u *)(v207 + 40), *(uint8_t *)(v207 + 49));
                }
                v206 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 444);
                a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            }
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v205 = v205 + 1;
            v204 = v204 + 56;
            if (v205 >= v206) break;
        }
    }
    v218 = v35->f0x1cc_32;
    if (v218 != 0) {
        v219 = 4;
        v220 = 0;
        v221 = v218;
        for (;;) {
            v222 = v35->f0x1d0_64 + v219;
            v223 = (void *)(v222 + 4);
            if (*(uint32_u *)v223 != 0) {
                v224 = a1->f0xfe_16;
                if (!(v224 == 0)) {
                    v226 = a1->f0xfc_16;
                    if (v226 + ((uint64_t)v224 << 3) > a1->f0xa0_64) {
                        v225 = 0;
                    } else {
                        v227 = v226 + a1->f0x98_64;
                        v225 = ((uint8_t)v227 & 3) != 0 ? 0 : v227;
                    }
                } else {
                    v225 = 0;
                }
                v228 = (void *)(v225 + (v220 << 3));
                *(uint32_u *)(((char *)(v228)) + 4) = *(uint32_u *)(v222 + 32);
                sub_145077c60(((struct s_140001830_35 *)(local_c8)));
                *(uint32_u *)local_c8 = 0;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(v222 + 16) << 2));
                *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(v222 + 20) << 2));
                *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(v222 + 24) << 2));
                v229 = *(uint32_u *)(v222 + 28);
                *(uint32_u *)local_e4 = 0xffffffff;
                *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + (v229 << 2));
                *(uint32_u *)&local_c8[20] = 1;
                v230 = *(uint32_u *)v222;
                if (v230 == 0) {
                    v231 = 0xffff;
                } else {
                    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v230, local_e4);
                    v231 = *(uint32_u *)local_e4;
                }
                v232 = local_e5;
                *(uint16_u *)v228 = v231;
                if (v232 != 0) {
                    *(uint16_u *)(((char *)(v228)) + 2) = (uint16_t)sub_140b3db30(((struct s_140b3db30_0 *)(*(uint64_u *)&local_e4[4])), ((void *)(*(uint64_u *)(*(uint64_u *)&local_9a[42] + 152))), &local_ca, *(uint32_u *)v222, *(uint32_u *)v223, *(uint32_u *)(v222 + 8), *(uint32_u *)(v222 + 12), ((uint64_t)(local_c8)), *(uint32_u *)(v222 + 36), *(uint32_u *)(v222 + 40), *(uint8_t *)(v222 + 49));
                }
                v221 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 460);
                a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            }
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v220 = v220 + 1;
            v219 = v219 + 56;
            if (v220 >= v221) break;
        }
    }
    v233 = ((struct s_140b3a1d0_37 *)(*(ptr_u *)(a1->f0x80_64 + 536)));
    if (v233 == NULL) {
        return;
    }
    v234 = v233->f0x4_32;
    v235 = v234 + (uint64_t)v233 + 4;
    v236 = v233->f0x9_8;
    v237 = v234 != 1 ? v235 : 0;
    if (v236 == 0) {
        return;
    }
    v238 = 0;
    v239 = (v235 & 0xffffffffffff0000) | 3;
    do {
        v240 = (void *)(v237 + (v238 << 3));
        v241 = *(uint8_t *)v240;
        if (v241 == 48) {
            v242 = *(uint8_t *)(((char *)(v240)) + 2);
            if (a1->f0xe2_16 <= (uint16_t)v242) goto continue_b51;
            v243 = (void *)a1->f0x98_64;
            v244 = ((uint32_t)v242 << 4) + (a1->f0xe0_16 + (uint64_t)v243);
            if (*(uint16_u *)(v244 + 14) == 0) goto continue_b51;
            v245 = a1->f0xe4_16;
            v246 = *(uint16_u *)(v244 + 12);
            v247 = (uint64_t)v243 + v245 + v246 * 20 + 14;
        } else if (v241 == 46) {
            v248 = *(uint8_t *)(((char *)(v240)) + 2);
            if (a1->f0xda_16 <= (uint16_t)v248) goto continue_b51;
            v249 = (void *)a1->f0x98_64;
            v250 = ((uint32_t)v248 << 4) + (a1->f0xd8_16 + (uint64_t)v249);
            if (*(uint16_u *)(v250 + 10) == 0) goto continue_b51;
            v247 = (uint64_t)v249 + a1->f0xdc_16 + (uint64_t)*(uint16_u *)(v250 + 8) * 24 + 18;
        } else {
            if (v241 != 28) goto continue_b51;
            v251 = *(uint8_t *)(((char *)(v240)) + 2);
            if (a1->f0xea_16 <= (uint16_t)v251) goto continue_b51;
            v252 = (void *)a1->f0x98_64;
            v253 = ((uint32_t)v251 << 4) + (a1->f0xe8_16 + (uint64_t)v252);
            if (*(uint16_u *)(v253 + 12) == 0) goto continue_b51;
            v254 = a1->f0xec_16;
            v255 = *(uint16_u *)(v253 + 10);
            v247 = (uint64_t)v252 + v254 + v255 * 20 + 14;
        }
        v256 = *(uint16_u *)v247;
        if (((uint8_t)v256 & 1) != 0) {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            if ((uint16_t)v238 == (uint16_t)(((uint32_t)v256 >> 4) + (((uint32_t)v256 >> 1) & 7))) {
                *(uint16_u *)v247 = ((uint32_t)v256 & 0xfffffff1) | ((uint32_t)((uint64_t)v256 + 2) & 0xe);
            }
        } else {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            if (((uint8_t)v256 & 2) == 0) {
                *(uint16_u *)v247 = v239;
            }
        }
    continue_b51:
        v238 = v238 + 1;
        v239 = v239 + 16;
    } while (v236 != v238);
    return;
}

void sub_140b3b980(struct s_140b3b980_0 *a1, struct s_140b3b980_1 *a2, struct s_1400746e0_0 *a3)
{
    uint32_t v1;
    uint16_t v2;
    uint8_t v3, v4;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a2->f0x7e_8 == 1), 0)) {
        *(uint32_u *)local_1c = 0xffffffff;
        v1 = a2->f0x68_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0xffff;
        } else {
            sub_1400746e0(a3, v1, local_1c);
            v2 = *(uint16_u *)local_1c;
        }
        v3 = a1->f0xe_8;
        a1->f0xe_8 = v3 | 2;
        a1->f0x8_16 = v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32))) & 7) != 0) {
            a1->f0xe_8 = v3 | 0x12;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 48))) & 7) != 0) {
            a1->f0xe_8 = v3 | 0x12;
        }
    }
    if (__builtin_expect(!!(a2->f0x7f_8 == 1), 0)) {
        v4 = a1->f0xe_8;
        a1->f0xe_8 = v4 | 4;
        if (a2->f0x70_f32 > 0.0f) {
            a1->f0xe_8 = v4 | 0x24;
        }
    }
    return;
}

void sub_140b3ba50(struct s_140b3ba50_0 *a1, struct s_140b3ba50_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2->f0x60_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0xc_8;
    a1->f0xc_8 = v1 | 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32))) & 7) == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 48))) & 7) == 0) {
            return;
        }
    }
    a1->f0xc_8 = v1 | 9;
    return;
}

int8_t sub_140b3baa0(struct s_140b3baa0_0 *a1, struct s_140b3baa0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint64_t v1, v7, v20, v35, v44, v45, v47, v48, v50, v58, v142, v143, v145, v146, v152, v157, v242,
        v243, v245, v246, v252, v257;
    uint8_t v2, v3;
    uint32_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v46, v51, v53, v57,
        v60, v62, v63, v65, v66, v67, v69, v71, v72, v74, v75, v76, v77, v79, v80, v82, v83, v84, v85,
        v87, v88, v90, v91, v92, v93, v95, v96, v98, v99, v100, v101, v103, v104, v106, v107, v108, v109,
        v111, v112, v114, v115, v116, v117, v119, v120, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v136, v137, v139, v140, v141, v144, v147, v149, v150, v156, v159,
        v161, v162, v164, v165, v166, v168, v170, v171, v173, v174, v175, v176, v178, v179, v181, v182,
        v183, v184, v186, v187, v189, v190, v191, v192, v194, v195, v197, v198, v199, v200, v202, v203,
        v205, v206, v207, v208, v210, v211, v213, v214, v215, v216, v218, v219, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v234, v236, v237, v239, v240, v241, v244, v247,
        v249, v250, v256, v259, v261, v262, v264, v265, v266, v268, v270, v271, v273, v274, v275, v276,
        v278, v279, v281, v282, v283, v284, v286, v287, v289, v290, v291, v292, v294, v295, v297, v298,
        v299, v300, v302, v303, v305, v306, v307, v308, v310, v311, v313, v314, v315, v316, v318, v319,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331;
    void *v18, *v40, *v49, *v52, *v55, *v56, *v59, *v64, *v68, *v73, *v81, *v89, *v97, *v105, *v113, *v121,
        *v138, *v148, *v151, *v154, *v155, *v158, *v163, *v167, *v172, *v180, *v188, *v196, *v204, *v212,
        *v220, *v238, *v248, *v251, *v254, *v255, *v258, *v263, *v267, *v272, *v280, *v288, *v296, *v304,
        *v312, *v320;
    struct s_140b3baa0_32 *v30, *v135, *v235;
    bool v54, v153, v253;
    uint128_t v61, v70, v78, v86, v94, v102, v110, v118, v160, v169, v177, v185, v193, v201, v209, v217,
        v260, v269, v277, v285, v293, v301, v309, v317;
    uint16_t v233;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    local_60 = a4;
    if (v1 == 0) {
        a1->f0x120_16 = 0;
        return 0;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0x120_16 = 0;
        return 0;
    }
    a1->f0xd4_32 = 0xffffffff;
    local_70 = (uint64_t)a1;
    if ((uint32_t)a3 == 0) {
        local_64 = 0;
    } else {
        sub_14006e840(((struct class_146699e40 *)(local_60)), ((struct s_14002cac0_1 *)(local_50)), (uint32_t)a3);
        if (*(uint8_t *)local_50 == 0) {
            rax = 0xffffffff;
        } else {
            rax = *(uint32_u *)&local_50[4];
        }
        a1 = (struct s_140b3baa0_0 *)local_70;
        local_64 = (uint32_t)rax == -1;
        a1->f0xd4_32 = rax;
        a3 = (uint32_t)a3;
    }
    v2 = a2->f0x1b2_8;
    v3 = v2;
    if (v2 != 1) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(((uint64_t)a2->f0x1b0_16 << 2) + 15) & 0xfffffff0;
    }
    v5 = a2->f0x184_32;
    v6 = a2->f0x1bc_32;
    local_54 = a2->f0x8_16;
    if (v6 == 0 || a2->f0x1ea_8 != 1) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(((uint64_t)a2->f0x1e8_16 << 2) + 15) & 0xfffffff0;
    }
    v8 = local_54;
    v9 = a2->f0x1f4_32;
    v10 = v5 << 4;
    v11 = v6 << 4;
    local_68 = a3;
    v12 = v8 << 4;
    v13 = v9 << 4;
    if (v9 == 0 || a2->f0x222_8 != 1) {
        v14 = 0;
    } else {
        v14 = (uint32_t)(((uint64_t)a2->f0x220_16 << 2) + 15) & 0xfffffff0;
    }
    v15 = v10 + v12;
    v16 = v4 + v15;
    v17 = (uint32_t)(v11 + v7) + v13 + v16 + v14;
    if (__builtin_expect(!!(a1->f0x54_32 >= v17), 0)) {
        v18 = (void *)a1->f0x58_64;
    } else if (a1->f0x50_32 >= v17) {
        v18 = (void *)a1->f0x58_64;
    } else {
        v18 = (void *)sub_144d9c140(1, v17);
        a1 = (struct s_140b3baa0_0 *)local_70;
        v19 = a1->f0x54_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            *(ptr_u *)&local_50[8] = v18;
            memcpy(((void *)(*(uint64_u *)&local_50[8])), ((void *)(a1->f0x58_64)), v19);
            a1 = (struct s_140b3baa0_0 *)local_70;
            v18 = *(ptr_u *)&local_50[8];
        }
        v20 = a1->f0x58_64;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            *(ptr_u *)&local_50[8] = v18;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20,   &v20);
            v18 = *(ptr_u *)&local_50[8];
            a1 = (struct s_140b3baa0_0 *)local_70;
        }
        a1->f0x58_64 = (uint64_t)v18;
        a1->f0x50_32 = v17;
        v3 = a2->f0x1b2_8;
    }
    v21 = local_54;
    a1->f0x54_32 = v17;
    a1->f0x64_32 = 0;
    a1->f0x68_64 = (uint64_t)v18;
    a1->f0x60_32 = v21;
    *(uint128_t *)&a1->f0x70_32 = 0;
    v22 = a2->f0x184_32;
    a1->f0x78_64 = (uint64_t)v18 + v12;
    a1->f0x70_32 = v22;
    if (v3 != 1) {
        v23 = v15;
    } else {
        *(uint128_t *)&a1->f0xa0_32 = 0;
        v24 = a2->f0x1b0_16;
        a1->f0xa8_64 = v15 + (uint64_t)v18;
        a1->f0xa0_32 = v24;
        v23 = v16;
    }
    if (a2->f0x1bc_32 != 0) {
        *(uint128_t *)&a1->f0x80_32 = 0;
        v25 = v23 + v11;
        v26 = a2->f0x1bc_32;
        a1->f0x88_64 = v23 + (uint64_t)v18;
        a1->f0x80_32 = v26;
        if (__builtin_expect(!!(a2->f0x1ea_8 != 1), 0)) {
            v23 = v25;
        } else {
            *(uint128_t *)&a1->f0xb0_32 = 0;
            v27 = a2->f0x1e8_16;
            a1->f0xb8_64 = v25 + (uint64_t)v18;
            a1->f0xb0_32 = v27;
            v23 = (uint32_t)v7 + v25;
        }
    }
    if (a2->f0x1f4_32 != 0) {
        *(uint128_t *)&a1->f0x90_32 = 0;
        v28 = a2->f0x1f4_32;
        a1->f0x98_64 = v23 + (uint64_t)v18;
        a1->f0x90_32 = v28;
        if (a2->f0x222_8 == 1) {
            *(uint128_t *)&a1->f0xc0_32 = 0;
            v29 = a2->f0x220_16;
            a1->f0xc8_64 = v23 + v13 + (uint64_t)v18;
            a1->f0xc0_32 = v29;
        }
    }
    a1->f0x64_32 = local_54;
    memset(v18, 0, v12);
    v30 = (struct s_140b3baa0_32 *)local_70;
    v31 = a2->f0x184_32;
    v32 = local_64;
    v33 = v30->f0x74_32;
    if (v33 < v31 && v30->f0x70_32 < v31) {
        if (v33 != 0) {
            memcpy(0, ((void *)(v30->f0x78_64)), (uint64_t)v33 << 4);
            v30 = (struct s_140b3baa0_32 *)local_70;
        }
        a1->f0x70_32 = v31;
    }
    v30->f0x74_32 = v31;
    if (a2->f0x1b2_8 != 1) {
        v34 = local_68;
        v35 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 384)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 112)), v34);
        v30 = (struct s_140b3baa0_32 *)local_70;
        v36 = (uint16_t)v32 + (uint32_t)v35;
        v37 = v34;
    } else {
        v38 = a2->f0x1b0_16;
        v39 = v30->f0xa4_32;
        if (v39 < v38) {
            if (v30->f0xa0_32 < v38) {
                if (v39 != 0) {
                    memcpy(0, ((void *)(v30->f0xa8_64)), (uint64_t)v39 << 2);
                    v30 = (struct s_140b3baa0_32 *)local_70;
                }
                v30->f0xa0_32 = v38;
            }
        }
        v30->f0xa4_32 = v38;
        v40 = (void *)a2->f0x1a8_64;
        v41 = a2->f0x1a0_32 << 4;
        if (v41 == 0) {
            v42 = 0;
        } else {
            v42 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) break;
                v43 = v42 + 1;
                if (v41 == v43) {
                    v42 = v41;
                    break;
                }
                v42 = v43;
            }
        }
        v44 = (uint64_t)v41 * 9;
        v45 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3);
        if (v45 == v44) {
            v46 = v31;
            v36 = v32;
            v35 = v41;
        } else {
            v47 = v44 + 16;
            v48 = v45 + 16;
            do {
                v49 = ((char *)(v40)) + v48;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v49, local_50) == 0) {
                    v30 = (struct s_140b3baa0_32 *)local_70;
                    v50 = *(uint16_u *)(((char *)(v49)) + 4);
                    v51 = v30->f0xd4_32;
                    v52 = (void *)v30->f0xa8_64;
                    v53 = v51 == -1 ? 0 : v51;
                    local_64 = local_64 + 1;
                } else {
                    v30 = (struct s_140b3baa0_32 *)local_70;
                    v53 = *(uint32_u *)local_50;
                    v52 = (void *)v30->f0xa8_64;
                    v50 = *(uint16_u *)(((char *)(v49)) + 4);
                }
                *(uint32_u *)(((char *)(v52)) + (v50 << 2)) = v53;
                if (v42 == v41) {
                    v35 = v41;
                    goto continue_b62;
                }
                v35 = v42 + 1;
                for (;;) {
                    v54 = (uint32_t)v35 == v41;
                    if ((uint32_t)v35 >= v41) {
                        if (v54) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint32_t)v35 & 0xf)))) goto continue_b62;
                    v35 = (uint32_t)v35 + 1;
                }
                v35 = v41;
            continue_b62:
                v48 = (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint64_t)((uint32_t)v35 & 0xf) << 3) + 16;
                v42 = v35;
            } while (v48 != v47);
            v46 = v30->f0x74_32;
            v36 = local_64;
        }
        if (v46 != 0) {
            v35 = a2->f0x188_64;
            v55 = (void *)v30->f0x78_64;
            v56 = (void *)a2->f0x1a8_64;
            v57 = a2->f0x1a0_32 - 1;
            v58 = 0;
            do {
                v59 = (void *)(v35 + v58 * 40);
                v60 = *(uint32_u *)v59;
                v61 = (uint8_t)v60 & 0x7f;
                v62 = v60 >> 7;
                for (;;) {
                    v63 = v62 & v57;
                    v64 = ((char *)(v56)) + (uint64_t)v63 * 144;
                    v65 = movemask8x16(v_eq8x16(v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v64));
                    if (v65 == 0) goto continue_140b3bfe0;
                    v66 = (uint16_t)v65;
                    do {
                        v67 = ctz32(v66);
                        if (*(uint32_u *)(((char *)(v64)) + ((uint64_t)v67 << 3) + 16) != v60) goto continue_140b3bfd9;
                        v68 = ((char *)(v55)) + (v58 << 4);
                        *(uint16_u *)v68 = *(uint16_u *)((uint64_t)(((v63 << 4) | v67) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v67 & 0xf) << 3) + 20);
                        v69 = *(uint32_u *)(((char *)(v59)) + 4);
                        v70 = (uint8_t)v69 & 0x7f;
                        v71 = v69 >> 7;
                        for (;;) {
                            v72 = v71 & v57;
                            v73 = ((char *)(v56)) + (uint64_t)v72 * 144;
                            v74 = movemask8x16(v_eq8x16(v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v73));
                            if (v74 == 0) goto continue_140b3c05d;
                            v75 = (uint16_t)v74;
                            do {
                                v76 = ctz32(v75);
                                if (*(uint32_u *)(((char *)(v73)) + ((uint64_t)v76 << 3) + 16) != v69) goto continue_140b3c056;
                                *(uint16_u *)(((char *)(v68)) + 2) = *(uint16_u *)((uint64_t)(((v72 << 4) | v76) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v76 & 0xf) << 3) + 20);
                                v77 = *(uint32_u *)(((char *)(v59)) + 8);
                                v78 = (uint8_t)v77 & 0x7f;
                                v79 = v77 >> 7;
                                for (;;) {
                                    v80 = v79 & v57;
                                    v81 = ((char *)(v56)) + (uint64_t)v80 * 144;
                                    v82 = movemask8x16(v_eq8x16(v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v81));
                                    if (v82 == 0) goto continue_140b3c0d4;
                                    v83 = (uint16_t)v82;
                                    do {
                                        v84 = ctz32(v83);
                                        if (*(uint32_u *)(((char *)(v81)) + ((uint64_t)v84 << 3) + 16) != v77) goto continue_140b3c0cd;
                                        *(uint16_u *)(((char *)(v68)) + 4) = *(uint16_u *)((uint64_t)(((v80 << 4) | v84) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v84 & 0xf) << 3) + 20);
                                        v85 = *(uint32_u *)(((char *)(v59)) + 12);
                                        v86 = (uint8_t)v85 & 0x7f;
                                        v87 = v85 >> 7;
                                        for (;;) {
                                            v88 = v87 & v57;
                                            v89 = ((char *)(v56)) + (uint64_t)v88 * 144;
                                            v90 = movemask8x16(v_eq8x16(v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v89));
                                            if (v90 == 0) goto continue_140b3c14b;
                                            v91 = (uint16_t)v90;
                                            do {
                                                v92 = ctz32(v91);
                                                if (*(uint32_u *)(((char *)(v89)) + ((uint64_t)v92 << 3) + 16) != v85) goto continue_140b3c144;
                                                *(uint16_u *)(((char *)(v68)) + 6) = *(uint16_u *)((uint64_t)(((v88 << 4) | v92) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v92 & 0xf) << 3) + 20);
                                                v93 = *(uint32_u *)(((char *)(v59)) + 16);
                                                v94 = (uint8_t)v93 & 0x7f;
                                                v95 = v93 >> 7;
                                                for (;;) {
                                                    v96 = v95 & v57;
                                                    v97 = ((char *)(v56)) + (uint64_t)v96 * 144;
                                                    v98 = movemask8x16(v_eq8x16(v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v97));
                                                    if (v98 == 0) goto continue_140b3c1c2;
                                                    v99 = (uint16_t)v98;
                                                    do {
                                                        v100 = ctz32(v99);
                                                        if (*(uint32_u *)(((char *)(v97)) + ((uint64_t)v100 << 3) + 16) != v93) goto continue_140b3c1bb;
                                                        *(uint16_u *)(((char *)(v68)) + 8) = *(uint16_u *)((uint64_t)(((v96 << 4) | v100) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v100 & 0xf) << 3) + 20);
                                                        v101 = *(uint32_u *)(((char *)(v59)) + 20);
                                                        v102 = (uint8_t)v101 & 0x7f;
                                                        v103 = v101 >> 7;
                                                        for (;;) {
                                                            v104 = v103 & v57;
                                                            v105 = ((char *)(v56)) + (uint64_t)v104 * 144;
                                                            v106 = movemask8x16(v_eq8x16(v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v105));
                                                            if (v106 == 0) goto continue_140b3c239;
                                                            v107 = (uint16_t)v106;
                                                            do {
                                                                v108 = ctz32(v107);
                                                                if (*(uint32_u *)(((char *)(v105)) + ((uint64_t)v108 << 3) + 16) != v101) goto continue_140b3c232;
                                                                *(uint16_u *)(((char *)(v68)) + 10) = *(uint16_u *)((uint64_t)(((v104 << 4) | v108) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v108 & 0xf) << 3) + 20);
                                                                v109 = *(uint32_u *)(((char *)(v59)) + 24);
                                                                v110 = (uint8_t)v109 & 0x7f;
                                                                v111 = v109 >> 7;
                                                                for (;;) {
                                                                    v112 = v111 & v57;
                                                                    v113 = ((char *)(v56)) + (uint64_t)v112 * 144;
                                                                    v114 = movemask8x16(v_eq8x16(v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v113));
                                                                    if (v114 == 0) goto continue_140b3c2b0;
                                                                    v115 = (uint16_t)v114;
                                                                    do {
                                                                        v116 = ctz32(v115);
                                                                        if (*(uint32_u *)(((char *)(v113)) + ((uint64_t)v116 << 3) + 16) != v109) goto continue_140b3c2a9;
                                                                        *(uint16_u *)(((char *)(v68)) + 12) = *(uint16_u *)((uint64_t)(((v112 << 4) | v116) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v116 & 0xf) << 3) + 20);
                                                                        v117 = *(uint32_u *)(((char *)(v59)) + 28);
                                                                        v118 = (uint8_t)v117 & 0x7f;
                                                                        v119 = v117 >> 7;
                                                                        for (;;) {
                                                                            v120 = v119 & v57;
                                                                            v121 = ((char *)(v56)) + (uint64_t)v120 * 144;
                                                                            v122 = movemask8x16(v_eq8x16(v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v121));
                                                                            if (v122 == 0) goto continue_140b3c328;
                                                                            v123 = (uint16_t)v122;
                                                                            do {
                                                                                v124 = ctz32(v123);
                                                                                if (*(uint32_u *)(((char *)(v121)) + ((uint64_t)v124 << 3) + 16) == v117) goto break_140b3c32d;
                                                                                v125 = (v123 - 1) & v123;
                                                                                v123 = v125;
                                                                            } while (v123 != 0);
                                                                        continue_140b3c328:
                                                                            v119 = v120 + 1;
                                                                        }
                                                                    continue_140b3c2a9:
                                                                        v126 = (v115 - 1) & v115;
                                                                        v115 = v126;
                                                                    } while (v115 != 0);
                                                                continue_140b3c2b0:
                                                                    v111 = v112 + 1;
                                                                }
                                                            continue_140b3c232:
                                                                v127 = (v107 - 1) & v107;
                                                                v107 = v127;
                                                            } while (v107 != 0);
                                                        continue_140b3c239:
                                                            v103 = v104 + 1;
                                                        }
                                                    continue_140b3c1bb:
                                                        v128 = (v99 - 1) & v99;
                                                        v99 = v128;
                                                    } while (v99 != 0);
                                                continue_140b3c1c2:
                                                    v95 = v96 + 1;
                                                }
                                            continue_140b3c144:
                                                v129 = (v91 - 1) & v91;
                                                v91 = v129;
                                            } while (v91 != 0);
                                        continue_140b3c14b:
                                            v87 = v88 + 1;
                                        }
                                    continue_140b3c0cd:
                                        v130 = (v83 - 1) & v83;
                                        v83 = v130;
                                    } while (v83 != 0);
                                continue_140b3c0d4:
                                    v79 = v80 + 1;
                                }
                            continue_140b3c056:
                                v131 = (v75 - 1) & v75;
                                v75 = v131;
                            } while (v75 != 0);
                        continue_140b3c05d:
                            v71 = v72 + 1;
                        }
                    continue_140b3bfd9:
                        v132 = (v66 - 1) & v66;
                        v66 = v132;
                    } while (v66 != 0);
                continue_140b3bfe0:
                    v62 = v63 + 1;
                }
            break_140b3c32d:
                v58 = v58 + 1;
                *(uint16_u *)(((char *)(v68)) + 14) = *(uint16_u *)((uint64_t)(((v120 << 4) | v124) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v124 & 0xf) << 3) + 20);
            } while (v58 != v46);
            v30 = (struct s_140b3baa0_32 *)local_70;
        }
        v37 = local_68;
    }
    v133 = a2->f0x1bc_32;
    if (v133 != 0) {
        v134 = v30->f0x84_32;
        if (v134 >= v133 || v30->f0x80_32 >= v133) {
            v135 = v30;
        } else {
            if (v134 == 0) {
                v135 = v30;
            } else {
                memcpy(0, ((void *)(v30->f0x88_64)), (uint64_t)v134 << 4);
                v135 = (struct s_140b3baa0_32 *)local_70;
            }
            v30->f0x80_32 = v133;
        }
        v135->f0x84_32 = v133;
        if (a2->f0x1ea_8 != 1) {
            v35 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 440)), ((struct s_140003fc0_0 *)(((char *)((void *)v30)) + 128)), v37);
            v30 = (struct s_140b3baa0_32 *)local_70;
            v36 = v36 + (uint32_t)v35;
        } else {
            v136 = a2->f0x1e8_16;
            v137 = v135->f0xb4_32;
            if (v137 < v136) {
                if (v135->f0xb0_32 < v136) {
                    if (v137 != 0) {
                        memcpy(0, ((void *)(v135->f0xb8_64)), (uint64_t)v137 << 2);
                        v135 = (struct s_140b3baa0_32 *)local_70;
                    }
                    v135->f0xb0_32 = v136;
                }
            }
            v135->f0xb4_32 = v136;
            v138 = (void *)a2->f0x1e0_64;
            v139 = a2->f0x1d8_32 << 4;
            if (v139 == 0) {
                v140 = 0;
            } else {
                v140 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)(v140 >> 4) * 144 + (v140 & 0xf)))) break;
                    v141 = v140 + 1;
                    if (v139 == v141) {
                        v140 = v139;
                        break;
                    }
                    v140 = v141;
                }
            }
            v142 = (uint64_t)v139 * 9;
            v143 = (uint64_t)(v140 >> 4) * 144 + ((uint64_t)(v140 & 0xf) << 3);
            if (v143 == v142) {
                v144 = v133;
                v35 = v139;
            } else {
                v145 = v142 + 16;
                v146 = v143 + 16;
                v147 = v36;
                do {
                    v148 = ((char *)(v138)) + v146;
                    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v148, local_50) == 0) {
                        v135 = (struct s_140b3baa0_32 *)local_70;
                        v149 = v135->f0xd4_32;
                        v150 = v149 == -1 ? 0 : v149;
                        v151 = (void *)v135->f0xb8_64;
                        v152 = *(uint16_u *)(((char *)(v148)) + 4);
                        v147 = v147 + 1;
                    } else {
                        v135 = (struct s_140b3baa0_32 *)local_70;
                        v150 = *(uint32_u *)local_50;
                        v151 = (void *)v135->f0xb8_64;
                        v152 = *(uint16_u *)(((char *)(v148)) + 4);
                    }
                    *(uint32_u *)(((char *)(v151)) + (v152 << 2)) = v150;
                    if (v140 == v139) {
                        v35 = v139;
                        goto continue_b149;
                    }
                    v35 = v140 + 1;
                    for (;;) {
                        v153 = (uint32_t)v35 == v139;
                        if ((uint32_t)v35 >= v139) {
                            if (v153) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint32_t)v35 & 0xf)))) goto continue_b149;
                        v35 = (uint32_t)v35 + 1;
                    }
                    v35 = v139;
                continue_b149:
                    v146 = (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint64_t)((uint32_t)v35 & 0xf) << 3) + 16;
                    v140 = v35;
                } while (v146 != v145);
                v144 = v135->f0x84_32;
                v36 = v147;
            }
            if (v144 != 0) {
                v35 = a2->f0x1c0_64;
                v154 = (void *)v135->f0x88_64;
                v155 = (void *)a2->f0x1e0_64;
                v156 = a2->f0x1d8_32 - 1;
                v157 = 0;
                do {
                    v158 = (void *)(v35 + v157 * 40);
                    v159 = *(uint32_u *)v158;
                    v160 = (uint8_t)v159 & 0x7f;
                    v161 = v159 >> 7;
                    for (;;) {
                        v162 = v161 & v156;
                        v163 = ((char *)(v155)) + (uint64_t)v162 * 144;
                        v164 = movemask8x16(v_eq8x16(v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v163));
                        if (v164 == 0) goto continue_140b3c5e3;
                        v165 = (uint16_t)v164;
                        do {
                            v166 = ctz32(v165);
                            if (*(uint32_u *)(((char *)(v163)) + ((uint64_t)v166 << 3) + 16) != v159) goto continue_140b3c5dc;
                            v167 = ((char *)(v154)) + (v157 << 4);
                            *(uint16_u *)v167 = *(uint16_u *)((uint64_t)(((v162 << 4) | v166) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v166 & 0xf) << 3) + 20);
                            v168 = *(uint32_u *)(((char *)(v158)) + 4);
                            v169 = (uint8_t)v168 & 0x7f;
                            v170 = v168 >> 7;
                            for (;;) {
                                v171 = v170 & v156;
                                v172 = ((char *)(v155)) + (uint64_t)v171 * 144;
                                v173 = movemask8x16(v_eq8x16(v_shuffle8x16(v169, v169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v172));
                                if (v173 == 0) goto continue_140b3c660;
                                v174 = (uint16_t)v173;
                                do {
                                    v175 = ctz32(v174);
                                    if (*(uint32_u *)(((char *)(v172)) + ((uint64_t)v175 << 3) + 16) != v168) goto continue_140b3c659;
                                    *(uint16_u *)(((char *)(v167)) + 2) = *(uint16_u *)((uint64_t)(((v171 << 4) | v175) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v175 & 0xf) << 3) + 20);
                                    v176 = *(uint32_u *)(((char *)(v158)) + 8);
                                    v177 = (uint8_t)v176 & 0x7f;
                                    v178 = v176 >> 7;
                                    for (;;) {
                                        v179 = v178 & v156;
                                        v180 = ((char *)(v155)) + (uint64_t)v179 * 144;
                                        v181 = movemask8x16(v_eq8x16(v_shuffle8x16(v177, v177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v180));
                                        if (v181 == 0) goto continue_140b3c6d7;
                                        v182 = (uint16_t)v181;
                                        do {
                                            v183 = ctz32(v182);
                                            if (*(uint32_u *)(((char *)(v180)) + ((uint64_t)v183 << 3) + 16) != v176) goto continue_140b3c6d0;
                                            *(uint16_u *)(((char *)(v167)) + 4) = *(uint16_u *)((uint64_t)(((v179 << 4) | v183) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v183 & 0xf) << 3) + 20);
                                            v184 = *(uint32_u *)(((char *)(v158)) + 12);
                                            v185 = (uint8_t)v184 & 0x7f;
                                            v186 = v184 >> 7;
                                            for (;;) {
                                                v187 = v186 & v156;
                                                v188 = ((char *)(v155)) + (uint64_t)v187 * 144;
                                                v189 = movemask8x16(v_eq8x16(v_shuffle8x16(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v188));
                                                if (v189 == 0) goto continue_140b3c74e;
                                                v190 = (uint16_t)v189;
                                                do {
                                                    v191 = ctz32(v190);
                                                    if (*(uint32_u *)(((char *)(v188)) + ((uint64_t)v191 << 3) + 16) != v184) goto continue_140b3c747;
                                                    *(uint16_u *)(((char *)(v167)) + 6) = *(uint16_u *)((uint64_t)(((v187 << 4) | v191) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v191 & 0xf) << 3) + 20);
                                                    v192 = *(uint32_u *)(((char *)(v158)) + 16);
                                                    v193 = (uint8_t)v192 & 0x7f;
                                                    v194 = v192 >> 7;
                                                    for (;;) {
                                                        v195 = v194 & v156;
                                                        v196 = ((char *)(v155)) + (uint64_t)v195 * 144;
                                                        v197 = movemask8x16(v_eq8x16(v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v196));
                                                        if (v197 == 0) goto continue_140b3c7c5;
                                                        v198 = (uint16_t)v197;
                                                        do {
                                                            v199 = ctz32(v198);
                                                            if (*(uint32_u *)(((char *)(v196)) + ((uint64_t)v199 << 3) + 16) != v192) goto continue_140b3c7be;
                                                            *(uint16_u *)(((char *)(v167)) + 8) = *(uint16_u *)((uint64_t)(((v195 << 4) | v199) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v199 & 0xf) << 3) + 20);
                                                            v200 = *(uint32_u *)(((char *)(v158)) + 20);
                                                            v201 = (uint8_t)v200 & 0x7f;
                                                            v202 = v200 >> 7;
                                                            for (;;) {
                                                                v203 = v202 & v156;
                                                                v204 = ((char *)(v155)) + (uint64_t)v203 * 144;
                                                                v205 = movemask8x16(v_eq8x16(v_shuffle8x16(v201, v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v204));
                                                                if (v205 == 0) goto continue_140b3c83c;
                                                                v206 = (uint16_t)v205;
                                                                do {
                                                                    v207 = ctz32(v206);
                                                                    if (*(uint32_u *)(((char *)(v204)) + ((uint64_t)v207 << 3) + 16) != v200) goto continue_140b3c835;
                                                                    *(uint16_u *)(((char *)(v167)) + 10) = *(uint16_u *)((uint64_t)(((v203 << 4) | v207) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v207 & 0xf) << 3) + 20);
                                                                    v208 = *(uint32_u *)(((char *)(v158)) + 24);
                                                                    v209 = (uint8_t)v208 & 0x7f;
                                                                    v210 = v208 >> 7;
                                                                    for (;;) {
                                                                        v211 = v210 & v156;
                                                                        v212 = ((char *)(v155)) + (uint64_t)v211 * 144;
                                                                        v213 = movemask8x16(v_eq8x16(v_shuffle8x16(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v212));
                                                                        if (v213 == 0) goto continue_140b3c8b3;
                                                                        v214 = (uint16_t)v213;
                                                                        do {
                                                                            v215 = ctz32(v214);
                                                                            if (*(uint32_u *)(((char *)(v212)) + ((uint64_t)v215 << 3) + 16) != v208) goto continue_140b3c8ac;
                                                                            *(uint16_u *)(((char *)(v167)) + 12) = *(uint16_u *)((uint64_t)(((v211 << 4) | v215) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v215 & 0xf) << 3) + 20);
                                                                            v216 = *(uint32_u *)(((char *)(v158)) + 28);
                                                                            v217 = (uint8_t)v216 & 0x7f;
                                                                            v218 = v216 >> 7;
                                                                            for (;;) {
                                                                                v219 = v218 & v156;
                                                                                v220 = ((char *)(v155)) + (uint64_t)v219 * 144;
                                                                                v221 = movemask8x16(v_eq8x16(v_shuffle8x16(v217, v217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v220));
                                                                                if (v221 == 0) goto continue_140b3c92b;
                                                                                v222 = (uint16_t)v221;
                                                                                do {
                                                                                    v223 = ctz32(v222);
                                                                                    if (*(uint32_u *)(((char *)(v220)) + ((uint64_t)v223 << 3) + 16) == v216) goto break_140b3c930;
                                                                                    v224 = (v222 - 1) & v222;
                                                                                    v222 = v224;
                                                                                } while (v222 != 0);
                                                                            continue_140b3c92b:
                                                                                v218 = v219 + 1;
                                                                            }
                                                                        continue_140b3c8ac:
                                                                            v225 = (v214 - 1) & v214;
                                                                            v214 = v225;
                                                                        } while (v214 != 0);
                                                                    continue_140b3c8b3:
                                                                        v210 = v211 + 1;
                                                                    }
                                                                continue_140b3c835:
                                                                    v226 = (v206 - 1) & v206;
                                                                    v206 = v226;
                                                                } while (v206 != 0);
                                                            continue_140b3c83c:
                                                                v202 = v203 + 1;
                                                            }
                                                        continue_140b3c7be:
                                                            v227 = (v198 - 1) & v198;
                                                            v198 = v227;
                                                        } while (v198 != 0);
                                                    continue_140b3c7c5:
                                                        v194 = v195 + 1;
                                                    }
                                                continue_140b3c747:
                                                    v228 = (v190 - 1) & v190;
                                                    v190 = v228;
                                                } while (v190 != 0);
                                            continue_140b3c74e:
                                                v186 = v187 + 1;
                                            }
                                        continue_140b3c6d0:
                                            v229 = (v182 - 1) & v182;
                                            v182 = v229;
                                        } while (v182 != 0);
                                    continue_140b3c6d7:
                                        v178 = v179 + 1;
                                    }
                                continue_140b3c659:
                                    v230 = (v174 - 1) & v174;
                                    v174 = v230;
                                } while (v174 != 0);
                            continue_140b3c660:
                                v170 = v171 + 1;
                            }
                        continue_140b3c5dc:
                            v231 = (v165 - 1) & v165;
                            v165 = v231;
                        } while (v165 != 0);
                    continue_140b3c5e3:
                        v161 = v162 + 1;
                    }
                break_140b3c930:
                    v157 = v157 + 1;
                    *(uint16_u *)(((char *)(v167)) + 14) = *(uint16_u *)((uint64_t)(((v219 << 4) | v223) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v223 & 0xf) << 3) + 20);
                } while (v157 != v144);
                v135 = (struct s_140b3baa0_32 *)local_70;
            }
            v30 = v135;
            v37 = local_68;
        }
    }
    v232 = a2->f0x1f4_32;
    if (__builtin_expect(!!(v232 == 0), 0)) {
        v233 = v30->f0x120_16;
        v30->f0x120_16 = v36;
        return (uint16_t)v36 != v233;
    }
    v234 = v30->f0x94_32;
    if (v234 >= v232 || v30->f0x90_32 >= v232) {
        v235 = v30;
    } else {
        if (v234 == 0) {
            v235 = v30;
        } else {
            memcpy(0, ((void *)(v30->f0x98_64)), (uint64_t)v234 << 4);
            v235 = (struct s_140b3baa0_32 *)local_70;
        }
        v30->f0x90_32 = v232;
    }
    v235->f0x94_32 = v232;
    if (a2->f0x222_8 != 1) {
        v35 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 496)), ((struct s_140003fc0_0 *)(((char *)((void *)v30)) + 144)), v37);
        v36 = v36 + (uint32_t)v35;
        v30 = (struct s_140b3baa0_32 *)local_70;
    } else {
        v236 = a2->f0x220_16;
        v237 = v235->f0xc4_32;
        if (v237 < v236) {
            if (v235->f0xc0_32 < v236) {
                if (v237 != 0) {
                    memcpy(0, ((void *)(v235->f0xc8_64)), (uint64_t)v237 << 2);
                    v235 = (struct s_140b3baa0_32 *)local_70;
                }
                v235->f0xc0_32 = v236;
            }
        }
        v235->f0xc4_32 = v236;
        v238 = (void *)a2->f0x218_64;
        v239 = a2->f0x210_32 << 4;
        if (v239 == 0) {
            v240 = 0;
        } else {
            v240 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v238)) + (uint64_t)(v240 >> 4) * 144 + (v240 & 0xf)))) break;
                v241 = v240 + 1;
                if (v239 == v241) {
                    v240 = v239;
                    break;
                }
                v240 = v241;
            }
        }
        v242 = (uint64_t)v239 * 9;
        v243 = (uint64_t)(v240 >> 4) * 144 + ((uint64_t)(v240 & 0xf) << 3);
        if (v243 == v242) {
            v244 = v232;
            v35 = v239;
        } else {
            v245 = v242 + 16;
            v246 = v243 + 16;
            v247 = v36;
            do {
                v248 = ((char *)(v238)) + v246;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v248, local_50) == 0) {
                    v235 = (struct s_140b3baa0_32 *)local_70;
                    v249 = v235->f0xd4_32;
                    v250 = v249 == -1 ? 0 : v249;
                    v251 = (void *)v235->f0xc8_64;
                    v252 = *(uint16_u *)(((char *)(v248)) + 4);
                    v247 = v247 + 1;
                } else {
                    v235 = (struct s_140b3baa0_32 *)local_70;
                    v250 = *(uint32_u *)local_50;
                    v251 = (void *)v235->f0xc8_64;
                    v252 = *(uint16_u *)(((char *)(v248)) + 4);
                }
                *(uint32_u *)(((char *)(v251)) + (v252 << 2)) = v250;
                if (v240 == v239) {
                    v35 = v239;
                    goto continue_b236;
                }
                v35 = v240 + 1;
                for (;;) {
                    v253 = (uint32_t)v35 == v239;
                    if ((uint32_t)v35 >= v239) {
                        if (v253) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v238)) + (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint32_t)v35 & 0xf)))) goto continue_b236;
                    v35 = (uint32_t)v35 + 1;
                }
                v35 = v239;
            continue_b236:
                v246 = (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint64_t)((uint32_t)v35 & 0xf) << 3) + 16;
                v240 = v35;
            } while (v246 != v245);
            v244 = v235->f0x94_32;
            v36 = v247;
        }
        if (v244 == 0) {
            v30 = v235;
            v233 = v30->f0x120_16;
            v30->f0x120_16 = v36;
            return (uint16_t)v36 != v233;
        }
        v35 = a2->f0x1f8_64;
        v254 = (void *)v235->f0x98_64;
        v255 = (void *)a2->f0x218_64;
        v256 = a2->f0x210_32 - 1;
        v257 = 0;
        do {
            v258 = (void *)(v35 + v257 * 40);
            v259 = *(uint32_u *)v258;
            v260 = (uint8_t)v259 & 0x7f;
            v261 = v259 >> 7;
            for (;;) {
                v262 = v261 & v256;
                v263 = ((char *)(v255)) + (uint64_t)v262 * 144;
                v264 = movemask8x16(v_eq8x16(v_shuffle8x16(v260, v260, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v263));
                if (v264 == 0) goto continue_140b3cbe9;
                v265 = (uint16_t)v264;
                do {
                    v266 = ctz32(v265);
                    if (*(uint32_u *)(((char *)(v263)) + ((uint64_t)v266 << 3) + 16) != v259) goto continue_140b3cbe2;
                    v267 = ((char *)(v254)) + (v257 << 4);
                    *(uint16_u *)v267 = *(uint16_u *)((uint64_t)(((v262 << 4) | v266) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v266 & 0xf) << 3) + 20);
                    v268 = *(uint32_u *)(((char *)(v258)) + 4);
                    v269 = (uint8_t)v268 & 0x7f;
                    v270 = v268 >> 7;
                    for (;;) {
                        v271 = v270 & v256;
                        v272 = ((char *)(v255)) + (uint64_t)v271 * 144;
                        v273 = movemask8x16(v_eq8x16(v_shuffle8x16(v269, v269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v272));
                        if (v273 == 0) goto continue_140b3cc69;
                        v274 = (uint16_t)v273;
                        do {
                            v275 = ctz32(v274);
                            if (*(uint32_u *)(((char *)(v272)) + ((uint64_t)v275 << 3) + 16) != v268) goto continue_140b3cc62;
                            *(uint16_u *)(((char *)(v267)) + 2) = *(uint16_u *)((uint64_t)(((v271 << 4) | v275) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v275 & 0xf) << 3) + 20);
                            v276 = *(uint32_u *)(((char *)(v258)) + 8);
                            v277 = (uint8_t)v276 & 0x7f;
                            v278 = v276 >> 7;
                            for (;;) {
                                v279 = v278 & v256;
                                v280 = ((char *)(v255)) + (uint64_t)v279 * 144;
                                v281 = movemask8x16(v_eq8x16(v_shuffle8x16(v277, v277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v280));
                                if (v281 == 0) goto continue_140b3cce6;
                                v282 = (uint16_t)v281;
                                do {
                                    v283 = ctz32(v282);
                                    if (*(uint32_u *)(((char *)(v280)) + ((uint64_t)v283 << 3) + 16) != v276) goto continue_140b3ccdf;
                                    *(uint16_u *)(((char *)(v267)) + 4) = *(uint16_u *)((uint64_t)(((v279 << 4) | v283) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v283 & 0xf) << 3) + 20);
                                    v284 = *(uint32_u *)(((char *)(v258)) + 12);
                                    v285 = (uint8_t)v284 & 0x7f;
                                    v286 = v284 >> 7;
                                    for (;;) {
                                        v287 = v286 & v256;
                                        v288 = ((char *)(v255)) + (uint64_t)v287 * 144;
                                        v289 = movemask8x16(v_eq8x16(v_shuffle8x16(v285, v285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v288));
                                        if (v289 == 0) goto continue_140b3cd63;
                                        v290 = (uint16_t)v289;
                                        do {
                                            v291 = ctz32(v290);
                                            if (*(uint32_u *)(((char *)(v288)) + ((uint64_t)v291 << 3) + 16) != v284) goto continue_140b3cd5c;
                                            *(uint16_u *)(((char *)(v267)) + 6) = *(uint16_u *)((uint64_t)(((v287 << 4) | v291) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v291 & 0xf) << 3) + 20);
                                            v292 = *(uint32_u *)(((char *)(v258)) + 16);
                                            v293 = (uint8_t)v292 & 0x7f;
                                            v294 = v292 >> 7;
                                            for (;;) {
                                                v295 = v294 & v256;
                                                v296 = ((char *)(v255)) + (uint64_t)v295 * 144;
                                                v297 = movemask8x16(v_eq8x16(v_shuffle8x16(v293, v293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v296));
                                                if (v297 == 0) goto continue_140b3cde0;
                                                v298 = (uint16_t)v297;
                                                do {
                                                    v299 = ctz32(v298);
                                                    if (*(uint32_u *)(((char *)(v296)) + ((uint64_t)v299 << 3) + 16) != v292) goto continue_140b3cdd9;
                                                    *(uint16_u *)(((char *)(v267)) + 8) = *(uint16_u *)((uint64_t)(((v295 << 4) | v299) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v299 & 0xf) << 3) + 20);
                                                    v300 = *(uint32_u *)(((char *)(v258)) + 20);
                                                    v301 = (uint8_t)v300 & 0x7f;
                                                    v302 = v300 >> 7;
                                                    for (;;) {
                                                        v303 = v302 & v256;
                                                        v304 = ((char *)(v255)) + (uint64_t)v303 * 144;
                                                        v305 = movemask8x16(v_eq8x16(v_shuffle8x16(v301, v301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v304));
                                                        if (v305 == 0) goto continue_140b3ce5d;
                                                        v306 = (uint16_t)v305;
                                                        do {
                                                            v307 = ctz32(v306);
                                                            if (*(uint32_u *)(((char *)(v304)) + ((uint64_t)v307 << 3) + 16) != v300) goto continue_140b3ce56;
                                                            *(uint16_u *)(((char *)(v267)) + 10) = *(uint16_u *)((uint64_t)(((v303 << 4) | v307) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v307 & 0xf) << 3) + 20);
                                                            v308 = *(uint32_u *)(((char *)(v258)) + 24);
                                                            v309 = (uint8_t)v308 & 0x7f;
                                                            v310 = v308 >> 7;
                                                            for (;;) {
                                                                v311 = v310 & v256;
                                                                v312 = ((char *)(v255)) + (uint64_t)v311 * 144;
                                                                v313 = movemask8x16(v_eq8x16(v_shuffle8x16(v309, v309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v312));
                                                                if (v313 == 0) goto continue_140b3ceda;
                                                                v314 = (uint16_t)v313;
                                                                do {
                                                                    v315 = ctz32(v314);
                                                                    if (*(uint32_u *)(((char *)(v312)) + ((uint64_t)v315 << 3) + 16) != v308) goto continue_140b3ced3;
                                                                    *(uint16_u *)(((char *)(v267)) + 12) = *(uint16_u *)((uint64_t)(((v311 << 4) | v315) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v315 & 0xf) << 3) + 20);
                                                                    v316 = *(uint32_u *)(((char *)(v258)) + 28);
                                                                    v317 = (uint8_t)v316 & 0x7f;
                                                                    v318 = v316 >> 7;
                                                                    for (;;) {
                                                                        v319 = v318 & v256;
                                                                        v320 = ((char *)(v255)) + (uint64_t)v319 * 144;
                                                                        v321 = movemask8x16(v_eq8x16(v_shuffle8x16(v317, v317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v320));
                                                                        if (v321 == 0) goto continue_140b3cf57;
                                                                        v322 = (uint16_t)v321;
                                                                        do {
                                                                            v323 = ctz32(v322);
                                                                            if (*(uint32_u *)(((char *)(v320)) + ((uint64_t)v323 << 3) + 16) == v316) goto break_140b3cf5c;
                                                                            v324 = (v322 - 1) & v322;
                                                                            v322 = v324;
                                                                        } while (v322 != 0);
                                                                    continue_140b3cf57:
                                                                        v318 = v319 + 1;
                                                                    }
                                                                continue_140b3ced3:
                                                                    v325 = (v314 - 1) & v314;
                                                                    v314 = v325;
                                                                } while (v314 != 0);
                                                            continue_140b3ceda:
                                                                v310 = v311 + 1;
                                                            }
                                                        continue_140b3ce56:
                                                            v326 = (v306 - 1) & v306;
                                                            v306 = v326;
                                                        } while (v306 != 0);
                                                    continue_140b3ce5d:
                                                        v302 = v303 + 1;
                                                    }
                                                continue_140b3cdd9:
                                                    v327 = (v298 - 1) & v298;
                                                    v298 = v327;
                                                } while (v298 != 0);
                                            continue_140b3cde0:
                                                v294 = v295 + 1;
                                            }
                                        continue_140b3cd5c:
                                            v328 = (v290 - 1) & v290;
                                            v290 = v328;
                                        } while (v290 != 0);
                                    continue_140b3cd63:
                                        v286 = v287 + 1;
                                    }
                                continue_140b3ccdf:
                                    v329 = (v282 - 1) & v282;
                                    v282 = v329;
                                } while (v282 != 0);
                            continue_140b3cce6:
                                v278 = v279 + 1;
                            }
                        continue_140b3cc62:
                            v330 = (v274 - 1) & v274;
                            v274 = v330;
                        } while (v274 != 0);
                    continue_140b3cc69:
                        v270 = v271 + 1;
                    }
                continue_140b3cbe2:
                    v331 = (v265 - 1) & v265;
                    v265 = v331;
                } while (v265 != 0);
            continue_140b3cbe9:
                v261 = v262 + 1;
            }
        break_140b3cf5c:
            v257 = v257 + 1;
            *(uint16_u *)(((char *)(v267)) + 14) = *(uint16_u *)((uint64_t)(((v319 << 4) | v323) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v323 & 0xf) << 3) + 20);
        } while (v257 != v244);
        v30 = (struct s_140b3baa0_32 *)local_70;
    }
    v233 = v30->f0x120_16;
    v30->f0x120_16 = v36;
    return (uint16_t)v36 != v233;
}

int32_t sub_140b3d000(struct s_140b3d000_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v11, v13, v17, v20, v21, v23, v43, v63;
    uint8_t v2, v6;
    struct s_14016dc90_0 *v3;
    struct s_140b3d000_32 *v8;
    void *v9, *v12, *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v61, *v64, *v65;
    struct s_140b3d000_33 *v10;
    int16_t v14;
    struct class_1465eaa20 *v15;
    struct s_140b3d000_34 *v16;
    struct s_140b3d000_35 *v18;
    struct s_140b3d000_36 *v19;
    uint64_t v24, v25, v44, v45;
    struct s_140b3d000_37 *v62;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint8_t local_130[40];
    uint64_t local_f8;
    uint8_t local_f0[88];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 == 255) {
        return v1;
    }
    v3 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return v1;
    }
    v4 = a10;
    v5 = a9;
    v6 = a11;
    v7 = a6;
    local_88 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_140, a4, &local_88);
    local_98 = u128(0x3f80000000000000, 0x0);
    sub_140173710(&local_148, 0x275822c4, &local_98, 1);
    sub_14428cf30(&local_134, v6);
    sub_140173450(((struct s_140173450_0 *)(local_f0)), local_134);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_f0)), *(uint32_u *)(g_1465c32f0 + ((uint64_t)v7 << 2)));
    sub_140a2c340(((struct s_140073c90_0 *)(local_f0)), *(uint32_u *)(g_1465c33a0 + ((uint64_t)a7 << 2)));
    sub_140173500(((struct s_140173500_0 *)(local_f0)), v5);
    sub_140173510(((struct s_140173510_0 *)(local_f0)), v4);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_130)), ((struct s_141c17100_3 *)(local_f0)), &local_140, a5, ((uint64_t)(&local_148)), 0);
    v8 = (struct s_140b3d000_32 *)a8;
    if (v8->f0x4_32 != 2) {
        ((struct class_1465eaa20 *)(*(uint64_u *)&local_130[32]))->sub_141c7ead0(v8);
    }
    v9 = (void *)(((uint32_t)*(uint16_u *)a3 << 4) + (a1->f0x104_16 + a1->f0x98_64));
    sub_14016dc90(v3, &local_f8, ((struct s_14016e410_3 *)(local_130)));
    sub_140acbf50(v9, &local_f8);
    v10 = (struct s_140b3d000_33 *)local_f8;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    v12 = ((char *)(v9)) + 8;
    *(uint32_u *)v12 = 0x942b91fa;
    v13 = *(uint16_u *)a3 | ((a1->f0x80_32 & 0xffffff00) ^ 0x942b9100);
    *(uint32_u *)v12 = v13;
    sub_14016e200(v9, v13);
    v14 = *(uint16_u *)a3;
    *(uint16_u *)a3 = v14 + 1;
    v15 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_130[32]));
    if (v15 != NULL) {
        v15->vt->vf0(v15, 1);
    }
    v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_130[24]));
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    v18 = ((struct s_140b3d000_35 *)(*(ptr_u *)&local_130[16]));
    if (v18 != NULL) {
        v19 = (struct s_140b3d000_36 *)v18->f0x18_64;
        v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
        if (v19 != NULL) {
            v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        }
    }
    v22 = *(ptr_u *)&local_130[8];
    v23 = *(uint32_u *)local_130;
    if (v23 != 0) {
        v24 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 80;
        } while (v24 != v25);
        v22 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    v42 = *(ptr_u *)&local_f0[80];
    v43 = *(uint32_u *)&local_f0[72];
    if (v43 != 0) {
        v44 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 6);
        v45 = 0;
        do {
            v46 = ((char *)(v42)) + v45;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v46)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v46)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v46)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v46)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v46)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v46)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v46)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v46)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v46)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v46)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v46)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v46)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v46)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v46)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v46)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v45 = v45 + 80;
        } while (v44 != v45);
        v42 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v62 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v62 != NULL) {
        v63 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
        if (v63 == 1) {
            VCALL(v62, 0)(v62, 1);
        }
    }
    v64 = (void *)local_148;
    if (v64 != NULL) {
        VCALL(v64, 0)(v64, 1);
    }
    v65 = (void *)local_140;
    if (v65 == NULL) {
        v1 = v14;
    } else {
        VCALL(v65, 0)(v65, 1);
        v1 = v14;
    }
    return v1;
}

int32_t sub_140b3d510(struct s_140b3d510_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v8, v10, v13, v15, v19, v22, v23, v25, v45, v65;
    uint8_t v2, v6;
    struct s_14016dcf0_0 *v3;
    struct s_140b3d510_32 *v9;
    void *v11, *v14, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v66, *v67, *v68, *v69, *v70;
    struct s_140b3d510_33 *v12;
    int16_t v16;
    struct class_1465eaa20 *v17;
    struct s_140b3d510_34 *v18;
    struct s_140b3d510_35 *v20;
    struct s_140b3d510_36 *v21;
    uint64_t v26, v27, v46, v47;
    struct s_140b3d510_37 *v64;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_164;
    uint8_t local_160[40];
    uint64_t local_128;
    uint8_t local_120[88];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 == 255) {
        return v1;
    }
    v3 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return v1;
    }
    v4 = a12;
    v5 = a11;
    v6 = a13;
    v7 = a6;
    if (v7 == 0) {
        local_88 = 0;
        sub_141c7e5c0(&local_190, a4, &local_88);
    } else {
        local_98 = 0;
        sub_1443818d0(&local_190, v7, 0x275822c4, a4, ((uint64_t)(&local_98)));
    }
    local_a8 = 0;
    sub_141c7e9e0(&local_170, a4, 0x275822c4, &local_a8);
    local_b8 = u128(0x3f80000000000000, 0x0);
    sub_144380ac0(&local_178, 0x275822c4, &local_b8);
    sub_144380e80(&local_180, 0x275822c4);
    local_c8 = 0;
    sub_141c7ec80(&local_188, &local_170, &local_178, &local_180, ((uint64_t)(&local_c8)));
    sub_14428cf30(&local_164, v6);
    sub_140173450(((struct s_140173450_0 *)(local_120)), local_164);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_120)), *(uint32_u *)(g_1465c32f0 + ((uint64_t)a8 << 2)));
    sub_140a2c340(((struct s_140073c90_0 *)(local_120)), *(uint32_u *)(g_1465c33a0 + ((uint64_t)a9 << 2)));
    sub_140173500(((struct s_140173500_0 *)(local_120)), v5);
    sub_140173510(((struct s_140173510_0 *)(local_120)), v4);
    v8 = a5;
    sub_141c7e730(((struct s_1401737a0_0 *)(local_160)), ((struct s_141c17100_3 *)(local_120)), &local_190, v8, ((uint64_t)(&local_188)), 0);
    v9 = (struct s_140b3d510_32 *)a10;
    if (v9->f0x4_32 != 2) {
        ((struct class_1465eaa20 *)(*(uint64_u *)&local_160[32]))->sub_145e0df00(v9);
    }
    v10 = a7;
    if (((v10 == 0) | (v8 != 0x6686685c)) == 0) {
        ((struct class_1465eaa20 *)(*(uint64_u *)&local_160[32]))->sub_144380300(v10);
    }
    v11 = (void *)(((uint32_t)*(uint16_u *)a3 << 4) + (a1->f0x100_16 + a1->f0x98_64));
    sub_14016dcf0(v3, &local_128, ((struct s_14016e410_3 *)(local_160)));
    sub_140acbf50(v11, &local_128);
    v12 = (struct s_140b3d510_33 *)local_128;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    }
    v14 = ((char *)(v11)) + 8;
    *(uint32_u *)v14 = 0xa8b4a25f;
    v15 = *(uint16_u *)a3 | ((a1->f0x80_32 & 0xffffff00) ^ 0xa8b4a200);
    *(uint32_u *)v14 = v15;
    sub_14016e2f0(v11, v15);
    v16 = *(uint16_u *)a3;
    *(uint16_u *)a3 = v16 + 1;
    v17 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_160[32]));
    if (v17 != NULL) {
        v17->vt->vf0(v17, 1);
    }
    v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_160[24]));
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
    }
    v20 = ((struct s_140b3d510_35 *)(*(ptr_u *)&local_160[16]));
    if (v20 != NULL) {
        v21 = (struct s_140b3d510_36 *)v20->f0x18_64;
        v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v20, 0)(v20, 1);
        }
        if (v21 != NULL) {
            v23 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
        }
    }
    v24 = *(ptr_u *)&local_160[8];
    v25 = *(uint32_u *)local_160;
    if (v25 != 0) {
        v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
        v27 = 0;
        do {
            v28 = ((char *)(v24)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 80;
        } while (v26 != v27);
        v24 = *(ptr_u *)&local_160[8];
    }
    *(uint32_u *)&local_160[4] = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    v44 = *(ptr_u *)&local_120[80];
    v45 = *(uint32_u *)&local_120[72];
    if (v45 != 0) {
        v46 = ((uint64_t)v45 << 4) + ((uint64_t)v45 << 6);
        v47 = 0;
        do {
            v48 = ((char *)(v44)) + v47;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v48)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v48)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v48)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v48)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v48)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v48)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v48)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v48)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v48)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v48)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v48)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v48)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v48)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v48)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v48)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v47 = v47 + 80;
        } while (v46 != v47);
        v44 = *(ptr_u *)&local_120[80];
    }
    *(uint32_u *)&local_120[76] = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    *(uint32_u *)&local_120[72] = 0;
    *(uint64_u *)&local_120[80] = 0;
    v64 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_120));
    if (v64 != NULL) {
        v65 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
        if (v65 == 1) {
            VCALL(v64, 0)(v64, 1);
        }
    }
    v66 = (void *)local_188;
    if (v66 != NULL) {
        VCALL(v66, 0)(v66, 1);
    }
    v67 = (void *)local_180;
    if (v67 != NULL) {
        VCALL(v67, 0)(v67, 1);
    }
    v68 = (void *)local_178;
    if (v68 != NULL) {
        VCALL(v68, 0)(v68, 1);
    }
    v69 = (void *)local_170;
    if (v69 != NULL) {
        VCALL(v69, 0)(v69, 1);
    }
    v70 = (void *)local_190;
    if (v70 == NULL) {
        v1 = v16;
    } else {
        VCALL(v70, 0)(v70, 1);
        v1 = v16;
    }
    return v1;
}

int32_t sub_140b3db30(struct s_140b3db30_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v10, v12, v16, v19, v20, v22, v42, v62;
    uint8_t v2, v6;
    struct s_14016dc90_0 *v3;
    void *v8, *v11, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v63, *v64;
    struct s_140b3db30_32 *v9;
    int16_t v13;
    struct class_1465eaa20 *v14;
    struct s_140b3db30_33 *v15;
    struct s_140b3db30_34 *v17;
    struct s_140b3db30_35 *v18;
    uint64_t v23, v24, v43, v44;
    struct s_140b3db30_36 *v61;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint8_t local_130[40];
    uint64_t local_f8;
    uint8_t local_f0[88];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 == 255) {
        return v1;
    }
    v3 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return v1;
    }
    v4 = a10;
    v5 = a9;
    v6 = a11;
    v7 = a6;
    local_88 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_140, a4, &local_88);
    local_98 = u128(0x3f80000000000000, 0x0);
    sub_140173710(&local_148, 0x275822c4, &local_98, 0);
    sub_14428cf30(&local_134, v6);
    sub_140173450(((struct s_140173450_0 *)(local_f0)), local_134);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_f0)), *(uint32_u *)(g_1465c32f0 + ((uint64_t)v7 << 2)));
    sub_140a2c340(((struct s_140073c90_0 *)(local_f0)), *(uint32_u *)(g_1465c33a0 + ((uint64_t)a7 << 2)));
    sub_140173500(((struct s_140173500_0 *)(local_f0)), v5);
    sub_140173510(((struct s_140173510_0 *)(local_f0)), v4);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_130)), ((struct s_141c17100_3 *)(local_f0)), &local_140, a5, ((uint64_t)(&local_148)), 0);
    ((struct class_1465eaa20 *)(*(uint64_u *)&local_130[32]))->sub_141c7ead0(((struct s_14013b5a0_40 *)(a8)));
    v8 = (void *)(((uint32_t)*(uint16_u *)a3 << 4) + (a1->f0x104_16 + a1->f0x98_64));
    sub_14016dc90(v3, &local_f8, ((struct s_14016e410_3 *)(local_130)));
    sub_140acbf50(v8, &local_f8);
    v9 = (struct s_140b3db30_32 *)local_f8;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = ((char *)(v8)) + 8;
    *(uint32_u *)v11 = 0x77000e56;
    v12 = *(uint16_u *)a3 | ((a1->f0x80_32 & 0xffffff00) ^ 0x77000e00);
    *(uint32_u *)v11 = v12;
    sub_14016dc20(v8, v12);
    v13 = *(uint16_u *)a3;
    *(uint16_u *)a3 = v13 + 1;
    v14 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_130[32]));
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_130[24]));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = ((struct s_140b3db30_34 *)(*(ptr_u *)&local_130[16]));
    if (v17 != NULL) {
        v18 = (struct s_140b3db30_35 *)v17->f0x18_64;
        v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
        if (v18 != NULL) {
            v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
    }
    v21 = *(ptr_u *)&local_130[8];
    v22 = *(uint32_u *)local_130;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 80;
        } while (v23 != v24);
        v21 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v41 = *(ptr_u *)&local_f0[80];
    v42 = *(uint32_u *)&local_f0[72];
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 80;
        } while (v43 != v44);
        v41 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v61 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v61 != NULL) {
        v62 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
        if (v62 == 1) {
            VCALL(v61, 0)(v61, 1);
        }
    }
    v63 = (void *)local_148;
    if (v63 != NULL) {
        VCALL(v63, 0)(v63, 1);
    }
    v64 = (void *)local_140;
    if (v64 == NULL) {
        v1 = v13;
    } else {
        VCALL(v64, 0)(v64, 1);
        v1 = v13;
    }
    return v1;
}

int32_t sub_140b3e040(struct s_140b3e040_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v10, v12, v16, v19, v20, v22, v42, v62;
    uint8_t v2, v6;
    struct s_14016dcf0_0 *v3;
    void *v8, *v11, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v63, *v64;
    struct s_140b3e040_32 *v9;
    int16_t v13;
    struct class_1465eaa20 *v14;
    struct s_140b3e040_33 *v15;
    struct s_140b3e040_34 *v17;
    struct s_140b3e040_35 *v18;
    uint64_t v23, v24, v43, v44;
    struct s_140b3e040_36 *v61;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint8_t local_130[40];
    uint64_t local_f8;
    uint8_t local_f0[88];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (__builtin_expect(!!(v2 == 255), 1)) {
        return v1;
    }
    v3 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return v1;
    }
    v4 = a10;
    v5 = a9;
    v6 = a11;
    v7 = a6;
    local_88 = 0;
    sub_141c7e5c0(&local_140, a4, &local_88);
    local_98 = 0;
    sub_140173850(&local_148, 0x275822c4, &local_98);
    sub_14428cf30(&local_134, v6);
    sub_140173450(((struct s_140173450_0 *)(local_f0)), local_134);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_f0)), *(uint32_u *)(g_1465c32f0 + ((uint64_t)v7 << 2)));
    sub_140a2c340(((struct s_140073c90_0 *)(local_f0)), *(uint32_u *)(g_1465c33a0 + ((uint64_t)a7 << 2)));
    sub_140173500(((struct s_140173500_0 *)(local_f0)), v5);
    sub_140173510(((struct s_140173510_0 *)(local_f0)), v4);
    sub_141c7e730(((struct s_1401737a0_0 *)(local_130)), ((struct s_141c17100_3 *)(local_f0)), &local_140, a5, ((uint64_t)(&local_148)), 0);
    ((struct class_1465eaa20 *)(*(uint64_u *)&local_130[32]))->sub_145e0df00(((struct s_14013b5a0_40 *)(a8)));
    v8 = (void *)(((uint32_t)*(uint16_u *)a3 << 4) + (a1->f0x100_16 + a1->f0x98_64));
    sub_14016dcf0(v3, &local_f8, ((struct s_14016e410_3 *)(local_130)));
    sub_140acbf50(v8, &local_f8);
    v9 = (struct s_140b3e040_32 *)local_f8;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = ((char *)(v8)) + 8;
    *(uint32_u *)v11 = 0x34c6485e;
    v12 = *(uint16_u *)a3 | ((a1->f0x80_32 & 0xffffff00) ^ 0x34c64800);
    *(uint32_u *)v11 = v12;
    sub_14016dc20(v8, v12);
    v13 = *(uint16_u *)a3;
    *(uint16_u *)a3 = v13 + 1;
    v14 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_130[32]));
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_130[24]));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = ((struct s_140b3e040_34 *)(*(ptr_u *)&local_130[16]));
    if (v17 != NULL) {
        v18 = (struct s_140b3e040_35 *)v17->f0x18_64;
        v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
        if (v18 != NULL) {
            v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
    }
    v21 = *(ptr_u *)&local_130[8];
    v22 = *(uint32_u *)local_130;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 80;
        } while (v23 != v24);
        v21 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v41 = *(ptr_u *)&local_f0[80];
    v42 = *(uint32_u *)&local_f0[72];
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 80;
        } while (v43 != v44);
        v41 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v61 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v61 != NULL) {
        v62 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
        if (v62 == 1) {
            VCALL(v61, 0)(v61, 1);
        }
    }
    v63 = (void *)local_148;
    if (v63 != NULL) {
        VCALL(v63, 0)(v63, 1);
    }
    v64 = (void *)local_140;
    if (v64 == NULL) {
        v1 = v13;
    } else {
        VCALL(v64, 0)(v64, 1);
        v1 = v13;
    }
    return v1;
}
