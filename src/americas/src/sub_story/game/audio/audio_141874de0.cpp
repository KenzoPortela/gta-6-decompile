#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141874de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_142efbcd0.h"
#include "americas/src/sub_story/game/script/script_142f6ec00.h"
#include "americas/src/sub_story/game/script/script_142f6edb0.h"
#include "americas/src/sub_story/game/script/script_142f6f280.h"
#include "americas/src/sub_story/game/script/script_142f6f6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141874de0(void *a1, uint64_t a2, uint32_t a3, struct class_14650ffa0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_141874de0_32 *v5;
    bool v10;
    void *v13;
    struct s_141874de0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf402 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaeb0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14650ffa0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650ffa0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf402 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141874f50(struct s_141874f50_0 *a1, uint64_t a2, struct s_141874f50_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_14650ffa0 *)((struct class_14650ffa0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141874fa0(struct s_141874fa0_0 *a1, uint64_t a2)
{
    struct s_141874fa0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141874fa0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 27) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 208)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14650ffa0::vf1()
{
    void *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 15)(v1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    this->sub_141875050(((struct s_14002eb40_36 *)(sub_1418750d0(local_40))));
    return;
}

void class_14650ffa0::sub_141875050(struct s_14002eb40_36 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            this->f0x68_64 = (uint64_t)a2;
            this->f0x70_64 = ((uint64_t)(sub_141875080(v1, this->f0x8_64, a2)));
        }
    }
    return;
}

struct s_141875280_0 *sub_141875080(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141875280_0 *v1;

    v1 = (struct s_141875280_0 *)sub_144f97130(568);
    if (v1 != NULL) {
        sub_141875280(v1, a2, ((uint64_t)(a3)), a1);
    }
    return v1;
}

void *sub_1418750d0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6, v10;
    void *v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a951668;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a951670;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint64_u *)(v3 + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a1)) != 0);
        v6 = v10;
    }
    if (v6 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}

struct class_14650ffa0 *class_14650ffa0::ctor()
{
    uint64_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650ffa0_vtbl *)((void *)&g_14650ffa0));
    this->f0x10_64 = (uint64_t)&g_14650ffd0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 127;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x30_32 = 0;
    this->f0x3c_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 88)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0x64_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)this + 120)))->ctor_2();
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x98_32 = 0;
    }
    this->f0x9c_8 = 0;
    return this;
}

