#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140047d40.h"
#include "unsorted/14006e840.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401ce310.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140869560.h"
#include "unsorted/140a2c340.h"
#include "unsorted/140acba60.h"
#include "unsorted/140d5ce30.h"
#include "unsorted/141991e20.h"
#include "unsorted/141c7e5c0.h"
#include "unsorted/141c7e730.h"
#include "unsorted/141c7e9e0.h"
#include "unsorted/141c7ead0.h"
#include "unsorted/141c7ec80.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144380300.h"
#include "unsorted/144380ac0.h"
#include "unsorted/144380e80.h"
#include "unsorted/1443818d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145077c60.h"
#include "unsorted/145088850.h"
#include "unsorted/1454799b0.h"
#include "unsorted/145e0df00.h"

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
                v12 = *(uint32_u *)(v11 - 4);
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v13 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v13 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v12, local_68);
                }
                v14 = *(uint32_u *)v11;
                if (v14 == 0) {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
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
                v24 = *(uint32_u *)(v19 - 12);
                if (v24 == 0) {
                    v25 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v25 = (uint32_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_68[8])), v24, local_68);
                }
                v26 = *(uint32_u *)(v19 - 8);
                if (v26 == 0) {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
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
        v205, v207, v210, v211, v212, v214, v219, v220, v222, v225, v226, v227, v229, v235, v237, v239,
        v243, v244, v245, v246, v249, v252, v253, v254;
    uint16_t v2, v11, v19, v20, v21, v22, v27, v33, v48, v49, v50, v51, v55, v58, v64, v78, v79, v80,
        v81, v86, v92, v93, v94, v95, v100, v109, v117, v127, v128, v129, v130, v135, v140, v141, v142,
        v143, v149, v156, v166, v170, v177, v178, v179, v181, v188, v209, v216, v224, v231, v255;
    uint32_t v6, v7, v14, v26, v39, v43, v54, v57, v69, v73, v85, v99, v113, v116, v121, v123, v134, v148,
        v164, v165, v171, v185, v187, v199, v203, v206, v215, v218, v221, v230, v238;
    void *v10, *v12, *v13, *v15, *v23, *v24, *v25, *v29, *v30, *v40, *v41, *v52, *v53, *v56, *v61, *v71,
        *v72, *v74, *v82, *v83, *v84, *v87, *v96, *v97, *v101, *v105, *v114, *v115, *v118, *v119, *v120,
        *v122, *v131, *v132, *v133, *v137, *v144, *v145, *v146, *v147, *v151, *v152, *v162, *v163, *v169,
        *v180, *v182, *v183, *v184, *v186, *v190, *v191, *v193, *v194, *v195, *v196, *v208, *v213, *v223,
        *v228, *v242, *v248, *v251;
    struct s_140b3a1d0_46 *v18;
    uint128_t v28, v59, v88, v91, v104, v136, v150, v189;
    struct s_140b3a1d0_33 *v35;
    struct s_140b3a1d0_34 *v42;
    struct s_140b3a1d0_35 *v47;
    struct s_140b3a1d0_38 *v62;
    struct s_140b3a1d0_39 *v70;
    int8_t v75, v124, v160, v217, v232, v236, v240, v241, v247, v250;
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
    if (__builtin_expect(!!(v2 != 0), 0)) {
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
    if (__builtin_expect(!!(v6 != 0), 0)) {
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
            if (__builtin_expect(!!(v14 != 0), 0)) {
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
    if (__builtin_expect(!!(v35->f0x17c_32 != 0), 0)) {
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
                if (__builtin_expect(!!(v57 == 0), 1)) {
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
                    v62 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_9a[42]));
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
                            v106 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_9a[42]));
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
                        if (v89 >= v70->f0x4_32) break;
                        v90 = v90 + 20;
                    }
                }
            }
            v35 = ((struct s_140b3a1d0_33 *)(*(ptr_u *)&local_ac[4]));
            v69 = v69 + *(uint32_u *)&local_9a[2];
            v68 = v68 + 1;
            if (__builtin_expect(!!(v68 >= v35->f0x18c_32), 0)) {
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
                        v153 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_9a[42]));
                        *(uint32_u *)&local_c8[4] = *(uint32_u *)(g_1465f5590 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 16) << 2));
                        *(uint32_u *)&local_c8[8] = *(uint32_u *)(g_1465c33c0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 12) << 2));
                        *(uint32_u *)&local_c8[12] = *(uint32_u *)(g_1465c32f0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 8) << 2));
                        *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_1465c33a0 + ((uint64_t)*(uint32_u *)(((char *)(v146)) - 4) << 2));
                        v154 = sub_140b3d510(((struct s_140b3d000_0 *)(*(uint64_u *)&local_e4[4])), ((void *)(v153->f0x98_64)), local_9a, *(uint32_u *)v147, *(uint32_u *)v152, *(uint32_u *)(((char *)(v146)) - 32), *(uint32_u *)(((char *)(v146)) - 28), *(uint32_u *)(((char *)(v146)) - 24), *(uint32_u *)(((char *)(v146)) - 20), ((uint64_t)(local_c8)), *(uint32_u *)v146, *(uint32_u *)(((char *)(v146)) + 4), *(uint8_t *)(((char *)(v146)) + 9));
                        v155 = *(uint64_u *)&local_9a[18] + v138;
                        *(uint32_u *)v155 = ((uint128_t)*(uint32_u *)v155 & 0x8000fffd) | insert128((uint128_t)((uint32_t)((uint16_t)v154 != 0xffff) << 1), (uint16_t)((uint32_t)v154 & 0x7fff), 16, 16);
                    }
                    v139 = v139 + 1;
                    a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
                    if (v139 >= *(uint32_u *)v120) {
                        v123 = *(uint32_u *)&local_9a[2];
                        break;
                    }
                    v138 = v138 + 20;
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
                        v192 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_9a[42]));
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
                if (!(v215 == 0)) {
                    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[12])), v215, local_e4);
                    v216 = *(uint32_u *)local_e4;
                } else {
                    v216 = 0xffff;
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
            if (v205 >= v206) break;
            v204 = v204 + 56;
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
                if (v224 == 0) {
                    v225 = 0;
                } else {
                    v226 = a1->f0xfc_16;
                    if (__builtin_expect(!!(v226 + ((uint64_t)v224 << 3) > a1->f0xa0_64), 0)) {
                        v225 = 0;
                    } else {
                        v227 = v226 + a1->f0x98_64;
                        v225 = ((uint8_t)v227 & 3) != 0 ? 0 : v227;
                    }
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
            if (v220 >= v221) break;
            v219 = v219 + 56;
        }
    }
    v233 = ((struct s_140b3a1d0_37 *)(*(ptr_u *)(a1->f0x80_64 + 536)));
    if (v233 == NULL) {
        return;
    }
    v234 = v233->f0x4_32;
    v235 = v234 + (uint64_t)v233 + 4;
    v236 = v233->f0x9_8;
    if (v236 == 0) {
        return;
    }
    v237 = 0;
    v238 = (v235 & 0xffffffffffff0000) | 3;
    do {
        v239 = (v234 != 1 ? v235 : 0) + (v237 << 3);
        v240 = *(uint8_t *)v239;
        if (v240 == 48) {
            v241 = *(uint8_t *)(v239 + 2);
            if (a1->f0xe2_16 <= (uint16_t)v241) goto continue_b51;
            v242 = (void *)a1->f0x98_64;
            v243 = ((uint32_t)v241 << 4) + (a1->f0xe0_16 + (uint64_t)v242);
            if (*(uint16_u *)(v243 + 14) == 0) goto continue_b51;
            v244 = a1->f0xe4_16;
            v245 = *(uint16_u *)(v243 + 12);
            v246 = (uint64_t)v242 + v244 + v245 * 20 + 14;
        } else if (v240 == 46) {
            v247 = *(uint8_t *)(v239 + 2);
            if (a1->f0xda_16 <= (uint16_t)v247) goto continue_b51;
            v248 = (void *)a1->f0x98_64;
            v249 = ((uint32_t)v247 << 4) + (a1->f0xd8_16 + (uint64_t)v248);
            if (*(uint16_u *)(v249 + 10) == 0) goto continue_b51;
            v246 = (uint64_t)v248 + a1->f0xdc_16 + (uint64_t)*(uint16_u *)(v249 + 8) * 24 + 18;
        } else {
            if (v240 != 28) goto continue_b51;
            v250 = *(uint8_t *)(v239 + 2);
            if (a1->f0xea_16 <= (uint16_t)v250) goto continue_b51;
            v251 = (void *)a1->f0x98_64;
            v252 = ((uint32_t)v250 << 4) + (a1->f0xe8_16 + (uint64_t)v251);
            if (*(uint16_u *)(v252 + 12) == 0) goto continue_b51;
            v253 = a1->f0xec_16;
            v254 = *(uint16_u *)(v252 + 10);
            v246 = (uint64_t)v251 + v253 + v254 * 20 + 14;
        }
        v255 = *(uint16_u *)v246;
        if (((uint8_t)v255 & 1) != 0) {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            if ((uint16_t)v237 == (uint16_t)(((uint32_t)v255 >> 4) + (((uint32_t)v255 >> 1) & 7))) {
                *(uint16_u *)v246 = ((uint32_t)v255 & 0xfffffff1) | ((uint32_t)((uint64_t)v255 + 2) & 0xe);
            }
        } else {
            a1 = ((struct s_140869770_0 *)(*(ptr_u *)&local_e4[4]));
            if (((uint8_t)v255 & 2) == 0) {
                *(uint16_u *)v246 = v238;
            }
        }
    continue_b51:
        v237 = v237 + 1;
        v238 = v238 + 16;
    } while (v236 != v237);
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
    uint64_t v1, v7, v19, v34, v43, v44, v46, v48, v55, v139, v140, v142, v148, v152, v237, v238, v240,
        v246, v250;
    uint8_t v2, v3;
    uint32_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v35, v36, v37, v38, v40, v41, v42, v45, v49, v51, v54, v57,
        v59, v60, v62, v63, v64, v66, v68, v69, v71, v72, v73, v74, v76, v77, v79, v80, v81, v82, v84,
        v85, v87, v88, v89, v90, v92, v93, v95, v96, v97, v98, v100, v101, v103, v104, v105, v106, v108,
        v109, v111, v112, v113, v114, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v133, v134, v136, v137, v138, v141, v143, v145, v146, v151, v154, v156,
        v157, v159, v160, v161, v163, v165, v166, v168, v169, v170, v171, v173, v174, v176, v177, v178,
        v179, v181, v182, v184, v185, v186, v187, v189, v190, v192, v193, v194, v195, v197, v198, v200,
        v201, v202, v203, v205, v206, v208, v209, v210, v211, v213, v214, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v229, v231, v232, v234, v235, v236, v239, v241, v243,
        v244, v249, v252, v254, v255, v257, v258, v259, v261, v263, v264, v266, v267, v268, v269, v271,
        v272, v274, v275, v276, v277, v279, v280, v282, v283, v284, v285, v287, v288, v290, v291, v292,
        v293, v295, v296, v298, v299, v300, v301, v303, v304, v306, v307, v308, v309, v311, v312, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324;
    void *v17, *v39, *v47, *v50, *v52, *v53, *v56, *v61, *v65, *v70, *v78, *v86, *v94, *v102, *v110, *v118,
        *v135, *v144, *v147, *v149, *v150, *v153, *v158, *v162, *v167, *v175, *v183, *v191, *v199, *v207,
        *v215, *v233, *v242, *v245, *v247, *v248, *v251, *v256, *v260, *v265, *v273, *v281, *v289, *v297,
        *v305, *v313;
    struct s_140b3baa0_32 *v29, *v132, *v230;
    uint128_t v58, v67, v75, v83, v91, v99, v107, v115, v155, v164, v172, v180, v188, v196, v204, v212,
        v253, v262, v270, v278, v286, v294, v302, v310;
    uint16_t v228;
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
    if (__builtin_expect(!!(v6 == 0 || a2->f0x1ea_8 != 1), 0)) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(((uint64_t)a2->f0x1e8_16 << 2) + 15) & 0xfffffff0;
    }
    v8 = local_54;
    v9 = a2->f0x1f4_32;
    v10 = v6 << 4;
    local_68 = a3;
    v11 = v8 << 4;
    v12 = v9 << 4;
    if (v9 == 0 || a2->f0x222_8 != 1) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(((uint64_t)a2->f0x220_16 << 2) + 15) & 0xfffffff0;
    }
    v14 = (v5 << 4) + v11;
    v15 = v4 + v14;
    v16 = (uint32_t)(v10 + v7) + v12 + v15 + v13;
    if (__builtin_expect(!!(a1->f0x54_32 >= v16), 0)) {
        v17 = (void *)a1->f0x58_64;
    } else if (a1->f0x50_32 >= v16) {
        v17 = (void *)a1->f0x58_64;
    } else {
        v17 = (void *)sub_144d9c140(1, v16);
        a1 = (struct s_140b3baa0_0 *)local_70;
        v18 = a1->f0x54_32;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            *(ptr_u *)&local_50[8] = v17;
            memcpy(((void *)(*(uint64_u *)&local_50[8])), ((void *)(a1->f0x58_64)), v18);
            a1 = (struct s_140b3baa0_0 *)local_70;
            v17 = *(ptr_u *)&local_50[8];
        }
        v19 = a1->f0x58_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            *(ptr_u *)&local_50[8] = v17;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19,   &v19);
            v17 = *(ptr_u *)&local_50[8];
            a1 = (struct s_140b3baa0_0 *)local_70;
        }
        a1->f0x58_64 = (uint64_t)v17;
        a1->f0x50_32 = v16;
        v3 = a2->f0x1b2_8;
    }
    v20 = local_54;
    a1->f0x54_32 = v16;
    a1->f0x64_32 = 0;
    a1->f0x68_64 = (uint64_t)v17;
    a1->f0x60_32 = v20;
    *(uint128_t *)&a1->f0x70_32 = 0;
    v21 = a2->f0x184_32;
    a1->f0x78_64 = (uint64_t)v17 + v11;
    a1->f0x70_32 = v21;
    if (v3 != 1) {
        v22 = v14;
    } else {
        *(uint128_t *)&a1->f0xa0_32 = 0;
        v23 = a2->f0x1b0_16;
        a1->f0xa8_64 = v14 + (uint64_t)v17;
        a1->f0xa0_32 = v23;
        v22 = v15;
    }
    if (a2->f0x1bc_32 != 0) {
        *(uint128_t *)&a1->f0x80_32 = 0;
        v24 = v22 + v10;
        v25 = a2->f0x1bc_32;
        a1->f0x88_64 = v22 + (uint64_t)v17;
        a1->f0x80_32 = v25;
        if (__builtin_expect(!!(a2->f0x1ea_8 != 1), 0)) {
            v22 = v24;
        } else {
            *(uint128_t *)&a1->f0xb0_32 = 0;
            v26 = a2->f0x1e8_16;
            a1->f0xb8_64 = v24 + (uint64_t)v17;
            a1->f0xb0_32 = v26;
            v22 = (uint32_t)v7 + v24;
        }
    }
    if (a2->f0x1f4_32 != 0) {
        *(uint128_t *)&a1->f0x90_32 = 0;
        v27 = a2->f0x1f4_32;
        a1->f0x98_64 = v22 + (uint64_t)v17;
        a1->f0x90_32 = v27;
        if (a2->f0x222_8 == 1) {
            *(uint128_t *)&a1->f0xc0_32 = 0;
            v28 = a2->f0x220_16;
            a1->f0xc8_64 = v22 + v12 + (uint64_t)v17;
            a1->f0xc0_32 = v28;
        }
    }
    a1->f0x64_32 = local_54;
    memset(v17, 0, v11);
    v29 = (struct s_140b3baa0_32 *)local_70;
    v30 = a2->f0x184_32;
    v31 = local_64;
    v32 = v29->f0x74_32;
    if (v32 < v30 && v29->f0x70_32 < v30) {
        if (v32 != 0) {
            memcpy(0, ((void *)(v29->f0x78_64)), (uint64_t)v32 << 4);
            v29 = (struct s_140b3baa0_32 *)local_70;
        }
        a1->f0x70_32 = v30;
    }
    v29->f0x74_32 = v30;
    if (a2->f0x1b2_8 != 1) {
        v33 = local_68;
        v34 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 384)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 112)), v33);
        v29 = (struct s_140b3baa0_32 *)local_70;
        v35 = (uint16_t)v31 + (uint32_t)v34;
        v36 = v33;
    } else {
        v37 = a2->f0x1b0_16;
        v38 = v29->f0xa4_32;
        if (v38 < v37) {
            if (v29->f0xa0_32 < v37) {
                if (v38 != 0) {
                    memcpy(0, ((void *)(v29->f0xa8_64)), (uint64_t)v38 << 2);
                    v29 = (struct s_140b3baa0_32 *)local_70;
                }
                v29->f0xa0_32 = v37;
            }
        }
        v29->f0xa4_32 = v37;
        v39 = (void *)a2->f0x1a8_64;
        v40 = a2->f0x1a0_32 << 4;
        if (v40 == 0) {
            v41 = 0;
        } else {
            v41 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) break;
                v42 = v41 + 1;
                if (v40 == v42) {
                    v41 = v40;
                    break;
                }
                v41 = v42;
            }
        }
        v43 = (uint64_t)v40 * 9;
        v44 = (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3);
        if (v44 == v43) {
            v45 = v30;
            v35 = v31;
            v34 = v40;
        } else {
            v46 = v44 + 16;
            do {
                v47 = ((char *)(v39)) + v46;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v47, local_50) == 0) {
                    v29 = (struct s_140b3baa0_32 *)local_70;
                    v48 = *(uint16_u *)(((char *)(v47)) + 4);
                    v49 = v29->f0xd4_32;
                    v50 = (void *)v29->f0xa8_64;
                    local_64 = local_64 + 1;
                    v51 = v49 == -1 ? 0 : v49;
                } else {
                    v29 = (struct s_140b3baa0_32 *)local_70;
                    v51 = *(uint32_u *)local_50;
                    v50 = (void *)v29->f0xa8_64;
                    v48 = *(uint16_u *)(((char *)(v47)) + 4);
                }
                *(uint32_u *)(((char *)(v50)) + (v48 << 2)) = v51;
                if (v41 == v40) {
                    v34 = v40;
                    goto continue_b62;
                }
                v34 = v41 + 1;
                for (;;) {
                    if ((uint32_t)v34 >= v40) {
                        if ((uint32_t)v34 == v40) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint32_t)v34 & 0xf)))) goto continue_b62;
                    v34 = (uint32_t)v34 + 1;
                }
                v34 = v40;
            continue_b62:
                v46 = (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint64_t)((uint32_t)v34 & 0xf) << 3) + 16;
                v41 = v34;
            } while (v46 != v43 + 16);
            v45 = v29->f0x74_32;
            v35 = local_64;
        }
        if (v45 != 0) {
            v52 = (void *)v29->f0x78_64;
            v34 = a2->f0x188_64;
            v53 = (void *)a2->f0x1a8_64;
            v54 = a2->f0x1a0_32 - 1;
            v55 = 0;
            do {
                v56 = (void *)(v34 + v55 * 40);
                v57 = *(uint32_u *)v56;
                v58 = (uint8_t)v57 & 0x7f;
                v59 = v57 >> 7;
                for (;;) {
                    v60 = v59 & v54;
                    v61 = ((char *)(v53)) + (uint64_t)v60 * 144;
                    v62 = movemask8x16(v_eq8x16(v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v61));
                    if (v62 == 0) goto continue_140b3bfe0;
                    v63 = (uint16_t)v62;
                    do {
                        v64 = ctz32(v63);
                        if (*(uint32_u *)(((char *)(v61)) + ((uint64_t)v64 << 3) + 16) != v57) goto continue_140b3bfd9;
                        v65 = ((char *)(v52)) + (v55 << 4);
                        *(uint16_u *)v65 = *(uint16_u *)((uint64_t)(((v60 << 4) | v64) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v64 & 0xf) << 3) + 20);
                        v66 = *(uint32_u *)(((char *)(v56)) + 4);
                        v67 = (uint8_t)v66 & 0x7f;
                        v68 = v66 >> 7;
                        for (;;) {
                            v69 = v68 & v54;
                            v70 = ((char *)(v53)) + (uint64_t)v69 * 144;
                            v71 = movemask8x16(v_eq8x16(v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v70));
                            if (v71 == 0) goto continue_140b3c05d;
                            v72 = (uint16_t)v71;
                            do {
                                v73 = ctz32(v72);
                                if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v73 << 3) + 16) != v66) goto continue_140b3c056;
                                *(uint16_u *)(((char *)(v65)) + 2) = *(uint16_u *)((uint64_t)(((v69 << 4) | v73) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v73 & 0xf) << 3) + 20);
                                v74 = *(uint32_u *)(((char *)(v56)) + 8);
                                v75 = (uint8_t)v74 & 0x7f;
                                v76 = v74 >> 7;
                                for (;;) {
                                    v77 = v76 & v54;
                                    v78 = ((char *)(v53)) + (uint64_t)v77 * 144;
                                    v79 = movemask8x16(v_eq8x16(v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v78));
                                    if (v79 == 0) goto continue_140b3c0d4;
                                    v80 = (uint16_t)v79;
                                    do {
                                        v81 = ctz32(v80);
                                        if (*(uint32_u *)(((char *)(v78)) + ((uint64_t)v81 << 3) + 16) != v74) goto continue_140b3c0cd;
                                        *(uint16_u *)(((char *)(v65)) + 4) = *(uint16_u *)((uint64_t)(((v77 << 4) | v81) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v81 & 0xf) << 3) + 20);
                                        v82 = *(uint32_u *)(((char *)(v56)) + 12);
                                        v83 = (uint8_t)v82 & 0x7f;
                                        v84 = v82 >> 7;
                                        for (;;) {
                                            v85 = v84 & v54;
                                            v86 = ((char *)(v53)) + (uint64_t)v85 * 144;
                                            v87 = movemask8x16(v_eq8x16(v_shuffle8x16(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v86));
                                            if (v87 == 0) goto continue_140b3c14b;
                                            v88 = (uint16_t)v87;
                                            do {
                                                v89 = ctz32(v88);
                                                if (*(uint32_u *)(((char *)(v86)) + ((uint64_t)v89 << 3) + 16) != v82) goto continue_140b3c144;
                                                *(uint16_u *)(((char *)(v65)) + 6) = *(uint16_u *)((uint64_t)(((v85 << 4) | v89) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v89 & 0xf) << 3) + 20);
                                                v90 = *(uint32_u *)(((char *)(v56)) + 16);
                                                v91 = (uint8_t)v90 & 0x7f;
                                                v92 = v90 >> 7;
                                                for (;;) {
                                                    v93 = v92 & v54;
                                                    v94 = ((char *)(v53)) + (uint64_t)v93 * 144;
                                                    v95 = movemask8x16(v_eq8x16(v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v94));
                                                    if (v95 == 0) goto continue_140b3c1c2;
                                                    v96 = (uint16_t)v95;
                                                    do {
                                                        v97 = ctz32(v96);
                                                        if (*(uint32_u *)(((char *)(v94)) + ((uint64_t)v97 << 3) + 16) != v90) goto continue_140b3c1bb;
                                                        *(uint16_u *)(((char *)(v65)) + 8) = *(uint16_u *)((uint64_t)(((v93 << 4) | v97) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v97 & 0xf) << 3) + 20);
                                                        v98 = *(uint32_u *)(((char *)(v56)) + 20);
                                                        v99 = (uint8_t)v98 & 0x7f;
                                                        v100 = v98 >> 7;
                                                        for (;;) {
                                                            v101 = v100 & v54;
                                                            v102 = ((char *)(v53)) + (uint64_t)v101 * 144;
                                                            v103 = movemask8x16(v_eq8x16(v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v102));
                                                            if (v103 == 0) goto continue_140b3c239;
                                                            v104 = (uint16_t)v103;
                                                            do {
                                                                v105 = ctz32(v104);
                                                                if (*(uint32_u *)(((char *)(v102)) + ((uint64_t)v105 << 3) + 16) != v98) goto continue_140b3c232;
                                                                *(uint16_u *)(((char *)(v65)) + 10) = *(uint16_u *)((uint64_t)(((v101 << 4) | v105) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v105 & 0xf) << 3) + 20);
                                                                v106 = *(uint32_u *)(((char *)(v56)) + 24);
                                                                v107 = (uint8_t)v106 & 0x7f;
                                                                v108 = v106 >> 7;
                                                                for (;;) {
                                                                    v109 = v108 & v54;
                                                                    v110 = ((char *)(v53)) + (uint64_t)v109 * 144;
                                                                    v111 = movemask8x16(v_eq8x16(v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v110));
                                                                    if (v111 == 0) goto continue_140b3c2b0;
                                                                    v112 = (uint16_t)v111;
                                                                    do {
                                                                        v113 = ctz32(v112);
                                                                        if (*(uint32_u *)(((char *)(v110)) + ((uint64_t)v113 << 3) + 16) != v106) goto continue_140b3c2a9;
                                                                        *(uint16_u *)(((char *)(v65)) + 12) = *(uint16_u *)((uint64_t)(((v109 << 4) | v113) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v113 & 0xf) << 3) + 20);
                                                                        v114 = *(uint32_u *)(((char *)(v56)) + 28);
                                                                        v115 = (uint8_t)v114 & 0x7f;
                                                                        v116 = v114 >> 7;
                                                                        for (;;) {
                                                                            v117 = v116 & v54;
                                                                            v118 = ((char *)(v53)) + (uint64_t)v117 * 144;
                                                                            v119 = movemask8x16(v_eq8x16(v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v118));
                                                                            if (v119 == 0) goto continue_140b3c328;
                                                                            v120 = (uint16_t)v119;
                                                                            do {
                                                                                v121 = ctz32(v120);
                                                                                if (*(uint32_u *)(((char *)(v118)) + ((uint64_t)v121 << 3) + 16) == v114) goto break_140b3c32d;
                                                                                v122 = (v120 - 1) & v120;
                                                                                v120 = v122;
                                                                            } while (v120 != 0);
                                                                        continue_140b3c328:
                                                                            v116 = v117 + 1;
                                                                        }
                                                                    continue_140b3c2a9:
                                                                        v123 = (v112 - 1) & v112;
                                                                        v112 = v123;
                                                                    } while (v112 != 0);
                                                                continue_140b3c2b0:
                                                                    v108 = v109 + 1;
                                                                }
                                                            continue_140b3c232:
                                                                v124 = (v104 - 1) & v104;
                                                                v104 = v124;
                                                            } while (v104 != 0);
                                                        continue_140b3c239:
                                                            v100 = v101 + 1;
                                                        }
                                                    continue_140b3c1bb:
                                                        v125 = (v96 - 1) & v96;
                                                        v96 = v125;
                                                    } while (v96 != 0);
                                                continue_140b3c1c2:
                                                    v92 = v93 + 1;
                                                }
                                            continue_140b3c144:
                                                v126 = (v88 - 1) & v88;
                                                v88 = v126;
                                            } while (v88 != 0);
                                        continue_140b3c14b:
                                            v84 = v85 + 1;
                                        }
                                    continue_140b3c0cd:
                                        v127 = (v80 - 1) & v80;
                                        v80 = v127;
                                    } while (v80 != 0);
                                continue_140b3c0d4:
                                    v76 = v77 + 1;
                                }
                            continue_140b3c056:
                                v128 = (v72 - 1) & v72;
                                v72 = v128;
                            } while (v72 != 0);
                        continue_140b3c05d:
                            v68 = v69 + 1;
                        }
                    continue_140b3bfd9:
                        v129 = (v63 - 1) & v63;
                        v63 = v129;
                    } while (v63 != 0);
                continue_140b3bfe0:
                    v59 = v60 + 1;
                }
            break_140b3c32d:
                v55 = v55 + 1;
                *(uint16_u *)(((char *)(v65)) + 14) = *(uint16_u *)((uint64_t)(((v117 << 4) | v121) >> 4) * 144 + a2->f0x1a8_64 + ((uint64_t)(v121 & 0xf) << 3) + 20);
            } while (v55 != v45);
            v29 = (struct s_140b3baa0_32 *)local_70;
        }
        v36 = local_68;
    }
    v130 = a2->f0x1bc_32;
    if (v130 != 0) {
        v131 = v29->f0x84_32;
        if (v131 >= v130 || v29->f0x80_32 >= v130) {
            v132 = v29;
        } else {
            if (v131 == 0) {
                v132 = v29;
            } else {
                memcpy(0, ((void *)(v29->f0x88_64)), (uint64_t)v131 << 4);
                v132 = (struct s_140b3baa0_32 *)local_70;
            }
            v29->f0x80_32 = v130;
        }
        v132->f0x84_32 = v130;
        if (a2->f0x1ea_8 != 1) {
            v34 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 440)), ((struct s_140003fc0_0 *)(((char *)((void *)v29)) + 128)), v36);
            v29 = (struct s_140b3baa0_32 *)local_70;
            v35 = v35 + (uint32_t)v34;
        } else {
            v133 = a2->f0x1e8_16;
            v134 = v132->f0xb4_32;
            if (v134 < v133) {
                if (v132->f0xb0_32 < v133) {
                    if (v134 != 0) {
                        memcpy(0, ((void *)(v132->f0xb8_64)), (uint64_t)v134 << 2);
                        v132 = (struct s_140b3baa0_32 *)local_70;
                    }
                    v132->f0xb0_32 = v133;
                }
            }
            v132->f0xb4_32 = v133;
            v135 = (void *)a2->f0x1e0_64;
            v136 = a2->f0x1d8_32 << 4;
            if (v136 == 0) {
                v137 = 0;
            } else {
                v137 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v135)) + (uint64_t)(v137 >> 4) * 144 + (v137 & 0xf)))) break;
                    v138 = v137 + 1;
                    if (v136 == v138) {
                        v137 = v136;
                        break;
                    }
                    v137 = v138;
                }
            }
            v139 = (uint64_t)v136 * 9;
            v140 = (uint64_t)(v137 >> 4) * 144 + ((uint64_t)(v137 & 0xf) << 3);
            if (v140 == v139) {
                v141 = v130;
                v34 = v136;
            } else {
                v142 = v140 + 16;
                v143 = v35;
                do {
                    v144 = ((char *)(v135)) + v142;
                    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v144, local_50) == 0) {
                        v132 = (struct s_140b3baa0_32 *)local_70;
                        v145 = v132->f0xd4_32;
                        v146 = v145 == -1 ? 0 : v145;
                        v147 = (void *)v132->f0xb8_64;
                        v148 = *(uint16_u *)(((char *)(v144)) + 4);
                        v143 = v143 + 1;
                    } else {
                        v132 = (struct s_140b3baa0_32 *)local_70;
                        v146 = *(uint32_u *)local_50;
                        v147 = (void *)v132->f0xb8_64;
                        v148 = *(uint16_u *)(((char *)(v144)) + 4);
                    }
                    *(uint32_u *)(((char *)(v147)) + (v148 << 2)) = v146;
                    if (v137 == v136) {
                        v34 = v136;
                        goto continue_b149;
                    }
                    v34 = v137 + 1;
                    for (;;) {
                        if ((uint32_t)v34 >= v136) {
                            if ((uint32_t)v34 == v136) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v135)) + (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint32_t)v34 & 0xf)))) goto continue_b149;
                        v34 = (uint32_t)v34 + 1;
                    }
                    v34 = v136;
                continue_b149:
                    v142 = (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint64_t)((uint32_t)v34 & 0xf) << 3) + 16;
                    v137 = v34;
                } while (v142 != v139 + 16);
                v141 = v132->f0x84_32;
                v35 = v143;
            }
            if (v141 != 0) {
                v149 = (void *)v132->f0x88_64;
                v34 = a2->f0x1c0_64;
                v150 = (void *)a2->f0x1e0_64;
                v151 = a2->f0x1d8_32 - 1;
                v152 = 0;
                do {
                    v153 = (void *)(v34 + v152 * 40);
                    v154 = *(uint32_u *)v153;
                    v155 = (uint8_t)v154 & 0x7f;
                    v156 = v154 >> 7;
                    for (;;) {
                        v157 = v156 & v151;
                        v158 = ((char *)(v150)) + (uint64_t)v157 * 144;
                        v159 = movemask8x16(v_eq8x16(v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v158));
                        if (v159 == 0) goto continue_140b3c5e3;
                        v160 = (uint16_t)v159;
                        do {
                            v161 = ctz32(v160);
                            if (*(uint32_u *)(((char *)(v158)) + ((uint64_t)v161 << 3) + 16) != v154) goto continue_140b3c5dc;
                            v162 = ((char *)(v149)) + (v152 << 4);
                            *(uint16_u *)v162 = *(uint16_u *)((uint64_t)(((v157 << 4) | v161) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v161 & 0xf) << 3) + 20);
                            v163 = *(uint32_u *)(((char *)(v153)) + 4);
                            v164 = (uint8_t)v163 & 0x7f;
                            v165 = v163 >> 7;
                            for (;;) {
                                v166 = v165 & v151;
                                v167 = ((char *)(v150)) + (uint64_t)v166 * 144;
                                v168 = movemask8x16(v_eq8x16(v_shuffle8x16(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v167));
                                if (v168 == 0) goto continue_140b3c660;
                                v169 = (uint16_t)v168;
                                do {
                                    v170 = ctz32(v169);
                                    if (*(uint32_u *)(((char *)(v167)) + ((uint64_t)v170 << 3) + 16) != v163) goto continue_140b3c659;
                                    *(uint16_u *)(((char *)(v162)) + 2) = *(uint16_u *)((uint64_t)(((v166 << 4) | v170) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v170 & 0xf) << 3) + 20);
                                    v171 = *(uint32_u *)(((char *)(v153)) + 8);
                                    v172 = (uint8_t)v171 & 0x7f;
                                    v173 = v171 >> 7;
                                    for (;;) {
                                        v174 = v173 & v151;
                                        v175 = ((char *)(v150)) + (uint64_t)v174 * 144;
                                        v176 = movemask8x16(v_eq8x16(v_shuffle8x16(v172, v172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v175));
                                        if (v176 == 0) goto continue_140b3c6d7;
                                        v177 = (uint16_t)v176;
                                        do {
                                            v178 = ctz32(v177);
                                            if (*(uint32_u *)(((char *)(v175)) + ((uint64_t)v178 << 3) + 16) != v171) goto continue_140b3c6d0;
                                            *(uint16_u *)(((char *)(v162)) + 4) = *(uint16_u *)((uint64_t)(((v174 << 4) | v178) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v178 & 0xf) << 3) + 20);
                                            v179 = *(uint32_u *)(((char *)(v153)) + 12);
                                            v180 = (uint8_t)v179 & 0x7f;
                                            v181 = v179 >> 7;
                                            for (;;) {
                                                v182 = v181 & v151;
                                                v183 = ((char *)(v150)) + (uint64_t)v182 * 144;
                                                v184 = movemask8x16(v_eq8x16(v_shuffle8x16(v180, v180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v183));
                                                if (v184 == 0) goto continue_140b3c74e;
                                                v185 = (uint16_t)v184;
                                                do {
                                                    v186 = ctz32(v185);
                                                    if (*(uint32_u *)(((char *)(v183)) + ((uint64_t)v186 << 3) + 16) != v179) goto continue_140b3c747;
                                                    *(uint16_u *)(((char *)(v162)) + 6) = *(uint16_u *)((uint64_t)(((v182 << 4) | v186) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v186 & 0xf) << 3) + 20);
                                                    v187 = *(uint32_u *)(((char *)(v153)) + 16);
                                                    v188 = (uint8_t)v187 & 0x7f;
                                                    v189 = v187 >> 7;
                                                    for (;;) {
                                                        v190 = v189 & v151;
                                                        v191 = ((char *)(v150)) + (uint64_t)v190 * 144;
                                                        v192 = movemask8x16(v_eq8x16(v_shuffle8x16(v188, v188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v191));
                                                        if (v192 == 0) goto continue_140b3c7c5;
                                                        v193 = (uint16_t)v192;
                                                        do {
                                                            v194 = ctz32(v193);
                                                            if (*(uint32_u *)(((char *)(v191)) + ((uint64_t)v194 << 3) + 16) != v187) goto continue_140b3c7be;
                                                            *(uint16_u *)(((char *)(v162)) + 8) = *(uint16_u *)((uint64_t)(((v190 << 4) | v194) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v194 & 0xf) << 3) + 20);
                                                            v195 = *(uint32_u *)(((char *)(v153)) + 20);
                                                            v196 = (uint8_t)v195 & 0x7f;
                                                            v197 = v195 >> 7;
                                                            for (;;) {
                                                                v198 = v197 & v151;
                                                                v199 = ((char *)(v150)) + (uint64_t)v198 * 144;
                                                                v200 = movemask8x16(v_eq8x16(v_shuffle8x16(v196, v196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v199));
                                                                if (v200 == 0) goto continue_140b3c83c;
                                                                v201 = (uint16_t)v200;
                                                                do {
                                                                    v202 = ctz32(v201);
                                                                    if (*(uint32_u *)(((char *)(v199)) + ((uint64_t)v202 << 3) + 16) != v195) goto continue_140b3c835;
                                                                    *(uint16_u *)(((char *)(v162)) + 10) = *(uint16_u *)((uint64_t)(((v198 << 4) | v202) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v202 & 0xf) << 3) + 20);
                                                                    v203 = *(uint32_u *)(((char *)(v153)) + 24);
                                                                    v204 = (uint8_t)v203 & 0x7f;
                                                                    v205 = v203 >> 7;
                                                                    for (;;) {
                                                                        v206 = v205 & v151;
                                                                        v207 = ((char *)(v150)) + (uint64_t)v206 * 144;
                                                                        v208 = movemask8x16(v_eq8x16(v_shuffle8x16(v204, v204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v207));
                                                                        if (v208 == 0) goto continue_140b3c8b3;
                                                                        v209 = (uint16_t)v208;
                                                                        do {
                                                                            v210 = ctz32(v209);
                                                                            if (*(uint32_u *)(((char *)(v207)) + ((uint64_t)v210 << 3) + 16) != v203) goto continue_140b3c8ac;
                                                                            *(uint16_u *)(((char *)(v162)) + 12) = *(uint16_u *)((uint64_t)(((v206 << 4) | v210) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v210 & 0xf) << 3) + 20);
                                                                            v211 = *(uint32_u *)(((char *)(v153)) + 28);
                                                                            v212 = (uint8_t)v211 & 0x7f;
                                                                            v213 = v211 >> 7;
                                                                            for (;;) {
                                                                                v214 = v213 & v151;
                                                                                v215 = ((char *)(v150)) + (uint64_t)v214 * 144;
                                                                                v216 = movemask8x16(v_eq8x16(v_shuffle8x16(v212, v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v215));
                                                                                if (v216 == 0) goto continue_140b3c92b;
                                                                                v217 = (uint16_t)v216;
                                                                                do {
                                                                                    v218 = ctz32(v217);
                                                                                    if (*(uint32_u *)(((char *)(v215)) + ((uint64_t)v218 << 3) + 16) == v211) goto break_140b3c930;
                                                                                    v219 = (v217 - 1) & v217;
                                                                                    v217 = v219;
                                                                                } while (v217 != 0);
                                                                            continue_140b3c92b:
                                                                                v213 = v214 + 1;
                                                                            }
                                                                        continue_140b3c8ac:
                                                                            v220 = (v209 - 1) & v209;
                                                                            v209 = v220;
                                                                        } while (v209 != 0);
                                                                    continue_140b3c8b3:
                                                                        v205 = v206 + 1;
                                                                    }
                                                                continue_140b3c835:
                                                                    v221 = (v201 - 1) & v201;
                                                                    v201 = v221;
                                                                } while (v201 != 0);
                                                            continue_140b3c83c:
                                                                v197 = v198 + 1;
                                                            }
                                                        continue_140b3c7be:
                                                            v222 = (v193 - 1) & v193;
                                                            v193 = v222;
                                                        } while (v193 != 0);
                                                    continue_140b3c7c5:
                                                        v189 = v190 + 1;
                                                    }
                                                continue_140b3c747:
                                                    v223 = (v185 - 1) & v185;
                                                    v185 = v223;
                                                } while (v185 != 0);
                                            continue_140b3c74e:
                                                v181 = v182 + 1;
                                            }
                                        continue_140b3c6d0:
                                            v224 = (v177 - 1) & v177;
                                            v177 = v224;
                                        } while (v177 != 0);
                                    continue_140b3c6d7:
                                        v173 = v174 + 1;
                                    }
                                continue_140b3c659:
                                    v225 = (v169 - 1) & v169;
                                    v169 = v225;
                                } while (v169 != 0);
                            continue_140b3c660:
                                v165 = v166 + 1;
                            }
                        continue_140b3c5dc:
                            v226 = (v160 - 1) & v160;
                            v160 = v226;
                        } while (v160 != 0);
                    continue_140b3c5e3:
                        v156 = v157 + 1;
                    }
                break_140b3c930:
                    v152 = v152 + 1;
                    *(uint16_u *)(((char *)(v162)) + 14) = *(uint16_u *)((uint64_t)(((v214 << 4) | v218) >> 4) * 144 + a2->f0x1e0_64 + ((uint64_t)(v218 & 0xf) << 3) + 20);
                } while (v152 != v141);
                v132 = (struct s_140b3baa0_32 *)local_70;
            }
            v29 = v132;
            v36 = local_68;
        }
    }
    v227 = a2->f0x1f4_32;
    if (__builtin_expect(!!(v227 == 0), 0)) {
        v228 = v29->f0x120_16;
        v29->f0x120_16 = v35;
        return (uint16_t)v35 != v228;
    }
    v229 = v29->f0x94_32;
    if (v229 >= v227 || v29->f0x90_32 >= v227) {
        v230 = v29;
    } else {
        if (v229 == 0) {
            v230 = v29;
        } else {
            memcpy(0, ((void *)(v29->f0x98_64)), (uint64_t)v229 << 4);
            v230 = (struct s_140b3baa0_32 *)local_70;
        }
        v29->f0x90_32 = v227;
    }
    v230->f0x94_32 = v227;
    if (a2->f0x222_8 != 1) {
        v34 = sub_144292530(((struct class_146699e40 *)(local_60)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 496)), ((struct s_140003fc0_0 *)(((char *)((void *)v29)) + 144)), v36);
        v35 = v35 + (uint32_t)v34;
        v29 = (struct s_140b3baa0_32 *)local_70;
    } else {
        v231 = a2->f0x220_16;
        v232 = v230->f0xc4_32;
        if (v232 < v231) {
            if (v230->f0xc0_32 < v231) {
                if (v232 != 0) {
                    memcpy(0, ((void *)(v230->f0xc8_64)), (uint64_t)v232 << 2);
                    v230 = (struct s_140b3baa0_32 *)local_70;
                }
                v230->f0xc0_32 = v231;
            }
        }
        v230->f0xc4_32 = v231;
        v233 = (void *)a2->f0x218_64;
        v234 = a2->f0x210_32 << 4;
        if (v234 == 0) {
            v235 = 0;
        } else {
            v235 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v233)) + (uint64_t)(v235 >> 4) * 144 + (v235 & 0xf)))) break;
                v236 = v235 + 1;
                if (v234 == v236) {
                    v235 = v234;
                    break;
                }
                v235 = v236;
            }
        }
        v237 = (uint64_t)v234 * 9;
        v238 = (uint64_t)(v235 >> 4) * 144 + ((uint64_t)(v235 & 0xf) << 3);
        if (v238 == v237) {
            v239 = v227;
            v34 = v234;
        } else {
            v240 = v238 + 16;
            v241 = v35;
            do {
                v242 = ((char *)(v233)) + v240;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_60)), *(uint32_u *)v242, local_50) == 0) {
                    v230 = (struct s_140b3baa0_32 *)local_70;
                    v243 = v230->f0xd4_32;
                    v244 = v243 == -1 ? 0 : v243;
                    v245 = (void *)v230->f0xc8_64;
                    v246 = *(uint16_u *)(((char *)(v242)) + 4);
                    v241 = v241 + 1;
                } else {
                    v230 = (struct s_140b3baa0_32 *)local_70;
                    v244 = *(uint32_u *)local_50;
                    v245 = (void *)v230->f0xc8_64;
                    v246 = *(uint16_u *)(((char *)(v242)) + 4);
                }
                *(uint32_u *)(((char *)(v245)) + (v246 << 2)) = v244;
                if (v235 == v234) {
                    v34 = v234;
                    goto continue_b236;
                }
                v34 = v235 + 1;
                for (;;) {
                    if ((uint32_t)v34 >= v234) {
                        if ((uint32_t)v34 == v234) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v233)) + (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint32_t)v34 & 0xf)))) goto continue_b236;
                    v34 = (uint32_t)v34 + 1;
                }
                v34 = v234;
            continue_b236:
                v240 = (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint64_t)((uint32_t)v34 & 0xf) << 3) + 16;
                v235 = v34;
            } while (v240 != v237 + 16);
            v239 = v230->f0x94_32;
            v35 = v241;
        }
        if (v239 == 0) {
            v29 = v230;
            v228 = v29->f0x120_16;
            v29->f0x120_16 = v35;
            return (uint16_t)v35 != v228;
        }
        v247 = (void *)v230->f0x98_64;
        v34 = a2->f0x1f8_64;
        v248 = (void *)a2->f0x218_64;
        v249 = a2->f0x210_32 - 1;
        v250 = 0;
        do {
            v251 = (void *)(v34 + v250 * 40);
            v252 = *(uint32_u *)v251;
            v253 = (uint8_t)v252 & 0x7f;
            v254 = v252 >> 7;
            for (;;) {
                v255 = v254 & v249;
                v256 = ((char *)(v248)) + (uint64_t)v255 * 144;
                v257 = movemask8x16(v_eq8x16(v_shuffle8x16(v253, v253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v256));
                if (v257 == 0) goto continue_140b3cbe9;
                v258 = (uint16_t)v257;
                do {
                    v259 = ctz32(v258);
                    if (*(uint32_u *)(((char *)(v256)) + ((uint64_t)v259 << 3) + 16) != v252) goto continue_140b3cbe2;
                    v260 = ((char *)(v247)) + (v250 << 4);
                    *(uint16_u *)v260 = *(uint16_u *)((uint64_t)(((v255 << 4) | v259) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v259 & 0xf) << 3) + 20);
                    v261 = *(uint32_u *)(((char *)(v251)) + 4);
                    v262 = (uint8_t)v261 & 0x7f;
                    v263 = v261 >> 7;
                    for (;;) {
                        v264 = v263 & v249;
                        v265 = ((char *)(v248)) + (uint64_t)v264 * 144;
                        v266 = movemask8x16(v_eq8x16(v_shuffle8x16(v262, v262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v265));
                        if (v266 == 0) goto continue_140b3cc69;
                        v267 = (uint16_t)v266;
                        do {
                            v268 = ctz32(v267);
                            if (*(uint32_u *)(((char *)(v265)) + ((uint64_t)v268 << 3) + 16) != v261) goto continue_140b3cc62;
                            *(uint16_u *)(((char *)(v260)) + 2) = *(uint16_u *)((uint64_t)(((v264 << 4) | v268) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v268 & 0xf) << 3) + 20);
                            v269 = *(uint32_u *)(((char *)(v251)) + 8);
                            v270 = (uint8_t)v269 & 0x7f;
                            v271 = v269 >> 7;
                            for (;;) {
                                v272 = v271 & v249;
                                v273 = ((char *)(v248)) + (uint64_t)v272 * 144;
                                v274 = movemask8x16(v_eq8x16(v_shuffle8x16(v270, v270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v273));
                                if (v274 == 0) goto continue_140b3cce6;
                                v275 = (uint16_t)v274;
                                do {
                                    v276 = ctz32(v275);
                                    if (*(uint32_u *)(((char *)(v273)) + ((uint64_t)v276 << 3) + 16) != v269) goto continue_140b3ccdf;
                                    *(uint16_u *)(((char *)(v260)) + 4) = *(uint16_u *)((uint64_t)(((v272 << 4) | v276) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v276 & 0xf) << 3) + 20);
                                    v277 = *(uint32_u *)(((char *)(v251)) + 12);
                                    v278 = (uint8_t)v277 & 0x7f;
                                    v279 = v277 >> 7;
                                    for (;;) {
                                        v280 = v279 & v249;
                                        v281 = ((char *)(v248)) + (uint64_t)v280 * 144;
                                        v282 = movemask8x16(v_eq8x16(v_shuffle8x16(v278, v278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v281));
                                        if (v282 == 0) goto continue_140b3cd63;
                                        v283 = (uint16_t)v282;
                                        do {
                                            v284 = ctz32(v283);
                                            if (*(uint32_u *)(((char *)(v281)) + ((uint64_t)v284 << 3) + 16) != v277) goto continue_140b3cd5c;
                                            *(uint16_u *)(((char *)(v260)) + 6) = *(uint16_u *)((uint64_t)(((v280 << 4) | v284) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v284 & 0xf) << 3) + 20);
                                            v285 = *(uint32_u *)(((char *)(v251)) + 16);
                                            v286 = (uint8_t)v285 & 0x7f;
                                            v287 = v285 >> 7;
                                            for (;;) {
                                                v288 = v287 & v249;
                                                v289 = ((char *)(v248)) + (uint64_t)v288 * 144;
                                                v290 = movemask8x16(v_eq8x16(v_shuffle8x16(v286, v286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v289));
                                                if (v290 == 0) goto continue_140b3cde0;
                                                v291 = (uint16_t)v290;
                                                do {
                                                    v292 = ctz32(v291);
                                                    if (*(uint32_u *)(((char *)(v289)) + ((uint64_t)v292 << 3) + 16) != v285) goto continue_140b3cdd9;
                                                    *(uint16_u *)(((char *)(v260)) + 8) = *(uint16_u *)((uint64_t)(((v288 << 4) | v292) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v292 & 0xf) << 3) + 20);
                                                    v293 = *(uint32_u *)(((char *)(v251)) + 20);
                                                    v294 = (uint8_t)v293 & 0x7f;
                                                    v295 = v293 >> 7;
                                                    for (;;) {
                                                        v296 = v295 & v249;
                                                        v297 = ((char *)(v248)) + (uint64_t)v296 * 144;
                                                        v298 = movemask8x16(v_eq8x16(v_shuffle8x16(v294, v294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v297));
                                                        if (v298 == 0) goto continue_140b3ce5d;
                                                        v299 = (uint16_t)v298;
                                                        do {
                                                            v300 = ctz32(v299);
                                                            if (*(uint32_u *)(((char *)(v297)) + ((uint64_t)v300 << 3) + 16) != v293) goto continue_140b3ce56;
                                                            *(uint16_u *)(((char *)(v260)) + 10) = *(uint16_u *)((uint64_t)(((v296 << 4) | v300) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v300 & 0xf) << 3) + 20);
                                                            v301 = *(uint32_u *)(((char *)(v251)) + 24);
                                                            v302 = (uint8_t)v301 & 0x7f;
                                                            v303 = v301 >> 7;
                                                            for (;;) {
                                                                v304 = v303 & v249;
                                                                v305 = ((char *)(v248)) + (uint64_t)v304 * 144;
                                                                v306 = movemask8x16(v_eq8x16(v_shuffle8x16(v302, v302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v305));
                                                                if (v306 == 0) goto continue_140b3ceda;
                                                                v307 = (uint16_t)v306;
                                                                do {
                                                                    v308 = ctz32(v307);
                                                                    if (*(uint32_u *)(((char *)(v305)) + ((uint64_t)v308 << 3) + 16) != v301) goto continue_140b3ced3;
                                                                    *(uint16_u *)(((char *)(v260)) + 12) = *(uint16_u *)((uint64_t)(((v304 << 4) | v308) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v308 & 0xf) << 3) + 20);
                                                                    v309 = *(uint32_u *)(((char *)(v251)) + 28);
                                                                    v310 = (uint8_t)v309 & 0x7f;
                                                                    v311 = v309 >> 7;
                                                                    for (;;) {
                                                                        v312 = v311 & v249;
                                                                        v313 = ((char *)(v248)) + (uint64_t)v312 * 144;
                                                                        v314 = movemask8x16(v_eq8x16(v_shuffle8x16(v310, v310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v313));
                                                                        if (v314 == 0) goto continue_140b3cf57;
                                                                        v315 = (uint16_t)v314;
                                                                        do {
                                                                            v316 = ctz32(v315);
                                                                            if (*(uint32_u *)(((char *)(v313)) + ((uint64_t)v316 << 3) + 16) == v309) goto break_140b3cf5c;
                                                                            v317 = (v315 - 1) & v315;
                                                                            v315 = v317;
                                                                        } while (v315 != 0);
                                                                    continue_140b3cf57:
                                                                        v311 = v312 + 1;
                                                                    }
                                                                continue_140b3ced3:
                                                                    v318 = (v307 - 1) & v307;
                                                                    v307 = v318;
                                                                } while (v307 != 0);
                                                            continue_140b3ceda:
                                                                v303 = v304 + 1;
                                                            }
                                                        continue_140b3ce56:
                                                            v319 = (v299 - 1) & v299;
                                                            v299 = v319;
                                                        } while (v299 != 0);
                                                    continue_140b3ce5d:
                                                        v295 = v296 + 1;
                                                    }
                                                continue_140b3cdd9:
                                                    v320 = (v291 - 1) & v291;
                                                    v291 = v320;
                                                } while (v291 != 0);
                                            continue_140b3cde0:
                                                v287 = v288 + 1;
                                            }
                                        continue_140b3cd5c:
                                            v321 = (v283 - 1) & v283;
                                            v283 = v321;
                                        } while (v283 != 0);
                                    continue_140b3cd63:
                                        v279 = v280 + 1;
                                    }
                                continue_140b3ccdf:
                                    v322 = (v275 - 1) & v275;
                                    v275 = v322;
                                } while (v275 != 0);
                            continue_140b3cce6:
                                v271 = v272 + 1;
                            }
                        continue_140b3cc62:
                            v323 = (v267 - 1) & v267;
                            v267 = v323;
                        } while (v267 != 0);
                    continue_140b3cc69:
                        v263 = v264 + 1;
                    }
                continue_140b3cbe2:
                    v324 = (v258 - 1) & v258;
                    v258 = v324;
                } while (v258 != 0);
            continue_140b3cbe9:
                v254 = v255 + 1;
            }
        break_140b3cf5c:
            v250 = v250 + 1;
            *(uint16_u *)(((char *)(v260)) + 14) = *(uint16_u *)((uint64_t)(((v312 << 4) | v316) >> 4) * 144 + a2->f0x218_64 + ((uint64_t)(v316 & 0xf) << 3) + 20);
        } while (v250 != v239);
        v29 = (struct s_140b3baa0_32 *)local_70;
    }
    v228 = v29->f0x120_16;
    v29->f0x120_16 = v35;
    return (uint16_t)v35 != v228;
}

