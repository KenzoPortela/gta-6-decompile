#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d95330.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006e840.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140129c60.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404731b0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406de820.h"
#include "unsorted/14086ec80.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c078a0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140f60f10.h"
#include "unsorted/141086c10.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/1414890f0.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141ade240.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/1424e8870.h"
#include "unsorted/1424e8960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144ea95d0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f527c0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9f9e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145046910.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14519e990.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1454bff00.h"
#include "unsorted/1454bffd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457143c0.h"
#include "unsorted/145714400.h"
#include "unsorted/145714420.h"
#include "unsorted/145714440.h"
#include "unsorted/145714460.h"
#include "unsorted/145a2faf0.h"

void sub_140d95330(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v12, v16, v17, v18, v20, v21, v22, v23, v27;
    bool v7, v24;
    uint64_t v8, v14, v15, v19, v25, v26, v28, v29;
    struct s_140d95330_32 *v9;
    struct s_140d95330_33 *v11;
    struct s_1457143c0_0 *v13;
    uint8_t local_160[8];
    uint8_t local_158[48];
    uint8_t local_128[24];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->ctor();
    if (*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8) {
        ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
        return;
    }
    for (;;) {
    continue_b3:
        v1 = *(uint32_u *)&g_14763b9a0;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_14763b9a4;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = *(uint32_u *)&g_14763b9a4;
            v7 = v3 == v6;
            *(uint32_u *)&g_14763b9a4 = v7 ? v4 : v6;
            if (v3 != v6) continue;
            v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
            sub_140d95900(((struct s_14002eb40_36 *)(local_160)), ((void *)(v8 * 56 + *(uint64_u *)&g_14763b9b8)));
            *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v8 << 2)) = v3 + v1;
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(local_158))) == 0) {
                v9 = ((struct s_140d95330_32 *)(*(ptr_u *)&local_158[32]));
                v10 = v9->f0x0_32;
                if (v10 != 0x1ffff) {
                    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                    if ((~v12 & v11->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        if (v11->f0x0_64 != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_140d95960(v9) != 0), 0)) {
                                v13 = ((struct s_1457143c0_0 *)(*(ptr_u *)&local_158[32]));
                                *(uint128_t *)local_128 = 0;
                                *(uint64_u *)&local_128[16] = 0;
                                sub_1457143c0(v13, ((struct s_140001830_35 *)(local_128)));
                                v14 = (uint64_t)local_99 & 0xfffffffffffffff0;
                                if (v14 != 0) {
                                    v15 = *(uint64_u *)&local_158[40];
                                    *(uint64_u *)(v14 + 16) = *(uint64_u *)&local_128[16];
                                    *(uint128_u *)v14 = *(uint128_t *)local_128;
                                    *(uint64_u *)(v14 + 24) = v15;
                                }
                                *(ptr_u *)&local_99[65] = (void *)sub_1424e8960;
                                *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
                                *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                                sub_140d96ff0(((struct s_140d95680_0 *)(local_158)), ((struct s_14006be10_32 *)(local_a8)));
                                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                return;
                            }
                            v16 = *(uint32_u *)&g_14763b9a0;
                            if (*(uint32_u *)&g_14763b9a8 - *(uint32_u *)&g_14763b9a4 >= v16) {
                                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                return;
                            }
                            v17 = v16;
                            do {
                                v18 = v17 - 1;
                                v19 = *(uint32_u *)&g_14763b9a8;
                                for (;;) {
                                    v20 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)((uint32_t)v19 & v18) << 2));
                                    if (v20 != (uint32_t)v19) {
                                        v21 = *(uint32_u *)&g_14763b9a8;
                                        if (v20 < (uint32_t)v19) break;
                                        v19 = v21;
                                    } else {
                                        v22 = v19 + 1;
                                        v23 = *(uint32_u *)&g_14763b9a8;
                                        v24 = (uint32_t)v19 == v23;
                                        *(uint32_u *)&g_14763b9a8 = v24 ? v22 : v23;
                                        v25 = v24 ? (uint64_t)(uint32_t)v19 : (uint64_t)v23;
                                        if ((uint32_t)v19 == v23) {
                                            v26 = (uint32_t)v25 & v18;
                                            sub_140d95900(((struct s_14002eb40_36 *)(v26 * 56 + *(uint64_u *)&g_14763b9b8)), local_160);
                                            *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v26 << 2)) = v22;
                                            ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                            return;
                                        }
                                        v19 = v25;
                                    }
                                }
                                v27 = *(uint32_u *)&g_14763b9a0;
                                v17 = v27;
                            } while (v21 - *(uint32_u *)&g_14763b9a4 < v17);
                            ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                            return;
                        }
                    }
                }
                v28 = (uint64_t)local_101 & 0xfffffffffffffff0;
                if (v28 != 0) {
                    v29 = *(uint64_u *)&local_158[40];
                    *(uint64_u *)v28 = 0xbf800000bf800000;
                    *(uint64_u *)(((char *)((void *)v28)) + 8) = 0xbf800000bf800000;
                    *(uint64_u *)(v28 + 16) = 0xbf800000bf800000;
                    *(uint64_u *)(v28 + 24) = v29;
                }
                *(ptr_u *)&local_101[65] = (void *)sub_1424e8960;
                *(ptr_u *)&local_101[73] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_101[81] = (void *)sub_140004380;
                sub_140d96ff0(((struct s_140d95680_0 *)(local_158)), ((struct s_14006be10_32 *)(local_110)));
            }
            if (*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8) {
                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                return;
            }
            goto continue_b3;
        } while (v4 <= v5);
        if (*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8) break;
    }
    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
    return;
}

struct class_1461f7bf8 *class_1461f7bf8::ctor()
{
    this->vt = ((struct class_1461f7bf8_vtbl *)((void *)&g_1461f7bf8));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

void class_1461f7bf8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461f7bf8_vtbl *)((void *)&g_1461f7bf8));
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_140d95680(struct s_140d95680_0 *a1)
{
    uint16_t v1, v8, v11;
    void *v2, *v5, *v7, *v12;
    uint64_t v3, v13, v19;
    int32_t v4, v6, v9, v10, v14, v15, v16, v17;
    int32_t v18;

    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
                if (v4 != 0) break;
                v3 = v3 + 1;
                if (v1 == v3) goto L_b1;
            }
            v5 = *(ptr_u *)&g_14aad4518;
            v6 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
            for (;;) {
                do {
                    v7 = ((char *)(v5)) + ((uint64_t)v6 << 1);
                    v8 = *(uint16_u *)v7;
                    v9 = (uint64_t)v8 - 1;
                    v10 = v9 & 0x7fff;
                    v11 = *(uint16_u *)v7;
                    *(uint16_u *)v7 = v8 == v11 ? (uint16_t)(v10 != 0 ? v9 : v10) : v11;
                } while (v8 != v11);
                v12 = (void *)a1->f0x10_64;
                v13 = (uint32_t)((int32_t)v6 / 32);
                v14 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v12)) + (v13 << 2));
                if (v14 != 0) {
                    v15 = v14;
                    goto continue_b13;
                }
                v16 = (uint32_t)a1->f0x18_16 - 1;
                do {
                    if (v16 == (uint32_t)v13) goto L_b1;
                    v13 = (uint32_t)v13 + 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + (v13 << 2));
                } while (v17 == 0);
                v15 = v17;
            continue_b13:
                v18 = ((uint32_t)v13 << 5) | ctz32(v15);
                if (((v18 < a1->f0x1a_16) & (v18 != -1)) == 0) break;
                v6 = v18;
            }
        }
    }
L_b1:
    sub_140d957a0(a1);
    v19 = a1->f0x10_64;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

uint64_t sub_140d957a0(struct s_140d957a0_0 *a1)
{
    struct s_140d957a0_33 *v1;
    uint32_t v2, v5;
    uint8_t v3, v4;
    void *v6, *v8, *v9, *v10;
    uint64_t v7;
    uint32_t local_2c;

    v1 = (struct s_140d957a0_33 *)sub_1454bfed0(&local_2c, a1->f0x0_32);
    v2 = local_2c;
    if (v2 != 0) {
        v1 = (struct s_140d957a0_33 *)sub_144f61f30(v2);
        if (v1 != NULL) {
            v3 = v1->f0x344_8;
            if (v3 == 7) {
                v1 = (struct s_140d957a0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
            } else {
                v1 = (struct s_140d957a0_33 *)sub_144f61f30(local_2c);
                if (__builtin_expect(!!(v1->f0x344_8 != 4 && v1->f0x344_8 != 5), 1)) {
                    v4 = v1->f0x344_8;
                    v1 = (struct s_140d957a0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
                    if (v4 != 6) {
                        return (uint64_t)v1;
                    }
                }
            }
        }
    }
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 5208;
    v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(ptr_u *)(*(uint64_u *)v9 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v10)) + 5512)), v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 129) & 1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
}

struct s_140d95900_0 *sub_140d95900(struct s_140d95900_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140d957a0(((struct s_140d95680_0 *)(v1)));
    sub_14192d780(((struct s_140d95680_0 *)(v1)), ((struct s_140d95680_0 *)(((char *)(a2)) + 8)));
    v2 = a1->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = ((char *)(a2)) + 40;
    *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)v3;
    *(uint128_u *)v3 = 0;
    return a1;
}

