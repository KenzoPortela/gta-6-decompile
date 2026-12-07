#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_142d06960.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1410f4810(void *a1, uint64_t a2, uint32_t a3, struct class_14651e2f0 *a4)
{
    struct s_1410f4810_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410f4810_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 80) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab068));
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
                a4 = ((struct class_14651e2f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651e2f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab068));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1410f4940(struct s_1410f4940_0 *a1, uint64_t a2, struct s_1410f4940_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651e2f0 *)((struct class_14651e2f0 *)a3))->vf1();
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

void sub_1410f4990(struct s_1410f4990_0 *a1, uint64_t a2)
{
    struct s_1410f4990_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1410f4990_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 105) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 832)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab068));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651e2f0 *class_14651e2f0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651e2f0_vtbl *)((void *)&g_14651e2f0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    sub_1410f4b70(((struct s_140995080_0 *)(((char *)((void *)this)) + 24)));
    this->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 446) = v256(0, 0, 0, 0);
    this->f0x1e0_64 = 0;
    this->f0x1e5_64 = 0;
    return this;
}

uint64_t class_14651e2f0::vf1()
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_1410f4a90_33 *v5;
    struct s_1410f4a90_34 *v6;
    int32_t v7;
    uint32_t v8;
    struct s_1410f4a90_35 *v9;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_1450f80c0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612))));
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_1450f80c0(0xb905d604)));
    }
    v3 = ((char *)((void *)this)) + 24;
    this->f0x1a0_64 = v2;
    sub_1410f4b60(((struct s_140995080_0 *)(v3)), v1);
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        this->f0x198_64 = v4;
        return v4;
    }
    v5 = (struct s_1410f4a90_33 *)sub_140cb9720(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1410f4a90_34 *)v5->f0x78_64;
        if (v6 != NULL) {
            v7 = v6->f0x0_32;
            if (__builtin_expect(!!(v7 > -1), 0)) {
                sub_142d06a40(((struct s_140995080_0 *)(v3)), (uint32_t)v7);
                v6 = (struct s_1410f4a90_34 *)v5->f0x78_64;
                if (v6 == NULL) goto L_b4;
            }
            v8 = v6->f0x4_32;
            if (v8 != 0) {
                v4 = sub_14169b840(v8);
                if (v4 != 0) {
                    this->f0x198_64 = v4;
                    return v4;
                }
            }
        }
    }
L_b4:
    v9 = (struct s_1410f4a90_35 *)sub_144fb8950(((struct s_140833560_38 *)(this)));
    v4 = ((uint64_t)(sub_144db6300(v9->f0x20_64, v9->f0x28_64)));
    this->f0x198_64 = v4;
    return v4;
}

void sub_1410f4b60(struct s_1410f4b60_0 *a1, void *a2)
{
    a1->f0x150_64 = (uint64_t)a2;
    sub_1410f4c80(a1); return;
}

struct s_1410f4b70_0 *sub_1410f4b70(struct s_1410f4b70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x5c_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x6c_8 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0x1ffff;
    a1->f0x88_64 = 0;
    a1->f0x90_8 = 0;
    a1->f0x98_64 = 0;
    sub_1410f4c60(((struct s_1410f4c60_0 *)(((char *)((void *)a1)) + 160)));
    a1->f0xdc_8 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x114_8 = 0;
    a1->f0x120_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x158_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    a1->f0x158_32 = 7;
    a1->f0x17c_8 = 0;
    return a1;
}

struct s_1410f4c60_0 *sub_1410f4c60(struct s_1410f4c60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x24_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_8 = 0;
    return a1;
}

void sub_1410f4c80(struct s_1410f4c80_0 *a1)
{
    struct s_1410f4c80_32 *v1;
    struct s_1410f4c80_34 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1443b5910_0 *v5;

    a1->f0x98_64 = 0;
    a1->f0xdc_8 = 0;
    a1->f0x120_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_32 = 0;
    a1->f0xe4_64 = 0;
    a1->f0xdd_32 = 0;
    a1->f0x115_32 = 0;
    a1->f0x119_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 240)), 0);
    a1->f0x110_32 = 0;
    v1 = (struct s_1410f4c80_32 *)a1->f0x150_64;
    a1->f0xd4_32 = *(uint32_u *)(sub_144f94120(v1->f0x9c_32) + 4);
    v2 = (struct s_1410f4c80_34 *)sub_1410259a0(v1->f0x9c_32);
    v3 = v2->f0x4_32;
    a1->f0xd8_32 = v3 == 3 ? 0 : v3;
    v4 = ((uint64_t)(sub_144db6300(v2->f0x20_64, v2->f0x28_64)));
    if (__builtin_expect(!!(*(uint8_t *)(v4 + 61) != 0 || *(uint8_t *)(v4 + 78) == 1), 0)) {
        v5 = (struct s_1443b5910_0 *)sub_144f97130(496);
        sub_1443b5910(v5);
        a1->f0x120_64 = (uint64_t)v5;
        sub_1443b5c30(v5, v1);
    }
    a1->f0xa0_64 = (uint64_t)v1;
    return;
}
