#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t sub_14154a390(void *a1, uint64_t a2, uint32_t a3, struct class_146544a30 *a4)
{
    struct s_14154a390_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14154a390_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 416) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadc0));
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
                a4 = ((struct class_146544a30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544a30 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14154a4c0(struct s_14154a4c0_0 *a1, uint64_t a2, struct s_14154a4c0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146544a30 *)((struct class_146544a30 *)a3))->vf1();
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

uint64_t class_146544a30::vf1()
{
    uint64_t v1;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->sub_14154acc0();
    if ((uint8_t)sub_144f16df0(*(uint32_u *)(v1 + 156)) != 0) {
        sub_14154a550(this);
    }
    return sub_14154a660(this);
}

void sub_14154a550(struct s_14154a550_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x14_32 != 0) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            VCALL(v3, 7)(v3, v1);
            v2 = v2 + 1;
        } while (v2 < a1->f0x14_32);
    }
    return;
}

void sub_14154a590(struct s_14154a590_0 *a1, uint64_t a2)
{
    struct s_14154a590_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14154a590_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 203) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1616)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544a30 *class_146544a30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544a30_vtbl *)((void *)&g_146544a30));
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 3;
    this->f0x38_64 = 0x3f8000003f800000;
    this->f0x40_64 = 0;
    this->f0x48_16 = 0;
    this->f0x4a_32 = 0xffffffff;
    this->f0x78_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x6d_64 = 0;
    this->f0x80_32 = 0xffffffff;
    this->f0x84_64 = 0;
    this->f0x8c_16 = 0;
    this->f0x8e_8 = 1;
    return this;
}

uint64_t sub_14154a660(struct s_14154a660_0 *a1)
{
    void *v1, *v4, *v12, *v13, *v21;
    uint64_t v2, v3, v5, v7, v8, v9, v18, v19;
    struct s_14154a660_35 *v6;
    int16_t v10;
    uint32_t v11;
    struct s_14154a660_38 *v14;
    struct s_14154a660_39 *v15, *v25;
    struct s_14154a660_40 *v16;
    uint16_t v17, v22, v23, v24;
    struct s_14154a660_42 *v20;
    uint8_t local_50[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x14_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            VCALL(v4, 2)(v4, v1);
            v2 = a1->f0x14_32;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v5 = ((uint64_t)(((char *)(sub_144e25990(*(uint32_u *)(((char *)(v1)) + 156)))) + 24));
    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + 8) + 32)));
    v7 = v6->f0x88_64;
    *(ptr_u *)&local_50[8] = v6;
    if (v7 == 0) {
        return (uint64_t)v6;
    }
    v8 = (uint32_t)sub_141841490((uint32_t)v2, a1->f0x40_32) > 2 ? (uint64_t)0 : 0x1002017ff3fe0;
    v9 = 0;
    do {
        v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248)));
        v10 = *(uint16_u *)(((char *)((void *)v6)) + (v9 << 1) + 362);
        if (v10 == -1) goto continue_b18;
        sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)v5)), ((struct s_1402c5990_0 *)(local_50)), (uint32_t)v10);
        v11 = *(uint32_u *)local_50;
        v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)v11 << 4);
        v13 = ((char *)(v12)) + (uint64_t)v6;
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16)) goto continue_b18;
        v14 = ((struct s_14154a660_38 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            v6 = (struct s_14154a660_35 *)v13;
            goto continue_b18;
        }
        v15 = (struct s_14154a660_39 *)v14->f0x8_64;
        v16 = (struct s_14154a660_40 *)v15->f0x20_64;
        if (v16 == NULL) {
            v6 = (struct s_14154a660_35 *)v15;
            goto continue_b18;
        }
        if (__builtin_expect(!!(v16->f0x10_8 == 6), 0)) {
            v17 = *(uint16_u *)&local_50[4];
            if (v17 != 0xfffe) {
                v18 = ((uint64_t)(sub_1403dc2f0(v14, v17)));
                if ((uint16_t)v18 == 0xffff || (uint16_t)v18 >= v16->f0x9a_16) {
                    v6 = (struct s_14154a660_35 *)v18;
                    goto continue_b18;
                }
                v19 = (uint16_t)v18;
                if (*(uint64_u *)(v16->f0x70_64 + (v19 << 3)) == 0) {
                    v6 = (struct s_14154a660_35 *)v19;
                    goto continue_b18;
                }
                v20 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v12 = (void *)v20->f0x28_64;
                v15 = (struct s_14154a660_39 *)(((uint64_t)v20 & 0xffffffffffff0000) | 0xffff);
                if (*(uint16_u *)(((char *)(v12)) + (uint64_t)v6 + 8) != (uint16_t)(v11 >> 16)) {
                    v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v15 << 4);
                    *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
                    goto continue_b18;
                }
            }
        }
        v21 = *(ptr_u *)(((char *)(v12)) + (uint64_t)v6);
        if (v21 == NULL) {
            v22 = 0xffff;
            v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)v22 << 4);
            *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
        } else {
            v23 = *(uint16_u *)&local_50[4];
            if (v23 == 0xfffe) {
                v24 = 0xfffe;
                v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)v24 << 4);
                *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
            } else {
                v25 = (struct s_14154a660_39 *)sub_1403dc2f0(v21, v23);
                v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v25 << 4);
                *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
            }
        }
    continue_b18:
        v9 = v9 + 1;
    } while (v9 != 9);
    return (uint64_t)v6;
}

