#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14072fac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14072fa90.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/141964f00.h"
#include "unsorted/141b0f0f0.h"
#include "unsorted/141cc48e0.h"
#include "unsorted/142d6ca10.h"
#include "unsorted/142d6cee0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/1443b7c40.h"
#include "unsorted/1443b7c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/1453a8290.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void *sub_14072fac0(struct s_14072fac0_0 *a1, struct s_1450caf90_0 *a2)
{
    struct s_14072fac0_32 *v1;
    uint32_t v2, v3, v4, v6, v13;
    struct class_146370b90 *v5;
    int32_t v7;
    uint64_t v8, v10, v14, v16;
    void *v9;
    struct s_14072fac0_33 *v11, *v12;
    struct s_14072fac0_34 *v15;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x18_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = (struct class_146370b90 *)sub_1405bb260(((void *)(a1->f0x10_64)), v2, v4);
    if (v5 == NULL) {
        v5 = (struct class_146370b90 *)sub_144f97130(0x5490);
        if (v5 == NULL) {
            v6 = v2;
        } else {
            ((struct class_146370b90 *)(v5))->ctor(a2);
            v6 = a1->f0x18_32;
        }
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = (uint32_t)sub_1400f6200(10);
            a1->f0x18_32 = v7;
            a1->f0x10_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
            if (v7 != 0) {
                v8 = 0;
                do {
                    *(uint64_u *)(a1->f0x10_64 + (v8 << 3)) = 0;
                    v8 = v8 + 1;
                } while ((uint32_t)v7 != v8);
            }
            a1->f0x27_8 = 1;
            v6 = v7;
        }
        v9 = (void *)a1->f0x10_64;
        v10 = v4 % v6;
        v11 = ((struct s_14072fac0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = v11;
            for (;;) {
                if (v4 == v12->f0x0_32) {
                    v12->f0x8_64 = (uint64_t)v5;
                    return (void *)v5;
                }
                v12 = (struct s_14072fac0_33 *)v12->f0x10_64;
                if (v12 == NULL) break;
            }
        }
        v13 = a1->f0x20_32 + 1;
        a1->f0x20_32 = v13;
        if (__builtin_expect(!!(v13 == v6), 0)) {
            if (a1->f0x27_8 != 0) {
                v14 = sub_1400f6200(v6);
                sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 16)), (uint32_t)v14);
                v10 = v4 % a1->f0x18_32;
                v9 = (void *)a1->f0x10_64;
            }
            v11 = ((struct s_14072fac0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
        }
        v15 = (struct s_14072fac0_34 *)sub_144f97130(24);
        if (v15 != NULL) {
            v15->f0x0_32 = v4;
            v15->f0x8_64 = 0;
            v15->f0x10_64 = (uint64_t)v11;
        }
        v16 = v10 << 3;
        *(ptr_u *)(((char *)(v9)) + v16) = v15;
        v12 = ((struct s_14072fac0_33 *)(*(ptr_u *)(a1->f0x10_64 + v16)));
        v12->f0x8_64 = (uint64_t)v5;
        return (void *)v5;
    }
    return (void *)v5;
}

void sub_14072fc50(struct s_14072fcf0_0 *a1, struct s_1407300f0_1 *a2)
{
    sub_14072fcf0(a1);
    sub_1407300f0(a1, a2); return;
}

void *sub_14072fc80(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14072fc80_33 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)(sub_1451c86c0(((void *)(a1 + 7600)), a2))) + 128);
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943c70));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            return NULL;
        }
        return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_14072fcf0(struct s_14072fcf0_0 *a1)
{
    struct s_14072fcf0_33 *v1;
    struct s_14072fcf0_32 *v2;
    struct s_14072fcf0_34 *v3;
    uint64_t v4, v9, v11;
    struct s_14072fcf0_35 *v5;
    uint32_t v6, v7, v8, v12, v13;
    struct s_14072fcf0_36 *v10;
    uint32_t local_43c;
    uint128_t local_438;
    uint8_t local_428[988];

    if (__builtin_expect(!!(a1->f0x8_8 == 1), 1)) {
        *(uint32_u *)local_428 = 0x1ffff;
        *(uint64_u *)&local_428[16] = 0xffffffffffff;
        *(uint32_u *)&local_428[24] = 0;
        *(uint64_u *)&local_428[80] = 0xffffffffffff;
        *(uint32_u *)&local_428[88] = 0;
        *(uint64_u *)&local_428[144] = 0xffffffffffff;
        *(uint32_u *)&local_428[152] = 0;
        *(uint64_u *)&local_428[208] = 0xffffffffffff;
        *(uint32_u *)&local_428[216] = 0;
        *(uint64_u *)&local_428[272] = 0xffffffffffff;
        *(uint32_u *)&local_428[280] = 0;
        *(uint64_u *)&local_428[336] = 0xffffffffffff;
        *(uint32_u *)&local_428[344] = 0;
        *(uint64_u *)&local_428[400] = 0xffffffffffff;
        *(uint32_u *)&local_428[408] = 0;
        *(uint64_u *)&local_428[464] = 0xffffffffffff;
        *(uint32_u *)&local_428[472] = 0;
        *(uint64_u *)&local_428[528] = 0xffffffffffff;
        *(uint32_u *)&local_428[536] = 0;
        *(uint64_u *)&local_428[592] = 0xffffffffffff;
        *(uint32_u *)&local_428[600] = 0;
        *(uint64_u *)&local_428[656] = 0xffffffffffff;
        *(uint32_u *)&local_428[664] = 0;
        *(uint64_u *)&local_428[720] = 0xffffffffffff;
        *(uint32_u *)&local_428[728] = 0;
        *(uint64_u *)&local_428[784] = 0xffffffffffff;
        *(uint32_u *)&local_428[792] = 0;
        *(uint64_u *)&local_428[848] = 0xffffffffffff;
        *(uint32_u *)&local_428[856] = 0;
        *(uint64_u *)&local_428[912] = 0xffffffffffff;
        *(uint32_u *)&local_428[920] = 0;
        *(uint64_u *)&local_428[976] = 0xffffffffffff;
        *(uint32_u *)&local_428[984] = 0;
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 8)), &local_43c, ((struct s_140005030_32 *)(local_428))) == 0) {
            return;
        }
        v1 = (struct s_14072fcf0_33 *)sub_1405bb260(((void *)(a1->f0x10_64)), a1->f0x18_32, a1->f0x28_32);
        if (v1 != NULL) {
            v1->f0x5480_32 = *(uint32_u *)&g_14abbef40;
            if (local_43c == 1 && *(int32_u *)&local_428[4] >= 1) {
                *(uint128_t *)(((char *)((void *)v1)) + 0x5440) = *(uint128_t *)&local_428[32];
                v1->f0x5454_64 = *(uint64_u *)&local_428[16];
                v1->f0x545c_32 = *(uint32_u *)&local_428[24];
                v1->f0x5470_32 = *(uint32_u *)local_428;
            }
        }
    } else {
        v2 = (struct s_14072fcf0_32 *)sub_140730020(((void *)(a1->f0x10_64)), a1->f0x18_32);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14072fcf0_34 *)v2->f0x5428_64;
        if (v3 == NULL) {
            a1->f0x28_32 = 0x1ffff;
            v4 = 4;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            a1->f0x28_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            if (__builtin_expect(!!((~v3->f0xa4_32 & 0x7ffe) == 0), 0)) {
                v4 = 4;
            } else {
                v7 = v3->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
                    v4 = 2;
                } else {
                    v4 = 4;
                }
            }
        }
        v8 = v2->f0x5470_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v12 = v10->f0x30_32;
                v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v11 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
            }
        } else {
            v11 = 0;
        }
        local_438 = *(uint128_t *)(((char *)((void *)v2)) + 0x5430);
        sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 8)), &local_438, 10.0f, v4, 0x3f800000, 0x3f800000, 0, 0, 0, 1, 0xbf800000, 0xbf800000, v11, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    }
    return;
}