int32_t sub_140d95960(struct s_140d95960_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v235, v237, v244, v245, v281, v282;
    uint64_t v2, v18, v107, v108, v110, v113, v133, v164, v165, v222, v243, v252, v271, v276;
    uint32_t v3, v5, v6, v9, v12, v22, v23, v24, v25, v26, v27, v29, v32, v33, v36, v37, v38, v39, v41,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v58, v59, v60, v61, v63, v66, v67, v70, v71, v72,
        v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v92, v94, v97, v98, v99,
        v100, v101, v102, v114, v115, v118, v122, v124, v125, v126, v127, v130, v134, v135, v136, v137,
        v138, v140, v143, v144, v147, v148, v149, v150, v152, v154, v155, v156, v157, v158, v159, v160,
        v162, v163, v166, v167, v168, v169, v170, v173, v174, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v187, v188, v191, v192, v193, v194, v195, v197, v198, v199, v200, v203, v204, v207,
        v208, v209, v210, v213, v215, v216, v217, v220, v221, v224, v225, v226, v227, v230, v238, v239,
        v240, v246, v247, v248, v251, v272, v274;
    struct s_140d95960_32 *v4;
    void *v7, *v19, *v28, *v34, *v40, *v42, *v62, *v68, *v74, *v77, *v87, *v93, *v95, *v111, *v139, *v145,
        *v151, *v171, *v175, *v189, *v201, *v205, *v218, *v273, *v275;
    struct s_140d99730_0 *v8;
    struct s_140d95960_33 *v10;
    struct s_140d95960_60 *v11;
    uint128_t v13, v14, v30, v31, v35, v43, v53, v56, v57, v64, v65, v69, v78, v88, v96, v106, v141, v142,
        v146, v153, v172, v176, v186, v190, v202, v206, v219, v223, v229, v234, v236, v278, v279, v280,
        v283;
    struct s_140d95960_34 *v15;
    struct s_140d95960_35 *v16;
    struct s_140d95960_36 *v17;
    bool v20, v131, v256, v262;
    float v21, v55, v104, v105, v116, v117, v123, v128, v132, v211, v214, v231, v232, v233, v253, v254,
        v257, v258, v259, v260, v261, v263, v264, v265, v266, v267, v268, v269, v270;
    struct s_140d95960_38 *v54;
    struct s_140d95960_41 *v103;
    struct s_1404731b0_0 *v109;
    struct s_140d95960_42 *v112;
    struct s_140d95960_43 *v119;
    struct s_140d95960_45 *v120;
    struct s_1404731b0_1 *v121;
    struct s_140d95960_46 *v129;
    struct s_140d95960_51 *v161;
    struct s_140d95960_56 *v196;
    struct s_140d95960_58 *v212;
    struct s_140d95960_59 *v228;
    struct s_140d976e0_2 *v241;
    struct s_140d976e0_3 *v242;
    struct s_140d976e0_2 *v249;
    struct s_140d976e0_3 *v250;
    int32_t v255;
    struct s_140d95960_62 *v277;
    uint32_t local_258;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_238;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_214;
    uint64_t local_210;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_140[28];
    uint8_t local_124[48];

    v1 = a1->f0x58_8;
    if ((v1 & 4) != 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x0_32;
    if (v3 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
    v9 = *(uint32_u *)(((char *)((void *)v8)) + 156);
    v10 = (struct s_140d95960_33 *)sub_144fe37f0(v9);
    local_220 = (uint64_t)a1;
    local_228 = (uint64_t)v10;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        sub_1414890f0(((struct s_140007de0_32 *)(local_158)));
        if ((uint8_t)sub_1424e8870(((struct s_14000b830_32 *)(*(uint64_u *)(((char *)((void *)v8)) + 32))), ((struct s_140007de0_32 *)(local_158))) != 0) {
            v11 = (struct s_140d95960_60 *)local_220;
            v12 = v11->f0x4_32;
            v13 = v12 == 0;
            v14 = v_shl32x4(v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
            *(uint128_u *)(((char *)((void *)v11)) + 32) = v_select32x4(v14, *(uint128_u *)local_158, *(uint128_u *)&local_140[4]);
            v11->f0x30_64 = v_select32x4(v14, (uint128_t)*(uint64_u *)&local_158[16], (uint128_t)*(uint64_u *)&local_140[20]);
            v11->f0x38_32 = *(uint32_u *)(v12 != 0 ? (uint64_t)local_124 : (uint64_t)local_140);
            v11->f0x1c_32 = *(uint32_u *)&local_124[44];
        }
        a1 = (struct s_140d95960_0 *)local_220;
        v10 = (struct s_140d95960_33 *)local_228;
        v2 = v9;
    } else {
        local_210 = ((uint64_t)(sub_145056860(v9)));
        local_1f8 = ((uint64_t)(sub_1450572a0(v9)));
        v15 = (struct s_140d95960_34 *)sub_14515d910(v9);
        v16 = (struct s_140d95960_35 *)sub_144db7a10(v9);
        v17 = (struct s_140d95960_36 *)sub_144e258f0(v8);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x1a8_64;
        }
        v19 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)v8)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)v8)) + 56))));
        v20 = v15 == NULL;
        if (v20) {
            v2 = 0;
        } else {
            v2 = v15->f0x94_32;
        }
        local_200 = (uint64_t)v15;
        if (!v20 && v19 != NULL && v18 != 0 && v16 != NULL && v10 != NULL && local_210 != 0 && local_1f8 != 0) {
            if ((int32_t)v2 >= 1) {
                v21 = *(float_u *)(g_14615d608 + ((uint64_t)((*(uint8_t *)(((char *)((void *)v8)) + 250) & 0xfd) == 0) << 2));
                v22 = v10->f0x30_32;
                if (__builtin_expect(!!(v22 != 0), 1)) {
                    v23 = v22 - 1;
                    v24 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (void *)v10->f0x38_64;
                    v29 = v27 >> 7;
                    v30 = (uint8_t)v27 & 0x7f;
                    v31 = v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v32 = v29;
                    for (;;) {
                        v33 = v32 & v23;
                        v34 = ((char *)(v28)) + (uint64_t)v33 * 144;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v31));
                        if (__builtin_expect(!!(v36 != 0), 0)) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16) != v24) goto continue_140d95bce;
                                v39 = (v33 << 4) | v38;
                                if (v39 == -1) goto break_b25;
                                v40 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) == 0) goto break_b25;
                                for (;;) {
                                    v41 = v29 & v23;
                                    v42 = ((char *)(v28)) + (uint64_t)v41 * 144;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v31));
                                    if (v44 != 0) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) == v24) {
                                                v47 = v46 | (v41 << 4);
                                                goto break_b35;
                                            }
                                            v48 = (v45 - 1) & v45;
                                            v45 = v48;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                                        v47 = 0xffffffff;
                                        break;
                                    }
                                    v29 = v41 + 1;
                                }
                            break_b35:
                                v49 = *(uint32_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 20) << 3)) + 8);
                                local_214 = v49;
                                v50 = v22;
                                v51 = v24;
                                goto L_b36;
                            continue_140d95bce:
                                v52 = (v37 - 1) & v37;
                                v37 = v52;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                }
            break_b25:
                v53 = VCALL(v19, 6)(v19);
                v54 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146dc9dc8));
                v50 = v10->f0x30_32;
                local_214 = v53;
                v51 = v54->f0x68_32;
            L_b36:
                v55 = v21 * v16->f0x440_f32;
                if (v50 == 0) {
                    v56 = 0;
                    v57 = 0;
                } else {
                    v58 = v50 - 1;
                    v59 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = (void *)v10->f0x38_64;
                    v63 = v61 >> 7;
                    v64 = (uint8_t)v61 & 0x7f;
                    v65 = v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v66 = v63;
                    for (;;) {
                        v67 = v66 & v58;
                        v68 = ((char *)(v62)) + (uint64_t)v67 * 144;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v65));
                        if (v70 != 0) {
                            v71 = (uint16_t)v70;
                            do {
                                v72 = ctz32(v71);
                                if (*(uint32_u *)(((char *)(v68)) + ((uint64_t)v72 << 3) + 16) != v51) goto continue_140d95d4a;
                                v73 = (v67 << 4) | v72;
                                if (v73 == -1) {
                                    v57 = 0;
                                    goto break_b55;
                                }
                                v74 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v74)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 20) << 3)) == 0) {
                                    v57 = 0;
                                    goto break_b55;
                                }
                                v75 = v63;
                                for (;;) {
                                    v76 = v75 & v58;
                                    v77 = ((char *)(v62)) + (uint64_t)v76 * 144;
                                    v78 = *(uint128_t *)v77;
                                    v79 = movemask8x16(v_eq8x16(v78, v65));
                                    if (v79 != 0) {
                                        v80 = (uint16_t)v79;
                                        do {
                                            v81 = ctz32(v80);
                                            if (*(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 3) + 16) == v51) {
                                                v82 = v81 | (v76 << 4);
                                                goto break_b54;
                                            }
                                            v83 = (v80 - 1) & v80;
                                            v80 = v83;
                                        } while (v80 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                                        v82 = 0xffffffff;
                                        break;
                                    }
                                    v75 = v76 + 1;
                                }
                            break_b54:
                                v57 = *(uint128_t *)(*(uint64_u *)(((char *)(v74)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 20) << 3)) + 80);
                                goto break_b55;
                            continue_140d95d4a:
                                v84 = (v71 - 1) & v71;
                                v71 = v84;
                            } while (v71 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                            v57 = 0;
                            break;
                        }
                        v66 = v67 + 1;
                    }
                break_b55:
                    v85 = v63;
                    for (;;) {
                        v86 = v85 & v58;
                        v87 = ((char *)(v62)) + (uint64_t)v86 * 144;
                        v88 = *(uint128_t *)v87;
                        v89 = movemask8x16(v_eq8x16(v88, v65));
                        if (v89 != 0) {
                            v90 = (uint16_t)v89;
                            do {
                                v91 = ctz32(v90);
                                if (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v91 << 3) + 16) != v51) goto continue_140d95e53;
                                v92 = (v86 << 4) | v91;
                                if (v92 == -1) {
                                    v56 = 0;
                                    goto break_b72;
                                }
                                v93 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v91 & 0xf) << 3) + 20) << 3)) == 0) {
                                    v56 = 0;
                                    goto break_b72;
                                }
                                for (;;) {
                                    v94 = v63 & v58;
                                    v95 = ((char *)(v62)) + (uint64_t)v94 * 144;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_eq8x16(v96, v65));
                                    if (__builtin_expect(!!(v97 != 0), 0)) {
                                        v98 = (uint16_t)v97;
                                        do {
                                            v99 = ctz32(v98);
                                            if (*(uint32_u *)(((char *)(v95)) + ((uint64_t)v99 << 3) + 16) == v51) {
                                                v100 = v99 | (v94 << 4);
                                                goto break_b71;
                                            }
                                            v101 = (v98 - 1) & v98;
                                            v98 = v101;
                                        } while (v98 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) {
                                        v100 = 0xffffffff;
                                        break;
                                    }
                                    v63 = v94 + 1;
                                }
                            break_b71:
                                v56 = *(uint128_t *)(*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 20) << 3)) + 96);
                                goto break_b72;
                            continue_140d95e53:
                                v102 = (v90 - 1) & v90;
                                v90 = v102;
                            } while (v90 != 0);
                        }
                        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) {
                            v56 = 0;
                            break;
                        }
                        v85 = v86 + 1;
                    }
                }
            break_b72:
                v103 = ((struct s_1402c47a0_36 *)(*(ptr_u *)(local_1f8 + 240)));
                v104 = v103->f0x70_f32;
                v105 = v103->f0x74_f32;
                v106 = sub_140d96e50(a1->f0x0_32);
                v107 = (uint32_t)v2;
                v108 = v107 * 272;
                v109 = (struct s_1404731b0_0 *)sub_144d9c140(16, v108);
                *(ptr_u *)&local_1d8[8] = v109;
                *(uint32_u *)local_1d8 = v2;
                v110 = 0;
                do {
                    v111 = ((char *)((void *)v109)) + v110;
                    if (v111 != NULL) {
                        sub_140d96dd0(((struct s_140d96dd0_0 *)(v111)));
                    }
                    v110 = v110 + 272;
                } while (v108 != v110);
                v112 = (struct s_140d95960_42 *)local_200;
                local_1e0 = (uint64_t)v8;
                local_1f0 = v2;
                *(uint32_u *)&local_1d8[4] = v2;
                *(uint128_t *)&local_1d8[16] = v56;
                local_1e8 = (uint64_t)v109;
                local_204 = as_u32(v105 * 9.549296f);
                v113 = 0;
                v114 = 0;
                v115 = 0;
                v116 = 3.4028235e38f;
                v117 = -3.4028235e38f;
                v118 = 0;
                do {
                    v119 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v112->f0x98_64 + (v113 << 3))));
                    memcpy(v109, ((char *)((void *)v119)) + 2784, 272);
                    v120 = ((struct s_140d95960_45 *)(*(ptr_u *)&g_14a9b33c0));
                    v121 = (struct s_1404731b0_1 *)sub_140d96d90(v120->f0x3bc_32, ((void *)(v120->f0x3c0_64)), *(uint32_u *)(local_220 + 4) == 0 ? (uint32_t)0x33cc3801 : 0x4ff09a83);
                    sub_1404731b0(v109, v121, 0.0f, v119->f0x1178_64, 0);
                    sub_144f527c0(v119, ((struct s_14001c6c0_32 *)(local_158)), 0, 0.0, 0);
                    v122 = v119->f0x1198_64;
                    v123 = *(float_u *)local_124;
                    v124 = v122 & 4;
                    v125 = v114 + (v124 >> 2);
                    v126 = v115 + ((v124 == 0) & (v122 >> 5));
                    v116 = f32_min_x86(v123, v116);
                    v117 = f32_max_x86(v123, v117);
                    v127 = v118 + ((v122 >> 4) & 1);
                    v113 = v113 + 1;
                    v109 = ((struct s_1404731b0_0 *)(((char *)((void *)v109)) + 272));
                    v114 = v125;
                    v115 = v126;
                    v118 = v127;
                } while (v107 != v113);
                v128 = v117 - v116;
                if (!(v128 > 0.0f)) {
                    sub_144d9c130(local_1e8);
                    a1 = (struct s_140d95960_0 *)local_220;
                    v10 = (struct s_140d95960_33 *)local_228;
                    v8 = (struct s_140d99730_0 *)local_1e0;
                    v2 = v107;
                } else {
                    v129 = (struct s_140d95960_46 *)local_228;
                    a1 = (struct s_140d95960_0 *)local_220;
                    v130 = v129->f0x30_32;
                    v131 = v130 == 0;
                    if (v131) {
                        v132 = 0.0f;
                        v133 = v127;
                    } else {
                        v134 = v130 - 1;
                        v135 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                        v136 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
                        v137 = ((v136 >> 13) ^ v136) * 0xc2b2ae35;
                        v138 = (v137 >> 16) ^ v137;
                        v139 = (void *)v129->f0x38_64;
                        v140 = v138 >> 7;
                        v141 = (uint8_t)v138 & 0x7f;
                        v142 = v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v143 = v140;
                        for (;;) {
                            v144 = v143 & v134;
                            v145 = ((char *)(v139)) + (uint64_t)v144 * 144;
                            v146 = *(uint128_t *)v145;
                            v147 = movemask8x16(v_eq8x16(v146, v142));
                            if (v147 == 0) {
                                v133 = v147;
                            } else {
                                v148 = (uint16_t)v147;
                                do {
                                    v149 = ctz32(v148);
                                    if (*(uint32_u *)(((char *)(v145)) + ((uint64_t)v149 << 3) + 16) != v135) goto continue_140d9617b;
                                    v150 = (v144 << 4) | v149;
                                    if (v150 == -1) {
                                        v132 = 0.0f;
                                        v133 = v149;
                                        goto break_b97;
                                    }
                                    v133 = v149 & 0xf;
                                    v151 = (void *)v129->f0x28_64;
                                    if (*(uint64_u *)(((char *)(v151)) + ((uint64_t)*(uint32_u *)(((char *)(v139)) + (uint64_t)(v150 >> 4) * 144 + (v133 << 3) + 20) << 3)) == 0) {
                                        v132 = 0.0f;
                                        goto break_b97;
                                    }
                                    for (;;) {
                                        v152 = v140 & v134;
                                        v133 = (uint64_t)v139 + (uint64_t)v152 * 144;
                                        v153 = *(uint128_t *)v133;
                                        v154 = movemask8x16(v_eq8x16(v153, v142));
                                        if (v154 != 0) {
                                            v155 = (uint16_t)v154;
                                            do {
                                                v156 = ctz32(v155);
                                                if (*(uint32_u *)(v133 + ((uint64_t)v156 << 3) + 16) == v135) {
                                                    v157 = v156 | (v152 << 4);
                                                    goto break_b96;
                                                }
                                                v158 = (v155 - 1) & v155;
                                                v155 = v158;
                                            } while (v155 != 0);
                                        }
                                        v159 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                        if (v159 != 0) {
                                            v157 = 0xffffffff;
                                            v133 = v159;
                                            break;
                                        }
                                        v140 = v152 + 1;
                                    }
                                break_b96:
                                    v132 = *(float_u *)(*(uint64_u *)(((char *)(v151)) + ((uint64_t)*(uint32_u *)(((char *)(v139)) + (uint64_t)(v157 >> 4) * 144 + ((uint64_t)(v157 & 0xf) << 3) + 20) << 3)) + 36);
                                    goto break_b97;
                                continue_140d9617b:
                                    v160 = (v148 - 1) & v148;
                                    v148 = v160;
                                } while (v148 != 0);
                                v133 = v149;
                            }
                            if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) {
                                v132 = 0.0f;
                                break;
                            }
                            v143 = v144 + 1;
                        }
                    }
                break_b97:
                    v161 = ((struct s_1402c61c0_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(local_200 + 152) + 4456)));
                    v162 = v161->f0x20_32;
                    if (v162 == 0) {
                        v161 = ((struct s_1402c61c0_0 *)(*(ptr_u *)&g_146c3e460));
                        v163 = v161->f0x68_32;
                        v164 = 0;
                        v165 = 0;
                    } else {
                        v166 = v162 - 1;
                        v167 = *(uint32_u *)(*(uint64_u *)&g_146c3a2a0 + 104);
                        v168 = ((v167 >> 16) ^ v167) * 0x85ebca6b;
                        v169 = ((v168 >> 13) ^ v168) * 0xc2b2ae35;
                        v170 = (v169 >> 16) ^ v169;
                        v171 = (void *)v161->f0x28_64;
                        v172 = (uint8_t)v170 & 0x7f;
                        v173 = v170 >> 7;
                        for (;;) {
                            v174 = v173 & v166;
                            v175 = ((char *)(v171)) + (uint64_t)v174 * 144;
                            v176 = *(uint128_t *)v175;
                            v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16(v172, v172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v177 != 0) {
                                v178 = (uint16_t)v177;
                                do {
                                    v179 = ctz32(v178);
                                    if (*(uint32_u *)(((char *)(v175)) + ((uint64_t)v179 << 3) + 16) != v167) goto continue_140d962eb;
                                    v180 = (v174 << 4) | v179;
                                    if (v180 == -1) {
                                        v164 = 0;
                                        goto break_b107;
                                    }
                                    v164 = *(uint64_u *)(v161->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v171)) + (uint64_t)(v180 >> 4) * 144 + ((uint64_t)(v179 & 0xf) << 3) + 20) << 3));
                                    goto break_b107;
                                continue_140d962eb:
                                    v181 = (v178 - 1) & v178;
                                    v178 = v181;
                                } while (v178 != 0);
                            }
                            if (movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0)) != 0) {
                                v164 = 0;
                                break;
                            }
                            v173 = v174 + 1;
                        }
                    break_b107:
                        v182 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
                        v183 = ((v182 >> 16) ^ v182) * 0x85ebca6b;
                        v184 = ((v183 >> 13) ^ v183) * 0xc2b2ae35;
                        v185 = (v184 >> 16) ^ v184;
                        v186 = (uint8_t)v185 & 0x7f;
                        v187 = v185 >> 7;
                        for (;;) {
                            v188 = v187 & v166;
                            v189 = ((char *)(v171)) + (uint64_t)v188 * 144;
                            v190 = *(uint128_t *)v189;
                            v191 = movemask8x16(v_eq8x16(v190, v_shuffle8x16(v186, v186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v191 == 0) {
                                v133 = v191;
                            } else {
                                v192 = (uint16_t)v191;
                                do {
                                    v193 = ctz32(v192);
                                    if (*(uint32_u *)(((char *)(v189)) + ((uint64_t)v193 << 3) + 16) != v182) goto continue_140d963ab;
                                    v194 = (v188 << 4) | v193;
                                    if (v194 == -1) {
                                        v163 = v182;
                                        v133 = v193;
                                        v165 = 0;
                                        goto break_b116;
                                    }
                                    v133 = v193 & 0xf;
                                    v161 = (struct s_140d95960_51 *)v161->f0x18_64;
                                    v163 = v182;
                                    v165 = *(uint64_u *)(((char *)((void *)v161)) + ((uint64_t)*(uint32_u *)(((char *)(v171)) + (uint64_t)(v194 >> 4) * 144 + (v133 << 3) + 20) << 3));
                                    goto break_b116;
                                continue_140d963ab:
                                    v195 = (v192 - 1) & v192;
                                    v192 = v195;
                                } while (v192 != 0);
                                v133 = v193;
                            }
                            if (movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0)) != 0) {
                                v163 = v182;
                                v165 = 0;
                                break;
                            }
                            v187 = v188 + 1;
                        }
                    }
                break_b116:
                    if (v131) {
                        v196 = (struct s_140d95960_56 *)local_228;
                        v2 = 0;
                    } else {
                        v197 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
                        v198 = ((v197 >> 16) ^ v197) * 0x85ebca6b;
                        v199 = ((v198 >> 13) ^ v198) * 0xc2b2ae35;
                        v200 = (v199 >> 16) ^ v199;
                        v201 = *(ptr_u *)(local_228 + 56);
                        v202 = (uint8_t)v200 & 0x7f;
                        v203 = v200 >> 7;
                        for (;;) {
                            v204 = v203 & (v130 - 1);
                            v205 = ((char *)(v201)) + (uint64_t)v204 * 144;
                            v206 = *(uint128_t *)v205;
                            v207 = movemask8x16(v_eq8x16(v206, v_shuffle8x16(v202, v202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v207 != 0) {
                                v133 = (uint16_t)v207;
                                for (;;) {
                                    v208 = ctz32((uint32_t)v133);
                                    if (*(uint32_u *)(((char *)(v205)) + ((uint64_t)v208 << 3) + 16) != v197) goto continue_140d96485;
                                    v209 = (v204 << 4) | v208;
                                    if (v209 == -1) {
                                        v161 = (struct s_140d95960_51 *)(uint64_t)v209;
                                        v196 = (struct s_140d95960_56 *)local_228;
                                        v2 = 0;
                                        goto L_b126;
                                    }
                                    v196 = (struct s_140d95960_56 *)local_228;
                                    v161 = (struct s_140d95960_51 *)v196->f0x28_64;
                                    v2 = *(uint64_u *)(((char *)((void *)v161)) + ((uint64_t)*(uint32_u *)(((char *)(v201)) + (uint64_t)(v209 >> 4) * 144 + ((uint64_t)(v208 & 0xf) << 3) + 20) << 3));
                                    goto L_b126;
                                continue_140d96485:
                                    v210 = ((uint32_t)v133 - 1) & (uint32_t)v133;
                                    if (v210 != 0) {
                                        v133 = v210;
                                    } else {
                                        v133 = v210;
                                        break;
                                    }
                                }
                            }
                            if (movemask8x16(v_select8x16(v206, v_neg8x16(v206), v206) & v_ne8x16(v206, 0)) != 0) break;
                            v203 = v204 + 1;
                        }
                        v196 = (struct s_140d95960_56 *)local_228;
                        v161 = (struct s_140d95960_51 *)(uint64_t)v204;
                        v2 = 0;
                    }
                L_b126:
                    v211 = *(float_u *)(local_210 + 136);
                    v212 = (struct s_140d95960_58 *)v196->f0x58_64;
                    v213 = v212->f0x20_32;
                    if (v213 == 0) {
                        v214 = v211;
                    } else {
                        v215 = ((v163 >> 16) ^ v163) * 0x85ebca6b;
                        v161 = (struct s_140d95960_51 *)(local_210 + 16);
                        v216 = ((v215 >> 13) ^ v215) * 0xc2b2ae35;
                        v217 = (v216 >> 16) ^ v216;
                        v218 = (void *)v212->f0x28_64;
                        v219 = (uint8_t)v217 & 0x7f;
                        v220 = v217 >> 7;
                        for (;;) {
                            v221 = v220 & (v213 - 1);
                            v133 = (uint64_t)v221 * 144;
                            v222 = (uint64_t)v218 + v133;
                            v223 = *(uint128_t *)v222;
                            v224 = movemask8x16(v_eq8x16(v223, v_shuffle8x16(v219, v219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v224 != 0) {
                                v225 = (uint16_t)v224;
                                do {
                                    v226 = ctz32(v225);
                                    if (*(uint32_u *)(v222 + ((uint64_t)v226 << 3) + 16) != v163) goto continue_140d96593;
                                    a1 = (struct s_140d95960_0 *)local_220;
                                    v227 = (v221 << 4) | v226;
                                    if (v227 == -1) {
                                        v214 = v211;
                                        v133 = v222;
                                        goto L_b137;
                                    }
                                    v228 = ((struct s_140d95960_59 *)(*(ptr_u *)(v212->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v218)) + (uint64_t)(v227 >> 4) * 144 + ((uint64_t)(v226 & 0xf) << 3) + 20) << 3))));
                                    if (v228 == NULL) {
                                        v214 = v211;
                                        v133 = v222;
                                        goto L_b137;
                                    }
                                    sub_140f61f40(v161, v228->f0x9c_32, v228->f0xd8_32,   ((uint128_t)(&v229)));
                                    v161 = (struct s_140d95960_51 *)__clobbered_rcx;
                                    v214 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v229)), v229, (uint128_t)as_u32(v211)));
                                    v133 = v222;
                                    goto L_b137;
                                continue_140d96593:
                                    v230 = (v225 - 1) & v225;
                                    v225 = v230;
                                } while (v225 != 0);
                                v133 = v222;
                            }
                            a1 = (struct s_140d95960_0 *)local_220;
                            if (movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0)) != 0) break;
                            v220 = v221 + 1;
                        }
                        v214 = v211;
                    }
                L_b137:
                    v231 = v104 * 9.549296f;
                    v232 = v117 - v132;
                    v233 = v132 - v116;
                    v234 = *(uint128_t *)&local_1d8[16];
                    v235 = a1->f0x88_8;
                    v236 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
                    if ((v235 & 0x20) != 0) {
                        v237 = v235;
                    } else {
                        v238 = local_204;
                        v239 = local_214;
                        local_238 = as_u32(v211);
                        local_240 = as_u32(v233);
                        local_248 = as_u32(v232);
                        local_250 = v127;
                        local_258 = v125;
                        local_168 = v236;
                        v240 = local_1f0;
                        local_188 = v57;
                        v241 = (struct s_140d976e0_2 *)local_210;
                        v242 = (struct s_140d976e0_3 *)local_1f8;
                        local_178 = v234;
                        v243 = sub_140d976e0(a1, ((struct s_140d976e0_1 *)(((char *)((void *)a1)) + 32)), v241, v242, local_200, local_228, v164, v165, v2, v240, v239, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), v238, v231, (uint32_t)v106, ((uint64_t)(local_1d8)), v128, v126, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
                        v244 = (a1->f0x88_8 & 0xdf) | ((uint8_t)v243 << 5);
                        a1->f0x88_8 = v244;
                        v237 = v244;
                    }
                    if ((v237 & 0x20) != 0) {
                        v245 = 1;
                        if (v214 != v211) {
                            v246 = local_204;
                            v247 = local_214;
                            local_250 = v127;
                            local_258 = v125;
                            local_238 = as_u32(v214);
                            local_240 = as_u32(v233);
                            local_248 = as_u32(v232);
                            local_198 = v236;
                            v248 = local_1f0;
                            local_1b8 = v57;
                            v249 = (struct s_140d976e0_2 *)local_210;
                            v250 = (struct s_140d976e0_3 *)local_1f8;
                            local_1a8 = v234;
                            if ((uint8_t)sub_140d976e0(a1, ((struct s_140d976e0_1 *)(((char *)((void *)a1)) + 60)), v249, v250, local_200, local_228, v164, v165, v2, v248, v247, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), v246, v231, (uint32_t)v106, ((uint64_t)(local_1d8)), v128, v126, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8)) == 0) {
                                a1 = (struct s_140d95960_0 *)local_220;
                                v245 = 0;
                                v2 = (v2 & 0xffffffffffffff00) | ((a1->f0x58_8 & 4) >> 2);
                            } else {
                                a1 = (struct s_140d95960_0 *)local_220;
                                v251 = a1->f0x48_32;
                                a1->f0x24_32 = a1->f0x40_32;
                                a1->f0x2c_32 = v251;
                            }
                        }
                    } else {
                        v245 = 0;
                        v2 = (v2 & 0xffffffffffffff00) | ((a1->f0x58_8 & 4) >> 2);
                    }
                    v252 = local_1e8;
                    v8 = (struct s_140d99730_0 *)local_1e0;
                    v10 = (struct s_140d95960_33 *)local_228;
                    if (v252 != 0) {
                        sub_144d9c130(v252);
                    }
                    if (v245 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        }
    }
    v253 = a1->f0x2c_f32;
    v254 = 1.0f / v253;
    v255 = as_u32(v253) & 0x7fffffff;
    v256 = (int32_t)as_u32(v253) < 0;
    if (v256) {
        v257 = 0.0f;
    } else {
        v257 = v254;
    }
    if ((uint32_t)(v255 + -8388608) >= 0x7f000000) {
        v257 = v254;
    }
    if (v255 > 2139095039) {
        v257 = 0.0f;
    }
    if (v256) {
        v258 = 0.0f;
    } else {
        v258 = v257;
    }
    if ((uint32_t)(v255 - 1) >= 0x7fffff) {
        v258 = v257;
    }
    if (v255 == 0) {
        v258 = 0.0f;
    }
    v259 = a1->f0x20_f32;
    v260 = a1->f0x24_f32;
    v261 = a1->f0x30_f32;
    v262 = a1->f0x4_32 != 0;
    if (v262) {
        v263 = 1285.0f / (as_f32((uint32_t)as_u128(powf(1.077f, 43.0f - v259))) + 1.0f) + -47.0f;
        v264 = as_f32((uint32_t)as_u128(powf(1.069f, 26.0f - v260)));
        v265 = 1185.0f;
        v266 = 15.0f;
        v267 = 1620.0f;
        v268 = -234.0f;
        v269 = 1350.0f;
    } else {
        v263 = 1280.0f / (as_f32((uint32_t)as_u128(powf(1.05f, 56.0f - v259))) + 1.0f) + -67.0f;
        v264 = as_f32((uint32_t)as_u128(powf(1.047f, 57.0f - v260)));
        v265 = 1050.0f;
        v266 = 12.0f;
        v267 = 1600.0f;
        v268 = -100.0f;
        v269 = 1450.0f;
    }
    v270 = as_f32((uint32_t)as_u128(powf(0.82f, v266 - v261))) + 1.0f;
    a1->f0xc_f32 = v263;
    a1->f0x10_f32 = v267 / (v264 + 1.0f) + v268;
    a1->f0x14_f32 = v269 / v270;
    a1->f0x18_f32 = v258 * v265;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v271 = __clobbered_rax;
    } else {
        v272 = v10->f0x30_32;
        v273 = (void *)v10->f0x38_64;
        v274 = *(uint32_u *)(*(uint64_u *)&g_146c50230 + 104);
        v271 = sub_14519e820(v272, v273, v274);
        if ((uint32_t)v271 != -1) {
            v275 = (void *)v10->f0x28_64;
            v271 = *(uint32_u *)(((char *)(v273)) + (uint64_t)((uint32_t)v271 >> 4) * 144 + ((uint64_t)((uint32_t)v271 & 0xf) << 3) + 20);
            if (*(uint64_u *)(((char *)(v275)) + (v271 << 3)) == 0) {
                v2 = v274;
            } else {
                v271 = sub_14519e820(v272, v273, v274);
                if ((uint32_t)v271 == -1) {
                    v2 = v274;
                } else {
                    v271 = *(uint64_u *)(((char *)(v275)) + ((uint64_t)*(uint32_u *)(((char *)(v273)) + (uint64_t)((uint32_t)v271 >> 4) * 144 + ((uint64_t)((uint32_t)v271 & 0xf) << 3) + 20) << 3));
                    if (v271 == 0) {
                        v2 = v274;
                    } else {
                        v271 = v262 ? v271 + 48 : v271 + 8;
                        v276 = local_220 + 12;
                        *(uint128_u *)v276 = v_fmuladd32x4(*(uint128_u *)(v271 + 8), *(uint128_u *)v276, *(uint128_u *)(v271 + 24));
                        v2 = v274;
                    }
                }
            }
        } else {
            v2 = v274;
        }
    }
    v277 = (struct s_140d95960_62 *)local_220;
    v278 = *(uint128_u *)(((char *)((void *)v277)) + 12);
    v279 = v_fmul32x4(v278, u128(0x3c23d70a3ecccccd, 0x3ec28f5c3e570a3d));
    v280 = v_fadd32x4(v279, v_shuffle64x2(v279, v279, 1, 2));
    v277->f0x18_f32 = f32_max_x86(v277->f0x18_f32, 10.0f);
    *(uint128_u *)(((char *)((void *)v277)) + 8) = v_fmax_x86_32x4(v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7)), (uint64_t)v278, 64, 64), v278, 0, 2, 5, 6), u128(0x4120000041200000, 0x4120000041200000));
    v281 = v277->f0x58_8;
    if ((v281 & 1) != 0) {
        v282 = v281;
    } else {
        v283 = sub_140d99730(v8);
        v277->f0x1c_32 = v283;
        v282 = v277->f0x58_8;
    }
    v277->f0x58_8 = v282 | 4;
    v2 = (v2 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_140d96d90(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return a2;
    }
    if (*(uint32_u *)a2 == a3) {
        return a2;
    }
    v1 = a1;
    v2 = 0;
    v3 = a2;
    do {
        if (v1 - 1 == v2) {
            return a2;
        }
        v3 = ((char *)(v3)) + 92;
        v2 = v2 + 1;
    } while (*(uint32_u *)v3 != a3);
    a2 = v2 < v1 ? v3 : a2;
    return a2;
}