uint64_t sub_14154a820(struct s_14154a820_0 *a1, struct s_14154a820_1 *a2)
{
    struct s_14154a820_33 *v1;
    uint64_t v2, v6, v19;
    struct s_14154a820_35 *v3;
    uint32_t v4, v14;
    void *v5, *v8, *v9, *v21;
    int16_t v7, v10, v13, v15, v22, v50;
    struct s_14154a820_40 *v11;
    uint16_t v12, v30, v45;
    uint32_t v16;
    float v17;
    struct s_14154a820_43 *v18;
    uint128_t v20, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v47, v48, v49;
    struct s_14154a820_45 *v25;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    v2 = sub_14010a630(v1, *(uint32_u *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)(int16_t)a1->f0x10_16 * 112 + 8));
    if ((uint32_t)v2 == -1) {
        v3 = (struct s_14154a820_35 *)v2;
    } else {
        v3 = (struct s_14154a820_35 *)sub_14515d910(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x94_32;
            if (v4 >= 1) {
                v3 = (struct s_14154a820_35 *)v3->f0x98_64;
                v5 = *(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248);
                v6 = 0;
                do {
                    v7 = *(uint16_u *)(((char *)(v5)) + ((int64_t)*(int16_u *)(*(uint64_u *)(((char *)((void *)v3)) + (v6 << 3)) + 4512) << 1));
                    if (v7 == -1) goto continue_b10;
                    v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x1a8_64 + 24) + 24) + 40);
                    v9 = ((char *)(v8)) + (int64_t)v7 * 80;
                    v10 = *(uint16_u *)(((char *)(v9)) + 70);
                    if (v10 < 0 || v8 == NULL) goto continue_b10;
                    v11 = ((struct s_14014b5c0_32 *)(((char *)(v9)) + (v10 - (uint64_t)*(uint16_u *)(((char *)(v9)) + 72)) * 80));
                    do {
                        v12 = v11->f0x48_16;
                        if ((uint32_t)v2 == v12) {
                            a1->f0x50_32 = v6;
                            goto L_b13;
                        }
                        v13 = v11->f0x46_16;
                        v11 = ((struct s_14014b5c0_32 *)(((char *)((void *)v11)) + (v13 - (uint64_t)v12) * 80));
                    } while (v13 > -1);
                continue_b10:
                    v6 = v6 + 1;
                } while (v6 != (uint64_t)v4);
            }
        }
    }