int32_t sub_140b3d000(struct s_140b3d000_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v11, v13, v17, v20, v21, v23, v42, v61;
    uint8_t v2, v6;
    struct s_14016dc90_0 *v3;
    struct s_140b3d000_32 *v8;
    void *v9, *v12, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v62, *v63;
    struct s_140b3d000_33 *v10;
    int16_t v14;
    struct class_1465eaa20 *v15;
    struct s_140b3d000_34 *v16;
    struct s_140b3d000_35 *v18;
    struct s_140b3d000_36 *v19;
    uint64_t v24, v43;
    struct s_140b3d000_37 *v60;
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
    v3 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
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
        v11 = v10->f0x10_32;
        v10->f0x10_32 = v11 - 1;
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
        v17 = v16->f0x10_32;
        v16->f0x10_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    v18 = ((struct s_140b3d000_35 *)(*(ptr_u *)&local_130[16]));
    if (v18 != NULL) {
        v19 = (struct s_140b3d000_36 *)v18->f0x18_64;
        v20 = v18->f0x10_32;
        v18->f0x10_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
        if (v19 != NULL) {
            v21 = v19->f0x10_32;
            v19->f0x10_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        }
    }
    v22 = *(ptr_u *)&local_130[8];
    v23 = *(uint32_u *)local_130;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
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
        } while (((uint64_t)v23 << 4) + ((uint64_t)v23 << 6) != v24);
        v22 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    v41 = *(ptr_u *)&local_f0[80];
    v42 = *(uint32_u *)&local_f0[72];
    if (v42 != 0) {
        v43 = 0;
        do {
            v44 = ((char *)(v41)) + v43;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v44)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v44)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v44)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v44)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v44)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v44)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v44)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v44)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v44)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v44)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v44)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v44)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v44)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v44)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v44)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v43 = v43 + 80;
        } while (((uint64_t)v42 << 4) + ((uint64_t)v42 << 6) != v43);
        v41 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v60 != NULL) {
        v61 = v60->f0x10_32;
        v60->f0x10_32 = v61 - 1;
        if (v61 == 1) {
            VCALL(v60, 0)(v60, 1);
        }
    }
    v62 = (void *)local_148;
    if (v62 != NULL) {
        VCALL(v62, 0)(v62, 1);
    }
    v63 = (void *)local_140;
    if (v63 == NULL) {
        v1 = v14;
    } else {
        VCALL(v63, 0)(v63, 1);
        v1 = v14;
    }
    return v1;
}

