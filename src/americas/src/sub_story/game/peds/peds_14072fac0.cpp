#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/stats/stats_141cc48e0.h"
#include "americas/src/sub_story/game/peds/peds_142d6ca10.h"
#include "americas/src/sub_story/game/peds/peds_142d6cee0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_1443b7c40.h"
#include "americas/src/sub_story/game/task/ai_1443b7c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/peds/peds_1453a8290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_14072fac0(struct s_14072fac0_0 *a1, struct s_1450caf90_0 *a2)
{
    struct s_14072fac0_32 *v1;
    uint32_t v2, v3, v4, v6, v13;
    struct class_146370b90 *v5;
    int32_t v7;
    uint64_t v8, v9, v14, v16;
    void *v10;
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
        v9 = v4 % v6;
        v10 = (void *)a1->f0x10_64;
        v11 = ((struct s_14072fac0_33 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 3))));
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
                v9 = v4 % a1->f0x18_32;
                v10 = (void *)a1->f0x10_64;
            }
            v11 = ((struct s_14072fac0_33 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 3))));
        }
        v15 = (struct s_14072fac0_34 *)sub_144f97130(24);
        if (v15 != NULL) {
            v15->f0x0_32 = v4;
            v15->f0x8_64 = 0;
            v15->f0x10_64 = (uint64_t)v11;
        }
        v16 = v9 << 3;
        *(ptr_u *)(((char *)(v10)) + v16) = v15;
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
    uint64_t v2, v10, v11, v14, v17, v19, v20, v24, v27, v28, v29, v36, v37, v42, v43, v46, v48, v49,
        v53, v64, v69, v75, v78, v79, v80, v83, v89, v90, v93, v94, v95, v96, v97, v99, v104, v117, v120,
        v126, v140, v141, v144, v149, v150, v153, v154, v155, v156, v157, v159, v163, v177, v180, v186,
        v200, v201, v204, v213, v214, v215;
    int32_t v3, v6, v7, v8, v9, v12, v18, v26, v33, v38, v39, v41, v44, v47, v50, v71, v73, v77, v88,
        v111, v138, v148, v171, v198, v211;
    uint32_t v4, v5, v13, v34, v40, v45, v51, v52, v58, v59, v60, v68, v91, v92, v103, v107, v110, v112,
        v116, v118, v119, v122, v123, v124, v142, v151, v152, v162, v164, v167, v172, v176, v178, v179,
        v182, v183, v184, v202, v203, v207, v208, v210;
    void *v15, *v16, *v21, *v32, *v56, *v76, *v85, *v87, *v113, *v114, *v125, *v127, *v143, *v145, *v147,
        *v173, *v174, *v185, *v187, *v212, *v218;
    v256_t v22, v23, v30, v31, v54, v55, v81, v82, v216, v217;
    uint8_t v25, v105, v106, v108, v109, v165, v166, v168, v169;
    int64_t v35, v84;
    struct s_1407300f0_33 *v57;
    bool v61;
    float v62;
    struct s_1407300f0_37 *v63;
    struct s_1407300f0_38 *v65;
    struct s_1407300f0_39 *v66;
    struct s_1407300f0_40 *v67;
    struct s_144ffa0a0_0 *v70;
    uint128_t v72, v98, v101, v102, v115, v128, v129, v130, v131, v132, v133, v134, v135, v137, v139,
        v158, v161, v170, v175, v188, v189, v190, v191, v192, v193, v194, v195, v197, v199;
    struct s_1407300f0_41 *v74;
    struct s_1407300f0_44 *v86;
    struct s_1407300f0_50 *v100;
    struct s_1407300f0_48 *v121;
    struct s_1407300f0_47 *v136;
    struct s_1407300f0_53 *v146;
    struct s_1407300f0_60 *v160;
    struct s_1407300f0_58 *v181;
    struct s_1407300f0_56 *v196;
    struct s_1407300f0_64 *v205;
    struct s_143a90e90_1 *v206;
    struct s_1407300f0_63 *v209;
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
            v10 = ((uint64_t)(uint32_t)v8 << 5) + ((uint64_t)(uint32_t)v8 << 8);
            v11 = 0;
            do {
                v12 = *(uint32_u *)&local_ad58[896];
                v13 = *(uint32_u *)(((char *)((void *)a2)) + v11 + 0x7a60);
                v11 = v11 + 288;
                *(uint32_u *)&local_ad58[896] = v12 + 1;
                *(uint32_u *)(local_add8 + ((int64_t)v12 << 2) + 128) = v13;
            } while (v10 != v11);
            v9 = *(uint32_u *)&local_ad58[896];
        }
        v14 = v9;
        sub_142d6ca10(local_ad58, local_add8 + (v14 << 2) + 128, v14);
        v15 = ((char *)((void *)v1)) + 16;
        if ((void *)local_54c8 == v15) {
            v16 = (void *)__clobbered_rdx;
            v17 = __clobbered_r8;
        } else {
            v18 = v1->f0x5410_32;
            *(uint32_u *)&local_54c8[21504] = v18;
            if (v18 == 0) {
                v16 = (void *)__clobbered_rdx;
                v17 = __clobbered_r8;
            } else {
                v19 = (uint64_t)v1 + (int64_t)v18 * 96 + 16;
                v20 = 0;
                v17 = __clobbered_r8;
                do {
                    v21 = ((char *)(v15)) + v20;
                    v16 = ((char *)(v21)) + 96;
                    v22 = *(v256_u *)v21;
                    v23 = *(v256_u *)(((char *)(v21)) + 32);
                    v24 = (uint64_t)local_add8 + v20;
                    *(v256_u *)(v24 + 0x5940) = *(v256_u *)(((char *)(v21)) + 48);
                    *(v256_u *)(v24 + 0x5930) = v23;
                    *(v256_u *)(v24 + 0x5910) = v22;
                    *(uint8_t *)(v24 + 0x5960) = *(uint8_t *)(((char *)(v21)) + 80);
                    v25 = *(uint8_t *)(((char *)(v21)) + 81);
                    v17 = (v17 & 0xffffffffffffff00) | v25;
                    *(uint8_t *)(v24 + 0x5961) = v25;
                    v20 = v20 + 96;
                } while ((uint64_t)v16 != v19);
            }
        }
        sub_142d6cee0(((struct s_141cc48e0_0 *)(local_a9c8)), v16, v17, __noarg);
        if (v1->f0x548c_32 != 1) {
            sub_142d6cee0(((struct s_141cc48e0_0 *)(local_54c8)), ((void *)(__noarg)), __noarg, __noarg);
        }
        if ((void *)v15 != local_a9c8) {
            v26 = *(uint32_u *)&local_a9c8[21504];
            v1->f0x5410_32 = v26;
            if (v26 != 0) {
                v27 = (uint64_t)local_add8 + (int64_t)v26 * 96 + 1040;
                v28 = 0;
                do {
                    v29 = (uint64_t)local_add8 + v28;
                    v30 = *(v256_u *)(v29 + 1040);
                    v31 = *(v256_u *)(v29 + 1072);
                    v32 = ((char *)(v15)) + v28;
                    *(v256_u *)(((char *)(v32)) + 48) = *(v256_u *)(v29 + 1088);
                    *(v256_u *)(((char *)(v32)) + 32) = v31;
                    *(v256_u *)v32 = v30;
                    *(uint8_t *)(((char *)(v32)) + 80) = *(uint8_t *)(v29 + 1120);
                    *(uint8_t *)(((char *)(v32)) + 81) = *(uint8_t *)(v29 + 1121);
                    v28 = v28 + 96;
                } while (v29 + 1136 != v27);
            }
        }
        v33 = *(uint32_u *)&local_54c8[21504];
        if (__builtin_expect(!!(v33 >= 1), 1)) {
            v34 = v1->f0x5410_32;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            v38 = v33;
            for (;;) {
                v39 = v1->f0x5410_32;
                if (v39 == 224) {
                    v40 = 224;
                    break;
                }
                v41 = *(uint32_u *)&local_ad58[896];
                if (__builtin_expect(!!((int32_t)v36 >= v41), 0)) {
                    v42 = 0;
                } else {
                    v43 = v35 * 96;
                    v44 = *(uint32_u *)(local_add8 + v43 + 0x5950);
                    v42 = (v43 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(*(int32_u *)(local_add8 + ((uint64_t)(uint32_t)v36 << 2) + 128) > v44), 0)) {
                        v45 = (uint32_t)v36 + 1;
                        for (;;) {
                            if ((uint32_t)v41 == v45) {
                                v46 = v42;
                                v42 = (uint32_t)v41;
                                break;
                            }
                            v42 = v45;
                            if (*(int32_u *)(local_add8 + (v42 << 2) + 128) <= v44) {
                                v46 = v42;
                                break;
                            }
                            v45 = v45 + 1;
                        }
                        v36 = v42;
                        v42 = (v46 & 0xffffffffffffff00) | (uint8_t)((int32_t)v42 < v41);
                    }
                }
                v47 = *(uint32_u *)&local_a9c8[21504];
                if ((int32_t)v37 >= v47) {
                    v48 = 0;
                } else {
                    v49 = (uint32_t)v37;
                    v48 = (v49 & 0xffffffffffffff00) | 1;
                    v50 = *(uint32_u *)(local_add8 + v35 * 96 + 0x5950);
                    if (*(int32_u *)(local_add8 + v49 * 96 + 1104) > v50) {
                        v51 = (uint32_t)v37 + 1;
                        for (;;) {
                            if (__builtin_expect(!!((uint32_t)v47 == v51), 1)) {
                                v37 = (uint32_t)v47;
                                break;
                            }
                            v37 = v51;
                            v48 = v37 * 96;
                            if (*(int32_u *)(local_add8 + v48 + 1104) <= v50) break;
                            v51 = v51 + 1;
                        }
                        v48 = (v48 & 0xffffffffffffff00) | (uint8_t)((int32_t)v37 < v47);
                    }
                }
                if ((uint8_t)v42 == 0) goto continue_b43;
                v52 = *(uint32_u *)(local_add8 + ((uint64_t)(uint32_t)v36 << 2) + 128);
                v53 = (uint64_t)local_add8 + v35 * 96;
                if (v52 == *(uint32_u *)(v53 + 0x5950) && ((uint8_t)v48 == 0 || *(uint32_u *)(local_add8 + (uint64_t)(uint32_t)v37 * 96 + 1104) != v52)) {
                    v1->f0x5410_32 = v39 + 1;
                    v54 = *(v256_u *)(v53 + 0x5910);
                    v55 = *(v256_u *)(v53 + 0x5930);
                    v56 = ((char *)(v15)) + (int64_t)v39 * 96;
                    *(v256_u *)(((char *)(v56)) + 48) = *(v256_u *)(v53 + 0x5940);
                    *(v256_u *)(((char *)(v56)) + 32) = v55;
                    *(v256_u *)v56 = v54;
                    *(uint8_t *)(((char *)(v56)) + 80) = *(uint8_t *)(v53 + 0x5960);
                    *(uint8_t *)(((char *)(v56)) + 81) = *(uint8_t *)(v53 + 0x5961);
                    v38 = *(uint32_u *)&local_54c8[21504];
                }
            continue_b43:
                v35 = v35 + 1;
                if (v35 >= v38) {
                    v40 = v1->f0x5410_32;
                    break;
                }
            }
            if (__builtin_expect(!!(v34 != v40), 0)) {
                sub_142d6d1b0(v1, v36, v37, __noarg);
                v1->f0x547c_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
        v1->f0x548c_32 = 1;
        v1->f0x547c_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v57 = (struct s_1407300f0_33 *)sub_1453a8290(((void *)(a1->f0x10_64)), a1->f0x18_32);
        if (v57 == NULL) {
            return;
        }
        v58 = v57->f0x5478_32;
        *(ptr_u *)&local_add8[48] = v57;
        v59 = v58 + v57->f0x547c_32;
        v60 = *(uint32_u *)&g_14abbef40;
        v61 = v60 < v59;
        if (v61) {
            v62 = -0.001f;
        } else {
            v62 = 0.001f;
        }
        a1->f0x2c_f32 = v62 * (float)(int64_t)(uint64_t)(v61 ? v59 - v60 : v60 - v59);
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
        v63 = ((struct s_1407300f0_37 *)(*(ptr_u *)&local_add8[48]));
        v64 = v63->f0x5428_64;
        *(uint8_t *)&local_55b8[227] = 0;
        *(uint64_u *)&local_ad98[16] = v64;
        if (v64 == 0) {
            return;
        }
        v65 = ((struct s_1407300f0_38 *)(*(ptr_u *)&local_add8[48]));
        *(uint128_t *)&local_55b8[176] = *(uint128_t *)(((char *)((void *)v65)) + 0x5430);
        *(uint32_u *)&local_55b8[192] = 0x42480000;
        *(uint32_u *)&local_55b8[204] = v65->f0x545c_32;
        v66 = ((struct s_140001440_32 *)(*(ptr_u *)&local_ad98[16]));
        *(uint64_u *)&local_55b8[196] = v65->f0x5454_64;
        v67 = (struct s_1407300f0_40 *)sub_144dd79f0(v66->f0x9c_32);
        if (v67 != NULL) {
            *(uint32_u *)&local_55b8[208] = v67->f0x15ec_32;
        }
        *(uint32_u *)&local_55b8[160] = 0;
        if ((int32_t)sub_14072fa90(((void *)(a2->f0x2a070_64))) >= 1) {
            v68 = 0;
            for (;;) {
                v69 = a2->f0x2a070_64;
                v70 = (struct s_144ffa0a0_0 *)sub_14072fc80(v69, v68);
                v71 = *(uint32_u *)&local_55b8[160];
                if (((v70 == NULL) | (v71 == 10)) == 0) {
                    sub_144ffa0a0(v70, local_54c8);
                    v72 = *(uint128_t *)local_54c8;
                    *(uint32_u *)&local_55b8[160] = v71 + 1;
                    *(uint128_t *)(local_55b8 + ((int64_t)v71 << 4)) = v72;
                }
                v73 = v68 + 1;
                if (v73 < (int32_t)sub_14072fa90(((void *)(v69)))) {
                    v68 = v73;
                } else {
                    break;
                }
            }
        }
        v74 = ((struct s_1407300f0_41 *)(*(ptr_u *)&local_add8[48]));
        v75 = v74->f0x5460_64;
        *(uint64_u *)&local_55b8[219] = v74->f0x5467_64;
        *(uint64_u *)&local_55b8[212] = v75;
        sub_141cc48e0(((struct s_141cc48e0_0 *)(local_54c8)));
        v76 = ((char *)((void *)v74)) + 16;
        *(ptr_u *)&local_add8[56] = v76;
        if ((void *)local_54c8 != v76) {
            v77 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410);
            *(uint32_u *)&local_54c8[21504] = v77;
            if (v77 != 0) {
                v78 = *(uint64_u *)&local_add8[48] + (int64_t)v77 * 96 + 16;
                v79 = 0;
                do {
                    v80 = *(uint64_u *)&local_add8[56] + v79;
                    v81 = *(v256_u *)v80;
                    v82 = *(v256_u *)(v80 + 32);
                    v83 = (uint64_t)local_add8 + v79;
                    *(v256_u *)(v83 + 0x5940) = *(v256_u *)(v80 + 48);
                    *(v256_u *)(v83 + 0x5930) = v82;
                    *(v256_u *)(v83 + 0x5910) = v81;
                    *(uint8_t *)(v83 + 0x5960) = *(uint8_t *)(v80 + 80);
                    *(uint8_t *)(v83 + 0x5961) = *(uint8_t *)(v80 + 81);
                    v79 = v79 + 96;
                } while (v80 + 96 != v78);
            }
        }
        *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410) = 0;
        if ((int32_t)a2->f0x109d0_32 >= 1) {
            xmm11 = v_eq32x4(xmm11, xmm11);
            *(ptr_u *)&local_ad98[24] = ((char *)((void *)a2)) + 0x79d0;
            v84 = 0;
            do {
                v85 = (void *)(*(uint64_u *)&local_ad98[24] + v84 * 288);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v85, 2))(v85)   == 0) goto continue_b86;
                v86 = (struct s_1407300f0_44 *)VCALL(v85, 15)(v85);
                if (v86->f0x0_32 == -1 || v86->f0x4_32 == 0xffff) goto continue_b86;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v87 = ((char *)(v85)) + 144;
                v88 = *(uint32_u *)&local_54c8[21504];
                *(uint32_u *)&local_add8[44] = *(uint32_u *)v87;
                if (__builtin_expect(!!(v88 >= 1), 1)) {
                    v89 = 0;
                    v90 = (uint32_t)(v88 - 1);
                    do {
                        v91 = *(uint32_u *)&local_add8[44];
                        v92 = (uint32_t)(v89 + v90) >> 1;
                        v93 = (uint64_t)local_add8 + (uint64_t)v92 * 96;
                        v94 = v93 + 0x5950;
                        v95 = sub_142d6d1e0(*(uint32_u *)v94, v91);
                        if (__builtin_expect(!!((uint32_t)v95 == 0), 0)) {
                            v96 = v93 + 0x5910;
                            v97 = *(uint64_u *)VCALL(v85, 15)(v85, v91);
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v97, (uint128_t)*(uint64_u *)v96)) & xmm11 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                                *(uint32_u *)&local_add8[44] = *(uint32_u *)v87;
                                break;
                            }
                            v98 = *(uint128_u *)(v93 + 0x5928);
                            v99 = *(uint64_u *)(v93 + 0x5938);
                            v100 = ((struct s_1407300f0_42 *)(*(ptr_u *)&local_add8[48]));
                            v101 = *(uint128_u *)(v93 + 0x5918);
                            v102 = *(uint128_t *)(v93 + 0x5940);
                            v103 = *(uint32_u *)v94;
                            v104 = *(uint64_u *)(v93 + 0x5954);
                            v105 = *(uint8_t *)(v93 + 0x5960);
                            v106 = v105;
                            v107 = *(uint32_u *)(v93 + 0x5924);
                            *(uint64_u *)&local_ad58[16] = v99;
                            v108 = *(uint8_t *)(v93 + 0x5961);
                            v109 = v108;
                            *(uint128_t *)local_ad58 = v98;
                            v110 = *(uint32_u *)(v93 + 0x595c);
                            v111 = v100->f0x5410_32;
                            v112 = *(uint32_u *)(v93 + 0x5920);
                            v113 = *(ptr_u *)&local_add8[56];
                            *(uint32_u *)&local_add8[44] = v103;
                            v100->f0x5410_32 = v111 + 1;
                            v114 = ((char *)(v113)) + (int64_t)v111 * 96;
                            *(uint64_u *)v114 = v97;
                            *(uint128_u *)(((char *)(v114)) + 8) = v101;
                            v115 = v_shuffle64x2((uint128_t)v97, v101, 0, 2);
                            *(uint128_u *)(((char *)(v114)) + 24) = *(uint128_t *)local_ad58;
                            *(uint64_u *)(((char *)(v114)) + 40) = *(uint64_u *)&local_ad58[16];
                            *(uint128_t *)(((char *)(v114)) + 48) = v102;
                            *(uint32_u *)(((char *)(v114)) + 64) = v103;
                            *(uint64_u *)(((char *)(v114)) + 68) = v104;
                            *(uint32_u *)(((char *)(v114)) + 76) = v110;
                            *(uint8_t *)(((char *)(v114)) + 80) = v105;
                            *(uint8_t *)(((char *)(v114)) + 81) = v108;
                            if (!(as_f32((uint32_t)v104) > -2.0f) || (uint32_t)(v101 >> 32) != *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5454)) {
                                v116 = v112;
                                v117 = v104;
                                v118 = v110;
                                goto L_b85;
                            }
                            if (v112 == *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5458)) goto continue_b86;
                            v116 = v112;
                            v117 = v104;
                            v118 = v110;
                            goto L_b85;
                        }
                        if ((v95 >> 31) & 1) {
                            v90 = v92 - 1;
                        } else {
                            v89 = v92 + 1;
                        }
                    } while ((int32_t)v89 <= (int32_t)v90);
                }
                v119 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
                v120 = (uint64_t)v119 & 0x1ffff;
                if (__builtin_expect(!!(v120 != 0x1ffff), 0)) {
                    v121 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3))));
                    if (v121 == NULL) {
                        VCALL(v85, 4)(v85, local_ad98);
                    } else {
                        v122 = *(uint32_u *)(v121->f0x28_64 + (v120 << 2));
                        v123 = (v122 >> 17) & 0x3ff;
                        if (v123 != v119 >> 22) {
                            VCALL(v85, 4)(v85, local_ad98);
                        } else {
                            v124 = v121->f0x30_32;
                            if ((v122 & v124) != v124) {
                                VCALL(v85, 4)(v85, local_ad98);
                            } else {
                                v125 = (void *)v121->f0x0_64;
                                if (v125 == NULL) {
                                    VCALL(v85, 4)(v85, local_ad98);
                                } else {
                                    v126 = (uint32_t)v120 * v121->f0x8_32;
                                    VCALL(v85, 4)(v85, &local_ad68, v123);
                                    v127 = ((char *)(v125)) + v126;
                                    v128 = *(uint128_t *)(((char *)(v127)) + 112);
                                    v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v130 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v129, v129, 1, 3)), 0x4200000042000000, v_fneg32x4(v128)), local_ad68);
                                    v131 = v_shuffle32x4(v_fmul32x4(v130, *(uint128_u *)(((char *)(v127)) + 64)), 0, 0, 1, 2, 7);
                                    v132 = v_shuffle32x4(v_fmul32x4(v130, *(uint128_u *)(((char *)(v127)) + 80)), 0, 0, 1, 2, 7);
                                    v133 = v_shuffle32x4(v_fmul32x4(v130, *(uint128_u *)(((char *)(v127)) + 96)), 0, 0, 1, 2, 7);
                                    v134 = v_fadd32x4(v_shuffle32x4(v133, v132, 0, 2, 4, 6), v_shuffle32x4(v133, v132, 1, 3, 5, 7));
                                    v135 = v_fadd32x4(v_shuffle32x4(v131, v132, 0, 2, 4, 6), v_shuffle32x4(v131, v132, 1, 3, 5, 7));
                                    *(uint128_t *)local_ad98 = v_fadd32x4(v_shuffle32x4(v135, v134, 0, 2, 4, 6), v_shuffle32x4(v135, v134, 1, 3, 5, 7));
                                }
                            }
                        }
                    }
                } else {
                    VCALL(v85, 4)(v85, local_ad98);
                }
                *(uint128_u *)&local_ad58[8] = *(uint128_t *)local_ad98;
                sub_14057dea0(((struct s_140302130_0 *)(*(uint64_u *)(((char *)(v85)) + 264))), ((struct s_1400854e0_0 *)(*(uint64_u *)(((char *)(v85)) + 272))), local_ad98);
                v102 = *(uint128_t *)local_ad98;
                v136 = (struct s_1407300f0_47 *)VCALL(v85, 15)(v85);
                v137 = v136->f0x4_64;
                v115 = v_shuffle32x4(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v136->f0x0_32, 0, 32), v_shuffle32x4(v137, v137, 0, 0, 1, 1), 0, 5, 6, 3);
                v116 = 0xffff;
                v107 = 0;
                v117 = 0xc0000000c0000000;
                v118 = 0xc0000000;
                v106 = 0;
                v109 = 1;
            L_b85:
                v138 = *(uint32_u *)&local_a9c8[21504];
                v139 = *(uint128_t *)local_ad58;
                *(uint32_u *)&local_a9c8[21504] = v138 + 1;
                v140 = (uint64_t)local_add8 + (int64_t)v138 * 96;
                *(uint128_t *)(v140 + 1040) = v115;
                *(uint32_u *)(v140 + 1056) = v116;
                v141 = *(uint64_u *)&local_ad58[16];
                *(uint32_u *)(v140 + 1060) = v107;
                *(uint128_u *)(v140 + 1064) = v139;
                *(uint64_u *)(v140 + 1080) = v141;
                v142 = *(uint32_u *)&local_add8[44];
                *(uint128_t *)(v140 + 1088) = v102;
                *(uint32_u *)(v140 + 1104) = v142;
                *(uint64_u *)(v140 + 1108) = v117;
                *(uint32_u *)(v140 + 1116) = v118;
                *(uint8_t *)(v140 + 1120) = v106;
                *(uint8_t *)(v140 + 1121) = v109;
            continue_b86:
                v84 = v84 + 1;
            } while (v84 < (int32_t)a2->f0x109d0_32);
        }
        v143 = ((char *)((void *)a2)) + 880;
        v144 = 0;
        do {
            v145 = ((char *)(v143)) + v144 * 272;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v145, 2))(v145)   == 0) goto continue_b118;
            v146 = (struct s_1407300f0_53 *)VCALL(v145, 15)(v145);
            if (v146->f0x0_32 == -1 || v146->f0x4_32 == 0xffff) goto continue_b118;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v147 = ((char *)(v145)) + 144;
            v148 = *(uint32_u *)&local_54c8[21504];
            *(uint32_u *)&local_add8[44] = *(uint32_u *)v147;
            if (__builtin_expect(!!(v148 >= 1), 1)) {
                v149 = 0;
                v150 = (uint32_t)(v148 - 1);
                do {
                    v151 = *(uint32_u *)&local_add8[44];
                    v152 = (uint32_t)(v149 + v150) >> 1;
                    v153 = (uint64_t)local_add8 + (uint64_t)v152 * 96;
                    v154 = v153 + 0x5950;
                    v155 = sub_142d6d1e0(*(uint32_u *)v154, v151);
                    if ((uint32_t)v155 == 0) {
                        v156 = v153 + 0x5910;
                        v157 = *(uint64_u *)VCALL(v145, 15)(v145, v151);
                        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v157, (uint128_t)*(uint64_u *)v156)) & v_eq32x4(xmm11, xmm11) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                            *(uint32_u *)&local_add8[44] = *(uint32_u *)v147;
                            break;
                        }
                        v158 = *(uint128_u *)(v153 + 0x5928);
                        v159 = *(uint64_u *)(v153 + 0x5938);
                        v160 = ((struct s_1407300f0_42 *)(*(ptr_u *)&local_add8[48]));
                        v161 = *(uint128_u *)(v153 + 0x5918);
                        v162 = *(uint32_u *)v154;
                        v163 = *(uint64_u *)(v153 + 0x5954);
                        v164 = *(uint32_u *)(v153 + 0x595c);
                        v165 = *(uint8_t *)(v153 + 0x5961);
                        v166 = v165;
                        v167 = *(uint32_u *)(v153 + 0x5924);
                        *(uint64_u *)&local_ad58[16] = v159;
                        v168 = *(uint8_t *)(v153 + 0x5960);
                        v169 = v168;
                        *(uint128_t *)local_ad58 = v158;
                        v170 = *(uint128_t *)(v153 + 0x5940);
                        v171 = v160->f0x5410_32;
                        v172 = *(uint32_u *)(v153 + 0x5920);
                        v173 = *(ptr_u *)&local_add8[56];
                        *(uint32_u *)&local_add8[44] = v162;
                        v160->f0x5410_32 = v171 + 1;
                        v174 = ((char *)(v173)) + (int64_t)v171 * 96;
                        *(uint64_u *)v174 = v157;
                        *(uint128_u *)(((char *)(v174)) + 8) = v161;
                        v175 = v_shuffle64x2((uint128_t)v157, v161, 0, 2);
                        *(uint128_u *)(((char *)(v174)) + 24) = *(uint128_t *)local_ad58;
                        *(uint64_u *)(((char *)(v174)) + 40) = *(uint64_u *)&local_ad58[16];
                        *(uint128_t *)(((char *)(v174)) + 48) = v170;
                        *(uint32_u *)(((char *)(v174)) + 64) = v162;
                        *(uint64_u *)(((char *)(v174)) + 68) = v163;
                        *(uint32_u *)(((char *)(v174)) + 76) = v164;
                        *(uint8_t *)(((char *)(v174)) + 80) = v168;
                        *(uint8_t *)(((char *)(v174)) + 81) = v165;
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v163) > -2.0f) || (uint32_t)(v161 >> 32) != *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5454)), 0)) {
                            v176 = v172;
                            v177 = v163;
                            v178 = v164;
                            goto L_b117;
                        }
                        if (v172 == *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5458)) goto continue_b118;
                        v176 = v172;
                        v177 = v163;
                        v178 = v164;
                        goto L_b117;
                    }
                    if ((v155 >> 31) & 1) {
                        v150 = v152 - 1;
                    } else {
                        v149 = v152 + 1;
                    }
                } while ((int32_t)v149 <= (int32_t)v150);
            }
            v179 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
            v180 = (uint64_t)v179 & 0x1ffff;
            if (v180 != 0x1ffff) {
                v181 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v179 >> 17) & 0x1f) << 3))));
                if (v181 == NULL) {
                    VCALL(v145, 4)(v145, local_ad98);
                } else {
                    v182 = *(uint32_u *)(v181->f0x28_64 + (v180 << 2));
                    v183 = (v182 >> 17) & 0x3ff;
                    if (v183 != v179 >> 22) {
                        VCALL(v145, 4)(v145, local_ad98);
                    } else {
                        v184 = v181->f0x30_32;
                        if ((v182 & v184) != v184) {
                            VCALL(v145, 4)(v145, local_ad98);
                        } else {
                            v185 = (void *)v181->f0x0_64;
                            if (v185 == NULL) {
                                VCALL(v145, 4)(v145, local_ad98);
                            } else {
                                v186 = (uint32_t)v180 * v181->f0x8_32;
                                VCALL(v145, 4)(v145, &local_ad78, v183);
                                v187 = ((char *)(v185)) + v186;
                                v188 = *(uint128_t *)(((char *)(v187)) + 112);
                                v189 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v188, v188, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v190 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v189, v189, 1, 3)), 0x4200000042000000, v_fneg32x4(v188)), local_ad78);
                                v191 = v_shuffle32x4(v_fmul32x4(v190, *(uint128_u *)(((char *)(v187)) + 64)), 0, 0, 1, 2, 7);
                                v192 = v_shuffle32x4(v_fmul32x4(v190, *(uint128_u *)(((char *)(v187)) + 80)), 0, 0, 1, 2, 7);
                                v193 = v_shuffle32x4(v_fmul32x4(v190, *(uint128_u *)(((char *)(v187)) + 96)), 0, 0, 1, 2, 7);
                                v194 = v_fadd32x4(v_shuffle32x4(v193, v192, 0, 2, 4, 6), v_shuffle32x4(v193, v192, 1, 3, 5, 7));
                                v195 = v_fadd32x4(v_shuffle32x4(v191, v192, 0, 2, 4, 6), v_shuffle32x4(v191, v192, 1, 3, 5, 7));
                                *(uint128_t *)local_ad98 = v_fadd32x4(v_shuffle32x4(v195, v194, 0, 2, 4, 6), v_shuffle32x4(v195, v194, 1, 3, 5, 7));
                            }
                        }
                    }
                }
            } else {
                VCALL(v145, 4)(v145, local_ad98);
            }
            *(uint128_u *)&local_ad58[8] = *(uint128_t *)local_ad98;
            v196 = (struct s_1407300f0_56 *)VCALL(v145, 15)(v145);
            v197 = v196->f0x4_64;
            v175 = v_shuffle32x4(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v196->f0x0_32, 0, 32), v_shuffle32x4(v197, v197, 0, 0, 1, 1), 0, 5, 6, 3);
            v176 = 0xffff;
            v167 = 0;
            v170 = 0;
            v177 = 0xc0000000c0000000;
            v178 = 0xc0000000;
            v169 = 0;
            v166 = 2;
        L_b117:
            v198 = *(uint32_u *)&local_a9c8[21504];
            v199 = *(uint128_t *)local_ad58;
            *(uint32_u *)&local_a9c8[21504] = v198 + 1;
            v200 = (uint64_t)local_add8 + (int64_t)v198 * 96;
            *(uint128_t *)(v200 + 1040) = v175;
            *(uint32_u *)(v200 + 1056) = v176;
            v201 = *(uint64_u *)&local_ad58[16];
            *(uint32_u *)(v200 + 1060) = v167;
            *(uint128_u *)(v200 + 1064) = v199;
            *(uint64_u *)(v200 + 1080) = v201;
            v202 = *(uint32_u *)&local_add8[44];
            *(uint128_t *)(v200 + 1088) = v170;
            *(uint32_u *)(v200 + 1104) = v202;
            *(uint64_u *)(v200 + 1108) = v177;
            *(uint32_u *)(v200 + 1116) = v178;
            *(uint8_t *)(v200 + 1120) = v169;
            *(uint8_t *)(v200 + 1121) = v166;
        continue_b118:
            v144 = v144 + 1;
        } while (v144 != 96);
        v203 = *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5470);
        v204 = (uint64_t)v203 & 0x1ffff;
        if (v204 != 0x1ffff) {
            v205 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v203 >> 17) & 0x1f) << 3))));
            if (v205 == NULL) {
                v206 = NULL;
            } else {
                v207 = v205->f0x30_32;
                v208 = *(uint32_u *)(v205->f0x28_64 + (v204 << 2));
                v206 = (struct s_143a90e90_1 *)((((v203 >> 22) ^ ((v208 >> 17) & 0x3ff)) | ((v208 & v207) ^ v207)) == 0 ? v205->f0x8_32 * (uint32_t)v204 + v205->f0x0_64 : 0);
            }
        } else {
            v206 = NULL;
        }
        v209 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v210 = (uint32_t)((*(uint64_u *)&local_ad98[16] - v209->f0x0_64) / v209->f0x8_32) & 0x1ffff;
        if ((uint8_t)sub_1443b7c40(a1, (*(uint32_u *)(v209->f0x28_64 + ((uint64_t)v210 << 2)) & 0xfffe0000) | v210, ((struct s_143a90e90_0 *)(local_a9c8)), v206) == 0) {
            if ((uint64_t)local_54c8 == *(uint64_u *)&local_add8[56]) {
                return;
            }
            v211 = *(uint32_u *)&local_54c8[21504];
            *(uint32_u *)(*(uint64_u *)&local_add8[48] + 0x5410) = v211;
            if (v211 != 0) {
                v213 = (uint64_t)local_add8 + (int64_t)v211 * 96 + 0x5910;
                v212 = *(ptr_u *)&local_add8[56];
                v214 = 0;
                do {
                    v215 = (uint64_t)local_add8 + v214;
                    v216 = *(v256_u *)(v215 + 0x5910);
                    v217 = *(v256_u *)(v215 + 0x5930);
                    v218 = ((char *)(v212)) + v214;
                    *(v256_u *)(((char *)(v218)) + 48) = *(v256_u *)(v215 + 0x5940);
                    *(v256_u *)(((char *)(v218)) + 32) = v217;
                    *(v256_u *)v218 = v216;
                    *(uint8_t *)(((char *)(v218)) + 80) = *(uint8_t *)(v215 + 0x5960);
                    *(uint8_t *)(((char *)(v218)) + 81) = *(uint8_t *)(v215 + 0x5961);
                    v214 = v214 + 96;
                } while (v215 + 0x5970 != v213);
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
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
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