L_b13:
    v14 = a1->f0x50_32;
    if (v14 < 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14154a820_35 *)(uint64_t)*(int16_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_14515d910(a2->f0x9c_32))) + 152) + ((int64_t)v14 << 3)) + 4512);
    v15 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + ((uint64_t)v3 << 1));
    if (v15 == -1) {
        return (uint64_t)v3;
    }
    sub_14154ac50(((void *)(*(uint64_u *)(v1->f0x1a8_64 + 64))), a1->f0x10_16, &local_11c, &local_120, ((uint64_t)(&local_118)));
    v16 = local_11c;
    v17 = as_f32(local_120);
    v18 = (struct s_14154a820_43 *)VCALL(a2, 22)(a2, __noarg, &local_11c, &local_120);
    v19 = ((int64_t)v15 << 4) + ((int64_t)v15 << 6);
    v20 = *(uint128_t *)(v18->f0x28_64 + v19 + 16);
    v3 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)(VCALL(a2, 22)(a2)   + 40)));
    v21 = ((char *)((void *)v3)) + v19;
    v22 = *(uint16_u *)(((char *)(v21)) + 70);
    if (v22 < 0 || v3 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v20;
        return (uint64_t)v3;
    }
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < as_f32(v16 ^ 0x80000000)), (uint128_t)v16, (uint128_t)as_u32(v17));
    v24 = local_118;
    v25 = ((struct s_140112df0_0 *)(((char *)(v21)) + (v22 - (uint64_t)*(uint16_u *)(((char *)(v21)) + 72)) * 80));
    do {
        v26 = *(uint128_t *)v25;
        v27 = v25->f0xc_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = *(uint128_t *)(((char *)((void *)v25)) + 16);
        v30 = v25->f0x48_16;
        v31 = v_fadd32x4(v26, v26);
        v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v36 = v_fmuladd32x4(v_fneg32x4(v28), v35, v_fmul32x4(v32, v31));
        v37 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v28));
        v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if ((uint32_t)v2 == v30) {
            local_108 = v24;
            sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(&local_108)), v23);
            v39 = *(uint128_t *)local_f8;
            v40 = *(uint128_t *)&local_f8[16];
            v41 = (uint32_t)v38;
            v42 = *(uint128_t *)&local_f8[32];
            v43 = (uint32_t)v36;
            v44 = (uint32_t)v37;
            v45 = v25->f0x48_16;
            v46 = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v47 = v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v48 = v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        } else {
            v45 = v30;
            v46 = v_shuffle32x4(v36, v_shuffle32x4(v38, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            v47 = v_shuffle32x4(v37, v_shuffle32x4(v36, v38, 0, 5, 2, 3), 4, 5, 2, 3);
            v48 = v_shuffle32x4(v38, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v49 = (uint32_t)v20;
        v50 = v25->f0x46_16;
        v3 = (struct s_14154a820_35 *)((v50 - (uint64_t)v45) * 80);
        v20 = v_fmuladd32x4(v48, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29)));
        v25 = ((struct s_140112df0_0 *)(((char *)((void *)v25)) + (uint64_t)v3));
    } while (v50 > -1);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v20;
    return (uint64_t)v3;
}

void sub_14154ac50(void *a1, int16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_14154ac50_33 *v3;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)(uint32_t)a2 << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1405d49f0_32 *)(*(ptr_u *)v2));
    if (v3->f0x8c_8 == 0) {
        *(float_u *)a3 = v3->f0x88_f32 + v3->f0x80_f32;
        *(float_u *)a4 = v3->f0x88_f32 + v3->f0x84_f32;
    }
    if (v1 != NULL) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(v2)) + 112);
    }
    return;
}