int32_t sub_140b3d510(struct s_140b3d510_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v8, v10, v13, v15, v19, v22, v23, v25, v44, v63;
    uint8_t v2, v6;
    struct s_14016dcf0_0 *v3;
    struct s_140b3d510_32 *v9;
    void *v11, *v14, *v24, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v61, *v64, *v65, *v66, *v67, *v68;
    struct s_140b3d510_33 *v12;
    int16_t v16;
    struct class_1465eaa20 *v17;
    struct s_140b3d510_34 *v18;
    struct s_140b3d510_35 *v20;
    struct s_140b3d510_36 *v21;
    uint64_t v26, v45;
    struct s_140b3d510_37 *v62;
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
    v3 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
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
    if (__builtin_expect(!!(v9->f0x4_32 != 2), 0)) {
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
        v13 = v12->f0x10_32;
        v12->f0x10_32 = v13 - 1;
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
        v19 = v18->f0x10_32;
        v18->f0x10_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
    }
    v20 = ((struct s_140b3d510_35 *)(*(ptr_u *)&local_160[16]));
    if (v20 != NULL) {
        v21 = (struct s_140b3d510_36 *)v20->f0x18_64;
        v22 = v20->f0x10_32;
        v20->f0x10_32 = v22 - 1;
        if (v22 == 1) {
            VCALL(v20, 0)(v20, 1);
        }
        if (v21 != NULL) {
            v23 = v21->f0x10_32;
            v21->f0x10_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
        }
    }
    v24 = *(ptr_u *)&local_160[8];
    v25 = *(uint32_u *)local_160;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 80;
        } while (((uint64_t)v25 << 4) + ((uint64_t)v25 << 6) != v26);
        v24 = *(ptr_u *)&local_160[8];
    }
    *(uint32_u *)&local_160[4] = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    v43 = *(ptr_u *)&local_120[80];
    v44 = *(uint32_u *)&local_120[72];
    if (v44 != 0) {
        v45 = 0;
        do {
            v46 = ((char *)(v43)) + v45;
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
        } while (((uint64_t)v44 << 4) + ((uint64_t)v44 << 6) != v45);
        v43 = *(ptr_u *)&local_120[80];
    }
    *(uint32_u *)&local_120[76] = 0;
    if (v43 != NULL) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    *(uint32_u *)&local_120[72] = 0;
    *(uint64_u *)&local_120[80] = 0;
    v62 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_120));
    if (v62 != NULL) {
        v63 = v62->f0x10_32;
        v62->f0x10_32 = v63 - 1;
        if (v63 == 1) {
            VCALL(v62, 0)(v62, 1);
        }
    }
    v64 = (void *)local_188;
    if (v64 != NULL) {
        VCALL(v64, 0)(v64, 1);
    }
    v65 = (void *)local_180;
    if (v65 != NULL) {
        VCALL(v65, 0)(v65, 1);
    }
    v66 = (void *)local_178;
    if (v66 != NULL) {
        VCALL(v66, 0)(v66, 1);
    }
    v67 = (void *)local_170;
    if (v67 != NULL) {
        VCALL(v67, 0)(v67, 1);
    }
    v68 = (void *)local_190;
    if (v68 == NULL) {
        v1 = v16;
    } else {
        VCALL(v68, 0)(v68, 1);
        v1 = v16;
    }
    return v1;
}

