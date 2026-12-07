#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ac0.h"
#include "americas/src/sub_story/game/scene/scene_141490d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_143d565d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/scene/scene_145efd280.h"

uint64_t sub_1415999c0(void *a1, uint64_t a2, uint32_t a3, struct class_146545940 *a4)
{
    struct s_1415999c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1415999c0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 39) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 624) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab330));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146545940 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545940 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab330));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 39) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141599af0(struct s_141599af0_0 *a1, uint64_t a2, struct s_141599af0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545940 *)((struct class_146545940 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_146545940::vf1()
{
    this->sub_14159a010();
    return sub_141599bb0(this);
}

void sub_141599b60(struct s_141599b60_0 *a1, uint64_t a2)
{
    struct s_141599b60_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141599b60_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 216) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1720)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab330));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_141599bb0(struct s_141599bb0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12, v15, v18, v19, v21;
    struct s_144e258f0_0 *v3;
    struct s_141599bb0_33 *v6;
    uint16_t v7, v13, v14;
    struct s_141599bb0_35 *v8;
    int16_t v9;
    uint32_t v16, v20;
    struct s_141599bb0_37 *v17;
    uint8_t local_f8[48];
    uint8_t local_c8[128];

    v1 = sub_14019b410(a1);
    if (a1->f0x2c4_32 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_144e258f0_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(ptr_u *)&local_f8[40] = v3;
    *(uint64_u *)&local_f8[32] = v2 + 5192;
    v4 = 0;
    do {
        v5 = v4 * 1344;
        v6 = (struct s_141599bb0_33 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v5 + 56), v3);
        if (v6 == NULL) goto continue_b22;
        v7 = *(uint16_u *)(a1->f0x2c8_64 + v5 + 176);
        if (v7 == 0xffff) goto continue_b22;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_f8[32] == 0) {
            *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        }
        v8 = (struct s_141599bb0_35 *)v6->f0x1a8_64;
        sub_1454f92a0(v8, v7, local_c8);
        v9 = v8->f0x34_16;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if (!((*(uint32_u *)(local_f8 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 48) >> ((uint32_t)v10 & 0x1f)) & 1)) goto L_b20;
                v11 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v6->f0x170_64)), (uint16_t)v10) << 2;
                v12 = v10 * 112 + *(uint64_u *)(v6->f0x1a8_64 + 32);
                v13 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1466c7130 + v11) << 1) + 26);
                v14 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_146161460 + v11) << 1) + 26);
                if (v13 >= v14) {
                    v15 = v13;
                } else {
                    v15 = v13;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v6, 129))(v6, (uint32_t)v15)   != 0xffff) break;
                        v16 = (uint32_t)v15 + 1;
                        if (v14 == (uint16_t)v16) goto L_b20;
                        v15 = v16;
                    }
                }
                if ((uint16_t)v15 >= v14) goto L_b20;
                for (;;) {
                    v17 = ((struct s_140150f90_33 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
                    v18 = VCALL(v6, 129)(v6, (uint32_t)v15);
                    v19 = *(uint64_u *)(v17->f0x70_64 + ((uint64_t)(uint16_t)v18 << 3)) + 17;
                    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x20;
                    do {
                        v20 = v15 + 1;
                        if ((uint16_t)v20 >= v14) goto L_b20;
                        v21 = VCALL(v6, 129)(v6, v20);
                        v15 = (uint32_t)v15 + 1;
                    } while ((uint16_t)v21 == 0xffff);
                }
            L_b20:
                v10 = v10 + 1;
            } while (v10 != (uint64_t)v9);
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[40]));
    continue_b22:
        v1 = a1->f0x2c4_32;
        v4 = v4 + 1;
    } while (v4 < v1);
    return v1;
}

struct class_146545940 *class_146545940::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545940_vtbl *)((void *)&g_146545940));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x18_64 = (uint64_t)&g_146546380;
    memset(((char *)((void *)this)) + 80, 0, 328);
    this->f0x78_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_16 = 0;
    this->f0x48_64 = (uint64_t)&g_146546390;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 141) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 173) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 205) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 237) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 269) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 301) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 333) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 365) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x7c_32 = 8;
    memset(((char *)((void *)this)) + 416, 0, 264);
    this->f0x1c8_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_16 = 0;
    this->f0x198_64 = (uint64_t)&g_1465463d0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x1cc_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2f4_16 = 255;
    this->f0x2f1_16 = 0;
    this->f0x2f0_8 = 0;
    return this;
}

