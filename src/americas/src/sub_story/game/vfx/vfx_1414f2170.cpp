#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/physics/physics_1414f2a80.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_143c99fb0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

struct class_1465cfb50 *class_1465d0040::vf1(struct s_14007cb10_16 *a2)
{
    struct s_1414f2170_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465cfb50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465cfb50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cfb50 *)(v10))->ctor(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465cfb50 *class_1465cfb50::ctor(struct s_14007cb10_16 *a2, struct class_1465d0040 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1465cfb50_vtbl *)((void *)&g_1465cf8b0));
    this->f0x78_32 = 0;
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 71) = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 95) = 0;
    this->f0x6d_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0x1ffff00000000;
    this->f0xd8_8 = 0;
    this->f0xdc_32 = 0;
    this->f0x98_32 = 0;
    if (a2 != NULL) {
        this->f0x98_32 = a2->f0x54_32;
    }
    ((struct class_1465cf8b0 *)((struct class_1465cf8b0 *)this))->vf11();
    this->vt = ((struct class_1465cfb50_vtbl *)((void *)&g_1465cfb50));
    this->f0xe0_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0x100_32 = 0;
    this->vf11();
    sub_1414f2900(this);
    return this;
}

uint64_t class_1465cfb50::vf11()
{
    struct s_144db7a60_0 *v1;
    struct s_1414f2310_32 *v2;
    uint32_t v3, v6, v7;
    struct s_1414f2310_33 *v4;
    struct s_1414f2310_34 *v5;
    uint64_t v8;
    struct s_1414f2310_35 *v9;
    struct class_1465d2300 *v10;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1414f2310_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x98_32;
    v2 = (struct s_1414f2310_32 *)sub_140de5e80(v1, v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1414f2310_33 *)sub_1414f2ef0(v1);
    v5 = (struct s_1414f2310_34 *)this->f0xe0_64;
    v6 = v5->f0x54_32;
    if (__builtin_expect(!!(((v4 == NULL) | (v6 == 0)) == 0), 0)) {
        if (v3 < v4->f0x1e8_16) {
            *(uint32_u *)(v4->f0x1e0_64 + (uint64_t)v3 * 656 + 632) = v6;
            v5 = (struct s_1414f2310_34 *)this->f0xe0_64;
        }
    }
    v7 = v5->f0x5c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (v2->f0x60_32 != v7) {
            v2->f0x60_32 = v7;
        }
    }
    v2->f0x555_8 = 0;
    v8 = sub_1414f2460(((struct s_140003730_35 *)(this->f0x90_64)), ((struct class_1465d0040 *)(this->f0xe0_64)));
    sub_1414f2790(((struct s_1414f2790_0 *)(v2)), this->f0x10_64, (uint32_t)v8);
    v9 = (struct s_1414f2310_35 *)sub_140de5eb0(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v9 != NULL) {
        v9->f0x171b_8 = 0;
    }
    sub_1414f25a0(this);
    v10 = (struct class_1465d2300 *)sub_144f97130(64);
    if (v10 != NULL) {
        v10->f0xc_64 = 0;
        v10->vt = ((struct class_1465d2300_vtbl *)((void *)&g_1465d2300));
        v10->f0x38_64 = 0;
    }
    this->f0xf8_64 = (uint64_t)v10;
    return sub_1414f2470(this, ((struct s_1400682f0_33 *)(this->f0xe0_64 + 104)));
}

int32_t sub_1414f2460(struct s_1414f2460_0 *a1, struct class_1465d0040 *a2)
{
    int32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x18_32;
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return v1;
        }
    }
    return a2->f0x44_32;
}