int32_t sub_140b3db30(struct s_140b3db30_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v10, v12, v16, v19, v20, v22, v41, v60;
    uint8_t v2, v6;
    struct s_14016dc90_0 *v3;
    void *v8, *v11, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v61, *v62;
    struct s_140b3db30_32 *v9;
    int16_t v13;
    struct class_1465eaa20 *v14;
    struct s_140b3db30_33 *v15;
    struct s_140b3db30_34 *v17;
    struct s_140b3db30_35 *v18;
    uint64_t v23, v42;
    struct s_140b3db30_36 *v59;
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
    v3 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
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
        v10 = v9->f0x10_32;
        v9->f0x10_32 = v10 - 1;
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
        v16 = v15->f0x10_32;
        v15->f0x10_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = ((struct s_140b3db30_34 *)(*(ptr_u *)&local_130[16]));
    if (v17 != NULL) {
        v18 = (struct s_140b3db30_35 *)v17->f0x18_64;
        v19 = v17->f0x10_32;
        v17->f0x10_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
        if (v18 != NULL) {
            v20 = v18->f0x10_32;
            v18->f0x10_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
    }
    v21 = *(ptr_u *)&local_130[8];
    v22 = *(uint32_u *)local_130;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 80;
        } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) != v23);
        v21 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v40 = *(ptr_u *)&local_f0[80];
    v41 = *(uint32_u *)&local_f0[72];
    if (v41 != 0) {
        v42 = 0;
        do {
            v43 = ((char *)(v40)) + v42;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v43)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v43)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v43)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v43)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v43)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v43)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v43)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v43)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v43)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v43)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v43)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v43)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v43)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v43)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v43)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v42 = v42 + 80;
        } while (((uint64_t)v41 << 4) + ((uint64_t)v41 << 6) != v42);
        v40 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v59 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v59 != NULL) {
        v60 = v59->f0x10_32;
        v59->f0x10_32 = v60 - 1;
        if (v60 == 1) {
            VCALL(v59, 0)(v59, 1);
        }
    }
    v61 = (void *)local_148;
    if (v61 != NULL) {
        VCALL(v61, 0)(v61, 1);
    }
    v62 = (void *)local_140;
    if (v62 == NULL) {
        v1 = v13;
    } else {
        VCALL(v62, 0)(v62, 1);
        v1 = v13;
    }
    return v1;
}