void class_146544a30::sub_14154acc0()
{
    void *v1, *v2, *v10, *v14, *v20, *v32, *v35;
    struct s_14154acc0_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v29, v30, v31, v39;
    uint128_t v11, v15;
    struct s_14154acc0_33 *v21;
    uint8_t v22, v27;
    struct s_14154acc0_34 *v23;
    uint64_t v24, v33, v34;
    struct s_14154acc0_35 *v25;
    int32_t v26;
    struct s_14154acc0_39 *v28;
    struct s_14154acc0_41 *v36;
    int16_t v37, v38;
    uint8_t local_4c[12];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14154acc0_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14154ad6f;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = (void *)v3->f0x28_64;
                v21 = ((struct s_14154acc0_33 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v21 == NULL) {
                    return;
                }
                if (__builtin_expect(!!(v21->f0x3c_32 != 0), 0)) {
                    v22 = v21->f0x40_32 != 0;
                } else {
                    v22 = 0;
                }
                this->f0x8d_8 = v22;
                v23 = (struct s_14154acc0_34 *)sub_144e25990(*(uint32_u *)v2);
                if (v21->f0x10_16 != 0) {
                    *(ptr_u *)&local_4c[4] = ((char *)((void *)this)) + 32;
                    v24 = 0;
                    do {
                        *(uint32_u *)local_4c = 0xffffffff;
                        v25 = (struct s_14154acc0_35 *)v23->f0x18_64;
                        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(v25->f0x1a8_64 + 24) + 24))), *(uint32_u *)(v21->f0x8_64 + (v24 << 2)), local_4c) == 0) goto continue_b22;
                        v26 = *(uint32_u *)local_4c;
                        if ((uint16_t)sub_144e25cf0(((struct class_146208640 *)(v25)), (uint32_t)v26) == 0xffff || (v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v23->f0x18_64 + 424) + 24) + 24) + 40) + (int64_t)v26 * 80 + 64) & 8, v27 == 0)) goto continue_b22;
                        v28 = (struct s_14154acc0_39 *)sub_14154b010(((struct s_140001440_32 *)(v1)), (uint32_t)v26);
                        if (v28 == NULL) goto continue_b22;
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x8d_8) != 0) {
                            v28->f0x8_8 = v28->f0x8_8 | 1;
                        }
                        VCALL(v28, 1)(v28, v1, (uint32_t)v26);
                        v29 = this->f0x14_32;
                        if (__builtin_expect(!!(v29 == this->f0x10_32), 0)) {
                            v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                            if (v30 < 4) {
                                v31 = v29;
                                v32 = *(ptr_u *)&local_4c[4];
                            } else {
                                v32 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                                v31 = this->f0x14_32;
                            }
                            if (v31 != 0) {
                                memcpy(v32, ((void *)(this->f0x18_64)), (uint64_t)v31 << 3);
                            }
                            v33 = this->f0x18_64;
                            if (((v33 == 0) | (*(uint64_u *)&local_4c[4] == v33)) == 0) {
                                sub_144d9c130(v33);
                            }
                            this->f0x18_64 = (uint64_t)v32;
                            this->f0x10_32 = v30;
                            v34 = this->f0x14_32;
                        } else {
                            v34 = v29;
                            v32 = (void *)this->f0x18_64;
                        }
                        this->f0x14_32 = v34 + 1;
                        *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v34 << 3)) = v28;
                    continue_b22:
                        v24 = v24 + 1;
                    } while (v24 < v21->f0x10_16);
                }
                sub_1401e2bc0(this);
                v35 = ((char *)(v1)) + 32;
                v36 = ((struct s_14154acc0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v35 + 248)));
                v37 = v36->f0x16a_16;
                if (v37 != 0) {
                    this->f0x4a_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(v23->f0x18_64)), (uint32_t)v37);
                    v36 = ((struct s_14154acc0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v35 + 248)));
                }
                v38 = v36->f0x16c_16;
                if (v38 == 0) {
                    return;
                }
                this->f0x4c_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(v23->f0x18_64)), (uint32_t)v38);
                return;
            continue_14154ad6f:
                v39 = (v17 - 1) & v17;
                v17 = v39;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_14154afd0(struct s_14154afd0_0 *a1, struct s_14154afd0_1 *a2, int32_t a3)
{
    if (a3 >= 0) {
        a1->f0x10_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), (uint32_t)a3);
    }
    return;
}

void *sub_14154b010(struct s_14154b010_0 *a1, int32_t a2)
{
    void *v1, *v10, *v11;
    struct s_14154b010_37 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    if (a2 == -1) {
        return NULL;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24) + 424) + 24) + 24) + 40);
    if ((*(uint8_t *)(((char *)(v1)) + (int64_t)a2 * 80 + 64) & 8) == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe67a0));
    if (v2->f0x10_32 >= v2->f0xc_32) {
        return NULL;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            *(v256_u *)(((char *)(v11)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v11)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            ((struct class_146511d70 *)((struct class_146511d70 *)v11))->ctor();
            *(ptr_u *)v11 = (void *)&g_146512060;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146511d70 *class_146511d70::ctor()
{
    uint8_t v1;

    v1 = this->f0x8_8;
    this->vt = ((struct class_146511d70_vtbl *)((void *)&g_146511d70));
    this->f0x10_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0xffffffff;
    this->f0x8_8 = (v1 & 0xfc) | 2;
    return this;
}