struct s_141875280_0 *sub_141875280(struct s_141875280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm7;
    uint64_t v1, v18, v21, v28, v30, v31, v35, v41, v44, v52, v53, v54, v59, v62, v66, v72, v78, v84,
        v87, v94, v96, v97, v101, v107, v110, v118, v119, v120, v125, v128, v133, v139, v145, v151, v157,
        v158, v159, v160, v164, v165, v166, v169, v170, v172, v175, v176, v182, v184, v185, v190, v196,
        v198, v199, v200, v201, v203, v204, v211, v214;
    uint32_t v2, v5, v11, v12, v16, v26, v33, v38, v39, v49, v57, v63, v64, v68, v69, v70, v74, v75, v76,
        v81, v82, v92, v99, v104, v105, v115, v123, v129, v131, v135, v136, v137, v141, v142, v143, v148,
        v149, v155, v161, v162, v163, v171, v173, v177, v178, v179, v180, v181, v202, v207, v209, v213,
        v215, v217, v219;
    uint8_t v3, v80, v147, v167;
    struct s_141875280_33 *v4;
    void *v6, *v7, *v8, *v9, *v10, *v17, *v19, *v20, *v22, *v23, *v24, *v25, *v27, *v29, *v34, *v36, *v37,
        *v40, *v42, *v43, *v45, *v46, *v47, *v48, *v50, *v51, *v58, *v60, *v61, *v65, *v67, *v71, *v73,
        *v77, *v79, *v83, *v85, *v86, *v88, *v89, *v90, *v91, *v93, *v95, *v100, *v102, *v103, *v106,
        *v108, *v109, *v111, *v112, *v113, *v114, *v116, *v117, *v124, *v126, *v127, *v132, *v134, *v138,
        *v140, *v144, *v146, *v150, *v152, *v154, *v168, *v174, *v183, *v197, *v205, *v206, *v210, *v212;
    bool v13, v32, v56, v98, v121, v208, v216, v221, v225;
    struct s_141875280_36 *v14;
    struct s_141875280_37 *v15;
    struct s_141875280_38 *v55;
    struct s_141875280_40 *v122;
    struct s_141875280_41 *v130;
    uint128_t v153, v188, v193, v195;
    struct s_144db9200_0 *v156;
    v256_t v186, v187, v189, v191, v192, v194;
    uint64_t v218, v220, v222, v223, v224;
    uint8_t local_f0[136];

    v1 = a2 & 0xfffffffffffffff0;
    a1->f0x0_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(v1 + 48);
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    a1->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    a1->f0x30_64 = 127;
    a1->f0x38_64 = 127;
    a1->f0xc0_64 = 0;
    v6 = ((char *)((void *)a1)) + 160;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v7 = ((char *)((void *)a1)) + 128;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    v8 = ((char *)((void *)a1)) + 96;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    v9 = ((char *)((void *)a1)) + 64;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 200)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 264)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 328)));
    sub_142f6ec00(((struct s_142f6ec00_0 *)(((char *)((void *)a1)) + 392)));
    a1->f0x1ec_64 = 0;
    a1->f0x1e8_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_f0[72] = a4;
    if (*(uint64_u *)(*(uint64_u *)v10 + 5192) == 0) {
        a1->f0x228_64 = 0;
    }
    a1->f0x230_64 = 0xffffffffffffffff;
    *(ptr_u *)&local_f0[112] = v9;
    *(ptr_u *)&local_f0[48] = ((char *)((void *)a1)) + 80;
    *(ptr_u *)&local_f0[128] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_f0[120] = v8;
    *(ptr_u *)&local_f0[64] = ((char *)((void *)a1)) + 112;
    *(ptr_u *)&local_f0[40] = v6;
    *(ptr_u *)&local_f0[32] = v7;
    *(ptr_u *)&local_f0[56] = ((char *)((void *)a1)) + 144;
    v11 = a1->f0x28_32;
    for (;;) {
        if (__builtin_expect(!!((v11 & 0x10000ff) == 0), 1)) {
            v12 = atomic_cas32((uint64_t)&a1->f0x28_32, v11, v11 | 0x1000000);
            v13 = v11 == v12;
            if (v11 != v12) {
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                continue;
            }
            v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
            v15 = (struct s_141875280_37 *)v14->f0xa8_64;
            if (v15 != NULL) {
                v16 = v15->f0x0_32;
                v17 = (void *)v15->f0x8_64;
                if (v16 == 0) {
                    v18 = 0;
                } else {
                    v19 = v17;
                    v18 = 0;
                    while (*(uint32_u *)v19 == 0) {
                        v18 = v18 + 1;
                        if (v16 == v18) goto L_b50;
                        v19 = ((char *)(v19)) + 24;
                    }
                }
                if ((uint32_t)v18 != v16) {
                    for (;;) {
                        v20 = ((char *)(v17)) + (uint64_t)(uint32_t)v18 * 24;
                        sub_142f6edb0(((struct s_142f6edb0_0 *)(*(uint64_u *)&local_f0[112])), ((struct s_142f6edb0_1 *)(local_f0)), v20);
                        v21 = *(uint32_u *)&local_f0[12];
                        v22 = *(ptr_u *)local_f0;
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint128_u *)(((char *)(v22)) + v21 * 24 + 8) = 0;
                        }
                        v23 = ((char *)(v22)) + v21 * 24;
                        v24 = ((char *)(v23)) + 8;
                        if (__builtin_expect(!!((uint64_t)v20 + 8 != (uint64_t)v24), 1)) {
                            v25 = ((char *)(v23)) + 12;
                            *(uint32_u *)v25 = 0;
                            v26 = *(uint32_u *)(((char *)(v20)) + 12);
                            if (__builtin_expect(!!(v26 != 0), 0)) {
                                v27 = *(ptr_u *)(((char *)(v20)) + 16);
                                v28 = (uint64_t)v26 << 4;
                                if (*(uint32_u *)v24 < v26) {
                                    v29 = ((char *)(v23)) + 16;
                                    v30 = *(uint64_u *)v29;
                                    *(ptr_u *)&local_f0[24] = v27;
                                    if (v30 != 0) {
                                        sub_144d9c130(v30);
                                    }
                                    *(uint64_u *)v29 = 0;
                                    *(uint32_u *)v24 = 0;
                                    v31 = sub_144d9c140(16, v28);
                                    *(uint64_u *)v29 = v31;
                                    if (v31 == 0) {
                                        __trap("bp");
                                    }
                                    v27 = *(ptr_u *)&local_f0[24];
                                    *(uint32_u *)v24 = v26;
                                }
                                memcpy(((void *)(*(uint64_u *)(((char *)(v23)) + 16))), v27, v28);
                                *(uint32_u *)v25 = v26;
                            }
                        }
                        v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                        v18 = (uint32_t)v18 + 1;
                        for (;;) {
                            v32 = (uint32_t)v18 == v16;
                            if ((uint32_t)v18 >= v16) {
                                if (v32) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b50;
                                }
                            } else if (*(uint32_u *)(((char *)(v17)) + (uint64_t)(uint32_t)v18 * 24) != 0) break;
                            v18 = (uint32_t)v18 + 1;
                        }
                    }
                }
            L_b50:
                v33 = v15->f0x10_32;
                v34 = (void *)v15->f0x18_64;
                if (v33 == 0) {
                    v35 = 0;
                } else {
                    v36 = v34;
                    v35 = 0;
                    while (*(uint32_u *)v36 == 0) {
                        v35 = v35 + 1;
                        if (v33 == v35) goto L_b63;
                        v36 = ((char *)(v36)) + 32;
                    }
                }
                if ((uint32_t)v35 != v33) {
                    for (;;) {
                        v37 = ((char *)(v34)) + ((uint64_t)(uint32_t)v35 << 5);
                        sub_142efbcd0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[48])), ((struct s_1400155c0_1 *)(local_f0)), v37);
                        *(uint128_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 5) + 16) = *(uint128_t *)(((char *)(v37)) + 16);
                        for (;;) {
                            v38 = (uint32_t)v35 + 1;
                            if (v38 >= v33) {
                                if (v38 == v33) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b63;
                                }
                                v35 = v38;
                            } else {
                                if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 5)) != 0) break;
                                v35 = v38;
                            }
                        }
                        v35 = v38;
                    }
                }
            L_b63:
                v39 = v15->f0x20_32;
                v40 = (void *)v15->f0x28_64;
                if (v39 == 0) {
                    v41 = 0;
                } else {
                    v42 = v40;
                    v41 = 0;
                    while (*(uint32_u *)v42 == 0) {
                        v41 = v41 + 1;
                        if (v39 == v41) goto L_b88;
                        v42 = ((char *)(v42)) + 24;
                    }
                }
                if ((uint32_t)v41 != v39) {
                    for (;;) {
                        v43 = ((char *)(v40)) + (uint64_t)(uint32_t)v41 * 24;
                        sub_142f6f280(((struct s_142f6f280_0 *)(*(uint64_u *)&local_f0[120])), ((struct s_142f6f280_1 *)(local_f0)), v43);
                        v44 = *(uint32_u *)&local_f0[12];
                        v45 = *(ptr_u *)local_f0;
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint128_u *)(((char *)(v45)) + v44 * 24 + 8) = 0;
                        }
                        v46 = ((char *)(v45)) + v44 * 24;
                        v47 = ((char *)(v46)) + 8;
                        if ((uint64_t)v43 + 8 != (uint64_t)v47) {
                            v48 = ((char *)(v46)) + 12;
                            *(uint32_u *)v48 = 0;
                            v49 = *(uint32_u *)(((char *)(v43)) + 12);
                            if (v49 != 0) {
                                v50 = *(ptr_u *)(((char *)(v43)) + 16);
                                *(uint64_u *)&local_f0[24] = (uint64_t)v49 << 2;
                                if (__builtin_expect(!!(*(uint32_u *)v47 < v49), 1)) {
                                    v51 = ((char *)(v46)) + 16;
                                    v52 = *(uint64_u *)v51;
                                    if (v52 != 0) {
                                        sub_144d9c130(v52);
                                    }
                                    *(uint64_u *)v51 = 0;
                                    v53 = *(uint64_u *)&local_f0[24];
                                    *(uint32_u *)v47 = 0;
                                    v54 = sub_144d9c140(4, v53);
                                    *(uint64_u *)v51 = v54;
                                    if (v54 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v47 = v49;
                                }
                                memcpy(((void *)(*(uint64_u *)(((char *)(v46)) + 16))), v50, *(uint64_u *)&local_f0[24]);
                                *(uint32_u *)v48 = v49;
                            }
                        }
                        v55 = ((struct s_141875280_38 *)(*(ptr_u *)&local_f0[72]));
                        v41 = (uint32_t)v41 + 1;
                        for (;;) {
                            v56 = (uint32_t)v41 == v39;
                            if ((uint32_t)v41 >= v39) {
                                if (v56) {
                                    v15 = (struct s_141875280_37 *)v55->f0xa8_64;
                                    goto L_b88;
                                }
                            } else if (*(uint32_u *)(((char *)(v40)) + (uint64_t)(uint32_t)v41 * 24) != 0) break;
                            v41 = (uint32_t)v41 + 1;
                        }
                    }
                }
            L_b88:
                v57 = v15->f0x30_32;
                v58 = (void *)v15->f0x38_64;
                if (v57 == 0) {
                    v59 = 0;
                } else {
                    v59 = 0;
                    while (*(uint32_u *)(((char *)(v58)) + (v59 << 3)) == 0) {
                        v59 = v59 + 1;
                        if (v57 == v59) goto L_b102;
                    }
                }
                if ((uint32_t)v59 != v57) {
                    for (;;) {
                        v60 = ((char *)(v58)) + ((uint64_t)(uint32_t)v59 << 3);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[64])), ((struct s_1400155c0_1 *)(local_f0)), v60);
                        v61 = *(ptr_u *)local_f0;
                        v62 = *(uint32_u *)&local_f0[12];
                        if (*(uint8_t *)&local_f0[16] == 1) {
                            *(uint32_u *)(((char *)(v61)) + (v62 << 3) + 4) = 0;
                        }
                        *(uint32_u *)(((char *)(v61)) + (v62 << 3) + 4) = *(uint32_u *)(((char *)(v60)) + 4);
                        for (;;) {
                            v63 = (uint32_t)v59 + 1;
                            if (v63 >= v57) {
                                if (v63 == v57) {
                                    v15 = ((struct s_141875280_37 *)(*(ptr_u *)(*(uint64_u *)&local_f0[72] + 168)));
                                    goto L_b102;
                                }
                                v59 = v63;
                            } else {
                                if (*(uint32_u *)(((char *)(v58)) + ((uint64_t)v63 << 3)) != 0) break;
                                v59 = v63;
                            }
                        }
                        v59 = v63;
                    }
                }
            L_b102:
                v64 = v15->f0x40_32;
                v65 = (void *)v15->f0x48_64;
                if (v64 == 0) {
                    v66 = 0;
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                } else {
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                    v66 = 0;
                    while (*(uint32_u *)(((char *)(v65)) + (v66 << 3)) == 0) {
                        v66 = v66 + 1;
                        if (v64 == v66) goto L_b116;
                    }
                }
                if ((uint32_t)v66 != v64) {
                    for (;;) {
                        v67 = ((char *)(v65)) + ((uint64_t)(uint32_t)v66 << 3);
                        v68 = *(uint32_u *)(((char *)(v67)) + 4);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[32])), ((struct s_1400155c0_1 *)(local_f0)), v67);
                        *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v68;
                        for (;;) {
                            v69 = (uint32_t)v66 + 1;
                            if (v69 >= v64) {
                                if (v69 == v64) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b116;
                                }
                                v66 = v69;
                            } else {
                                if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3)) != 0) break;
                                v66 = v69;
                            }
                        }
                        v66 = v69;
                    }
                }
            L_b116:
                v70 = v15->f0x50_32;
                v71 = (void *)v15->f0x58_64;
                if (v70 == 0) {
                    v72 = 0;
                } else {
                    v72 = 0;
                    while (*(uint32_u *)(((char *)(v71)) + (v72 << 3)) == 0) {
                        v72 = v72 + 1;
                        if (v70 == v72) goto L_b128;
                    }
                }
                if ((uint32_t)v72 != v70) {
                    for (;;) {
                        v73 = ((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 3);
                        v74 = *(uint32_u *)(((char *)(v73)) + 4);
                        sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[56])), ((struct s_1400155c0_1 *)(local_f0)), v73);
                        *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v74;
                        for (;;) {
                            v75 = (uint32_t)v72 + 1;
                            if (v75 >= v70) {
                                if (v75 == v70) {
                                    v15 = (struct s_141875280_37 *)v14->f0xa8_64;
                                    goto L_b128;
                                }
                                v72 = v75;
                            } else {
                                if (*(uint32_u *)(((char *)(v71)) + ((uint64_t)v75 << 3)) != 0) break;
                                v72 = v75;
                            }
                        }
                        v72 = v75;
                    }
                }
            L_b128:
                v77 = (void *)v15->f0x68_64;
                v76 = v15->f0x60_32;
                if (v76 == 0) {
                    v78 = 0;
                } else {
                    v78 = 0;
                    while (*(uint32_u *)(((char *)(v77)) + (v78 << 3)) == 0) {
                        v78 = v78 + 1;
                        if (v76 == v78) goto L_b139;
                    }
                }
                if ((uint32_t)v78 != v76) {
                    for (;;) {
                        v79 = ((char *)(v77)) + ((uint64_t)(uint32_t)v78 << 3);
                        v80 = *(uint8_t *)(((char *)(v79)) + 4);
                        sub_14055aab0(((struct s_14055aab0_0 *)(*(uint64_u *)&local_f0[40])), ((struct s_14055aab0_1 *)(local_f0)), v79);
                        *(uint8_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v80;
                        for (;;) {
                            v81 = (uint32_t)v78 + 1;
                            if (v81 >= v76) {
                                if (v81 == v76) goto L_b139;
                                v78 = v81;
                            } else {
                                if (*(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 3)) != 0) break;
                                v78 = v81;
                            }
                        }
                        v78 = v81;
                    }
                }
            }
        L_b139:
            v82 = v14->f0x28_32;
            v83 = (void *)v14->f0x30_64;
            if (v82 == 0) {
                v84 = 0;
            } else {
                v85 = v83;
                v84 = 0;
                while (*(uint32_u *)v85 == 0) {
                    v84 = v84 + 1;
                    if (v82 == v84) goto L_b145;
                    v85 = ((char *)(v85)) + 24;
                }
            }
            if ((uint32_t)v84 != v82) {
                for (;;) {
                    v86 = ((char *)(v83)) + (uint64_t)(uint32_t)v84 * 24;
                    sub_142f6edb0(((struct s_142f6edb0_0 *)(*(uint64_u *)&local_f0[112])), ((struct s_142f6edb0_1 *)(local_f0)), v86);
                    v87 = *(uint32_u *)&local_f0[12];
                    v88 = *(ptr_u *)local_f0;
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        *(uint128_u *)(((char *)(v88)) + v87 * 24 + 8) = 0;
                    }
                    v89 = ((char *)(v88)) + v87 * 24;
                    v90 = ((char *)(v89)) + 8;
                    if (__builtin_expect(!!((uint64_t)v86 + 8 != (uint64_t)v90), 1)) {
                        v91 = ((char *)(v89)) + 12;
                        *(uint32_u *)v91 = 0;
                        v92 = *(uint32_u *)(((char *)(v86)) + 12);
                        if (v92 != 0) {
                            v93 = *(ptr_u *)(((char *)(v86)) + 16);
                            v94 = (uint64_t)v92 << 4;
                            if (*(uint32_u *)v90 < v92) {
                                v95 = ((char *)(v89)) + 16;
                                v96 = *(uint64_u *)v95;
                                *(ptr_u *)&local_f0[24] = v93;
                                if (v96 != 0) {
                                    sub_144d9c130(v96);
                                }
                                *(uint64_u *)v95 = 0;
                                *(uint32_u *)v90 = 0;
                                v97 = sub_144d9c140(16, v94);
                                *(uint64_u *)v95 = v97;
                                if (v97 == 0) {
                                    __trap("bp");
                                }
                                v93 = *(ptr_u *)&local_f0[24];
                                *(uint32_u *)v90 = v92;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v89)) + 16))), v93, v94);
                            *(uint32_u *)v91 = v92;
                        }
                    }
                    v14 = ((struct s_141875280_36 *)(*(ptr_u *)&local_f0[72]));
                    v84 = (uint32_t)v84 + 1;
                    for (;;) {
                        v98 = (uint32_t)v84 == v82;
                        if ((uint32_t)v84 >= v82) {
                            if (v98) goto L_b145;
                        } else if (*(uint32_u *)(((char *)(v83)) + (uint64_t)(uint32_t)v84 * 24) != 0) break;
                        v84 = (uint32_t)v84 + 1;
                    }
                }
            }
        L_b145:
            v100 = (void *)v14->f0x40_64;
            v99 = v14->f0x38_32;
            if (v99 == 0) {
                v101 = 0;
            } else {
                v102 = v100;
                v101 = 0;
                while (*(uint32_u *)v102 == 0) {
                    v101 = v101 + 1;
                    if (v99 == v101) goto L_b157;
                    v102 = ((char *)(v102)) + 32;
                }
            }
            if (__builtin_expect(!!((uint32_t)v101 != v99), 1)) {
                for (;;) {
                    v103 = ((char *)(v100)) + ((uint64_t)(uint32_t)v101 << 5);
                    sub_142efbcd0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[48])), ((struct s_1400155c0_1 *)(local_f0)), v103);
                    *(uint128_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 5) + 16) = *(uint128_t *)(((char *)(v103)) + 16);
                    for (;;) {
                        v104 = (uint32_t)v101 + 1;
                        if (v104 >= v99) {
                            if (v104 == v99) goto L_b157;
                            v101 = v104;
                        } else {
                            if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 5)) != 0) break;
                            v101 = v104;
                        }
                    }
                    v101 = v104;
                }
            }
        L_b157:
            v105 = v14->f0x48_32;
            v106 = (void *)v14->f0x50_64;
            if (v105 == 0) {
                v107 = 0;
            } else {
                v108 = v106;
                v107 = 0;
                while (*(uint32_u *)v108 == 0) {
                    v107 = v107 + 1;
                    if (v105 == v107) goto L_b163;
                    v108 = ((char *)(v108)) + 24;
                }
            }
            if ((uint32_t)v107 != v105) {
                for (;;) {
                    v109 = ((char *)(v106)) + (uint64_t)(uint32_t)v107 * 24;
                    sub_142f6f280(((struct s_142f6f280_0 *)(*(uint64_u *)&local_f0[120])), ((struct s_142f6f280_1 *)(local_f0)), v109);
                    v110 = *(uint32_u *)&local_f0[12];
                    v111 = *(ptr_u *)local_f0;
                    if (__builtin_expect(!!(*(uint8_t *)&local_f0[16] == 1), 0)) {
                        *(uint128_u *)(((char *)(v111)) + v110 * 24 + 8) = 0;
                    }
                    v112 = ((char *)(v111)) + v110 * 24;
                    v113 = ((char *)(v112)) + 8;
                    if ((uint64_t)v109 + 8 != (uint64_t)v113) {
                        v114 = ((char *)(v112)) + 12;
                        *(uint32_u *)v114 = 0;
                        v115 = *(uint32_u *)(((char *)(v109)) + 12);
                        if (__builtin_expect(!!(v115 != 0), 0)) {
                            v116 = *(ptr_u *)(((char *)(v109)) + 16);
                            *(uint64_u *)&local_f0[48] = (uint64_t)v115 << 2;
                            if (__builtin_expect(!!(*(uint32_u *)v113 < v115), 0)) {
                                v117 = ((char *)(v112)) + 16;
                                v118 = *(uint64_u *)v117;
                                if (v118 != 0) {
                                    sub_144d9c130(v118);
                                }
                                *(uint64_u *)v117 = 0;
                                v119 = *(uint64_u *)&local_f0[48];
                                *(uint32_u *)v113 = 0;
                                v120 = sub_144d9c140(4, v119);
                                *(uint64_u *)v117 = v120;
                                if (__builtin_expect(!!(v120 == 0), 1)) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v113 = v115;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v112)) + 16))), v116, *(uint64_u *)&local_f0[48]);
                            *(uint32_u *)v114 = v115;
                        }
                    }
                    v107 = (uint32_t)v107 + 1;
                    for (;;) {
                        v121 = (uint32_t)v107 == v105;
                        if ((uint32_t)v107 >= v105) {
                            if (v121) goto L_b163;
                        } else if (*(uint32_u *)(((char *)(v106)) + (uint64_t)(uint32_t)v107 * 24) != 0) break;
                        v107 = (uint32_t)v107 + 1;
                    }
                }
            }
        L_b163:
            v122 = ((struct s_14019a870_32 *)(*(ptr_u *)&local_f0[72]));
            v123 = v122->f0x58_32;
            v124 = (void *)v122->f0x60_64;
            if (__builtin_expect(!!(v123 == 0), 1)) {
                v125 = 0;
            } else {
                v125 = 0;
                while (*(uint32_u *)(((char *)(v124)) + (v125 << 3)) == 0) {
                    v125 = v125 + 1;
                    if (v123 == v125) goto L_b176;
                }
            }
            if ((uint32_t)v125 != v123) {
                for (;;) {
                    v126 = ((char *)(v124)) + ((uint64_t)(uint32_t)v125 << 3);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[64])), ((struct s_1400155c0_1 *)(local_f0)), v126);
                    v127 = *(ptr_u *)local_f0;
                    v128 = *(uint32_u *)&local_f0[12];
                    if (*(uint8_t *)&local_f0[16] == 1) {
                        *(uint32_u *)(((char *)(v127)) + (v128 << 3) + 4) = 0;
                    }
                    *(uint32_u *)(((char *)(v127)) + (v128 << 3) + 4) = *(uint32_u *)(((char *)(v126)) + 4);
                    for (;;) {
                        v129 = (uint32_t)v125 + 1;
                        if (v129 >= v123) {
                            if (v129 == v123) goto L_b176;
                            v125 = v129;
                        } else {
                            if (*(uint32_u *)(((char *)(v124)) + ((uint64_t)v129 << 3)) != 0) break;
                            v125 = v129;
                        }
                    }
                    v125 = v129;
                }
            }
        L_b176:
            v130 = ((struct s_141875280_41 *)(*(ptr_u *)&local_f0[72]));
            v132 = (void *)v130->f0x70_64;
            v131 = v130->f0x68_32;
            if (v131 == 0) {
                v133 = 0;
            } else {
                v133 = 0;
                while (*(uint32_u *)(((char *)(v132)) + (v133 << 3)) == 0) {
                    v133 = v133 + 1;
                    if (v131 == v133) goto L_b187;
                }
            }
            if (__builtin_expect(!!((uint32_t)v133 != v131), 1)) {
                for (;;) {
                    v134 = ((char *)(v132)) + ((uint64_t)(uint32_t)v133 << 3);
                    v135 = *(uint32_u *)(((char *)(v134)) + 4);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[32])), ((struct s_1400155c0_1 *)(local_f0)), v134);
                    *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v135;
                    for (;;) {
                        v136 = (uint32_t)v133 + 1;
                        if (v136 >= v131) {
                            if (v136 == v131) goto L_b187;
                            v133 = v136;
                        } else {
                            if (*(uint32_u *)(((char *)(v132)) + ((uint64_t)v136 << 3)) != 0) break;
                            v133 = v136;
                        }
                    }
                    v133 = v136;
                }
            }
        L_b187:
            v138 = (void *)v130->f0x80_64;
            v137 = v130->f0x78_32;
            if (v137 == 0) {
                v139 = 0;
            } else {
                v139 = 0;
                while (*(uint32_u *)(((char *)(v138)) + (v139 << 3)) == 0) {
                    v139 = v139 + 1;
                    if (v137 == v139) goto L_b198;
                }
            }
            if ((uint32_t)v139 != v137) {
                for (;;) {
                    v140 = ((char *)(v138)) + ((uint64_t)(uint32_t)v139 << 3);
                    v141 = *(uint32_u *)(((char *)(v140)) + 4);
                    sub_14013dc10(((struct s_140003fc0_0 *)(*(uint64_u *)&local_f0[56])), ((struct s_1400155c0_1 *)(local_f0)), v140);
                    *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v141;
                    for (;;) {
                        v142 = (uint32_t)v139 + 1;
                        if (v142 >= v137) {
                            if (v142 == v137) goto L_b198;
                            v139 = v142;
                        } else {
                            if (*(uint32_u *)(((char *)(v138)) + ((uint64_t)v142 << 3)) != 0) break;
                            v139 = v142;
                        }
                    }
                    v139 = v142;
                }
            }
        L_b198:
            v144 = (void *)v130->f0x90_64;
            v143 = v130->f0x88_32;
            if (v143 == 0) {
                v145 = 0;
            } else {
                v145 = 0;
                while (*(uint32_u *)(((char *)(v144)) + (v145 << 3)) == 0) {
                    v145 = v145 + 1;
                    if (v143 == v145) goto L_b209;
                }
            }
            if ((uint32_t)v145 != v143) {
                for (;;) {
                    v146 = ((char *)(v144)) + ((uint64_t)(uint32_t)v145 << 3);
                    v147 = *(uint8_t *)(((char *)(v146)) + 4);
                    sub_14055aab0(((struct s_14055aab0_0 *)(*(uint64_u *)&local_f0[40])), ((struct s_14055aab0_1 *)(local_f0)), v146);
                    *(uint8_t *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4) = v147;
                    for (;;) {
                        v148 = (uint32_t)v145 + 1;
                        if (v148 >= v143) {
                            if (v148 == v143) goto L_b209;
                            v145 = v148;
                        } else {
                            if (*(uint32_u *)(((char *)(v144)) + ((uint64_t)v148 << 3)) != 0) break;
                            v145 = v148;
                        }
                    }
                    v145 = v148;
                }
            }
        L_b209:
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            v150 = (void *)v130->f0x10_64;
            v149 = v130->f0x8_32;
            if (v149 == 0) {
                v151 = 0;
            } else {
                v152 = v150;
                v151 = 0;
                while (*(uint32_u *)v152 == 0) {
                    v151 = v151 + 1;
                    if (v149 == v151) goto L_b215;
                    v152 = ((char *)(v152)) + 24;
                }
            }
            if ((uint32_t)v151 != v149) {
                v153 = v_eq32x4(xmm7, xmm7);
                *(v256_u *)&local_f0[72] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                for (;;) {
                    v154 = ((char *)(v150)) + (uint64_t)(uint32_t)v151 * 24;
                    v155 = *(uint32_u *)(((char *)(v154)) + 12);
                    if (v155 != 0) {
                        v156 = ((struct s_140008d40_0 *)(*(ptr_u *)(((char *)(v154)) + 16)));
                        v157 = (uint64_t)v155 * 48 + (uint64_t)v156;
                        do {
                            v158 = sub_14532baf0(v156);
                            v159 = ((v158 >> 33) ^ v158) * 0xff51afd7ed558ccd;
                            v160 = ((v159 >> 33) ^ v159) * 0xc4ceb9fe1a85ec53;
                            v161 = (uint32_t)(v160 >> 33) ^ (uint32_t)v160;
                            if (v158 != 0) {
                                v162 = *(uint32_u *)*(uint64_u *)&local_f0[128];
                                if (v162 != 0) {
                                    v163 = v162 - 1;
                                    v164 = a1->f0x20_64;
                                    v165 = v163 & v161;
                                    v166 = *(uint64_u *)(v164 + v165 * 24);
                                    v167 = v166 != 0;
                                    if (v166 != 0 && v166 != v158) {
                                        v168 = (void *)(v164 + 24);
                                        for (;;) {
                                            v165 = ((uint32_t)(((uint64_t)v168 + v165 * 24 - v164) >> 3) * 0xaaaaaaab) & v163;
                                            v169 = *(uint64_u *)(v164 + v165 * 24);
                                            v167 = v169 != 0;
                                            if (v169 == 0 || v169 == v158) break;
                                        }
                                    }
                                    if (v167 != 0) goto L_b271;
                                }
                            }
                            *(uint64_u *)&local_f0[40] = v158;
                            sub_142f6f6d0(((struct s_1402693c0_0 *)(local_f0)), v156);
                            for (;;) {
                                v170 = *(uint64_u *)&local_f0[40];
                                do {
                                    v172 = a1->f0x20_64;
                                    v171 = a1->f0x18_32;
                                    if (v171 != 0) {
                                        v173 = v171 - 1;
                                        v174 = (void *)(v172 + (uint64_t)(v173 & v161) * 24);
                                        v175 = *(uint64_u *)v174;
                                        if (v175 == v170) goto L_b271;
                                        while (v175 != 0) {
                                            v174 = (void *)(v172 + (uint64_t)(((uint32_t)(((uint64_t)v174 - v172 + 24) >> 3) * 0xaaaaaaab) & v173) * 24);
                                            v175 = *(uint64_u *)v174;
                                            if (v175 == v170) goto L_b271;
                                        }
                                        if (a1->f0x1c_32 != v171 * 75 / 100) {
                                            *(uint64_u *)v174 = v170;
                                            a1->f0x1c_32 = a1->f0x1c_32 + 1;
                                            v176 = a1->f0x20_64;
                                            v177 = a1->f0x18_32;
                                            v178 = (uint32_t)(((uint64_t)v174 - v176) >> 3) * 0xaaaaaaab;
                                            if (v177 == v178) {
                                                v179 = v178;
                                            } else {
                                                v179 = v178;
                                                for (;;) {
                                                    if (*(uint64_u *)(v176 + (uint64_t)v179 * 24) != 0) break;
                                                    v180 = v179 + 1;
                                                    if (v177 == v180) {
                                                        v179 = v177;
                                                        break;
                                                    }
                                                    v179 = v180;
                                                }
                                            }
                                            *(uint128_u *)(v176 + (uint64_t)v179 * 24 + 8) = *(uint128_u *)local_f0;
                                            goto L_b271;
                                        }
                                    }
                                    v181 = v171 << 1;
                                    *(uint64_u *)&local_f0[56] = v172;
                                    *(uint64_u *)&local_f0[32] = v171;
                                    v182 = v181 < 33 ? 32 : v181;
                                    *(uint64_u *)&local_f0[64] = v182;
                                    v183 = (void *)sub_144d9c140(8, (v182 << 3) + (v182 << 4));
                                    v184 = *(uint64_u *)&local_f0[64];
                                    a1->f0x20_64 = (uint64_t)v183;
                                    a1->f0x18_32 = v184;
                                    v185 = (v184 + 3) & 0xfffffffffffffffc;
                                    v186 = zext256_64(v184 - 1);
                                    v187 = v_shuffle64x4(v186, v186, 0, 0, 0, 0);
                                    v188 = trunc128_256(v187) ^ u128(0x8000000000000000, 0x8000000000000000);
                                    v189 = xor256(v187, *(v256_u *)&local_f0[72]);
                                    v190 = 0;
                                    do {
                                        v191 = v_shuffle64x4(zext256_64(v190), zext256_64(v190), 0, 0, 0, 0);
                                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v191) ^ u128(0x8000000000000000, 0x8000000000000000), v188) & 1) != 0) {
                                            *(uint64_u *)v183 = 0;
                                        }
                                        v192 = or256(v191, *(v256_u *)&g_145f43780);
                                        v193 = v_sgt64x2(trunc128_256(v192) ^ u128(0x8000000000000000, 0x8000000000000000), v188);
                                        if (((uint8_t)((v_shuffle32x4(v193, v193, 2, 2, 2, 2) ^ v153) >> 32) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v183)) + 24) = 0;
                                        }
                                        v194 = v_sgt64x4(xor256(v192, *(v256_u *)&local_f0[72]), v189);
                                        v195 = extract64_256(v194, 128);
                                        if (((uint8_t)((v_shuffle64x2(v195, v195, 0, 0) ^ v153) >> 64) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v183)) + 48) = 0;
                                        }
                                        if (((uint8_t)((v_shuffle32x4(extract128_256(v194, 128), extract128_256(v194, 128), 2, 2, 2, 2) ^ v153) >> 96) & 1) != 0) {
                                            *(uint64_u *)(((char *)(v183)) + 72) = 0;
                                        }
                                        v190 = v190 + 4;
                                        v183 = ((char *)(v183)) + 96;
                                    } while (v185 != v190);
                                    v196 = *(uint64_u *)&local_f0[32];
                                    v197 = *(ptr_u *)&local_f0[56];
                                    if (v196 == 0) goto continue_b297;
                                    *(ptr_u *)&local_f0[32] = ((char *)(v197)) + v196 * 24;
                                    for (;;) {
                                        v198 = *(uint64_u *)v197;
                                        if (__builtin_expect(!!(v198 != 0), 0)) {
                                            v199 = a1->f0x20_64;
                                            v200 = ((v198 >> 33) ^ v198) * 0xff51afd7ed558ccd;
                                            v202 = a1->f0x18_32 - 1;
                                            v201 = ((v200 >> 33) ^ v200) * 0xc4ceb9fe1a85ec53;
                                            v203 = ((uint32_t)(v201 >> 33) ^ (uint32_t)v201) & v202;
                                            if (__builtin_expect(!!(*(uint64_u *)(v199 + v203 * 24) == 0), 1)) {
                                                v204 = v203 * 3;
                                            } else {
                                                v205 = (void *)(v199 + 24);
                                                do {
                                                    v203 = ((uint32_t)(((uint64_t)v205 + v203 * 24 - v199) >> 3) * 0xaaaaaaab) & v202;
                                                } while (*(uint64_u *)(v199 + v203 * 24) != 0);
                                                v204 = v203 * 3;
                                            }
                                            v206 = (void *)(v199 + (v204 << 3));
                                            *(uint64_u *)v206 = v198;
                                            *(uint128_u *)(((char *)(v206)) + 8) = *(uint128_u *)(((char *)(v197)) + 8);
                                            *(uint64_u *)v197 = 0;
                                        }
                                        v197 = ((char *)(v197)) + 24;
                                        if ((uint64_t)v197 == *(uint64_u *)&local_f0[32]) {
                                            v197 = *(ptr_u *)&local_f0[56];
                                            break;
                                        }
                                    }
                                continue_b297:
                                    v170 = *(uint64_u *)&local_f0[40];
                                } while (v197 == NULL);
                                sub_144d9c130(((uint64_t)(v197)));
                            }
                        L_b271:
                            v156 = ((struct s_140008d40_0 *)(((char *)((void *)v156)) + 48));
                        } while ((uint64_t)v156 != v157);
                    }
                    for (;;) {
                        v207 = (uint32_t)v151 + 1;
                        v208 = v207 == v149;
                        if (__builtin_expect(!!(v207 >= v149), 0)) {
                            if (v208) goto L_b215;
                            v151 = v207;
                        } else {
                            if (*(uint32_u *)(((char *)(v150)) + (uint64_t)v207 * 24) != 0) break;
                            v151 = v207;
                        }
                    }
                    v151 = v207;
                }
            }
        L_b215:
            v209 = a1->f0x18_32;
            v210 = (void *)a1->f0x20_64;
            if (v209 == 0) {
                v211 = 0;
            } else {
                v212 = v210;
                v211 = 0;
                while (*(uint64_u *)v212 == 0) {
                    v211 = v211 + 1;
                    if (v209 == v211) {
                        return a1;
                    }
                    v212 = ((char *)(v212)) + 24;
                }
            }
            if ((uint32_t)v211 == v209) {
                return a1;
            }
            for (;;) {
                sub_1406e2860(((struct s_1402693c0_0 *)(((char *)(v210)) + (uint64_t)(uint32_t)v211 * 24 + 8)));
                for (;;) {
                    v213 = (uint32_t)v211 + 1;
                    if (v213 >= v209) {
                        if (v213 == v209) {
                            return a1;
                        }
                        v211 = v213;
                    } else {
                        if (*(uint64_u *)(((char *)(v210)) + (uint64_t)v213 * 24) != 0) break;
                        v211 = v213;
                    }
                }
                v211 = v213;
            }
        } else {
            v214 = v11;
            v215 = atomic_cas32((uint64_t)&a1->f0x28_32, v11, v11 + 0x10000);
            v216 = v11 == v215;
            if (__builtin_expect(!!(v11 != v215), 1)) {
                v11 = v216 ? v214 : (uint64_t)v215;
                continue;
            }
            v217 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            if (v217 != 0) {
                v218 = a1->f0x38_64;
                v219 = v217;
                for (;;) {
                    if (__builtin_expect(!!(v218 < 4294967296), 0)) {
                        pause();
                        v218 = a1->f0x38_64;
                    } else {
                        v220 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v218, (uint64_t)(v218 + -4294967296));
                        v221 = v218 == v220;
                        v222 = v221 ? v218 : v220;
                        if (v218 == v222) goto L_b24;
                        v218 = v222;
                    }
                    if (v219 == 1) break;
                    v219 = v219 - 1;
                }
            }
            v223 = a1->f0x38_64;
            do {
                *(uint64_u *)local_f0 = v223;
                for (; v223 <= 4294967295; v223 = *(uint64_u *)local_f0) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_f0) != 0) goto L_b24;
                }
                v224 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v223, (uint64_t)(v223 + -4294967296));
                v225 = v223 == v224;
                v223 = v225 ? v223 : v224;
            } while (*(uint64_u *)local_f0 != (uint64_t)v223);
        L_b24:
            v11 = v214;
        }
    }
}