int32_t sub_140b3e040(struct s_140b3e040_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v7, v10, v12, v16, v19, v20, v22, v41, v60;
    uint8_t v2, v6;
    struct s_14016dcf0_0 *v3;
    void *v8, *v11, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v61, *v62;
    struct s_140b3e040_32 *v9;
    int16_t v13;
    struct class_1465eaa20 *v14;
    struct s_140b3e040_33 *v15;
    struct s_140b3e040_34 *v17;
    struct s_140b3e040_35 *v18;
    uint64_t v23, v42;
    struct s_140b3e040_36 *v59;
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
    v3 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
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
        v10 = v9->f0x10_32;
        v9->f0x10_32 = v10 - 1;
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
        v16 = v15->f0x10_32;
        v15->f0x10_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = ((struct s_140b3e040_34 *)(*(ptr_u *)&local_130[16]));
    if (v17 != NULL) {
        v18 = (struct s_140b3e040_35 *)v17->f0x18_64;
        v19 = v17->f0x10_32;
        v17->f0x10_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
        if (v18 != NULL) {
            v20 = v18->f0x10_32;
            v18->f0x10_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        }
    }
    v21 = *(ptr_u *)&local_130[8];
    v22 = *(uint32_u *)local_130;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 80;
        } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) != v23);
        v21 = *(ptr_u *)&local_130[8];
    }
    *(uint32_u *)&local_130[4] = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v40 = *(ptr_u *)&local_f0[80];
    v41 = *(uint32_u *)&local_f0[72];
    if (v41 != 0) {
        v42 = 0;
        do {
            v43 = ((char *)(v40)) + v42;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v43)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v43)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v43)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v43)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v43)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v43)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v43)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v43)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v43)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v43)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v43)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v43)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v43)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v43)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v43)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v42 = v42 + 80;
        } while (((uint64_t)v41 << 4) + ((uint64_t)v41 << 6) != v42);
        v40 = *(ptr_u *)&local_f0[80];
    }
    *(uint32_u *)&local_f0[76] = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    v59 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_f0));
    if (v59 != NULL) {
        v60 = v59->f0x10_32;
        v59->f0x10_32 = v60 - 1;
        if (v60 == 1) {
            VCALL(v59, 0)(v59, 1);
        }
    }
    v61 = (void *)local_148;
    if (v61 != NULL) {
        VCALL(v61, 0)(v61, 1);
    }
    v62 = (void *)local_140;
    if (v62 == NULL) {
        v1 = v13;
    } else {
        VCALL(v62, 0)(v62, 1);
        v1 = v13;
    }
    return v1;
}