void *sub_140730020(void *a1, int32_t a2)
{
    uint32_t v1, v5, v8;
    int64_t v2, v11;
    uint64_t v3;
    struct s_140730020_32 *v4;
    struct s_140730020_33 *v6, *v7;
    bool v9;
    int32_t v10;

    if (a2 < 1) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (uint32_t)a2;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140730020_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return NULL;
        }
    }
    v5 = v1;
    v6 = NULL;
    do {
        v7 = (struct s_140730020_33 *)v4->f0x8_64;
        if (v7 != NULL && v7->f0x5428_64 != 0 && (v7->f0x5454_32 == -1 || v7->f0x5458_32 == 0xffff)) {
            v8 = v7->f0x5480_32;
            v9 = v8 < v5;
            v5 = v9 ? v8 : v5;
            v6 = v9 ? v7 : v6;
        }
        v4 = (struct s_140730020_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v10 = v3 + 1;
        if (v10 >= a2) continue;
        v11 = (int64_t)v10 + 1;
        for (;;) {
            v4 = ((struct s_140730020_32 *)(*(ptr_u *)(((char *)(a1)) + (v11 << 3) - 8)));
            if (((v4 == NULL) & (v11 < v2)) != 0) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v3 = v11 - 1;
    } while (v4 != NULL);
    if (v6 != NULL && v1 - v6->f0x547c_32 > 500) {
        return (void *)v6;
    }
    return NULL;
}

void sub_1407300f0(struct s_1407300f0_0 *a1, struct s_1407300f0_1 *a2)
{
    uint128_t xmm11;
    struct s_1407300f0_34 *v1;
    uint64_t v2, v10, v13, v16, v20, v22, v23, v31, v36, v37, v40, v42, v43, v47, v58, v63, v69, v72,
        v73, v74, v77, v83, v84, v87, v88, v89, v90, v92, v97, v110, v113, v119, v133, v134, v136, v141,
        v142, v145, v146, v147, v148, v150, v154, v168, v171, v177, v191, v192, v195, v204, v205;
    int32_t v3, v6, v7, v8, v9, v11, v15, v21, v27, v32, v33, v35, v38, v41, v44, v65, v67, v71, v82,
        v104, v131, v140, v162, v189, v202;
    uint32_t v4, v5, v12, v28, v30, v34, v39, v45, v46, v52, v53, v54, v62, v85, v86, v96, v100, v103,
        v105, v109, v111, v112, v115, v116, v117, v135, v143, v144, v153, v155, v158, v163, v167, v169,
        v170, v173, v174, v175, v193, v194, v198, v199, v201;
    void *v14, *v17, *v26, *v50, *v70, *v79, *v81, *v106, *v107, *v118, *v120, *v137, *v139, *v164, *v165,
        *v176, *v178, *v203, *v208;
    v256_t v18, v19, v24, v25, v48, v49, v75, v76, v206, v207;
    int64_t v29, v78;
    struct s_1407300f0_33 *v51;
    bool v55;
    float v56;
    struct s_1407300f0_37 *v57;
    struct s_1407300f0_38 *v59;
    struct s_1407300f0_39 *v60;
    struct s_1407300f0_40 *v61;
    struct s_144ffa0a0_0 *v64;
    uint128_t v66, v91, v94, v95, v108, v121, v122, v123, v124, v125, v126, v127, v128, v130, v132, v149,
        v152, v161, v166, v179, v180, v181, v182, v183, v184, v185, v186, v188, v190;
    struct s_1407300f0_41 *v68;
    struct s_1407300f0_44 *v80;
    struct s_1407300f0_50 *v93;
    uint8_t v98, v99, v101, v102, v156, v157, v159, v160;
    struct s_1407300f0_48 *v114;
    struct s_1407300f0_47 *v129;
    struct s_1407300f0_53 *v138;
    struct s_1407300f0_60 *v151;
    struct s_1407300f0_58 *v172;
    struct s_1407300f0_56 *v187;
    struct s_1407300f0_64 *v196;
    struct s_143a90e90_1 *v197;
    struct s_1407300f0_63 *v200;
    uint8_t local_add8[64];
    uint8_t local_ad98[32];
    uint128_t local_ad78;
    uint128_t local_ad68;
    uint8_t local_ad58[900];
    uint8_t local_a9c8[21508];
    uint8_t local_55b8[228];
    uint8_t local_54c8[21508];

    __chkstk();
    a1->f0x2c_32 = 0;
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 1)) {
        v1 = (struct s_1407300f0_34 *)sub_1405bb260(((void *)(a1->f0x10_64)), a1->f0x18_32, a1->f0x0_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            sub_141965660(a1); return;
        }
        sub_141cc48e0(((struct s_141cc48e0_0 *)(local_a9c8)));
        if ((uint8_t)sub_1443b7c80(a1, ((struct s_141cc48e0_0 *)(local_a9c8))) == 0) {
            return;
        }
        sub_141cc48e0(((struct s_141cc48e0_0 *)(local_54c8)));
        *(uint32_u *)&local_ad58[896] = 0;
        v2 = 1024;
        do {
            v3 = *(uint32_u *)&local_ad58[896];
            v4 = *(uint32_u *)(((char *)((void *)a2)) + v2);
            *(uint32_u *)&local_ad58[896] = v3 + 1;
            *(uint32_u *)(local_add8 + ((int64_t)v3 << 2) + 128) = v4;
            v2 = v2 + 272;
        } while (v2 != 0x6a00);
        v5 = *(uint32_u *)&local_ad58[896];
        v6 = a2->f0x109d0_32;
        v7 = 224 - v5;
        v8 = v6 < v7 ? v6 : v7;
        if (v8 < 1) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v11 = *(uint32_u *)&local_ad58[896];
                v12 = *(uint32_u *)(((char *)((void *)a2)) + v10 + 0x7a60);
                v10 = v10 + 288;
                *(uint32_u *)&local_ad58[896] = v11 + 1;
                *(uint32_u *)(local_add8 + ((int64_t)v11 << 2) + 128) = v12;
            } while (((uint64_t)(uint32_t)v8 << 5) + ((uint64_t)(uint32_t)v8 << 8) != v10);
            v9 = *(uint32_u *)&local_ad58[896];
        }
        v13 = v9;
        sub_142d6ca10(local_ad58, local_add8 + (v13 << 2) + 128, v13);
        v14 = ((char *)((void *)v1)) + 16;
        if ((void *)local_54c8 != v14) {
            v15 = v1->f0x5410_32;
            *(uint32_u *)&local_54c8[21504] = v15;
            if (v15 != 0) {
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    v18 = *(v256_u *)v17;
                    v19 = *(v256_u *)(((char *)(v17)) + 32);
                    v20 = (uint64_t)local_add8 + v16;
                    *(v256_u *)(v20 + 0x5940) = *(v256_u *)(((char *)(v17)) + 48);
                    *(v256_u *)(v20 + 0x5930) = v19;
                    *(v256_u *)(v20 + 0x5910) = v18;
                    *(uint8_t *)(v20 + 0x5960) = *(uint8_t *)(((char *)(v17)) + 80);
                    *(uint8_t *)(v20 + 0x5961) = *(uint8_t *)(((char *)(v17)) + 81);
                    v16 = v16 + 96;
                } while ((uint64_t)v17 + 96 != (uint64_t)v1 + (int64_t)v15 * 96 + 16);
            }
        }
        sub_142d6cee0(((struct s_141cc48e0_0 *)(local_a9c8)), __noarg, __noarg, __noarg);
        if (v1->f0x548c_32 != 1) {
            sub_142d6cee0(((struct s_141cc48e0_0 *)(local_54c8)), __noarg, __noarg, __noarg);
        }
        if ((void *)v14 != local_a9c8) {
            v21 = *(uint32_u *)&local_a9c8[21504];
            v1->f0x5410_32 = v21;
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = (uint64_t)local_add8 + v22;
                    v24 = *(v256_u *)(v23 + 1040);
                    v25 = *(v256_u *)(v23 + 1072);
                    v26 = ((char *)(v14)) + v22;
                    *(v256_u *)(((char *)(v26)) + 48) = *(v256_u *)(v23 + 1088);
                    *(v256_u *)(((char *)(v26)) + 32) = v25;
                    *(v256_u *)v26 = v24;
                    *(uint8_t *)(((char *)(v26)) + 80) = *(uint8_t *)(v23 + 1120);
                    *(uint8_t *)(((char *)(v26)) + 81) = *(uint8_t *)(v23 + 1121);
                    v22 = v22 + 96;
                } while (v23 + 1136 != (uint64_t)local_add8 + (int64_t)v21 * 96 + 1040);
            }
        }
        v27 = *(uint32_u *)&local_54c8[21504];
        if (v27 >= 1) {
            v28 = v1->f0x5410_32;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = v27;
            for (;;) {
                v33 = v1->f0x5410_32;
                if (v33 == 224) {
                    v34 = 224;
                    break;
                }
                v35 = *(uint32_u *)&local_ad58[896];
                if ((int32_t)v30 >= v35) {
                    v36 = 0;
                } else {
                    v37 = v29 * 96;
                    v38 = *(uint32_u *)(local_add8 + v37 + 0x5950);
                    v36 = (v37 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(*(int32_u *)(local_add8 + ((uint64_t)v30 << 2) + 128) > v38), 0)) {
                        v39 = v30 + 1;
                        for (;;) {
                            if (__builtin_expect(!!((uint32_t)v35 == v39), 1)) {
                                v40 = v36;
                                v36 = (uint32_t)v35;
                                break;
                            }
                            v36 = v39;
                            if (*(int32_u *)(local_add8 + (v36 << 2) + 128) <= v38) {
                                v40 = v36;
                                break;
                            }
                            v39 = v39 + 1;
                        }
                        v30 = v36;
                        v36 = (v40 & 0xffffffffffffff00) | (uint8_t)((int32_t)v36 < v35);
                    }
                }
                v41 = *(uint32_u *)&local_a9c8[21504];
                if ((int32_t)v31 >= v41) {
                    v42 = 0;
                } else {
                    v43 = (uint32_t)v31;
                    v42 = (v43 & 0xffffffffffffff00) | 1;
                    v44 = *(uint32_u *)(local_add8 + v29 * 96 + 0x5950);
                    if (*(int32_u *)(local_add8 + v43 * 96 + 1104) > v44) {
                        v45 = (uint32_t)v31 + 1;
                        for (;;) {
                            if ((uint32_t)v41 == v45) {
                                v31 = (uint32_t)v41;
                                break;
                            }
                            v31 = v45;
                            v42 = v31 * 96;
                            if (*(int32_u *)(local_add8 + v42 + 1104) <= v44) break;
                            v45 = v45 + 1;
                        }
                        v42 = (v42 & 0xffffffffffffff00) | (uint8_t)((int32_t)v31 < v41);
                    }
                }
                if ((uint8_t)v36 == 0) goto continue_b43;
                v46 = *(uint32_u *)(local_add8 + ((uint64_t)v30 << 2) + 128);
                v47 = (uint64_t)local_add8 + v29 * 96;
                if (v46 == *(uint32_u *)(v47 + 0x5950) && ((uint8_t)v42 == 0 || *(uint32_u *)(local_add8 + (uint64_t)(uint32_t)v31 * 96 + 1104) != v46)) {
                    v1->f0x5410_32 = v33 + 1;
                    v48 = *(v256_u *)(v47 + 0x5910);
                    v49 = *(v256_u *)(v47 + 0x5930);
                    v50 = ((char *)(v14)) + (int64_t)v33 * 96;
                    *(v256_u *)(((char *)(v50)) + 48) = *(v256_u *)(v47 + 0x5940);
                    *(v256_u *)(((char *)(v50)) + 32) = v49;
                    *(v256_u *)v50 = v48;
                    *(uint8_t *)(((char *)(v50)) + 80) = *(uint8_t *)(v47 + 0x5960);
                    *(uint8_t *)(((char *)(v50)) + 81) = *(uint8_t *)(v47 + 0x5961);
                    v32 = *(uint32_u *)&local_54c8[21504];
                }
            continue_b43:
                v29 = v29 + 1;
                if (v29 >= v32) {
                    v34 = v1->f0x5410_32;
                    break;
                }
            }
            if (v28 != v34) {
                sub_142d6d1b0(v1, __noarg, __noarg, __noarg);
                v1->f0x547c_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
        v1->f0x548c_32 = 1;
        v1->f0x547c_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v51 = (struct s_1407300f0_33 *)sub_1453a8290(((void *)(a1->f0x10_64)), a1->f0x18_32);
        if (v51 == NULL) {
            return;
        }
        v52 = v51->f0x5478_32;
        *(ptr_u *)&local_add8[48] = v51;
        v53 = v52 + v51->f0x547c_32;
        v54 = *(uint32_u *)&g_14abbef40;
        v55 = v54 < v53;
        if (v55) {
            v56 = -0.001f;
        } else {
            v56 = 0.001f;
        }
        a1->f0x2c_f32 = v56 * (float)(int64_t)(uint64_t)(v55 ? v53 - v54 : v54 - v53);
        if (a1->f0x30_8 != 1) {
            return;
        }
        sub_141cc48e0(((struct s_141cc48e0_0 *)(local_a9c8)));
        *(uint32_u *)&local_55b8[160] = 0;
        *(uint64_u *)&local_55b8[196] = 0xffffffffffff;
        *(uint32_u *)&local_55b8[204] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_55b8[219] = 0;
            *(uint64_u *)&local_55b8[212] = 0;
        }
        v57 = ((struct s_1407300f0_37 *)(*(ptr_u *)&local_add8[48]));
        *(uint8_t *)&local_55b8[227] = 0;
        v58 = v57->f0x5428_64;
        *(uint64_u *)&local_ad98[16] = v58;
        if (v58 == 0) {
            return;
        }
        v59 = ((struct s_1407300f0_38 *)(*(ptr_u *)&local_add8[48]));
        *(uint128_t *)&local_55b8[176] = *(uint128_t *)(((char *)((void *)v59)) + 0x5430);
        *(uint32_u *)&local_55b8[192] = 0x42480000;
        *(uint32_u *)&local_55b8[204] = v59->f0x545c_32;
        v60 = ((struct s_140001440_32 *)(*(ptr_u *)&local_ad98[16]));
        *(uint64_u *)&local_55b8[196] = v59->f0x5454_64;
        v61 = (struct s_1407300f0_40 *)sub_144dd79f0(v60->f0x9c_32);
        if (v61 != NULL) {
            *(uint32_u *)&local_55b8[208] = v61->f0x15ec_32;
        }
        *(uint32_u *)&local_55b8[160] = 0;
        if ((int32_t)sub_14072fa90(((void *)(a2->f0x2a070_64))) >= 1) {
            v62 = 0;
            for (;;) {
                v63 = a2->f0x2a070_64;
                v64 = (struct s_144ffa0a0_0 *)sub_14072fc80(v63, v62);
                v65 = *(uint32_u *)&local_55b8[160];
                if (((v64 == NULL) | (v65 == 10)) == 0) {
                    sub_144ffa0a0(v64, local_54c8);
                    v66 = *(uint128_t *)local_54c8;
                    *(uint32_u *)&local_55b8[160] = v65 + 1;
                    *(uint128_t *)(local_55b8 + ((int64_t)v65 << 4)) = v66;
                }
                v67 = v62 + 1;
                if (v67 < (int32_t)sub_14072fa90(((void *)(v63)))) {
                    v62 = v67;
                } else {
                    break;
                }
            }
        }
        v68 = ((struct s_1407300f0_41 *)(*(ptr_u *)&local_add8[48]));
        v69 = v68->f0x5460_64;
        *(uint64_u *)&local_55b8[219] = v68->f0x5467_64;
        *(uint64_u *)&local_55b8[212] = v69;
        sub_141cc48e0(((struct s_141cc48e0_0 *)(local_54c8)));
        v70 = ((char *)((void *)v68)) + 16;
        *(ptr_u *)&local_add8[56] = v70;
        if ((void *)local_54c8 != v70) {
            v71 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410);
            *(uint32_u *)&local_54c8[21504] = v71;
            if (v71 != 0) {
                v72 = *(uint64_u *)&local_add8[48] + (int64_t)v71 * 96 + 16;
                v73 = 0;
                do {
                    v74 = *(uint64_u *)&local_add8[56] + v73;
                    v75 = *(v256_u *)v74;
                    v76 = *(v256_u *)(v74 + 32);
                    v77 = (uint64_t)local_add8 + v73;
                    *(v256_u *)(v77 + 0x5940) = *(v256_u *)(v74 + 48);
                    *(v256_u *)(v77 + 0x5930) = v76;
                    *(v256_u *)(v77 + 0x5910) = v75;
                    *(uint8_t *)(v77 + 0x5960) = *(uint8_t *)(v74 + 80);
                    *(uint8_t *)(v77 + 0x5961) = *(uint8_t *)(v74 + 81);
                    v73 = v73 + 96;
                } while (v74 + 96 != v72);
            }
        }
        *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410) = 0;
        if (__builtin_expect(!!((int32_t)a2->f0x109d0_32 >= 1), 1)) {
            xmm11 = v_eq32x4(xmm11, xmm11);
            *(ptr_u *)&local_ad98[24] = ((char *)((void *)a2)) + 0x79d0;
            v78 = 0;
            do {
                v79 = (void *)(*(uint64_u *)&local_ad98[24] + v78 * 288);
                if ((uint8_t)VCALL(v79, 2)(v79)   == 0) goto continue_b86;
                v80 = (struct s_1407300f0_44 *)VCALL(v79, 15)(v79);
                if (v80->f0x0_32 == -1 || v80->f0x4_32 == 0xffff) goto continue_b86;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v81 = ((char *)(v79)) + 144;
                v82 = *(uint32_u *)&local_54c8[21504];
                *(uint32_u *)&local_add8[44] = *(uint32_u *)v81;
                if (__builtin_expect(!!(v82 >= 1), 0)) {
                    v83 = 0;
                    v84 = (uint32_t)(v82 - 1);
                    do {
                        v85 = *(uint32_u *)&local_add8[44];
                        v86 = (uint32_t)(v83 + v84) >> 1;
                        v87 = (uint64_t)local_add8 + (uint64_t)v86 * 96;
                        v88 = v87 + 0x5950;
                        v89 = sub_142d6d1e0(*(uint32_u *)v88, v85);
                        if ((uint32_t)v89 == 0) {
                            v90 = *(uint64_u *)VCALL(v79, 15)(v79, v85);
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v90, (uint128_t)*(uint64_u *)(v87 + 0x5910))) & xmm11 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                                *(uint32_u *)&local_add8[44] = *(uint32_u *)v81;
                                break;
                            }
                            v91 = *(uint128_u *)(v87 + 0x5928);
                            v92 = *(uint64_u *)(v87 + 0x5938);
                            v93 = ((struct s_1407300f0_42 *)(*(ptr_u *)&local_add8[48]));
                            v94 = *(uint128_u *)(v87 + 0x5918);
                            v95 = *(uint128_t *)(v87 + 0x5940);
                            v96 = *(uint32_u *)v88;
                            v97 = *(uint64_u *)(v87 + 0x5954);
                            v98 = *(uint8_t *)(v87 + 0x5960);
                            v99 = v98;
                            v100 = *(uint32_u *)(v87 + 0x5924);
                            *(uint64_u *)&local_ad58[16] = v92;
                            v101 = *(uint8_t *)(v87 + 0x5961);
                            v102 = v101;
                            *(uint128_t *)local_ad58 = v91;
                            v103 = *(uint32_u *)(v87 + 0x595c);
                            v104 = v93->f0x5410_32;
                            v105 = *(uint32_u *)(v87 + 0x5920);
                            v106 = *(ptr_u *)&local_add8[56];
                            *(uint32_u *)&local_add8[44] = v96;
                            v93->f0x5410_32 = v104 + 1;
                            v107 = ((char *)(v106)) + (int64_t)v104 * 96;
                            *(uint64_u *)v107 = v90;
                            *(uint128_u *)(((char *)(v107)) + 8) = v94;
                            v108 = v_shuffle64x2((uint128_t)v90, v94, 0, 2);
                            *(uint128_u *)(((char *)(v107)) + 24) = *(uint128_t *)local_ad58;
                            *(uint64_u *)(((char *)(v107)) + 40) = *(uint64_u *)&local_ad58[16];
                            *(uint128_t *)(((char *)(v107)) + 48) = v95;
                            *(uint32_u *)(((char *)(v107)) + 64) = v96;
                            *(uint64_u *)(((char *)(v107)) + 68) = v97;
                            *(uint32_u *)(((char *)(v107)) + 76) = v103;
                            *(uint8_t *)(((char *)(v107)) + 80) = v98;
                            *(uint8_t *)(((char *)(v107)) + 81) = v101;
                            if (!(as_f32((uint32_t)v97) > -2.0f) || (uint32_t)(v94 >> 32) != *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5454)) {
                                v109 = v105;
                                v110 = v97;
                                v111 = v103;
                                goto L_b85;
                            }
                            if (v105 == *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5458)) goto continue_b86;
                            v109 = v105;
                            v110 = v97;
                            v111 = v103;
                            goto L_b85;
                        }
                        if ((v89 >> 31) & 1) {
                            v84 = v86 - 1;
                        } else {
                            v83 = v86 + 1;
                        }
                    } while ((int32_t)v83 <= (int32_t)v84);
                }
                v112 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
                v113 = (uint64_t)v112 & 0x1ffff;
                if (__builtin_expect(!!(v113 != 0x1ffff), 1)) {
                    v114 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v112 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v114 == NULL), 0)) {
                        VCALL(v79, 4)(v79, local_ad98);
                    } else {
                        v115 = *(uint32_u *)(v114->f0x28_64 + (v113 << 2));
                        v116 = (v115 >> 17) & 0x3ff;
                        if (v116 != v112 >> 22) {
                            VCALL(v79, 4)(v79, local_ad98);
                        } else {
                            v117 = v114->f0x30_32;
                            if ((v115 & v117) != v117) {
                                VCALL(v79, 4)(v79, local_ad98);
                            } else {
                                v118 = (void *)v114->f0x0_64;
                                if (v118 == NULL) {
                                    VCALL(v79, 4)(v79, local_ad98);
                                } else {
                                    v119 = (uint32_t)v113 * v114->f0x8_32;
                                    VCALL(v79, 4)(v79, &local_ad68, v116);
                                    v120 = ((char *)(v118)) + v119;
                                    v121 = *(uint128_t *)(((char *)(v120)) + 112);
                                    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v122, v122, 1, 3)), 0x4200000042000000, v_fneg32x4(v121)), local_ad68);
                                    v124 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)(((char *)(v120)) + 64)), 0, 0, 1, 2, 7);
                                    v125 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)(((char *)(v120)) + 80)), 0, 0, 1, 2, 7);
                                    v126 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)(((char *)(v120)) + 96)), 0, 0, 1, 2, 7);
                                    v127 = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
                                    v128 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
                                    *(uint128_t *)local_ad98 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
                                }
                            }
                        }
                    }
                } else {
                    VCALL(v79, 4)(v79, local_ad98);
                }
                *(uint128_u *)&local_ad58[8] = *(uint128_t *)local_ad98;
                sub_14057dea0(((struct s_140302130_0 *)(*(uint64_u *)(((char *)(v79)) + 264))), ((struct s_1400854e0_0 *)(*(uint64_u *)(((char *)(v79)) + 272))), local_ad98);
                v95 = *(uint128_t *)local_ad98;
                v129 = (struct s_1407300f0_47 *)VCALL(v79, 15)(v79);
                v130 = v129->f0x4_64;
                v108 = v_shuffle32x4(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v129->f0x0_32, 0, 32), v_shuffle32x4(v130, v130, 0, 0, 1, 1), 0, 5, 6, 3);
                v109 = 0xffff;
                v100 = 0;
                v110 = 0xc0000000c0000000;
                v111 = 0xc0000000;
                v99 = 0;
                v102 = 1;
            L_b85:
                v131 = *(uint32_u *)&local_a9c8[21504];
                v132 = *(uint128_t *)local_ad58;
                *(uint32_u *)&local_a9c8[21504] = v131 + 1;
                v133 = (uint64_t)local_add8 + (int64_t)v131 * 96;
                *(uint128_t *)(v133 + 1040) = v108;
                *(uint32_u *)(v133 + 1056) = v109;
                v134 = *(uint64_u *)&local_ad58[16];
                *(uint32_u *)(v133 + 1060) = v100;
                *(uint128_u *)(v133 + 1064) = v132;
                *(uint64_u *)(v133 + 1080) = v134;
                v135 = *(uint32_u *)&local_add8[44];
                *(uint128_t *)(v133 + 1088) = v95;
                *(uint32_u *)(v133 + 1104) = v135;
                *(uint64_u *)(v133 + 1108) = v110;
                *(uint32_u *)(v133 + 1116) = v111;
                *(uint8_t *)(v133 + 1120) = v99;
                *(uint8_t *)(v133 + 1121) = v102;
            continue_b86:
                v78 = v78 + 1;
            } while (v78 < (int32_t)a2->f0x109d0_32);
        }
        v136 = 0;
        do {
            v137 = ((char *)((void *)a2)) + 880 + v136 * 272;
            if ((uint8_t)VCALL(v137, 2)(v137)   == 0) goto continue_b118;
            v138 = (struct s_1407300f0_53 *)VCALL(v137, 15)(v137);
            if (v138->f0x0_32 == -1 || v138->f0x4_32 == 0xffff) goto continue_b118;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v139 = ((char *)(v137)) + 144;
            v140 = *(uint32_u *)&local_54c8[21504];
            *(uint32_u *)&local_add8[44] = *(uint32_u *)v139;
            if (v140 >= 1) {
                v141 = 0;
                v142 = (uint32_t)(v140 - 1);
                do {
                    v143 = *(uint32_u *)&local_add8[44];
                    v144 = (uint32_t)(v141 + v142) >> 1;
                    v145 = (uint64_t)local_add8 + (uint64_t)v144 * 96;
                    v146 = v145 + 0x5950;
                    v147 = sub_142d6d1e0(*(uint32_u *)v146, v143);
                    if ((uint32_t)v147 == 0) {
                        v148 = *(uint64_u *)VCALL(v137, 15)(v137, v143);
                        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v148, (uint128_t)*(uint64_u *)(v145 + 0x5910))) & v_eq32x4(xmm11, xmm11) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                            *(uint32_u *)&local_add8[44] = *(uint32_u *)v139;
                            break;
                        }
                        v149 = *(uint128_u *)(v145 + 0x5928);
                        v150 = *(uint64_u *)(v145 + 0x5938);
                        v151 = ((struct s_1407300f0_42 *)(*(ptr_u *)&local_add8[48]));
                        v152 = *(uint128_u *)(v145 + 0x5918);
                        v153 = *(uint32_u *)v146;
                        v154 = *(uint64_u *)(v145 + 0x5954);
                        v155 = *(uint32_u *)(v145 + 0x595c);
                        v156 = *(uint8_t *)(v145 + 0x5961);
                        v157 = v156;
                        v158 = *(uint32_u *)(v145 + 0x5924);
                        *(uint64_u *)&local_ad58[16] = v150;
                        v159 = *(uint8_t *)(v145 + 0x5960);
                        v160 = v159;
                        *(uint128_t *)local_ad58 = v149;
                        v161 = *(uint128_t *)(v145 + 0x5940);
                        v162 = v151->f0x5410_32;
                        v163 = *(uint32_u *)(v145 + 0x5920);
                        v164 = *(ptr_u *)&local_add8[56];
                        *(uint32_u *)&local_add8[44] = v153;
                        v151->f0x5410_32 = v162 + 1;
                        v165 = ((char *)(v164)) + (int64_t)v162 * 96;
                        *(uint64_u *)v165 = v148;
                        *(uint128_u *)(((char *)(v165)) + 8) = v152;
                        v166 = v_shuffle64x2((uint128_t)v148, v152, 0, 2);
                        *(uint128_u *)(((char *)(v165)) + 24) = *(uint128_t *)local_ad58;
                        *(uint64_u *)(((char *)(v165)) + 40) = *(uint64_u *)&local_ad58[16];
                        *(uint128_t *)(((char *)(v165)) + 48) = v161;
                        *(uint32_u *)(((char *)(v165)) + 64) = v153;
                        *(uint64_u *)(((char *)(v165)) + 68) = v154;
                        *(uint32_u *)(((char *)(v165)) + 76) = v155;
                        *(uint8_t *)(((char *)(v165)) + 80) = v159;
                        *(uint8_t *)(((char *)(v165)) + 81) = v156;
                        if (!(as_f32((uint32_t)v154) > -2.0f) || (uint32_t)(v152 >> 32) != *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5454)) {
                            v167 = v163;
                            v168 = v154;
                            v169 = v155;
                            goto L_b117;
                        }
                        if (v163 == *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5458)) goto continue_b118;
                        v167 = v163;
                        v168 = v154;
                        v169 = v155;
                        goto L_b117;
                    }
                    if (__builtin_expect(!!((v147 >> 31) & 1), 1)) {
                        v142 = v144 - 1;
                    } else {
                        v141 = v144 + 1;
                    }
                } while ((int32_t)v141 <= (int32_t)v142);
            }
            v170 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
            v171 = (uint64_t)v170 & 0x1ffff;
            if (__builtin_expect(!!(v171 != 0x1ffff), 0)) {
                v172 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v170 >> 17) & 0x1f) << 3))));
                if (v172 == NULL) {
                    VCALL(v137, 4)(v137, local_ad98);
                } else {
                    v173 = *(uint32_u *)(v172->f0x28_64 + (v171 << 2));
                    v174 = (v173 >> 17) & 0x3ff;
                    if (v174 != v170 >> 22) {
                        VCALL(v137, 4)(v137, local_ad98);
                    } else {
                        v175 = v172->f0x30_32;
                        if ((v173 & v175) != v175) {
                            VCALL(v137, 4)(v137, local_ad98);
                        } else {
                            v176 = (void *)v172->f0x0_64;
                            if (v176 == NULL) {
                                VCALL(v137, 4)(v137, local_ad98);
                            } else {
                                v177 = (uint32_t)v171 * v172->f0x8_32;
                                VCALL(v137, 4)(v137, &local_ad78, v174);
                                v178 = ((char *)(v176)) + v177;
                                v179 = *(uint128_t *)(((char *)(v178)) + 112);
                                v180 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v179, v179, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v181 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v180, v180, 1, 3)), 0x4200000042000000, v_fneg32x4(v179)), local_ad78);
                                v182 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)(((char *)(v178)) + 64)), 0, 0, 1, 2, 7);
                                v183 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)(((char *)(v178)) + 80)), 0, 0, 1, 2, 7);
                                v184 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)(((char *)(v178)) + 96)), 0, 0, 1, 2, 7);
                                v185 = v_fadd32x4(v_shuffle32x4(v184, v183, 0, 2, 4, 6), v_shuffle32x4(v184, v183, 1, 3, 5, 7));
                                v186 = v_fadd32x4(v_shuffle32x4(v182, v183, 0, 2, 4, 6), v_shuffle32x4(v182, v183, 1, 3, 5, 7));
                                *(uint128_t *)local_ad98 = v_fadd32x4(v_shuffle32x4(v186, v185, 0, 2, 4, 6), v_shuffle32x4(v186, v185, 1, 3, 5, 7));
                            }
                        }
                    }
                }
            } else {
                VCALL(v137, 4)(v137, local_ad98);
            }
            *(uint128_u *)&local_ad58[8] = *(uint128_t *)local_ad98;
            v187 = (struct s_1407300f0_56 *)VCALL(v137, 15)(v137);
            v188 = v187->f0x4_64;
            v166 = v_shuffle32x4(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v187->f0x0_32, 0, 32), v_shuffle32x4(v188, v188, 0, 0, 1, 1), 0, 5, 6, 3);
            v167 = 0xffff;
            v158 = 0;
            v161 = 0;
            v168 = 0xc0000000c0000000;
            v169 = 0xc0000000;
            v160 = 0;
            v157 = 2;
        L_b117:
            v189 = *(uint32_u *)&local_a9c8[21504];
            v190 = *(uint128_t *)local_ad58;
            *(uint32_u *)&local_a9c8[21504] = v189 + 1;
            v191 = (uint64_t)local_add8 + (int64_t)v189 * 96;
            *(uint128_t *)(v191 + 1040) = v166;
            *(uint32_u *)(v191 + 1056) = v167;
            v192 = *(uint64_u *)&local_ad58[16];
            *(uint32_u *)(v191 + 1060) = v158;
            *(uint128_u *)(v191 + 1064) = v190;
            *(uint64_u *)(v191 + 1080) = v192;
            v193 = *(uint32_u *)&local_add8[44];
            *(uint128_t *)(v191 + 1088) = v161;
            *(uint32_u *)(v191 + 1104) = v193;
            *(uint64_u *)(v191 + 1108) = v168;
            *(uint32_u *)(v191 + 1116) = v169;
            *(uint8_t *)(v191 + 1120) = v160;
            *(uint8_t *)(v191 + 1121) = v157;
        continue_b118:
            v136 = v136 + 1;
        } while (v136 != 96);
        v194 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
        v195 = (uint64_t)v194 & 0x1ffff;
        if (__builtin_expect(!!(v195 != 0x1ffff), 0)) {
            v196 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v194 >> 17) & 0x1f) << 3))));
            if (v196 == NULL) {
                v197 = NULL;
            } else {
                v198 = v196->f0x30_32;
                v199 = *(uint32_u *)(v196->f0x28_64 + (v195 << 2));
                v197 = (struct s_143a90e90_1 *)((((v194 >> 22) ^ ((v199 >> 17) & 0x3ff)) | ((v199 & v198) ^ v198)) == 0 ? v196->f0x8_32 * (uint32_t)v195 + v196->f0x0_64 : 0);
            }
        } else {
            v197 = NULL;
        }
        v200 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v201 = (uint32_t)((*(uint64_u *)&local_ad98[16] - v200->f0x0_64) / v200->f0x8_32) & 0x1ffff;
        if ((uint8_t)sub_1443b7c40(a1, (*(uint32_u *)(v200->f0x28_64 + ((uint64_t)v201 << 2)) & 0xfffe0000) | v201, ((struct s_143a90e90_0 *)(local_a9c8)), v197) == 0) {
            if ((uint64_t)local_54c8 == *(uint64_u *)&local_add8[56]) {
                return;
            }
            v202 = *(uint32_u *)&local_54c8[21504];
            *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410) = v202;
            if (v202 != 0) {
                v203 = *(ptr_u *)&local_add8[56];
                v204 = 0;
                do {
                    v205 = (uint64_t)local_add8 + v204;
                    v206 = *(v256_u *)(v205 + 0x5910);
                    v207 = *(v256_u *)(v205 + 0x5930);
                    v208 = ((char *)(v203)) + v204;
                    *(v256_u *)(((char *)(v208)) + 48) = *(v256_u *)(v205 + 0x5940);
                    *(v256_u *)(((char *)(v208)) + 32) = v207;
                    *(v256_u *)v208 = v206;
                    *(uint8_t *)(((char *)(v208)) + 80) = *(uint8_t *)(v205 + 0x5960);
                    *(uint8_t *)(((char *)(v208)) + 81) = *(uint8_t *)(v205 + 0x5961);
                    v204 = v204 + 96;
                } while (v205 + 0x5970 != (uint64_t)local_add8 + (int64_t)v202 * 96 + 0x5910);
            }
        } else {
            sub_142d6d1b0(((struct s_1407300f0_34 *)(*(uint64_u *)&local_add8[48])), __noarg, __noarg, __noarg);
        }
    }
    return;
}