uint64_t sub_1414f2470(struct class_1465cfb50 *a1, struct s_1414f2470_1 *a2)
{
    struct s_1416fb960_0 *v1;
    struct s_143c99fb0_0 *v2;
    struct s_1414f2470_32 *v3;
    uint32_t v4, v6, v10, v11;
    uint64_t v5;
    void *v7, *v9;
    struct s_143c99fb0_1 *v8;
    uint16_t v12;
    int32_t v13;
    uint8_t v14;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = (struct s_1416fb960_0 *)a1->f0x10_64;
    v2 = (struct s_143c99fb0_0 *)sub_140de5e80(v1, a1->f0x98_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1414f2470_32 *)sub_145453850(sub_144db7a60(v1));
    if (__builtin_expect(!!(v3 == NULL || a2->f0x10_16 == 0), 0)) {
        return (uint64_t)v3;
    }
    v4 = 0;
    do {
        v5 = a2->f0x8_64 + ((uint64_t)v4 << 3);
        v6 = *(uint32_u *)v5;
        local_48 = *(uint32_u *)(v5 + 4);
        if (v6 != 0) {
            v7 = (void *)sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, v6);
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v9 = *(ptr_u *)v7;
                v8 = (struct s_143c99fb0_1 *)VTCALL(v9, 7)(v7, v9, v6);
            }
            v10 = a1->f0x98_32;
            if (v10 >= v3->f0x1e8_16) {
                v11 = 0;
            } else {
                v11 = *(uint32_u *)(v3->f0x1e0_64 + (uint64_t)v10 * 656 + 632);
            }
            local_4c = v11;
            sub_1416fb960(((struct s_140214df0_32 *)(a1->f0x10_64)), local_44);
            sub_143c99fb0(v2, v8, ((uint64_t)(&local_48)), ((uint64_t)(local_44)), ((uint64_t)(&local_4c)));
        }
        v12 = a2->f0x10_16;
        v13 = v4 + 1;
        if (v13 < v12) {
            v4 = v13;
        } else {
            v4 = 0;
            a2 = NULL;
        }
        v14 = v4 != 0;
    } while (((a2 != NULL) | v14) != 0);
    return ((uint64_t)v12 & 0xffffffffffffff00) | v14;
}

void sub_1414f25a0(struct class_1465cfb50 *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v1 = 0;
    sub_1414f2660(((void *)(a1->f0x30_64)), a1->f0x38_32, &local_58);
    *(uint128_t *)v1 = local_58;
    a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        return;
    }
    v2 = sub_1414f2700(((void *)(a1->f0x30_64)), a1->f0x38_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint128_t *)(v2 + 112);
        v4 = (uint64_t)local_38;
    } else {
        v5 = sub_1414f2740(((void *)(a1->f0x30_64)), a1->f0x38_32);
        if (v5 == 0) {
            return;
        }
        v3 = *(uint128_t *)(v5 + 112);
        v4 = (uint64_t)local_48;
    }
    *(uint128_t *)v4 = v3;
    sub_144dc3790(((void *)(v4)), &local_58);
    *(uint128_t *)v1 = local_58;
    return;
}

uint64_t sub_1414f2660(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    *(uint128_t *)a3 = 0;
    v1 = (void *)sub_1414f26b0(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 50)(v1);
        if ((uint8_t)v2 != 0) {
            return VCALL(v1, 5)(v1, a3);
        }
        v1 = (void *)v2;
    }
    return (uint64_t)v1;
}

void *sub_1414f26b0(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)sub_140504440(a1, a2, 0x170a35b6);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 50))(v1, v2, 0x170a35b6)   != 0) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf6b29a99)   != 0 ? v1 : NULL;
            return v3;
        }
    }
    return NULL;
}

uint64_t sub_1414f2700(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x1422853f);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 50))(v1, v2, 0x1422853f)   != 0) {
            return VCALL(v1, 10)(v1);
        }
    }
    return 0;
}

uint64_t sub_1414f2740(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140504440(a1, a2, 0xc210d548);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0xc210d548)   != 0) {
            return VCALL(v1, 7)(v1);
        }
    }
    return 0;
}

int8_t class_14636a0d0::vf50()
{
    return this->f0x10_32 == 3;
}