struct s_140d96dd0_0 *sub_140d96dd0(struct s_140d96dd0_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    a1->f0xd0_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xdc_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 236) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 244) = 0x41c8000041c80000;
    a1->f0xfc_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x41f00000;
    return a1;
}

float sub_140d96e50(uint32_t a1)
{
    struct s_140d96e50_33 *v1;
    uint32_t v2, v3, v8, v11;
    void *v4;
    struct s_140d96e50_34 *v5;
    int64_t v6;
    int32_t v7;
    float v9;
    struct s_140d96e50_35 *v10;
    struct s_140d96e50_37 *v12;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = (struct s_140d96e50_34 *)sub_14515d910(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL) {
        return 0.0f;
    }
    if ((int32_t)v5->f0x94_32 < 1) {
        return 0.0f;
    }
    v6 = 0;
    v7 = *(uint32_u *)&g_14a01fe48;
    v8 = 0;
    v9 = 0.0f;
    do {
        v10 = ((struct s_140d96e50_35 *)(*(ptr_u *)(v5->f0x98_64 + (v6 << 3))));
        if (v7 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v11 = *(uint32_u *)&g_14a01fe48;
            if (v11 != -1) {
                v7 = v11;
            } else {
                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v7 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v12 = (struct s_140d96e50_37 *)v10->f0x1188_64;
        if (v12 == NULL) {
            v12 = ((struct s_1400044d0_32 *)(*(ptr_u *)&g_14a01fe40));
        }
        if (v12->f0x8_f32 > 0.0f) {
            v8 = as_u32(as_f32(v8) + v10->f0x1290_f32);
            v9 = v9 + 1.0f;
        }
        v6 = v6 + 1;
    } while (v6 < (int32_t)v5->f0x94_32);
    if (__builtin_expect(!!(v9 > 0.0f), 0)) {
        v8 = as_u32(as_f32(v8) / v9);
    }
    return as_f32(v8);
}

void sub_140d96ff0(struct s_140d96ff0_0 *a1, struct s_140d96ff0_1 *a2)
{
    uint32_t v1, v11, v16, v23, v25, v26, v27, v28, v29, v30, v37, v38, v39, v41, v42, v43, v44, v48;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v18, v32, v36, v40, v46, v47, v49;
    void *v12, *v14, *v15, *v17, *v19, *v20, *v21, *v22;
    struct s_140d96ff0_35 *v24;
    bool v31, v45;
    struct s_140d96ff0_36 *v33;
    uint128_t v34;
    struct s_140d96ff0_37 *v35;
    uint8_t local_50[8];
    uint64_t local_48;

    if ((uint8_t)sub_1413a4ce0(a1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0), 0)) {
            v1 = a1->f0x4_32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (__builtin_expect(!!((int32_t)v1 <= -1), 1)) {
                v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
                v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
                if (__builtin_expect(!!(v4 != 0), 1)) {
                    if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b3;
                    *(uint8_t *)(v4 + 18) = 5;
                    local_48 = v4;
                    v5 = *(uint64_u *)&g_14abce178;
                    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                        v6 = *(uint64_u *)&g_14abce1e8;
                        v7 = (uint64_t)&local_48 - v6;
                        if (__builtin_expect(!!(((v7 > 0xffffff) | ((uint64_t)&local_48 < v6)) == 0), 1)) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                            v5 = *(uint64_u *)&g_14abce178;
                            v4 = local_48;
                        }
                    }
                    v8 = a2->f0x50_64;
                    *(uint64_u *)local_50 = v4;
                    if (__builtin_expect(!!(((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1), 1)) {
                        v9 = *(uint64_u *)&g_14abce1e8;
                        v10 = (uint64_t)local_50 - v9;
                        if (((v10 > 0xffffff) | ((uint64_t)local_50 < v9)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                        }
                    }
                    ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_50);
                    v11 = a1->f0x4_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v12 = (void *)*(uint64_t __seg_gs *)0x58;
                    v13 = *(uint64_u *)v12 + 5208;
                    v14 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 136);
                    sub_140004b40(((struct s_140004b40_0 *)(v14)));
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v15 = *(ptr_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v15 = *(ptr_u *)v2;
                    }
                    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v15)) + 5512)), v11, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 129) & 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
                    goto L_b19;
                }
            }
            v16 = a1->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 5208;
            v19 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v19)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v20 = (void *)*(uint64_t __seg_gs *)0x58;
                v21 = *(ptr_u *)(*(uint64_u *)v20 + 5232);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v21)) + 5512)), v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
            v22 = ((char *)((void *)a1)) + 4;
            goto L_b20;
        }
    L_b3:
        sub_1454bfed0(local_50, a1->f0x0_32);
        v23 = *(uint32_u *)local_50;
        if (v23 != 0) {
            v24 = (struct s_140d96ff0_35 *)sub_144f61f30(v23);
            if (v24 != NULL && v24->f0x344_8 != 7) {
                for (;;) {
                    if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
                    v25 = *(uint32_u *)&g_14aad4520;
                    v26 = v25 - 1;
                    do {
                        v27 = *(uint32_u *)&g_14aad4524;
                        v28 = v27 + 1;
                        v29 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v27 & v26) << 2));
                        if (v29 != v28) continue;
                        v30 = *(uint32_u *)&g_14aad4524;
                        v31 = v27 == v30;
                        *(uint32_u *)&g_14aad4524 = v31 ? v28 : v30;
                        if (v27 != v30) continue;
                        v32 = (uint32_t)(v31 ? (uint64_t)v27 : (uint64_t)v30) & v26;
                        v33 = ((struct s_140671f60_34 *)(*(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v32 << 3))));
                        *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v32 << 2)) = v27 + v25;
                        sub_140d97560(v33);
                        v34 = a1->f0x0_64;
                        v33->f0x18_64 = v_shuffle32x4(v34, v34, 1, 0, 6, 7);
                        v33->f0x20_16 = 261;
                        v35 = (struct s_140d96ff0_37 *)sub_144f97130(104);
                        v35->f0x60_64 = 0;
                        *(uint128_u *)&v35->f0x50_64 = 0;
                        v33->f0x10_64 = (uint64_t)v35;
                        if ((void *)v35 != a2) {
                            v36 = a2->f0x58_64;
                            if (v36 != 0) {
                                ((fn_t)v36)(((uint64_t)v35 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
                            }
                            v35->f0x50_64 = a2->f0x50_64;
                            v35->f0x58_64 = v36;
                            v35->f0x60_64 = a2->f0x60_64;
                        }
                        v37 = *(uint32_u *)&g_14aad4540;
                        if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v37) goto L_b19;
                        v38 = v37;
                        do {
                            v39 = v38 - 1;
                            v40 = *(uint32_u *)&g_14aad4548;
                            for (;;) {
                                v41 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v40 & v39) << 2));
                                if (v41 != (uint32_t)v40) {
                                    v42 = *(uint32_u *)&g_14aad4548;
                                    if (v41 < (uint32_t)v40) break;
                                    v40 = v42;
                                } else {
                                    v43 = v40 + 1;
                                    v44 = *(uint32_u *)&g_14aad4548;
                                    v45 = (uint32_t)v40 == v44;
                                    *(uint32_u *)&g_14aad4548 = v45 ? v43 : v44;
                                    v46 = v45 ? v40 : (uint64_t)v44;
                                    if ((uint32_t)v40 == v44) {
                                        v47 = (uint32_t)v46 & v39;
                                        *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v47 << 3)) = v33;
                                        *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v47 << 2)) = v43;
                                        goto L_b19;
                                    }
                                    v40 = v46;
                                }
                            }
                            v48 = *(uint32_u *)&g_14aad4540;
                            v38 = v48;
                        } while (v42 - *(uint32_u *)&g_14aad4544 < v38);
                        goto L_b19;
                    } while (v28 <= v29);
                }
                __trap("bp");
            }
        }
    L_b19:
        v22 = ((char *)((void *)a1)) + 4;
    L_b20:
        *(uint32_u *)v22 = 0;
    }
    v49 = a2->f0x60_64;
    if (v49 != 0) {
        ((fn_t)v49)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_140d97560(struct s_140d97560_0 *a1)
{
    struct s_140d97560_33 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7, *v8;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_140d97560_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    v3 = a1->f0x18_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5208;
        v6 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(ptr_u *)(*(uint64_u *)v7 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v8)) + 5512)), v3, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0;
    a1->f0x20_16 = 0;
    return;
}

