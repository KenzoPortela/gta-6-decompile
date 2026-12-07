#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/peds/peds_141a04230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142db0f70.h"
#include "americas/src/sub_story/game/peds/peds_142db1040.h"
#include "americas/src/sub_story/game/scene/scene_14402aea0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1458f7650(void *a1, uint64_t a2, uint32_t a3, struct class_146377d60 *a4)
{
    struct s_1458f7650_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 68) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1088) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146377d60 *)sub_141c0fb90();
        ((struct class_146377d60 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab208));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 68) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1458f7710(struct s_1458f7710_0 *a1, uint64_t a2, struct s_1458f7710_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146377d60 *)((struct class_146377d60 *)a3))->vf1();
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

void sub_1458f7760(struct s_1458f7760_0 *a1, uint64_t a2)
{
    sub_1458f7780(a1->f0x4_32, ((struct s_1458f7780_1 *)(a1->f0x8_64)), a2); return;
}

void sub_1458f7780(int32_t a1, struct s_1458f7780_1 *a2, uint64_t a3)
{
    struct s_1458f7780_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1458f7780_33 *v3;
    uint32_t v4;

    if (a1 >= 168) {
        v1 = (struct s_1458f7780_32 *)a2->f0x538_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab208));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_146377d60::vf1()
{
    uint32_t v1, v5;
    struct s_1458f77d0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    sub_1458f7850(((struct s_141417060_0 *)(this)));
    this->f0x98_32 = 0;
    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1458f77d0_32 *)sub_144eb3780(v1);
    v3 = sub_144ed25d0(v1);
    v4 = (uint8_t)v3 ^ 1;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (((v2 == NULL) | v4) == 0 && v2->f0x41_8 != 0) {
        return sub_14402aea0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1592))), this);
    }
    return v5;
}

void sub_1458f7850(struct s_1458f7850_0 *a1)
{
    void *v1;
    struct s_1458f7850_32 *v2;
    struct s_1458f7850_33 *v3;
    struct s_1458f7850_34 *v4;
    struct s_14105c5d0_0 *v5;
    struct s_14105c5d0_0 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1458f7850_32 *)sub_140d5d790(((struct s_1400016d0_33 *)(v1)));
    v3 = (struct s_1458f7850_33 *)sub_1405926e0(a1);
    sub_140d5d9a0(v3, ((struct s_140014c20_0 *)(v2)));
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40;
    v4 = (struct s_1458f7850_34 *)sub_1408641a0(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_14105c5d0_0 *)v4->f0x38_64;
        if (v5 != NULL) {
            sub_1458f7940(v5);
        }
        v6 = (struct s_14105c5d0_0 *)v4->f0xf8_64;
        if (v6 != NULL) {
            sub_1458f7940(v6);
        }
        sub_1458f7970(a1, *(uint32_u *)(((char *)(sub_144df8430(a1))) + 56));
    }
    a1->f0x6c_64 = v2->f0x28_64;
    a1->f0x74_32 = v2->f0x30_32;
    a1->f0xb9_8 = v2->f0x55_8;
    *(uint128_u *)(((char *)((void *)a1)) + 124) = *(uint128_u *)(((char *)((void *)v2)) + 112);
    v3->f0x18_64 = 0;
    sub_1458f7950(a1, ((char *)((void *)v3)) + 24);
    v3->f0x10_64 = (uint64_t)a1;
    v3->f0x28_64 = 0;
    sub_1458f7960(a1, ((char *)((void *)v3)) + 40);
    v3->f0x20_64 = (uint64_t)a1;
    return;
}

void sub_1458f7940(struct s_14105c5d0_0 *a1)
{
    sub_14105c5d0(a1); return;
}

void *sub_1458f7950(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141a04230;
    return a1;
}

void *sub_1458f7960(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142db1040;
    return a1;
}

void sub_1458f7970(struct s_141971180_0 *a1, uint128_t a2)
{
    sub_141971180(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) - *(float_u *)(((char *)(sub_144df8430(a1))) + 64)), 0, 32), 0); return;
}

struct class_146377d60 *class_146377d60::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146377d60_vtbl *)((void *)&g_146377d60));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x60_64 = 0;
    this->f0x70_64 = 0xbf800000bf800000;
    this->f0x78_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0x3f8000003f800000;
    this->f0x8c_64 = 0x3f800000;
    this->f0x94_32 = 0;
    this->f0x9c_32 = 0x3f800000;
    this->f0xa0_32 = *(uint32_u *)&g_14a9ada80;
    this->f0xa4_8 = 0;
    this->f0xb7_32 = 0;
    this->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    return this;
}