void sub_1414f2790(struct s_1414f2790_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v13;
    uint64_t v2, v3, v4, v6, v8, v11, v16;
    void *v7, *v10, *v15;
    uint8_t v9, v12;
    bool v14;
    uint8_t local_58[17];
    uint8_t local_40[20];

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x518_32;
    if (v1 != 0) {
        v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = a1->f0x520_64;
        v5 = v1 - 1;
        v6 = ((uint32_t)(v3 >> 33) ^ (uint32_t)v3) & v5;
        v7 = (void *)(v4 + v6 * 24);
        v8 = *(uint64_u *)v7;
        v9 = v8 != 0;
        if (((v8 == a2) | (v8 == 0)) == 0) {
            v10 = (void *)(v4 + 24);
            for (;;) {
                v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v4) >> 3) * 0xaaaaaaab) & v5;
                v7 = (void *)(v4 + v6 * 24);
                v11 = *(uint64_u *)v7;
                v12 = v11 != 0;
                v9 = v12;
                if ((v12 & (v11 != a2)) == 0) break;
            }
        }
        if (v9 != 0) {
            v13 = (uint32_t)(((uint64_t)v7 - v4) >> 3) * 0xaaaaaaab;
            for (;;) {
                v14 = v1 == v13;
                if (v14) break;
                v15 = (void *)(v4 + (uint64_t)v13 * 24);
                if (*(uint64_u *)v15 == 0) goto continue_1414f28ed;
                if (v14) break;
                *(uint32_u *)(((char *)(v15)) + 12) = a3;
                return;
            continue_1414f28ed:
                v13 = v13 + 1;
            }
        }
    }
    *(uint64_u *)local_40 = a2;
    *(uint32_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[12] = a3;
    *(uint8_t *)&local_40[16] = 0;
    sub_1414f3040(((struct s_1414f3040_0 *)(((char *)((void *)a1)) + 1304)), ((struct s_1400155c0_1 *)(local_58)), local_40);
    if (*(uint8_t *)&local_58[16] == 1) {
        v16 = *(uint64_u *)local_58 + (uint64_t)*(uint32_u *)&local_58[12] * 24;
        *(uint32_u *)(v16 + 16) = *(uint32_u *)&local_40[16];
        *(uint64_u *)(v16 + 8) = *(uint64_u *)&local_40[8];
    }
    return;
}

void sub_1414f2900(struct class_1465cfb50 *a1)
{
    struct s_1414f2900_32 *v1;
    int32_t v2, v6, v13;
    void *v3, *v7, *v9, *v14;
    uint64_t v4, v10, v11;
    struct s_1414f2900_33 *v5;
    uint32_t v8;
    struct s_1414f2900_34 *v12;
    int64_t v15;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1414f2900_32 *)sub_1414f2a80(((void *)(a1->f0x30_64)), a1->f0x38_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x38_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1414f2900_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    v6 = v2;
    do {
        v7 = (void *)v5->f0x8_64;
        if (((v7 == v1) | (v7 == NULL)) == 0) {
            VCALL(v7, 26)(v7, local_48);
            if (*(uint32_u *)local_48 != 0) {
                VCALL(v7, 26)(v7, &local_40);
                v8 = v1->f0x1c_32;
                if (v8 == 0) {
                    return;
                }
                v9 = (void *)v1->f0x20_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1414f2900_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xf6b29a99)   == 0) goto continue_b23;
                    VCALL(v12, 26)(v12, local_48);
                    if (*(uint32_u *)local_48 == local_40) {
                        *(ptr_u *)local_48 = v12;
                        sub_1436d6540(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 48)), *(uint32_u *)(v1->f0x8_64 + 8));
                        local_3c = *(uint32_u *)(v12->f0x8_64 + 8);
                        sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 48)), &local_3c, local_48);
                        return;
                    }
                continue_b23:
                    v11 = v11 + 8;
                } while (v10 != v11);
                return;
            }
            v6 = a1->f0x38_32;
        }
        v5 = (struct s_1414f2900_33 *)v5->f0x10_64;
        if (v5 != NULL) continue;
        v13 = v4 + 1;
        if (v13 >= v6) continue;
        v14 = (void *)a1->f0x30_64;
        v15 = (int64_t)v13 + 1;
        for (;;) {
            v5 = ((struct s_1414f2900_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
            if (v5 != NULL) break;
            if (v15 < v6) {
                v15 = v15 + 1;
            } else {
                break;
            }
        }
        v4 = v15 - 1;
    } while (v5 != NULL);
    return;
}