void class_146545940::sub_14159a010()
{
    uint64_t v1, v19, v25, v44, v47, v49, v51, v54, v57, v58, v59, v76, v88, v90;
    struct s_14159a010_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v26, v28, v29, v31, v33, v34, v37,
        v39, v40, v41, v42, v43, v46, v53, v56, v61, v63, v65, v67, v68, v71, v73, v74, v75, v77, v78,
        v79, v87, v89, v92;
    void *v9, *v13, *v20, *v22, *v30, *v35, *v38, *v50, *v52, *v55, *v60, *v62, *v64, *v69, *v72, *v83,
        *v91;
    uint128_t v10, v14, v32, v36, v66, v70, v80;
    struct s_14159a010_34 *v21;
    struct s_1400746e0_0 *v23;
    uint16_t v24, v27;
    struct class_1465468e0 *v45, *v48, *v82;
    int64_t v81;
    float v84, v86;
    bool v85;
    uint8_t local_94[36];
    uint8_t local_6c[4];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_94[28] = v1;
    v2 = (struct s_14159a010_33 *)sub_145289d30((uint32_t)*(int16_u *)(*(uint64_u *)(v1 + 32) + 968));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x28_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14159a0db;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return;
                }
                v19 = v18 >> 4;
                v20 = ((char *)(v9)) + v19 * 144;
                v21 = ((struct s_14159a010_34 *)(*(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v21 == NULL) {
                    return;
                }
                v22 = *(ptr_u *)&local_94[28];
                v23 = (struct s_1400746e0_0 *)VCALL(v22, 21)(v22, v19, v5, v20);
                v24 = v21->f0x40_16;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    *(ptr_u *)&local_94[4] = ((char *)((void *)this)) + 704;
                    *(ptr_u *)&local_94[20] = ((char *)((void *)this)) + 720;
                    *(ptr_u *)&local_94[12] = ((char *)((void *)this)) + 736;
                } else {
                    v25 = 0;
                    v26 = 0;
                    v27 = v24;
                    do {
                        v28 = *(uint32_u *)(v21->f0x38_64 + ((v25 << 7) + (v25 << 3)));
                        if (v28 == 0) goto L_b20;
                        v29 = v21->f0x28_32;
                        if (v29 == 0) goto L_b20;
                        v30 = (void *)v21->f0x30_64;
                        v31 = v29 - 1;
                        v32 = (uint8_t)v28 & 0x7f;
                        v33 = v28 >> 7;
                        for (;;) {
                            v34 = v33 & v31;
                            v35 = ((char *)(v30)) + (uint64_t)v34 * 336;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v37 != 0) {
                                v38 = ((char *)(v35)) + 16;
                                v39 = (uint16_t)v37;
                                do {
                                    v40 = ctz32(v39);
                                    if (*(uint32_u *)(((char *)(v38)) + (uint64_t)v40 * 20) != v28) goto continue_14159a1e5;
                                    v41 = (v34 << 4) | v40;
                                    if (v41 == -1) goto L_b20;
                                    v42 = *(uint32_u *)(((char *)(v30)) + (uint64_t)(v41 >> 4) * 336 + (uint64_t)(v40 & 0xf) * 20 + 20);
                                    if (v42 == 0) goto L_b20;
                                    v26 = v26 + (uint8_t)sub_1400746e0(v23, v42, local_6c);
                                    v27 = v21->f0x40_16;
                                    goto L_b20;
                                continue_14159a1e5:
                                    v43 = (v39 - 1) & v39;
                                    v39 = v43;
                                } while (v39 != 0);
                            }
                            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                            v33 = v34 + 1;
                        }
                    L_b20:
                        v25 = v25 + 1;
                    } while (v25 < v27);
                    v44 = v26;
                    if (this->f0x2c0_32 < v26) {
                        v45 = (struct class_1465468e0 *)sub_144d9c140(16, v44 * 1344);
                        v46 = this->f0x2c4_32;
                        if (__builtin_expect(!!(v46 != 0), 0)) {
                            v47 = (uint64_t)v46 * 1344;
                            v48 = (struct class_1465468e0 *)this->f0x2c8_64;
                            *(ptr_u *)&local_94[20] = v45;
                            *(uint64_u *)&local_94[12] = v47;
                            *(ptr_u *)&local_94[4] = v48;
                            do {
                                if (v45 != NULL) {
                                    ((struct class_1465468e0 *)(v45))->ctor_2(v48);
                                }
                                v49 = *(uint64_u *)&local_94[12];
                                *(uint64_u *)&local_94[12] = v49 - 1344;
                                v45 = ((struct class_1465468e0 *)(((char *)((void *)v45)) + 1344));
                                v48 = ((struct class_1465468e0 *)(((char *)((void *)v48)) + 1344));
                            } while (v49 != 1344);
                            do {
                                v50 = *(ptr_u *)&local_94[4];
                                VCALL(v50, 0)(v50, 0);
                                v45 = ((struct class_1465468e0 *)(*(ptr_u *)&local_94[20]));
                                *(ptr_u *)&local_94[4] = ((char *)(v50)) + 1344;
                                v47 = v47 - 1344;
                            } while (v47 != 0);
                        }
                        v51 = this->f0x2c8_64;
                        if (__builtin_expect(!!(v51 != 0), 0)) {
                            sub_144d9c130(v51);
                        }
                        this->f0x2c8_64 = (uint64_t)v45;
                        this->f0x2c0_32 = v26;
                    }
                    if (this->f0x2d0_32 < v26) {
                        v52 = (void *)sub_144d9c140(4, v44 << 2);
                        v53 = this->f0x2d4_32;
                        if (v53 != 0) {
                            memcpy(v52, ((void *)(this->f0x2d8_64)), (uint64_t)v53 << 2);
                        }
                        v54 = this->f0x2d8_64;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        this->f0x2d8_64 = (uint64_t)v52;
                        this->f0x2d0_32 = v26;
                    }
                    *(ptr_u *)&local_94[4] = ((char *)((void *)this)) + 704;
                    *(ptr_u *)&local_94[20] = ((char *)((void *)this)) + 720;
                    *(ptr_u *)&local_94[12] = ((char *)((void *)this)) + 736;
                    if (this->f0x2e0_32 < v26) {
                        v55 = (void *)sub_144d9c140(4, v44 << 2);
                        v56 = this->f0x2e4_32;
                        if (v56 != 0) {
                            memcpy(v55, ((void *)(this->f0x2e8_64)), (uint64_t)v56 << 2);
                        }
                        v57 = this->f0x2e8_64;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        this->f0x2e8_64 = (uint64_t)v55;
                        this->f0x2e0_32 = v26;
                    }
                }
                if (v21->f0x40_16 == 0) {
                    return;
                }
                v58 = 0;
                do {
                    v59 = v21->f0x38_64;
                    *(uint32_u *)local_94 = 0xffffffff;
                    v60 = (void *)(v59 + ((v58 << 7) + (v58 << 3)));
                    v61 = *(uint32_u *)v60;
                    if (__builtin_expect(!!(v61 == 0), 0)) {
                        v62 = NULL;
                    } else {
                        v63 = v21->f0x28_32;
                        if (v63 == 0) goto continue_b48;
                        v64 = (void *)v21->f0x30_64;
                        v65 = v63 - 1;
                        v66 = (uint8_t)v61 & 0x7f;
                        v67 = v61 >> 7;
                        for (;;) {
                            v68 = v67 & v65;
                            v69 = ((char *)(v64)) + (uint64_t)v68 * 336;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v71 != 0), 0)) {
                                v72 = ((char *)(v69)) + 16;
                                v73 = (uint16_t)v71;
                                do {
                                    v74 = ctz32(v73);
                                    if (*(uint32_u *)(((char *)(v72)) + (uint64_t)v74 * 20) != v61) goto continue_14159a3f2;
                                    v75 = (v68 << 4) | v74;
                                    v76 = v75 != -1 ? (uint64_t)v64 + (uint64_t)(v75 >> 4) * 336 + (uint64_t)(v74 & 0xf) * 20 + 16 : 0;
                                    if (v75 == -1) goto continue_b48;
                                    v62 = (void *)(v76 + 4);
                                    v77 = *(uint32_u *)v62;
                                    if (v77 == 0) goto continue_b48;
                                    if ((uint8_t)sub_1400746e0(v23, v77, local_94) == 0) goto continue_b48;
                                    goto break_b53;
                                continue_14159a3f2:
                                    v78 = (v73 - 1) & v73;
                                    v73 = v78;
                                } while (v73 != 0);
                            }
                            if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) goto continue_b48;
                            v67 = v68 + 1;
                        }
                    }
                break_b53:
                    v79 = this->f0x2c4_32;
                    ((void (*)(FD_ANYARGS))sub_145056b30)(this->f0x8_64, v79,   &v80);
                    if (__builtin_expect(!!(v79 == this->f0x2c0_32), 0)) {
                        sub_145efd280(((struct s_145efd280_0 *)(*(uint64_u *)&local_94[4])), (v79 > 1 ? v79 >> 1 : 1) + v79);
                        v81 = this->f0x2c4_32;
                    } else {
                        v81 = v79;
                    }
                    v82 = (struct class_1465468e0 *)this->f0x2c8_64;
                    this->f0x2c4_32 = v81 + 1;
                    v83 = ((char *)((void *)v82)) + (uint64_t)(uint32_t)v81 * 1344;
                    if (v82 != NULL) {
                        ((struct class_1465468b0 *)((struct class_1465468b0 *)v83))->ctor();
                    }
                    VCALL(v83, 1)(v83, *(uint32_u *)local_94, *(uint32_u *)(((char *)(v60)) + 8), *(uint64_u *)&local_94[28], *(uint8_t *)(((char *)(v60)) + 12), v60, v62, (uint32_t)v80);
                    v84 = v21->f0x8_f32;
                    v85 = f32_unordered(v84, 0.0f);
                    if (f32_lessgreater(v84, 0.0f) || v85) {
                        *(float_u *)(((char *)(v83)) + 1328) = v84;
                    }
                    v86 = v21->f0x48_f32;
                    if (v86 > 0.0f) {
                        *(float_u *)(((char *)(v83)) + 1200) = v86;
                    }
                    v87 = this->f0x2d4_32;
                    if (v87 == this->f0x2d0_32) {
                        sub_1454b5fa0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_94[20])), (v87 > 1 ? v87 >> 1 : 1) + v87);
                        v88 = this->f0x2d4_32;
                    } else {
                        v88 = v87;
                    }
                    this->f0x2d4_32 = v88 + 1;
                    *(uint32_u *)(this->f0x2d8_64 + ((uint64_t)(uint32_t)v88 << 2)) = 0;
                    v89 = this->f0x2e4_32;
                    if (v89 == this->f0x2e0_32) {
                        sub_14571fe80(((struct s_140196e10_32 *)(*(uint64_u *)&local_94[12])), (v89 > 1 ? v89 >> 1 : 1) + v89);
                        v90 = this->f0x2e4_32;
                    } else {
                        v90 = v89;
                    }
                    v91 = (void *)this->f0x2e8_64;
                    this->f0x2e4_32 = v90 + 1;
                    *(uint32_u *)(((char *)(v91)) + ((uint64_t)(uint32_t)v90 << 2)) = *(uint32_u *)(((char *)(v60)) + 4);
                continue_b48:
                    v58 = v58 + 1;
                } while (v58 < v21->f0x40_16);
                return;
            continue_14159a0db:
                v92 = (v16 - 1) & v16;
                v16 = v92;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