int8_t sub_140d976e0(struct s_140d976e0_0 *a1, struct s_140d976e0_1 *a2, struct s_140d976e0_2 *a3, struct s_140d976e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint32_t a22, uint32_t a23, uint32_t a24, uint32_t a25)
{
    uint64_t rax;
    float v1, v3, v17, v18, v19, v24, v28, v29, v30, v32, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v50, v53, v54, v61, v62, v64, v67, v69, v70, v71, v73, v74, v75, v76, v80, v82, v83, v85,
        v102, v106, v107, v113, v114, v115, v117, v127, v130, v131, v132, v133, v134, v135, v137, v138,
        v139, v140, v150, v156, v161, v167, v168, v171, v175, v176, v178, v180, v184, v185, v186, v187,
        v188, v191, v196, v197, v201, v202, v206, v207, v208, v210, v211, v212, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v228, v229, v230, v232, v233, v235, v236, v237, v238,
        v244, v246, v247, v252, v256, v257, v259, v260, v263, v264, v265, v267, v268, v269, v270, v271,
        v273, v279, v280;
    struct s_140d976e0_33 *v2;
    uint128_t v4, v42, v52, v55, v66, v68, v72, v84, v86, v88, v89, v90, v91, v92, v93, v94, v96, v97,
        v98, v99, v100, v101, v129, v148, v149, v160, v162, v163, v164, v170, v172, v179, v181, v182,
        v183, v193, v194, v195, v209, v234, v243, v250, v253, v254, v255, v258;
    uint64_t v5, v6, v12, v33, v56, v78, v95, v103, v108, v109, v110, v111, v116, v123, v126, v146, v147,
        v155, v157, v174, v190, v199, v231, v239, v240, v242, v262, v274, v275;
    int32_t v7, v9, v11, v15, v16, v21, v27, v31, v35, v48, v49, v63, v87, v142, v151, v204, v214, v251;
    uint32_t v8, v23, v26, v34, v120, v122, v141, v144, v165, v166, v169, v249, v277, v278;
    struct s_140d976e0_34 *v10;
    bool v13, v51, v276;
    uint8_t v14, v22, v25, v81, v119, v136, v145, v159, v173, v177, v189, v192, v198, v200, v205, v261,
        v266, v272;
    void *v20, *v58, *v59, *v77, *v79, *v104, *v105, *v112, *v121, *v124, *v125, *v128, *v152, *v158,
        *v226, *v227, *v241, *v245, *v248;
    struct s_140d976e0_35 *v36;
    int64_t v57;
    struct s_140d976e0_37 *v60;
    struct s_140d976e0_38 *v65;
    struct s_140d976e0_43 *v118;
    uint16_t v143;
    struct s_140d976e0_47 *v153;
    struct s_140d976e0_48 *v154;
    struct s_140d976e0_51 *v203;
    struct s_140d976e0_52 *v213;
    uint32_t local_3bc;
    uint8_t local_3b5;
    uint8_t local_3b4[4];
    uint64_t local_3b0;
    uint8_t local_3a8[4];
    uint32_t local_3a4;
    uint64_t local_3a0;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint64_t local_380;
    uint8_t local_378[4];
    uint32_t local_374;
    uint64_t local_370;
    uint8_t local_368[16];
    uint64_t local_358;
    uint8_t local_350[8];
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[48];
    uint8_t local_214[140];
    uint8_t local_188[32];
    uint8_t local_168[24];

    v1 = as_f32(a19);
    *(uint128_t *)local_278 = 0;
    if (__builtin_expect(!!(0.0f >= v1), 1)) {
        return 1;
    }
    v2 = (struct s_140d976e0_33 *)a9;
    local_2c8 = 0;
    *(uint128_t *)local_288 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x58_f32;
        if (v3 > 0.0f) {
            v4 = (uint128_t)as_u32(v3 * v2->f0x5c_f32);
            v5 = 100;
            v6 = 104;
        } else {
            v4 = (uint128_t)as_u32(v2->f0x80_f32 * v2->f0x78_f32);
            v5 = 140;
            v6 = 144;
        }
        local_2c8 = v4;
        *(uint128_t *)local_278 = *(uint32_u *)(((char *)((void *)v2)) + v5);
        *(uint128_t *)local_288 = *(uint32_u *)(((char *)((void *)v2)) + v6);
    }
    v7 = a1->f0x84_32;
    if (v7 > -1) {
        v8 = v7 + 1;
    } else {
        v8 = a3->f0xf8_32;
    }
    v9 = a3->f0xe8_32;
    v10 = (struct s_140d976e0_34 *)a8;
    v11 = (int32_t)v8 < v9 ? v8 : (uint32_t)v9;
    if (__builtin_expect(!!((a1->f0x58_8 & 2) != 0), 0)) {
        v12 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_278) | (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_288);
    } else {
        v12 = 0;
    }
    local_394 = a15;
    v13 = v10 == NULL;
    if (!v13) {
        v14 = v10->f0xb5_8;
        local_394 = 0;
        if (v14 == 0) {
            local_394 = a15;
        }
    }
    if (v9 < (int32_t)v8) {
        v15 = v11;
        v16 = v9;
    } else {
        v17 = as_f32((uint32_t)local_2c8);
        v18 = as_f32(a16);
        v19 = as_f32(a25);
        v20 = (void *)a3->f0x38_64;
        v21 = a3->f0xe8_32;
        v22 = (uint8_t)v12 & 1;
        v23 = (v12 & 0xffffffffffffff00) | v22;
        local_308 = v11;
        local_320 = (uint64_t)a3;
        local_3b5 = v17 > 0.0f;
        if (!v13 && (int32_t)v8 < v21) {
            v18 = v18 * v10->f0x5c_f32;
        }
        v24 = v19 * *(float_u *)(((char *)(v20)) + ((uint64_t)v8 << 2));
        v25 = a1->f0x88_8;
        local_398 = v8;
        v26 = v22 == 0 ? 0 : (v8 != (uint32_t)v21 ? (uint32_t)0 : 20);
        a1->f0x88_8 = (v25 & 0xf0) | 2;
        a1->f0x5c_32 = 0;
        local_340 = as_u32(v24);
        v27 = f32_to_i32_trunc(f32_round_ceil((v18 - as_f32(local_394)) * 0.005f));
        if ((int32_t)(v26 + v27) >= 0) {
            v28 = as_f32(a24);
            v29 = as_f32(a11);
            v30 = as_f32(a23);
            v31 = a10;
            v32 = (float)(int32_t)a22;
            v33 = a6;
            local_3b5 = local_3b5 & v22;
            v34 = (uint32_t)v27 + (uint64_t)v26 + 1;
            local_370 = (uint64_t)a1;
            local_3a0 = (uint64_t)a2;
            local_2a8 = (uint64_t)a4;
            *(uint32_u *)local_3a8 = v23;
            local_2b0 = (uint32_t)v27;
            local_2e8 = v34;
            local_260 = v33 + 16;
            v35 = local_398;
            local_268 = (int64_t)v31 << 4;
            v36 = (struct s_140d976e0_35 *)local_320;
            local_2a0 = (int64_t)v31 << 2;
            local_310 = (uint32_t)v31;
            v37 = 1.0f / v1;
            v38 = (float)(int32_t)a21;
            v39 = (float)(int32_t)a20;
            *(uint32_u *)local_378 = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)(v35 > (int32_t)v36->f0xf8_32);
            local_380 = (uint64_t)(uint32_t)v31 << 2;
            v40 = v37 * (v29 * v30 * 9.8f);
            local_304 = as_u32(v37);
            v41 = v37 * (v29 * v28 * 9.8f);
            v42 = (uint128_t)as_u32(as_f32(a15) * 0.10471967f);
            local_2f4 = as_u32(v40);
            local_33c = as_u32(v41);
            v43 = 1.0f / v38;
            v44 = 1.0f / v39;
            v45 = as_f32(a16);
            *(uint128_t *)&local_188[16] = v42;
            local_388 = as_u32(v44);
            local_384 = as_u32(v43);
            v46 = 1.0f / as_f32(a17);
            local_2fc = as_u32(v30 * (1.0f / (v38 * v1)));
            local_2d8 = as_u32(1.0f / v32);
            local_300 = as_u32(v28 * (1.0f / (v39 * v1)));
            local_2f0 = as_u32(v41 * v44);
            local_2dc = as_u32(1.0f / (float)v31);
            local_2d4 = as_u32(v29 * 19.6f);
            local_2ec = as_u32(v43 * v40);
            local_2f8 = as_u32(v46);
            v47 = 1.0f / as_f32(local_340);
            local_390 = as_u32(1.0f / v29);
            local_2e4 = as_u32(v47);
            v48 = 0;
            v49 = v27;
            for (;;) {
                v50 = f32_fma(200.0f, (float)v48, as_f32(local_394));
                v51 = (uint8_t)v23 != 0;
                if (v51) {
                    v52 = (uint128_t)as_u32(v50);
                } else {
                    v52 = (uint128_t)as_u32(f32_min_x86(v50, v45));
                }
                v53 = as_f32((uint32_t)v52) * 0.10471967f;
                local_374 = v48;
                a1->f0x88_8 = a1->f0x88_8 | (v48 > v49);
                if ((int32_t)a4->f0xec_32 < 1) {
                    v54 = 0.0f;
                } else {
                    v55 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < as_f32(a15)), 0, 32), *(uint128_u *)&local_188[16], insert128(v52, as_u32(v53), 0, 32));
                    v56 = 0;
                    v54 = 0.0f;
                    v57 = 0;
                    do {
                        v58 = (void *)a4->f0xf0_64;
                        if (*(int32_u *)&g_1492e32b8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) goto continue_140d97be4;
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    continue_140d97be4:
                        v59 = ((char *)(v58)) + v56;
                        v60 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(((char *)(v59)) + 16)));
                        v54 = v54 + as_f32((uint32_t)sub_14519cff0(((struct s_1402c25d0_32 *)(v59)), v55, *(uint32_u *)((v60 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v60) + 76), 0.0f, 0, 0, 0, 0));
                        v57 = v57 + 1;
                        v56 = v56 + 288;
                    } while (v57 < (int32_t)a4->f0xec_32);
                    a2 = (struct s_140d976e0_1 *)local_3a0;
                    v45 = as_f32(a16);
                }
                if (v51) {
                    v61 = f32_fma(v54, *(float_u *)local_278, v54 + *(float_u *)local_288);
                } else {
                    v61 = v54;
                }
                v62 = v53 * as_f32(local_2e4);
                v63 = a10;
                v64 = v62 * as_f32(a17);
                if (!(a1->f0x7c_f32 > v64)) {
                    v65 = (struct s_140d976e0_38 *)a7;
                    if (v65 == NULL) {
                        v66 = 0;
                        v67 = 0.0f;
                    } else {
                        v68 = sub_1454bff00(((struct s_1454bff00_0 *)(v65)), 0, v64);
                        v69 = f32_max_x86(0.0f, as_f32((uint32_t)v68)) * as_f32(a11);
                        v70 = v65->f0x8_f32;
                        v66 = (uint128_t)as_u32(v69 * (1.0f - v70));
                        v67 = v69 * v70;
                    }
                    v71 = as_f32((uint32_t)v66) + as_f32(local_2f4);
                    *(uint128_t *)local_368 = insert128(v52, as_u32(v64), 0, 32);
                    local_3bc = as_u32(v71);
                    if (v63 < 1) {
                        v72 = insert128(v66, as_u32(v71), 0, 32);
                        v73 = 0.0f;
                    } else {
                        v74 = as_f32(local_3bc);
                        v75 = v74 * as_f32(local_384);
                        v76 = (v67 + as_f32(local_33c)) * as_f32(local_388);
                        v77 = *(ptr_u *)(a5 + 152);
                        v78 = 0;
                        v72 = (uint128_t)as_u32(v74);
                        v79 = (void *)(*(uint64_u *)(a18 + 8) + 60);
                        v80 = 0.0f;
                        do {
                            v81 = *(uint64_u *)(*(uint64_u *)(((char *)(v77)) + (v78 << 3)) + 4504);
                            if ((v81 & 0x10) == 0) goto continue_b42;
                            if ((v81 & 0x20) == 0) {
                                v82 = 0.0f;
                            } else {
                                v82 = v76;
                            }
                            if ((v81 & 4) != 0) {
                                v82 = v75;
                            }
                            v83 = *(float_u *)(((char *)(v79)) - 4);
                            v84 = *(uint128_t *)local_368;
                            v85 = v83 * as_f32((uint32_t)v84);
                            v72 = sub_1406de820(((struct s_1406de820_0 *)(local_248)), v84, v83, 0.0f, *(uint32_u *)v79, v85 * v85 * f32_sqrt(v85), v82, a11, local_2d8, local_2dc);
                            v80 = v80 + *(float_u *)local_248;
                        continue_b42:
                            v78 = v78 + 1;
                            v79 = ((char *)(v79)) + 272;
                        } while (local_310 != v78);
                        v73 = v80;
                    }
                    v86 = v_shuffle32x4(v72, (uint128_t)*(uint32_u *)local_368, -1, 4, -1, -1);
                    v87 = a10;
                    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = rsqrtps(v90);
                    v92 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86);
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v86), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = a12;
                    v96 = v_fmuladd32x4(v92, *(uint128_u *)v95, v_fmuladd32x4(v86, *(uint128_u *)a13, v_fmul32x4(v_fmul32x4(v86, *(uint128_u *)a14), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)))));
                    v97 = v_fmul32x4(v86, u128(0x41f0000041f00000, 0x41f0000041f00000));
                    v98 = v_select32x4(v_fcmp_olt32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v96, v97);
                    v99 = v_shuffle32x4(v98, v98, 1, 1, 3, 3);
                    v100 = insert128(v99, as_u32(f32_fma(-as_f32((uint32_t)v99), as_f32(a11), v73)), 0, 32);
                    *(uint128_t *)local_338 = v100;
                    v101 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v102 = as_f32((uint32_t)v101) * as_f32(a17);
                    *(uint128_t *)&local_214[124] = v101;
                    *(float_u *)local_3b4 = v102;
                    if (v87 == 0) {
                        v103 = local_380;
                        local_318 = 0;
                        local_358 = 0;
                        v104 = NULL;
                        v105 = NULL;
                        v106 = 0.0f;
                        v107 = 1e-6f;
                        v108 = (uint32_t)v87;
                    } else {
                        v109 = local_2a0;
                        v105 = (void *)sub_144d9c140(4, v109);
                        v104 = (void *)sub_144d9c140(4, v109);
                        v110 = local_268;
                        v111 = sub_144d9c140(16, v110);
                        v112 = (void *)sub_144d9c140(16, v110);
                        v103 = local_380;
                        local_358 = v111;
                        local_318 = (uint64_t)v112;
                        if (v87 < 1) {
                            v95 = (uint64_t)v112;
                            v106 = 0.0f;
                            v107 = 1e-6f;
                            v108 = (uint32_t)v87;
                        } else {
                            v113 = v102 * as_f32(local_304);
                            v114 = v67 + as_f32(local_33c);
                            local_3b0 = (uint64_t)v104;
                            v115 = (v114 - v113) * as_f32(local_388);
                            local_3bc = as_u32((v113 + as_f32(local_3bc)) * as_f32(local_384));
                            local_3a4 = as_u32(v115);
                            v116 = 0;
                            v108 = 0;
                            v117 = 0.0f;
                            do {
                                v118 = ((struct s_140d976e0_43 *)(*(ptr_u *)(*(uint64_u *)(a5 + 152) + (v116 << 1))));
                                v119 = v118->f0x1198_64;
                                if ((v119 & 4) != 0) {
                                    v120 = local_2ec;
                                    v121 = (void *)local_3b0;
                                    v122 = local_3bc;
                                    v123 = (uint64_t)local_168;
                                } else {
                                    if ((v119 & 0x20) == 0) {
                                        v124 = (void *)local_358;
                                        *(uint32_u *)(local_3b0 + v116) = 0;
                                        v125 = (void *)local_318;
                                        *(uint32_u *)(((char *)(v105)) + v116) = 0;
                                        v126 = v116 << 2;
                                        *(uint128_t *)(((char *)(v124)) + v126) = 0;
                                        *(uint128_t *)(((char *)(v125)) + v126) = 0;
                                        v123 = (uint64_t)local_168;
                                        goto continue_b51;
                                    }
                                    v120 = local_2f0;
                                    v121 = (void *)local_3b0;
                                    v122 = local_3a4;
                                    v123 = (uint64_t)local_168;
                                }
                                *(uint32_u *)(((char *)(v121)) + v116) = v120;
                                *(uint32_u *)(((char *)(v105)) + v116) = v122;
                            continue_b51:
                                sub_140d993b0(((struct s_140d993b0_0 *)(v123)));
                                sub_14518ec60(((struct s_140399380_35 *)(v123)), insert128(v52, as_u32(v62), 0, 32));
                                v127 = v118->f0x1290_f32;
                                v128 = (void *)(*(uint64_u *)(a18 + 8) + v108);
                                v129 = sub_144f9fbc0(v118->f0x1190_64, v127, ((struct s_144f9fbc0_2 *)(v128)), *(uint32_u *)&local_168[20], *(uint32_u *)(((char *)(v128)) + 264));
                                v130 = v127 * v127 * (f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53) * 15.0f);
                                v131 = *(float_u *)(v118->f0x1170_64 + 392);
                                v132 = v127 * (as_f32((uint32_t)v129) * *(float_u *)(((char *)(v105)) + v116));
                                v133 = f32_fma(-v130, v131, -0.0f);
                                v106 = v117 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v132 < v133), (uint128_t)as_u32(v133), (uint128_t)as_u32(f32_min_x86(v130 * v131, v132))));
                                *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                *(uint64_u *)&local_248[32] = 0x3f800000;
                                *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                *(uint64_u *)&local_214[32] = 0x3f800000;
                                *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                *(uint128_t *)&local_214[76] = 0;
                                *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                *(uint64_u *)&local_214[100] = 0x3f800000;
                                *(uint32_u *)&local_214[108] = 0x3f800000;
                                *(uint16_u *)&local_214[112] = 0;
                                *(uint8_t *)&local_214[114] = 0;
                                v95 = ((uint64_t)(sub_145199430(((struct s_1404731b0_0 *)(v128)), 1.0f, ((struct s_145199430_2 *)(local_248)), v111, ((uint64_t)(v112)), ((uint64_t)(local_188)), ((uint64_t)(local_188)))));
                                v103 = local_380;
                                v108 = v108 + 272;
                                v116 = v116 + 4;
                                v117 = v106;
                                v111 = v111 + 16;
                                v112 = ((char *)(v112)) + 16;
                            } while (v103 != v116);
                            a1 = (struct s_140d976e0_0 *)local_370;
                            v104 = (void *)local_3b0;
                            v107 = 1e-6f;
                        }
                    }
                    v134 = as_f32(local_340);
                    v135 = as_f32(local_2f8);
                    v136 = a1->f0x88_8;
                    a2 = (struct s_140d976e0_1 *)local_3a0;
                    v137 = -v106;
                    v138 = f32_fma(v134, v54, v137);
                    v139 = f32_fma(v134, v61, v137) * v135;
                    v140 = v138 * v135;
                    local_3bc = as_u32(v139);
                    if ((v136 & 1) != 0) {
                        v141 = as_u32(v139);
                    } else {
                        v141 = as_u32(v140);
                    }
                    v142 = a10;
                    if (__builtin_expect(!!(0.0f >= v140), 0)) {
                        v143 = v142;
                        v144 = 7;
                    } else {
                        if (*(float_u *)local_3b4 > v138) {
                            v145 = v136 & 0xfd;
                            a1->f0x88_8 = v145;
                            v146 = (v95 & 0xffffffffffffff00) | v145;
                        } else {
                            v146 = (v95 & 0xffffffffffffff00) | v136;
                        }
                        v147 = (v146 & 0xffffffffffffff00) | 1;
                        local_3b0 = (uint64_t)v104;
                        *(float_u *)local_298 = v140;
                        local_3a4 = v141;
                        *(uint32_u *)local_3b4 = v147;
                        *(uint32_u *)local_350 = 0;
                        if (__builtin_expect(!!(v142 == 0), 0)) {
                            local_348 = 0;
                            v148 = 0xbf800000;
                            v149 = 0x7f7fffff;
                            v150 = 0.0f;
                            v151 = v142;
                        } else {
                            v147 = sub_144d9c140(4, local_2a0);
                            local_348 = v147;
                            if (__builtin_expect(!!(v142 < 1), 1)) {
                                v148 = 0xbf800000;
                                v149 = 0x7f7fffff;
                                v150 = 0.0f;
                            } else {
                                v152 = *(ptr_u *)(a5 + 152);
                                v153 = (struct s_140d976e0_47 *)a18;
                                v154 = (struct s_140d976e0_48 *)v153->f0x8_64;
                                v147 = ((uint64_t)v153 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)local_3b4 = v147;
                                v155 = 0;
                                v148 = 0xbf800000;
                                v149 = 0x7f7fffff;
                                v156 = 0.0f;
                                do {
                                    v157 = v155 << 2;
                                    if (v107 > *(float_u *)(((char *)(v104)) + v157)) goto continue_b68;
                                    v158 = ((char *)(v105)) + v157;
                                    if (v107 > *(float_u *)v158) {
                                        v104 = (void *)local_3b0;
                                    } else {
                                        v108 = *(uint64_u *)(((char *)(v152)) + (v155 << 3));
                                        v159 = *(uint8_t *)(v108 + 4504);
                                        ((__regs_t (*)(FD_ANYARGS))sub_140d99420)(a1->f0x0_32,   &v160);
                                        if (__builtin_expect(!!((v159 & 0x20) == 0), 1)) {
                                            v161 = (1.0f - as_f32((uint32_t)v160)) * as_f32(local_384);
                                            v162 = 0xbf800000;
                                        } else {
                                            v161 = as_f32((uint32_t)v160) * as_f32(local_388);
                                            v162 = 0x3f800000;
                                        }
                                        v163 = v154->f0xd0_32;
                                        v104 = (void *)local_3b0;
                                        v164 = *(uint32_u *)(v154->f0x8_64 + 4);
                                        *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                        *(uint64_u *)&local_248[32] = 0x3f800000;
                                        *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                        sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                        *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                        *(uint64_u *)&local_214[32] = 0x3f800000;
                                        *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                        sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                        *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                        *(uint128_t *)&local_214[76] = 0;
                                        *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                        *(uint64_u *)&local_214[100] = 0x3f800000;
                                        *(uint32_u *)&local_214[108] = 0x3f800000;
                                        *(uint16_u *)&local_214[112] = 0;
                                        *(uint8_t *)&local_214[114] = 0;
                                        v165 = *(uint32_u *)(((char *)(v104)) + v157);
                                        v166 = *(uint32_u *)v158;
                                        sub_144ea9e30(v164, v163, local_188);
                                        sub_144ea9610(v154, local_168, 0.0, *(uint32_u *)&local_188[4], ((uint64_t)(local_248)), v166, v165);
                                        v167 = *(float_u *)&local_168[4];
                                        v168 = v161 * *(float_u *)&local_214[124];
                                        v169 = (uint8_t)*(uint32_u *)local_3b4;
                                        *(float_u *)(local_348 + v157) = v167;
                                        *(uint32_u *)local_3b4 = v168 > v167 ? 0 : v169;
                                        v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v161), (uint128_t)as_u32(v167 / v161), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v148, 0) | (uint32_t)v_fcmp_olt32x4(v170, v148)) & 1) != 0) {
                                            v148 = v170;
                                        }
                                        v171 = as_f32(local_2d4) * *(float_u *)(*(uint64_u *)(v108 + 4464) + 180);
                                        v172 = ((uint128_t (*)(FD_ANYARGS))sub_145193170)(local_260, v162, *(uint128_t *)local_368,   &v147);
                                        v107 = 1e-6f;
                                        v149 = (uint128_t)as_u32(f32_min_x86(v167 - v168, as_f32((uint32_t)v149)));
                                        v156 = v156 + f32_min_x86(v171 * as_f32((uint32_t)v172), v167);
                                    }
                                continue_b68:
                                    v155 = v155 + 1;
                                    v154 = ((struct s_1404731b0_0 *)(((char *)((void *)v154)) + 272));
                                } while (local_310 != v155);
                                v150 = v156;
                            }
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            v151 = a10;
                            v103 = local_380;
                        }
                        v173 = a1->f0x88_8;
                        v174 = (v147 & 0xffffffffffffff00) | v173;
                        v175 = as_f32(local_3a4) + *(float_u *)local_338;
                        if ((v173 & 1) != 0) {
                            v176 = a1->f0x74_f32;
                            v177 = local_3b5;
                            v178 = as_f32((uint32_t)*(uint128_t *)local_368) - v176;
                            *(float_u *)local_350 = v178 * as_f32(a11) / (f32_min_x86(as_f32((uint32_t)v148), as_f32(local_3bc)) + *(float_u *)local_338);
                            if (__builtin_expect(!!(v177 != 0), 0)) {
                                v174 = local_370;
                                v179 = v_shuffle32x4(v149, (uint128_t)as_u32(v175), 0, 4, 2, 3);
                                v180 = *(float_u *)local_350;
                                v181 = *(uint64_u *)(v174 + 104);
                                v182 = local_2c8;
                                v183 = v_select32x4(v_fcmp_ole32x4(0, v181) & v_fcmp_olt32x4(v179, 0), v_fdiv32x4(v181, v_fsub32x4(v181, v179)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v184 = *(float_u *)(v174 + 92);
                                v185 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v183), as_f32((uint32_t)v_shuffle32x4(v183, v183, 1, 1, 3, 3))), as_f32((uint32_t)v_select32x4(insert128(v182, (uint32_t)-(int32_t)(as_f32((uint32_t)v182) < v184 + v180), 0, 32), insert128(v182, as_u32((as_f32((uint32_t)v182) - v184) / v180), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                                v186 = f32_fma(v185, v178, v176);
                                *(float_u *)local_3a0 = v186;
                                *(float_u *)(v174 + 116) = v186;
                                if (!(1.0f > v185)) {
                                    a1 = (struct s_140d976e0_0 *)local_370;
                                    v187 = as_f32((uint32_t)*(uint128_t *)local_368);
                                } else {
                                    a1 = (struct s_140d976e0_0 *)local_370;
                                    v187 = as_f32((uint32_t)*(uint128_t *)local_368);
                                    a1->f0x88_8 = a1->f0x88_8 & 0xfe;
                                }
                                v107 = 1e-6f;
                                a2 = (struct s_140d976e0_1 *)local_3a0;
                                v103 = local_380;
                                v104 = (void *)local_3b0;
                                goto L_b75;
                            }
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            a1 = (struct s_140d976e0_0 *)local_370;
                            v107 = 1e-6f;
                            v103 = local_380;
                            v104 = (void *)local_3b0;
                        }
                        if ((v173 & 2) != 0 && (*(uint8_t *)local_3b4 & 1) != 0) {
                            v188 = a2->f0x0_f32;
                            v187 = as_f32((uint32_t)*(uint128_t *)local_368);
                            if (!(v187 > v188)) {
                                *(float_u *)local_248 = v188;
                                v174 = _fdtest(local_248);
                                if ((uint16_t)v174 != 2) {
                                    v174 = (v174 & 0xffffffffffffff00) | a1->f0x88_8;
                                    goto L_b156;
                                }
                            }
                            a2->f0x0_f32 = v187;
                            a1->f0x74_f32 = v187;
                            a1->f0x88_8 = a1->f0x88_8 | 4;
                            a1->f0x68_32 = v149;
                            a1->f0x6c_f32 = v175;
                            goto L_b75;
                        }
                    L_b156:
                        if (((uint8_t)v174 & 4) != 0) {
                            v189 = ((uint8_t)v174 & 0xfe) + *(uint8_t *)local_3a8;
                            v190 = (v174 & 0xffffffffffffff00) | v189;
                            v187 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a1->f0x88_8 = v189;
                            v191 = a1->f0x74_f32;
                            if (!(v187 > v191)) {
                                v192 = (uint8_t)v190 & 0xfb;
                                a1->f0x88_8 = v192;
                                v174 = (v190 & 0xffffffffffffff00) | v192;
                            } else {
                                v193 = a1->f0x68_64;
                                v194 = v_shuffle32x4(v149, (uint128_t)as_u32(v175), 0, 4, 2, 3);
                                v195 = v_select32x4(v_fcmp_ole32x4(0, v193) & v_fcmp_olt32x4(v194, 0), v_fdiv32x4(v193, v_fsub32x4(v193, v194)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v196 = as_f32((uint32_t)v_shuffle32x4(v195, v195, 1, 1, 3, 3));
                                v197 = f32_fma(f32_min_x86(as_f32((uint32_t)v195), v196), v187 - v191, v191);
                                v187 = v197;
                                if (!(v197 > a2->f0x0_f32)) {
                                    v198 = (uint8_t)v190 & 0xfb;
                                    a1->f0x88_8 = v198;
                                    v174 = (v190 & 0xffffffffffffff00) | v198;
                                } else {
                                    a2->f0x0_f32 = v197;
                                    a1->f0x74_f32 = v197;
                                    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)!(v196 > as_f32((uint32_t)v195)) << 2) + 104) = 0;
                                    v199 = a1->f0x88_8;
                                    v200 = (uint8_t)v199 & 0xfb;
                                    a1->f0x88_8 = v200;
                                    v174 = (v199 & 0xffffffffffffff00) | v200;
                                }
                            }
                        } else {
                            v187 = as_f32((uint32_t)*(uint128_t *)local_368);
                        }
                    L_b75:
                        if (*(uint8_t *)local_3a8 != 0 && (a1->f0x88_8 & 1) != 0) {
                            a1->f0x5c_f32 = *(float_u *)local_350 + a1->f0x5c_f32;
                        }
                        v201 = a1->f0x7c_f32;
                        local_38c = as_u32(v187);
                        if (!(v187 > v201)) {
                            v202 = 0.03f;
                        } else {
                            v203 = (struct s_140d976e0_51 *)local_320;
                            v204 = local_398;
                            if (v204 > (int32_t)v203->f0xf8_32 || (uint32_t)v204 == v203->f0xe8_32) {
                                v205 = as_f32((uint32_t)local_2c8) > a1->f0x60_f32;
                            } else {
                                v205 = 0;
                            }
                            if ((*(uint8_t *)local_3a8 & v205) != 0) {
                                v206 = as_f32(local_3bc);
                            } else {
                                v206 = *(float_u *)local_298;
                            }
                            if ((*(uint8_t *)local_378 & 1) != 0) {
                                v207 = *(float_u *)(a8 + 132);
                            } else {
                                v207 = 0.0f;
                            }
                            v208 = (f32_min_x86(as_f32((uint32_t)v148), v206) + *(float_u *)local_338) * as_f32(local_390);
                            if (v208 > v107) {
                                if ((a1->f0x88_8 & 0x10) == 0) {
                                    ((void (*)(FD_ANYARGS))sub_140d99400)(a1->f0x4_32,   &v209);
                                    v210 = f32_min_x86(v187, as_f32((uint32_t)v209)) - v201;
                                    v211 = v207 + v210 / v208;
                                    v212 = v210 * as_f32(a11) / v150;
                                    a2->f0x8_f32 = v211 + a2->f0x8_f32;
                                    a2->f0xc_f32 = v212 + a2->f0xc_f32;
                                    if (v187 >= as_f32((uint32_t)v209)) {
                                        a1->f0x88_8 = a1->f0x88_8 | 0x10;
                                    }
                                    if (v205 != 0) {
                                        a1->f0x60_f32 = v211 + a1->f0x60_f32;
                                    }
                                }
                            }
                            v213 = (struct s_140d976e0_52 *)local_320;
                            v214 = local_398;
                            if (v214 > (int32_t)v213->f0xf8_32 || (uint32_t)v214 == v213->f0xe8_32) {
                                v174 = ((uint64_t)v213 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)local_2c8) > a1->f0x64_f32);
                            } else {
                                v174 = 0;
                            }
                            if ((*(uint8_t *)local_3a8 & (uint8_t)v174) == 0) {
                                local_3bc = *(uint32_u *)local_298;
                            }
                            v215 = (f32_min_x86(as_f32((uint32_t)v148), as_f32(local_3bc)) + *(float_u *)local_338) * as_f32(local_390);
                            if (v215 > v107) {
                                v216 = a1->f0x80_f32;
                                if (402.336f > v216) {
                                    a2->f0x14_32 = local_38c;
                                    if (v207 > 0.0f) {
                                        v217 = v207 * *(float_u *)local_338 * as_f32(local_390);
                                        v218 = v207 * f32_fma(v217, 0.5f, v201);
                                        v219 = v216 + v218;
                                        if (!(402.336f >= v219)) {
                                            a1->f0x80_32 = 0x43c92b02;
                                            v207 = v207 * (f32_sqrt(f32_fma(v201, v201, (402.336f - v216) * v217 * f32_fma(v201, 2.0f, v217) / v218)) - v201) / v217;
                                            v216 = 402.336f;
                                        } else {
                                            a1->f0x80_f32 = v219;
                                            v216 = v219;
                                        }
                                    }
                                    v220 = as_f32(local_38c) - v201;
                                    v221 = v220 / v215;
                                    v222 = f32_fma(v220, 0.5f, v201) * v221;
                                    v223 = v216 + v222;
                                    if (!(402.336f >= v223)) {
                                        a1->f0x80_32 = 0x43c92b02;
                                        a2->f0x10_f32 = v207 + (f32_sqrt(f32_fma(v201, v201, (402.336f - v216) * v220 * f32_fma(v201, 2.0f, v220) / v222)) - v201) * v221 / v220 + a2->f0x10_f32;
                                    } else {
                                        a1->f0x80_f32 = v223;
                                        v224 = v207 + v221;
                                        a2->f0x10_f32 = v224 + a2->f0x10_f32;
                                        if ((uint8_t)v174 != 0) {
                                            a1->f0x64_f32 = v224 + a1->f0x64_f32;
                                        }
                                    }
                                }
                            }
                            if ((a1->f0x88_8 & 2) != 0) {
                                if (v151 < 1) {
                                    v225 = 0.0f;
                                } else {
                                    v226 = (void *)local_358;
                                    v227 = (void *)local_318;
                                    v174 = 0;
                                    v228 = 0.0f;
                                    v229 = 0.0f;
                                    for (;;) {
                                        v230 = *(float_u *)(((char *)(v105)) + v174);
                                        v231 = v174 << 2;
                                        v232 = f32_fma(v230, *(float_u *)(((char *)(v226)) + v231), v228);
                                        v233 = f32_fma(v230, *(float_u *)(((char *)(v227)) + v231), v229);
                                        v174 = v174 + 4;
                                        if (v103 != v174) {
                                            v228 = v232;
                                            v229 = v233;
                                        } else {
                                            break;
                                        }
                                    }
                                    v225 = v233 + v232;
                                }
                                a2->f0x18_f32 = f32_fma(as_f32(local_390), v225 * 0.051020406f * (as_f32(local_38c) - v201), a2->f0x18_f32);
                            }
                            *(uint32_u *)local_378 = 0;
                            v202 = 0.03f;
                        }
                        if (v151 < 1) {
                            v234 = 0x7f7fffff;
                        } else {
                            v235 = as_f32((uint32_t)*(uint128_t *)local_368);
                            v236 = v235 * v235 * as_f32(a11);
                            local_250 = *(uint64_u *)(a5 + 152);
                            local_2d0 = a1->f0x0_32;
                            v174 = *(uint64_u *)(a18 + 8);
                            v237 = v236 / (v235 * 2.5f);
                            local_258 = v174;
                            v238 = v237 * as_f32(local_300);
                            local_2e0 = as_u32(v237 * as_f32(local_2fc));
                            local_2cc = as_u32(v238);
                            v239 = 0;
                            v234 = 0x7f7fffff;
                            do {
                                v240 = v239 << 2;
                                if (v107 > *(float_u *)(((char *)(v104)) + v240)) goto continue_b119;
                                v241 = ((char *)(v105)) + v240;
                                if (v107 > *(float_u *)v241) goto continue_b119;
                                v242 = *(uint64_u *)(*(uint64_u *)(local_250 + (v239 << 3)) + 4504);
                                ((__regs_t (*)(FD_ANYARGS))sub_140d99420)(local_2d0,   &v243);
                                *(uint64_u *)local_350 = v242;
                                *(uint128_t *)local_298 = v234;
                                if (((uint8_t)v242 & 4) == 0) {
                                    v244 = as_f32((uint32_t)v243) * as_f32(local_388);
                                } else {
                                    v244 = (1.0f - as_f32((uint32_t)v243)) * as_f32(local_384);
                                }
                                *(float_u *)local_338 = v244;
                                v245 = (void *)local_3b0;
                                v246 = *(float_u *)local_338 * *(float_u *)&local_214[124];
                                v247 = *(float_u *)(local_348 + v240);
                                v248 = (void *)(local_258 + v239 * 272);
                                v249 = *(uint32_u *)(((char *)(v248)) + 208);
                                v250 = *(uint32_u *)(*(uint64_u *)(((char *)(v248)) + 8) + 4);
                                local_3bc = as_u32(v247 - v246);
                                local_3a4 = v249;
                                v251 = 1;
                                v252 = 0.0f;
                                v253 = 0;
                                for (;;) {
                                    v254 = tanf(v202 * (float)v251);
                                    sub_144ea9e30(v250, local_3a4, local_248);
                                    v255 = (uint128_t)as_u32(*(float_u *)local_338 * *(float_u *)&local_248[4]);
                                    *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                    *(uint64_u *)&local_248[32] = 0x3f800000;
                                    *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                    sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                    *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                    *(uint64_u *)&local_214[32] = 0x3f800000;
                                    *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                    sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                    *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                    *(uint128_t *)&local_214[76] = 0;
                                    *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                    *(uint64_u *)&local_214[100] = 0x3f800000;
                                    *(uint32_u *)&local_214[108] = 0x3f800000;
                                    *(uint16_u *)&local_214[112] = 0;
                                    *(uint8_t *)&local_214[114] = 0;
                                    ((void (*)(FD_ANYARGS))sub_144ea9610)(v248, local_168, v254, v255, local_248, *(uint32_u *)v241, *(uint32_u *)(((char *)(v245)) + v240),   &v174);
                                    v256 = *(float_u *)&local_168[4];
                                    v257 = *(float_u *)local_168;
                                    v258 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v256 < v246), (uint128_t)as_u32(as_f32(local_3bc) / (v247 - v256)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v252 = as_f32((uint32_t)v_select32x4(insert128(v258, (uint32_t)-(int32_t)(as_f32((uint32_t)v258) < 1.0f), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v258), v257 - v252, v252)), (uint128_t)as_u32(v257)));
                                    v259 = f32_max_x86(as_f32((uint32_t)v253), v252);
                                    if (v251 != 25) {
                                        v251 = v251 + 1;
                                        v202 = 0.03f;
                                        v253 = insert128(v253, as_u32(v259), 0, 32);
                                    } else {
                                        break;
                                    }
                                }
                                if ((*(uint8_t *)local_350 & 4) == 0) {
                                    v260 = as_f32(local_2cc);
                                } else {
                                    v260 = as_f32(local_2e0);
                                }
                                v107 = 1e-6f;
                                v104 = (void *)local_3b0;
                                v234 = insert128(v253, as_u32(f32_min_x86(v259 - v260, as_f32((uint32_t)*(uint128_t *)local_298))), 0, 32);
                                v202 = 0.03f;
                                a1 = (struct s_140d976e0_0 *)local_370;
                            continue_b119:
                                v239 = v239 + 1;
                            } while (v239 != local_310);
                        }
                        v261 = a1->f0x88_8;
                        v262 = (v174 & 0xffffffffffffff00) | v261;
                        if ((v261 & 2) == 0) {
                            v263 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                        } else {
                            v263 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            if ((*(uint8_t *)local_3b4 & 1) != 0) {
                                if (as_f32((uint32_t)v234) >= 0.0f) {
                                    v264 = a2->f0x4_f32;
                                    if (!(v263 > v264)) {
                                        *(float_u *)local_248 = v264;
                                        v262 = _fdtest(local_248);
                                        if ((uint16_t)v262 != 2) {
                                            v262 = (v262 & 0xffffffffffffff00) | a1->f0x88_8;
                                            goto L_b159;
                                        }
                                    }
                                    v265 = f32_min_x86(v263, as_f32(local_38c));
                                    a2->f0x4_f32 = v265;
                                    a1->f0x78_f32 = v265;
                                    v266 = a1->f0x88_8 | 8;
                                    a1->f0x88_8 = v266;
                                    a1->f0x70_32 = v234;
                                    v267 = v263;
                                    v262 = (v262 & 0xffffffffffffff00) | v266;
                                    v143 = a10;
                                    goto L_b126;
                                }
                            }
                        }
                    L_b159:
                        if (((uint8_t)v262 & 8) == 0) {
                            v267 = v263;
                            v143 = a10;
                        } else {
                            v268 = a1->f0x78_f32;
                            v143 = a10;
                            if (v263 > v268) {
                                v269 = a1->f0x70_f32;
                                if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v269)) & (uint32_t)v_fcmp_olt32x4(v234, 0)) & 1) != 0) {
                                    v270 = v269 / (v269 - as_f32((uint32_t)v234));
                                } else {
                                    v270 = 1.0f;
                                }
                                v271 = f32_fma(v270, v263 - v268, v268);
                                if (v271 > a2->f0x4_f32) {
                                    a2->f0x4_f32 = v271;
                                    v262 = (v262 & 0xffffffffffffff00) | a1->f0x88_8;
                                }
                            }
                            v272 = (uint8_t)v262 & 0xf7;
                            a1->f0x88_8 = v272;
                            v267 = v263;
                            v262 = (v262 & 0xffffffffffffff00) | v272;
                        }
                    L_b126:
                        a1->f0x7c_f32 = v267;
                        if (((uint8_t)v262 & 2) == 0) {
                            if (((uint8_t)v262 & 1) == 0) {
                                v144 = 5;
                            } else {
                                v273 = a1->f0x68_f32;
                                if (f32_lessgreater(v273, 0.0f)) {
                                    v144 = 0;
                                } else if (!f32_unordered(v273, 0.0f)) {
                                    v144 = 5;
                                } else {
                                    v144 = 0;
                                }
                            }
                        } else {
                            v144 = 0;
                        }
                        if (v143 != 0) {
                            v274 = local_348;
                            if (v274 != 0) {
                                sub_144d9c130(v274);
                            }
                        }
                    }
                    v275 = local_318;
                    v276 = v143 == 0;
                    if (!v276 && v275 != 0) {
                        sub_144d9c130(v275);
                    }
                    if (local_358 != 0 && !v276) {
                        sub_144d9c130(local_358);
                    }
                    if (!v276 && v104 != NULL) {
                        sub_144d9c130(((uint64_t)(v104)));
                    }
                    if (!v276 && v105 != NULL) {
                        sub_144d9c130(((uint64_t)(v105)));
                    }
                    v45 = as_f32(a16);
                    if (v144 != 0) {
                        a4 = (struct s_140d976e0_3 *)local_2a8;
                        v23 = *(uint32_u *)local_3a8;
                        v49 = local_2b0;
                        v277 = local_374;
                        if (v144 != 7) break;
                        goto continue_b30;
                    }
                    v23 = *(uint32_u *)local_3a8;
                    v49 = local_2b0;
                    a4 = (struct s_140d976e0_3 *)local_2a8;
                }
                v277 = local_374;
            continue_b30:
                v278 = v277 + 1;
                if (v278 == local_2e8) break;
                v48 = v278;
            }
        }
        v15 = local_308;
        a1->f0x84_32 = local_398;
        v16 = *(uint32_u *)(local_320 + 232);
    }
    if (v15 < v16) {
        return 0;
    }
    if ((a1->f0x88_8 & 0x10) == 0) {
        a2->f0x8_64 = 0x7f8000007f800000;
    }
    v279 = a2->f0x0_f32;
    if (!(v279 > 1e-6f)) {
        a2->f0x10_32 = 0x7f800000;
        a2->f0x18_32 = 0;
    } else {
        v280 = a1->f0x80_f32;
        if (402.336f > v280) {
            a2->f0x10_f32 = (402.336f - v280) / v279 + a2->f0x10_f32;
        }
        a2->f0x18_f32 = a2->f0x18_f32 / v279;
    }
    ((int8_t (*)(FD_ANYARGS))sub_141ade240)(a1,   &rax);
    return 1;
}