void sub_1407312a0(struct s_1407312a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1407312a0_32 *v3, *v4;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x10_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1407312a0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a2), 0)) {
        for (;;) {
            v4 = (struct s_1407312a0_32 *)v3->f0x10_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    sub_144d9c130(((uint64_t)(v3)));
    a1->f0x20_32 = a1->f0x20_32 - 1;
    return;
}

struct class_146370b90 *class_146370b90::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146370b90_vtbl *)((void *)&g_146370b90));
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 97;
    do {
        v3 = ((char *)((void *)this)) + v2;
        *(uint64_u *)(((char *)(v3)) - 81) = 0xffffffffffff;
        *(uint64_u *)(((char *)(v3)) - 73) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) - 65) = 0xffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)v1;
        if (v4 == 0) {
            *(uint8_t *)(((char *)(v3)) - 1) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v1;
        }
        if (v4 == 0) {
            *(uint8_t *)v3 = 0;
        }
        v2 = v2 + 96;
    } while (v2 != 0x5461);
    this->f0x5410_32 = 0;
    this->f0x5428_64 = (uint64_t)a2;
    this->f0x5420_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 0x5428);
    *(uint128_t *)(((char *)((void *)this)) + 0x5430) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x5450) = 0xfffffffffffcffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x5458) = 0xffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x5467_64 = 0;
        this->f0x5460_64 = 0;
    }
    this->f0x5470_64 = 0x1ffff;
    this->f0x5478_32 = 500;
    this->f0x547c_64 = 0;
    this->f0x5481_64 = 0;
    this->f0x548c_32 = 1;
    return this;
}