struct class_1465468b0 *class_1465468b0::ctor()
{
    ((struct class_1465468e0 *)((struct class_1465468e0 *)this))->ctor();
    this->vt = ((struct class_1465468b0_vtbl *)((void *)&g_1465468b0));
    this->f0x4c0_64 = 0xffff0000ffff;
    this->f0x4c8_32 = 0;
    this->f0x4d8_64 = (uint64_t)this + 1248;
    this->f0x4d0_64 = 8;
    this->f0x508_64 = (uint64_t)this + 1296;
    this->f0x500_64 = 8;
    return this;
}

struct class_1465468e0 *class_1465468e0::ctor()
{
    this->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468e0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0xc0_64 = (uint64_t)this + 200;
    this->f0xb8_64 = 8;
    this->f0x30_32 = (this->f0x30_32 & 0xfffffff8) | 4;
    this->f0x10_32 = 0;
    this->f0x8_64 = 0x7f7fffff;
    this->f0x34_8 = this->f0x34_8 & 0xfe;
    this->f0x35_8 = 0;
    this->f0x70_64 = 0;
    this->f0x48_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_32 = 0;
    this->f0xb0_16 = 0xffff;
    this->f0xb4_16 = 0xffff;
    this->f0xb2_16 = 0xffff;
    this->f0x488_16 = 0xffff;
    this->f0x48c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1196) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    return this;
}