struct s_140d993b0_0 *sub_140d993b0(struct s_140d993b0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x1c_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x74_8 = a1->f0x74_8 & 0xfe;
    return a1;
}

void sub_140d99400(uint64_t a1)
{
    return;
}

__regs_t sub_140d99420(uint32_t a1)
{
    struct s_140d99420_33 *rax;
    struct s_140d99420_32 *v1;
    uint32_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v15, v18, v19, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v35, v36, v37, v38, v39, v41, v42, v45, v46, v47, v48, v49, v51, v52, v53, v55,
        v56, v57;
    uint128_t v4, v16, v17, v21, v34, v44;
    void *v5, *v14, *v20, *v28, *v33, *v43;
    uint64_t v7;
    float v40, v50, v54;

    if (a1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   0);
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v4 = 0;
        rax = (struct s_140d99420_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   v4);
    }
    v5 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v4 = 0;
        rax = (struct s_140d99420_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   v4);
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 156);
    v7 = ((uint64_t)(sub_145056860(v6)));
    rax = (struct s_140d99420_33 *)sub_144fe37f0(v6);
    if (__builtin_expect(!!(v7 == 0 || rax == NULL), 0)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v8 = rax->f0x30_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v9 = v8 - 1;
    v10 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (void *)rax->f0x38_64;
    v15 = v13 >> 7;
    v16 = (uint8_t)v13 & 0x7f;
    v17 = v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v18 = v15;
    for (;;) {
        v19 = v18 & v9;
        v20 = ((char *)(v14)) + (uint64_t)v19 * 144;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v17));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v10) goto continue_140d9953b;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    return __regs(  (uint64_t)rax,   0);
                }
                rax = (struct s_140d99420_33 *)rax->f0x28_64;
                if (*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3)) == 0) {
                    return __regs(  (uint64_t)rax,   0);
                }
                v26 = v15;
                for (;;) {
                    v27 = v26 & v9;
                    v28 = ((char *)(v14)) + (uint64_t)v27 * 144;
                    v29 = movemask8x16(v_eq8x16(v17, *(uint128_u *)v28));
                    if (v29 == 0) goto continue_140d995c4;
                    v30 = (uint16_t)v29;
                    do {
                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)ctz32(v30) << 3) + 16) != v10) goto continue_140d995bd;
                        v31 = v15;
                        for (;;) {
                            v32 = v31 & v9;
                            v33 = ((char *)(v14)) + (uint64_t)v32 * 144;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v17));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v10), 0)) {
                                        v38 = v37 | (v32 << 4);
                                        goto break_b30;
                                    }
                                    v39 = (v36 - 1) & v36;
                                    v36 = v39;
                                } while (v36 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 1)) {
                                v38 = 0xffffffff;
                                break;
                            }
                            v31 = v32 + 1;
                        }
                    break_b30:
                        v40 = *(float_u *)(*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) + 100);
                        v41 = v15;
                        for (;;) {
                            v42 = v41 & v9;
                            v43 = ((char *)(v14)) + (uint64_t)v42 * 144;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v17));
                            if (v45 != 0) {
                                v46 = (uint16_t)v45;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v47 << 3) + 16) == v10) {
                                        v48 = v47 | (v42 << 4);
                                        goto break_b38;
                                    }
                                    v49 = (v46 - 1) & v46;
                                    v46 = v49;
                                } while (v46 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0), 1)) {
                                v48 = 0xffffffff;
                                break;
                            }
                            v41 = v42 + 1;
                        }
                    break_b38:
                        v50 = *(float_u *)(*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3)) + 104);
                        for (;;) {
                            v51 = v15 & v9;
                            rax = ((struct s_140049ac0_32 *)(((char *)(v14)) + (uint64_t)v51 * 144));
                            v52 = movemask8x16(v_eq8x16(v17, *(uint128_u *)rax));
                            if (v52 == 0) goto continue_140d996fa;
                            v53 = (uint16_t)v52;
                            do {
                                if (*(uint32_u *)(((char *)((void *)rax)) + ((uint64_t)ctz32(v53) << 3) + 16) == v10) {
                                    v54 = v50 + v40;
                                    return __regs(  (uint64_t)rax,   (uint128_t)(uint32_t)-(int32_t)(0.0f < v54) & (uint128_t)as_u32(v40 / v54));
                                }
                                v55 = (v53 - 1) & v53;
                                v53 = v55;
                            } while (v53 != 0);
                        continue_140d996fa:
                            v15 = v51 + 1;
                        }
                    continue_140d995bd:
                        v56 = (v30 - 1) & v30;
                        v30 = v56;
                    } while (v30 != 0);
                continue_140d995c4:
                    v26 = v27 + 1;
                }
            continue_140d9953b:
                v57 = (v23 - 1) & v23;
                v23 = v57;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
            v4 = 0;
            break;
        }
        v18 = v19 + 1;
    }
    return __regs(  (uint64_t)rax,   v4);
}

uint128_t sub_140d99730(struct s_140d99730_0 *a1)
{
    uint8_t v1;
    float v2, v7, v12, v16, v54, v55, v56, v57, v59, v66;
    uint128_t v3, v4, v15, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v58, v64, v65;
    uint64_t v5, v14, v52, v53, v60;
    void *v6, *v10, *v11, *v48, *v61;
    struct s_140d99730_32 *v8;
    uint32_t v9, v17, v47, v49, v50, v51, v62, v63;
    struct s_140d99730_33 *v13;
    uint32_t v18, v20;
    struct s_140d99730_35 *v19;
    struct s_140d99730_37 *v21;
    struct s_140d99730_38 *v46;
    uint32_t local_1a4;
    uint8_t local_1a0[56];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[40];
    uint8_t local_108[32];

    v1 = a1->f0xfa_8;
    if (!(v1 > 8)) {
        v5 = (uint32_t)v1 << 2;
        v2 = *(float_u *)(g_1463375e0 + v5);
        v4 = *(uint32_u *)(g_146337604 + v5);
        *(uint128_t *)&local_1a0[24] = *(uint32_u *)(g_146337628 + v5);
        v3 = *(uint32_u *)(g_146337670 + v5);
        *(uint128_t *)&local_1a0[8] = *(uint32_u *)(g_14633764c + v5);
    } else {
        *(uint64_u *)&local_1a0[8] = 0x3ee66666;
        *(uint64_u *)&local_1a0[16] = 0;
        *(uint64_u *)&local_1a0[24] = 0x3d4ccccd;
        *(uint64_u *)&local_1a0[32] = 0;
        v2 = 0.0f;
        v3 = 0x3f000000;
        v4 = 0;
    }
    v6 = (void *)sub_144e258f0(a1);
    if (__builtin_expect(!!((uint8_t)VCALL(v6, 47)(v6)   == 0), 0)) {
        v7 = v2;
    } else {
        v7 = v2 * 0.18185124f;
        v8 = (struct s_140d99730_32 *)sub_144e68150(a1->f0x9c_32);
        if (v8 != NULL) {
            v9 = v8->f0x304_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x308_64;
                v11 = v10;
                v12 = v7;
                do {
                    v13 = ((struct class_1463e2310 *)(*(ptr_u *)v11));
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_140))->ctor_109();
                    if ((uint8_t)sub_144edd980(v13, ((struct s_1400fcfb0_32 *)(local_140))) == 0) goto continue_b8;
                    local_1a4 = v3;
                    *(uint128_t *)&local_1a0[40] = v4;
                    for (;;) {
                        if ((uint8_t)sub_144e682e0(v13, ((struct s_144e68240_1 *)(local_140))) == 0) break;
                        v14 = sub_145714400(((void *)(*(uint64_u *)&local_140[32])));
                        ((void (*)(FD_ANYARGS))sub_145714420)(*(uint64_u *)&local_140[32],   &v15);
                        if ((uint8_t)v14 != 0) {
                            v16 = as_f32((uint32_t)v15);
                        } else {
                            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_108);
                            if (v13->f0x70_8 == 0) continue;
                            v17 = *(uint32_u *)sub_1404248f0(((void *)(*(uint64_u *)(*(uint64_u *)v13->f0x30_64 + 16))));
                            if (v17 == 0) continue;
                            if ((uint8_t)VCALL(a1, 81)(a1)   == 0) continue;
                            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_1a0)), v17);
                            if (*(uint8_t *)local_1a0 == 0) continue;
                            v18 = *(uint32_u *)&local_1a0[4];
                            if (v18 < 0) continue;
                            v19 = (struct s_140d99730_35 *)VCALL(a1, 21)(a1);
                            v20 = v19->f0x1d0_32;
                            if (__builtin_expect(!!(v18 >= v20), 0)) {
                                v21 = (struct s_140d99730_37 *)(((int64_t)(v18 - v20) << 6) + v19->f0x1a0_64);
                            } else {
                                v21 = (struct s_140d99730_37 *)(((int64_t)v18 << 6) + *(uint64_u *)(v19->f0x18_64 + 48));
                            }
                            v22 = *(uint128_t *)(((char *)((void *)v21)) + 16);
                            v23 = *(uint128_t *)v21;
                            v24 = *(uint128_t *)(((char *)((void *)v21)) + 32);
                            v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                            v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                            v27 = v21->f0x38_32;
                            v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                            v29 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
                            v30 = v21->f0x30_32;
                            v31 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v32 = v21->f0x34_32;
                            sub_145714440(((void *)(*(uint64_u *)&local_140[32])), &local_158);
                            sub_145714460(((void *)(*(uint64_u *)&local_140[32])), &local_168);
                            v33 = local_168;
                            v34 = local_158;
                            v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v34, v33));
                            v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v34, v33));
                            v37 = (uint32_t)v35;
                            v38 = (uint32_t)v36;
                            v39 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0))))))));
                            v40 = *(uint128_t *)local_108;
                            v41 = *(uint128_t *)&local_108[16];
                            v42 = v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v43 = v_fsub32x4(v_fmin_x86_32x4(v_fadd32x4(v39, v42), v41), v_fmax_x86_32x4(v_fsub32x4(v39, v42), v40));
                            v44 = v_fsub32x4(v41, v40);
                            v16 = as_f32((uint32_t)v43) * as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) / (as_f32((uint32_t)v44) * as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)));
                        }
                        ((void (*)(FD_ANYARGS))sub_140d99e10)(*(uint64_u *)&local_140[32],   &v45);
                        v12 = f32_fma(1.0f / f32_fma(as_f32((uint32_t)as_u128(powf(20.0f, as_u128(logf(v45)) ^ u128(0x8000000080000000, 0x8000000080000000)))), 4.499f, 1.0f) + -0.18185124f, v2 * v16, v12);
                        v3 = local_1a4;
                        v4 = *(uint128_t *)&local_1a0[40];
                    }
                continue_b8:
                    v11 = ((char *)(v11)) + 8;
                } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3));
                v7 = v12;
            }
        }
    }
    v46 = (struct s_140d99730_38 *)sub_145046910(a1);
    v47 = v46->f0x8_32;
    v48 = (void *)v46->f0x10_64;
    v49 = v47 << 4;
    if (__builtin_expect(!!(v49 == 0), 0)) {
        v50 = 0;
    } else {
        v50 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v50 >> 4) * 1680 + (v50 & 0xf)))) break;
            v51 = v50 + 1;
            if (v49 == v51) {
                v50 = v49;
                break;
            }
            v50 = v51;
        }
    }
    v52 = (uint64_t)(v47 & 0xfffffff) * 1680;
    v53 = (uint64_t)(v50 >> 4) * 1680 + (v50 & 0xf) * 104;
    if (v53 == v52) {
        v54 = 0.0f;
        v55 = 0.0f;
        v56 = 0.0f;
        v57 = 0.0f;
        v58 = 0;
        v59 = 0.0f;
    } else {
        v60 = v53 + 16;
        v57 = 0.0f;
        v56 = 0.0f;
        v59 = 0.0f;
        v58 = 0;
        v55 = 0.0f;
        v54 = 0.0f;
        do {
            v61 = ((char *)(v48)) + v60;
            v62 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v61)) + 16) + 48) + (uint64_t)*(uint32_u *)(*(uint64_u *)(((char *)(v61)) + 24) + 12) * 24);
            if (v62 == 0xbf7dcc43) {
                v55 = 1.0f + v55;
                v54 = f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v61)) + 44)) + v54;
            } else if (v62 == 0x85be39be) {
                v59 = 1.0f + v59;
                v58 = (uint128_t)as_u32(f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v61)) + 44)) + as_f32((uint32_t)v58));
            } else if (v62 == 0xc647b0e0) {
                v57 = 1.0f + v57;
                v56 = f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v61)) + 44)) + v56;
            }
            if (v50 == v49) {
                v63 = v49;
                goto continue_b35;
            }
            v63 = v50 + 1;
            for (;;) {
                if (v63 >= v49) {
                    if (__builtin_expect(!!(v63 == v49), 1)) {
                        v63 = v49;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v63 >> 4) * 1680 + (v63 & 0xf)))) break;
                v63 = v63 + 1;
            }
        continue_b35:
            v60 = (uint64_t)(v63 >> 4) * 1680 + (v63 & 0xf) * 104 + 16;
            v50 = v63;
        } while (v60 != v52 + 16);
    }
    v64 = *(uint128_t *)&local_1a0[8];
    v65 = *(uint128_t *)&local_1a0[24];
    v66 = as_f32((uint32_t)v3) + as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(v2, v7))) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v57), insert128(v64, as_u32(as_f32((uint32_t)v64) * v56 / v57), 0, 32), v64)) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v59), insert128(v58, as_u32(as_f32((uint32_t)v58) * as_f32((uint32_t)v65) / v59), 0, 32), v65)) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v55), insert128(v4, as_u32(as_f32((uint32_t)v4) * v54 / v55), 0, 32), v4)));
    return ~insert128(v3, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32);
}

void sub_140d99e10(void *a1)
{
    sub_141086c10(a1);
    return;
}
