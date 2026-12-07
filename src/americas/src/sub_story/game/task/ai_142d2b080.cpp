#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/stats/stats_1418b76b0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b280.h"
#include "americas/src/sub_story/game/task/ai_1423dc270.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/task/ai_142d1f8f0.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/task/ai_142d21b90.h"
#include "americas/src/sub_story/game/task/ai_142d21c20.h"
#include "americas/src/sub_story/game/task/ai_142d26720.h"
#include "americas/src/sub_story/game/task/ai_142d2add0.h"
#include "americas/src/sub_story/game/task/ai_142d2ae80.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/peds/peds_143c9a220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_1451d2530.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14636a8e0::vf53(uint64_t a2, struct s_142d2b080_2 *a3)
{
    uint32_t v1, v8;
    struct s_142d2b080_32 *v2;
    struct s_142d2b080_2 *v3;
    uint128_t v4;
    struct s_142d2baa0_3 *v5;
    uint64_t v6, v9, v10, v12;
    void *v7;
    struct s_142d2bda0_1 *v11;
    struct s_142d2bda0_1 *v13;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_170[258];

    v1 = this->f0x10_32;
    this->f0x10_32 = 3;
    v2 = (struct s_142d2b080_32 *)sub_142d2b8f0(((void *)(this->f0x8_64)));
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_142d2b920(this->f0x1c_32, ((void *)(this->f0x20_64))) != 0), 0)) {
            this->f0x10_32 = 2;
            return;
        }
        v3 = (struct s_142d2b080_2 *)a3->f0x18_64;
        local_1ac = 0;
        local_1a8 = 0;
        local_190 = 0;
        local_198 = 0;
        sub_142d2b990(((void *)(this->f0x8_64)), ((struct s_140004ce0_1 *)((v3 == NULL ? (uint64_t)a3 : (uint64_t)v3) + 72)), &local_1a8, &local_1ac, ((uint64_t)(&local_190)), ((uint64_t)(&local_198)));
        v5 = (struct s_142d2baa0_3 *)local_190;
        v6 = local_198;
        v4 = local_1ac;
        if ((uint8_t)sub_142d2baa0(this, &local_1a8, v4, v5, v6) == 0) {
            this->f0x10_32 = 2;
            return;
        }
        *(uint128_t *)local_188 = 0;
        sub_142d2bc40(this, &local_1a8, v4, v5, v6, ((uint64_t)(local_188)));
        v7 = *(ptr_u *)&local_188[8];
        v8 = *(uint32_u *)&local_188[4];
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 3;
            if (v1 == 0) {
                v10 = 0;
                do {
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) + v10)));
                    if (v11 == NULL) goto continue_b21;
                    if (v2->f0xd0_64 != 0) {
                        *(uint16_u *)local_170 = 0;
                        *(uint8_t *)&local_170[2] = 1;
                        *(uint16_u *)&local_170[72] = 0;
                        *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_170[112] = 0;
                        *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_170, 0, v11);
                        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0xd0_64)), ((struct s_1400704c0_1 *)(local_170))) == 0) goto continue_b21;
                    }
                    if ((uint8_t)sub_142d2bd30(this->f0x1c_32, ((void *)(this->f0x20_64)), v11) == 0) {
                        sub_142d2bda0(((struct class_14636a4e0 *)(this)), v11);
                    }
                continue_b21:
                    v10 = v10 + 8;
                } while (v9 != v10);
            } else {
                v12 = 0;
                do {
                    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) + v12)));
                    if (v13 == NULL) goto continue_b11;
                    if (v2->f0xd0_64 != 0) {
                        *(uint16_u *)local_170 = 0;
                        *(uint8_t *)&local_170[2] = 1;
                        *(uint16_u *)&local_170[72] = 0;
                        *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_170[112] = 0;
                        *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_170, 0, v13);
                        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0xd0_64)), ((struct s_1400704c0_1 *)(local_170))) == 0) goto continue_b11;
                    }
                    if ((uint8_t)sub_142d2bd30(this->f0x1c_32, ((void *)(this->f0x20_64)), v13) == 0) {
                        sub_142d2bda0(((struct class_14636a4e0 *)(this)), v13);
                        this->f0x10_32 = 2;
                    }
                continue_b11:
                    v12 = v12 + 8;
                } while (v9 != v12);
            }
        }
        if (v7 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v7)));
        return;
    }
    this->f0x10_32 = 3;
    return;
}

struct class_1463710a0 *class_14636a4e0::vf54()
{
    struct s_142d2b390_32 *v1;
    struct class_1463710a0 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7;

    v1 = (struct s_142d2b390_32 *)sub_142d2b6f0(((void *)(this->f0x8_64)));
    v2 = (struct class_1463710a0 *)sub_144f97130(992);
    if (v2 != NULL) {
        memset(v2, 0, 992);
        v2->vt = ((struct class_1463710a0_vtbl *)((void *)&g_1463710a0));
        *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
        v2->f0x58_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 96) = 0;
        v2->f0x70_32 = 0;
        *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
        v2->f0xa8_32 = 0;
        v2->f0x80_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 176) = 0;
        v2->f0xc0_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 200) = 0;
        v2->f0xd8_32 = 0;
        *(v256_u *)&v2->f0x188_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 232) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 264) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x128_32 = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 328;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 360) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x1a0_32 = v256(0, 0, 0, 0);
        v2->f0x110_64 = 0x600000006;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        v2->f0x1b8_16 = 0;
        v2->f0xe0_64 = (uint64_t)&g_1463710c0;
        v2->f0x128_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 280) = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0x188_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1d0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 448) = 0;
        v2->f0x1e8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 472) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 548) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 528) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 496) = v256(0, 0, 0, 0);
        v2->f0x258_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        v2->f0x300_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 752) = 0;
        v2->f0x318_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 776) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 817) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 800) = v256(0, 0, 0, 0);
        v2->f0x368_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x398_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 904) = 0;
        v2->f0x3b0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 928) = 0;
        v2->f0x3d0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 960) = 0;
    }
    v4 = v1->f0x8_32;
    if (v4 != 0) {
        v2->f0x40_32 = v4;
    }
    v5 = v1->f0x10_32;
    if (v5 != 0) {
        v2->f0x58_32 = v5;
    }
    v6 = v1->f0x14_32;
    if (v6 != 0) {
        v2->f0x70_32 = v6;
    }
    sub_142d1e9a0(((struct s_142d1e9a0_0 *)(((char *)((void *)v2)) + 128)), ((struct s_142d1e9a0_1 *)(((char *)((void *)v1)) + 32)));
    v7 = v1->f0xb0_32;
    if (v2->f0x3d0_32 != v7) {
        v2->f0x3d0_32 = v7;
    }
    return v2;
}

void *class_14636a4e0::vf55(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_142d2b6f0(((void *)(this->f0x8_64))))) + 56);
    return a2;
}

void *class_14636a4e0::vf56(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_142d2b6f0(((void *)(this->f0x8_64))))) + 60);
    return a2;
}

void *class_14636a4e0::vf57(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(sub_142d2b6f0(((void *)(this->f0x8_64))))) + 64);
    return a2;
}

void *class_14636a4e0::vf58(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_142d2b6f0(((void *)(this->f0x8_64))))) + 96);
    return a2;
}

int8_t class_14636a4e0::vf59()
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_142d2b6f0(((void *)(this->f0x8_64))))) + 44) != 0;
    return v1;
}

void *sub_142d2b6f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xba829ff8)   != 0 ? a1 : NULL;
}

struct class_1463710a0 *class_1463710a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463710a0_vtbl *)((void *)&g_1463710a0));
    this->f0x80_64 = (uint64_t)&g_1463710b0;
    this->f0xe0_64 = (uint64_t)&g_1461f6a70;
    this->f0x110_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224, &g_1461f6a70, &g_1463710b0);
    }
    return this;
}

struct class_14636a4e0 *class_1463710a0::vf1()
{
    struct class_14636a4e0 *v1;
    uint64_t v2;
    uint8_t local_d8[24];
    uint8_t local_b8[148];

    *(ptr_u *)local_d8 = (void *)&g_146371070;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(uint32_u *)&local_d8[8] = this->f0x40_32;
    *(uint32_u *)&local_d8[16] = this->f0x58_32;
    *(uint32_u *)&local_d8[20] = this->f0x70_32;
    sub_142d1f930(((struct s_142d1e9a0_0 *)(((char *)((void *)this)) + 128)), ((struct s_142d1f930_1 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = this->f0x3d0_32;
    v1 = (struct class_14636a4e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a4e0 *)(v1))->ctor(local_d8);
    }
    *(ptr_u *)local_d8 = (void *)&g_146371070;
    *(uint32_u *)&local_b8[12] = 0;
    v2 = *(uint64_u *)&local_b8[16];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}

struct class_146371070 *class_146371070::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146371070_vtbl *)((void *)&g_146371070));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_14636a4e0 *class_146371070::vf1()
{
    struct class_14636a4e0 *v1;

    v1 = (struct class_14636a4e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a4e0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_146371070__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xba829ff8) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0xbe261e9f);
    }
    return v1;
}

struct class_14659e650 *class_146371070__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a13f48));
}

void *sub_142d2b8f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x86b4d3e5)   != 0 ? a1 : NULL;
}

int8_t sub_142d2b920(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf6b29a99)   == 0) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 34))(v3)   == 0) goto continue_b6;
        v4 = VCALL(v3, 7)(v3);
        if (v4 == 0) {
            return 1;
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void sub_142d2b990(void *a1, struct s_142d2b990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142d2b990_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v5, *v7;
    uint64_t v6;
    uint128_t v8;
    uint128_t local_48;

    v1 = (struct s_142d2b990_32 *)sub_142d2b8f0(a1);
    v2 = v1->f0xc0_32;
    v3 = (void *)sub_140504440(((void *)(a2->f0x0_64)), a2->f0x8_32, v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (void *)a6;
    v5 = (void *)a5;
    *(uint128_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)v5 = 0;
    v6 = VCALL(v3, 44)(v3, __noarg, v2);
    v7 = *(ptr_u *)v3;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v7, 43))(v3)   == 0) {
            VCALL(v3, 5)(v3, &local_48);
            *(uint128_t *)a3 = local_48;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                ((void * (*)(FD_ANYARGS))sub_142d2d040)(a2->f0x0_64, a2->f0x8_32, v1->f0xc4_32,   &v8);
                *(uint32_u *)a4 = v8;
            }
        } else {
            *(uint64_u *)v4 = VCALL(v3, 14)(v3);
        }
    } else {
        *(uint64_u *)v5 = VTCALL(v7, 19)(v3);
    }
    return;
}

int32_t sub_142d2baa0(struct class_14636a8e0 *a1, void *a2, float a3, struct s_142d2baa0_3 *a4, uint64_t a5)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v5, *v10, *v12, *v13;
    uint128_t v3, v6, v7, v8;
    uint64_t v4, v9, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1c_32 == 0) {
        return v1;
    }
    if (a4 == NULL) {
        v2 = (void *)a5;
        if (v2 == NULL) {
            v3 = (uint128_t)as_u32(a3 * a3);
            v4 = 0;
            do {
                v5 = *(ptr_u *)(a1->f0x20_64 + (v4 << 3));
                if (v5 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xf6b29a99)   != 0) {
                    VCALL(v5, 5)(v5, &local_78);
                    v6 = v_fsub32x4(local_78, *(uint128_u *)a2);
                    v7 = v_fmul32x4(v6, v6);
                    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return 0;
                    }
                }
            continue_b20:
                v4 = v4 + 1;
            } while (v4 < a1->f0x1c_32);
        } else {
            v9 = 0;
            do {
                v10 = *(ptr_u *)(a1->f0x20_64 + (v9 << 3));
                if (v10 == NULL) goto continue_b14;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0xf6b29a99)   != 0) {
                    VCALL(v10, 5)(v10, &local_78);
                    local_68 = local_78;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_68)   == 0) {
                        return 0;
                    }
                }
            continue_b14:
                v9 = v9 + 1;
            } while (v9 < a1->f0x1c_32);
        }
    } else {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x20_64 + (v11 << 3));
            if (v12 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xf6b29a99)   == 0) goto continue_b7;
            VCALL(v12, 5)(v12, &local_78);
            local_58 = local_78;
            v13 = (void *)a4->f0x18_64;
            if (v13 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_58)   == 0) {
                return 0;
            }
        continue_b7:
            v11 = v11 + 1;
        } while (v11 < a1->f0x1c_32);
    }
    return v1;
}

void sub_142d2bc40(struct class_14636a8e0 *a1, void *a2, uint128_t a3, struct s_142d2c1e0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    struct s_142d2bc40_32 *v3;
    uint32_t v4;
    bool v5;
    uint8_t v6, v7;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (struct s_142d2bc40_32 *)sub_142d2b8f0(((void *)(a1->f0x8_64)));
    v4 = v3->f0xcc_32;
    v5 = v3->f0x10_32 == 0;
    if (((v5 | (uint8_t)v4) & 1) == 0) {
        v6 = (v4 & 4) >> 2;
        v7 = (v4 & 8) >> 3;
        if (((uint8_t)v4 & 2) == 0) goto L_b3;
    } else {
        v6 = ((uint8_t)v4 & 5) != 0;
        v7 = ((uint8_t)v4 & 9) != 0;
        if (v5) goto L_b3;
    }
    sub_142d2c1e0(((void *)(a1->f0x8_64)), a2, a3, a4, ((uint64_t)(v1)), v2);
L_b3:
    if (v7 != 0) {
        sub_142d2c720(a2, a3, a4, v1, v2);
    }
    if (v6 != 0) {
        sub_142d2c9f0(a2, a3, a4, v1, v2);
    }
    return;
}

int8_t sub_142d2bd30(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf6b29a99)   == 0) goto continue_b5;
        v4 = VCALL(v3, 7)(v3);
        if (((v4 != 0) & (v4 == (uint64_t)a3)) != 0) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void sub_142d2bda0(struct class_14636a4e0 *a1, struct s_142d2bda0_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_142d2bed0(a1, a2); return;
    }
    if (v1 == 4) {
        sub_142d2bfe0(a1, a2); return;
    }
    if (v1 == 3) {
        sub_142d2bdc0(a1, a2); return;
    }
    return;
}

void sub_142d2bdc0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2)
{
    struct class_14636bde0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    void *v4;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e5520;
    sub_142d2c0f0(((void *)(a1->f0x8_64)), ((struct class_1466e5550 *)(local_d8)));
    v1 = (struct class_14636bde0 *)((struct class_1466e5520 *)((struct class_1466e5520 *)local_d8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), a2);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v8 = *(uint64_u *)&local_c8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_142d2bed0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2)
{
    struct class_14636ef20 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    void *v4;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e5580;
    sub_142d2c0f0(((void *)(a1->f0x8_64)), ((struct class_1466e5550 *)(local_d8)));
    v1 = (struct class_14636ef20 *)((struct class_1466e5580 *)((struct class_1466e5580 *)local_d8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), a2);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v8 = *(uint64_u *)&local_c8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_142d2bfe0(struct class_14636a4e0 *a1, struct s_145302dc0_1 *a2)
{
    struct class_14636d420 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    void *v4;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_146371040;
    sub_142d2c0f0(((void *)(a1->f0x8_64)), ((struct class_1466e5550 *)(local_d8)));
    v1 = (struct class_14636d420 *)((struct class_146371040 *)((struct class_146371040 *)local_d8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), a2);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v8 = *(uint64_u *)&local_c8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_142d2c0f0(void *a1, struct class_1466e5550 *a2)
{
    struct s_142d2c0f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    v256_t v7, v8, v9;

    v1 = (struct s_142d2c0f0_32 *)sub_142d2b6f0(a1);
    a2->f0x10_64 = v1->f0x20_64;
    a2->f0x8_32 = v1->f0x14_32;
    if ((void *)&v1->f0x20_64 != &a2->f0x10_64) {
        a2->f0x1c_32 = 0;
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 2;
            v3 = (void *)v1->f0x30_64;
            if (a2->f0x18_32 < v2) {
                v5 = a2->f0x20_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a2->f0x20_64 = 0;
                a2->f0x18_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a2->f0x20_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a2->f0x18_32 = v2;
            }
            memcpy(((void *)(a2->f0x20_64)), v3, v4);
            a2->f0x1c_32 = v2;
        }
    }
    v7 = *(v256_u *)(((char *)((void *)v1)) + 56);
    v8 = *(v256_u *)(((char *)((void *)v1)) + 88);
    v9 = *(v256_u *)(((char *)((void *)v1)) + 120);
    *(v256_u *)(((char *)((void *)a2)) + 128) = *(v256_u *)(((char *)((void *)v1)) + 144);
    *(v256_u *)(((char *)((void *)a2)) + 104) = v9;
    *(v256_u *)(((char *)((void *)a2)) + 72) = v8;
    *(v256_u *)(((char *)((void *)a2)) + 40) = v7;
    a2->f0xa0_32 = v1->f0xb0_32;
    return;
}

void sub_142d2c1e0(void *a1, void *a2, float a3, struct s_142d2c1e0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v9, v12, v13, v20, v23, v24, v28, v31, v32, v33, v34, v38, v41, v42, v46, v49, v50,
        v51, v52, v57, v60, v61;
    struct s_142d2c1e0_33 *v2;
    void *v4, *v5, *v14, *v15, *v22, *v35, *v36, *v40, *v53, *v54, *v55, *v59;
    uint64_t v6, v8, v10, v21, v25, v26, v27, v29, v39, v43, v44, v45, v47, v58, v62;
    uint128_t v7, v16, v17, v18;
    struct s_142d2c1e0_40 *v11;
    struct s_142d2c1e0_41 *v19;
    struct s_142d2c1e0_37 *v30;
    struct s_142d2c1e0_38 *v37;
    struct s_142d2c1e0_34 *v48;
    struct s_142d2c1e0_35 *v56;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint32_u *)(((char *)(sub_142d2b8f0(a1))) + 16);
    sub_140865e00(((struct s_1407c2e40_1 *)(local_68)), v1);
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_68[8]));
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            if (a4 == NULL) {
                v5 = (void *)a5;
                if (v5 == NULL) {
                    v6 = (uint64_t)v3 << 2;
                    v7 = (uint128_t)as_u32(a3 * a3);
                    v8 = 0;
                    do {
                        v9 = *(uint32_u *)(((char *)(v4)) + v8);
                        v10 = (uint64_t)v9 & 0x1ffff;
                        if (v10 == 0x1ffff) goto continue_b57;
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) goto continue_b57;
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b57;
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) != v13) goto continue_b57;
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) goto continue_b57;
                        v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                        local_b8 = *(uint128_t *)(((char *)(v15)) + 112);
                        sub_144dc3790(&local_b8, &local_c8);
                        v16 = v_fsub32x4(local_c8, *(uint128_u *)a2);
                        v17 = v_fmul32x4(v16, v16);
                        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                            v19 = (struct s_142d2c1e0_41 *)a6;
                            v20 = v19->f0x4_32;
                            if (v20 != v19->f0x0_32) {
                                v21 = v20;
                                v22 = (void *)v19->f0x8_64;
                            } else {
                                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                                v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                                v19 = (struct s_142d2c1e0_41 *)a6;
                                v24 = v19->f0x4_32;
                                if (v24 != 0) {
                                    memcpy(v22, ((void *)(*(uint64_u *)(a6 + 8))), (uint64_t)v24 << 3);
                                    v19 = (struct s_142d2c1e0_41 *)a6;
                                }
                                v25 = v19->f0x8_64;
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                    v19 = (struct s_142d2c1e0_41 *)a6;
                                }
                                v19->f0x8_64 = (uint64_t)v22;
                                v19->f0x0_32 = v23;
                                v21 = v19->f0x4_32;
                            }
                            v19->f0x4_32 = v21 + 1;
                            *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v15;
                        }
                    continue_b57:
                        v8 = v8 + 4;
                    } while (v6 != v8);
                } else {
                    v26 = (uint64_t)v3 << 2;
                    v27 = 0;
                    do {
                        v28 = *(uint32_u *)(((char *)(v4)) + v27);
                        v29 = (uint64_t)v28 & 0x1ffff;
                        if (v29 == 0x1ffff) goto continue_b39;
                        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                        if (v30 == NULL) goto continue_b39;
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        v32 = (v31 >> 17) & 0x3ff;
                        if (v32 != v28 >> 22) goto continue_b39;
                        v33 = v30->f0x30_32;
                        v34 = v31 & v33;
                        if (v34 != v33) goto continue_b39;
                        v35 = (void *)v30->f0x0_64;
                        if (v35 == NULL) goto continue_b39;
                        v36 = ((char *)(v35)) + (uint32_t)v29 * v30->f0x8_32;
                        local_a8 = *(uint128_t *)(((char *)(v36)) + 112);
                        sub_144dc3790(&local_a8, &local_c8);
                        local_88 = local_c8;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_88, v34, v32)   != 0) {
                            v37 = (struct s_142d2c1e0_38 *)a6;
                            v38 = v37->f0x4_32;
                            if (v38 != v37->f0x0_32) {
                                v39 = v38;
                                v40 = (void *)v37->f0x8_64;
                            } else {
                                v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                                v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
                                v37 = (struct s_142d2c1e0_38 *)a6;
                                v42 = v37->f0x4_32;
                                if (v42 != 0) {
                                    memcpy(v40, ((void *)(*(uint64_u *)(a6 + 8))), (uint64_t)v42 << 3);
                                    v37 = (struct s_142d2c1e0_38 *)a6;
                                }
                                v43 = v37->f0x8_64;
                                if (__builtin_expect(!!(v43 != 0), 0)) {
                                    sub_144d9c130(v43);
                                    v37 = (struct s_142d2c1e0_38 *)a6;
                                }
                                v37->f0x8_64 = (uint64_t)v40;
                                v37->f0x0_32 = v41;
                                v39 = v37->f0x4_32;
                                v5 = (void *)a5;
                            }
                            v37->f0x4_32 = v39 + 1;
                            *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v36;
                        }
                    continue_b39:
                        v27 = v27 + 4;
                    } while (v26 != v27);
                }
            } else {
                v44 = (uint64_t)v3 << 2;
                v45 = 0;
                do {
                    v46 = *(uint32_u *)(((char *)(v4)) + v45);
                    v47 = (uint64_t)v46 & 0x1ffff;
                    if (v47 == 0x1ffff) goto continue_b20;
                    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                    if (v48 == NULL) goto continue_b20;
                    v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                    v50 = (v49 >> 17) & 0x3ff;
                    if (v50 != v46 >> 22) goto continue_b20;
                    v51 = v48->f0x30_32;
                    v52 = v49 & v51;
                    if (v52 != v51) goto continue_b20;
                    v53 = (void *)v48->f0x0_64;
                    if (v53 == NULL) goto continue_b20;
                    v54 = ((char *)(v53)) + (uint32_t)v47 * v48->f0x8_32;
                    local_98 = *(uint128_t *)(((char *)(v54)) + 112);
                    sub_144dc3790(&local_98, &local_c8);
                    local_78 = local_c8;
                    v55 = (void *)a4->f0x18_64;
                    if (v55 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v55, 8))(v55, &local_78, v52, v50)   != 0) {
                            v56 = (struct s_142d2c1e0_35 *)a6;
                            v57 = v56->f0x4_32;
                            if (v57 != v56->f0x0_32) {
                                v58 = v57;
                                v59 = (void *)v56->f0x8_64;
                            } else {
                                v60 = (v57 < 2 ? 1 : v57 >> 1) + v57;
                                v59 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
                                v56 = (struct s_142d2c1e0_35 *)a6;
                                v61 = v56->f0x4_32;
                                if (v61 != 0) {
                                    memcpy(v59, ((void *)(*(uint64_u *)(a6 + 8))), (uint64_t)v61 << 3);
                                    v56 = (struct s_142d2c1e0_35 *)a6;
                                }
                                v62 = v56->f0x8_64;
                                if (__builtin_expect(!!(v62 != 0), 0)) {
                                    sub_144d9c130(v62);
                                    v56 = (struct s_142d2c1e0_35 *)a6;
                                }
                                v56->f0x8_64 = (uint64_t)v59;
                                v56->f0x0_32 = v60;
                                v58 = v56->f0x4_32;
                            }
                            v56->f0x4_32 = v58 + 1;
                            *(ptr_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v58 << 3)) = v54;
                        }
                    }
                continue_b20:
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
        }
    }
    if (*(uint8_t *)local_68 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
    }
    return;
}

void sub_142d2c720(void *a1, uint128_t a2, struct s_142d2c720_2 *a3, void *a4, uint64_t a5)
{
    struct s_142d2c720_32 *v1;
    struct s_1407e7cc0_0 *v2;
    uint64_t v3, v4, v5, v7, v11, v14, v15, v18, v22;
    uint32_t v6, v9, v10, v17, v20, v21;
    void *v8, *v16, *v19;
    struct s_14173ee40_0 *v12;
    int32_t v13;
    uint8_t local_408[72];
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_368[808];

    v1 = (struct s_142d2c720_32 *)a5;
    local_3bc = 132;
    local_3c0 = 4;
    if (a3 == NULL) {
        v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        if (a4 == NULL) {
            local_398 = *(uint128_t *)a1;
            v3 = sub_1453e2820(v2, &local_398, a2, ((uint64_t)(local_368)), 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)), 0);
        } else {
            v3 = sub_142d2cc90(v2, a4, ((uint64_t)(local_368)), 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)));
        }
        if ((int32_t)v3 < 1) {
            return;
        }
        v4 = 0;
        do {
            v5 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_408 + (v4 << 3) + 160) - 1780))));
            if (v5 == 0) goto continue_b30;
            v6 = v1->f0x4_32;
            if (v6 != v1->f0x0_32) {
                v7 = v6;
                v8 = (void *)v1->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = v1->f0x4_32;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(v1->f0x8_64)), (uint64_t)v10 << 3);
                }
                v11 = v1->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v1->f0x8_64 = (uint64_t)v8;
                v1->f0x0_32 = v9;
                v7 = v1->f0x4_32;
            }
            v1->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        continue_b30:
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
    } else {
        v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        *(v256_u *)local_388 = *(v256_u *)(((char *)((void *)a3)) + 144);
        v13 = (uint32_t)sub_14173ee40(v12, local_388, local_368, 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)));
        if (v13 < 1) {
            return;
        }
        v14 = 0;
        do {
            v15 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_408 + (v14 << 3) + 160) - 1780))));
            if (v15 == 0) goto continue_b14;
            local_3b8 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_3b8, local_3a8);
            v16 = (void *)a3->f0x18_64;
            if (v16 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16, local_3a8)   == 0) goto continue_b14;
            v17 = v1->f0x4_32;
            if (v17 != v1->f0x0_32) {
                v18 = v17;
                v19 = (void *)v1->f0x8_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                v21 = v1->f0x4_32;
                if (v21 != 0) {
                    memcpy(v19, ((void *)(v1->f0x8_64)), (uint64_t)v21 << 3);
                }
                v22 = v1->f0x8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x8_64 = (uint64_t)v19;
                v1->f0x0_32 = v20;
                v18 = v1->f0x4_32;
            }
            v1->f0x4_32 = v18 + 1;
            *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v15;
        continue_b14:
            v14 = v14 + 1;
        } while ((uint32_t)v13 != v14);
    }
    return;
}

void sub_142d2c9f0(void *a1, uint128_t a2, struct s_142d2c9f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_142d2c9f0_32 *v1;
    struct s_1407e7cc0_0 *v2;
    uint64_t v3, v4, v5, v7, v11, v14, v15, v18, v22;
    uint32_t v6, v9, v10, v17, v20, v21;
    void *v8, *v16, *v19;
    struct s_14173ee40_0 *v12;
    int32_t v13;
    uint8_t local_408[72];
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_368[808];

    v1 = (struct s_142d2c9f0_32 *)a5;
    local_3bc = 64;
    local_3c0 = 16;
    if (a3 == NULL) {
        v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        if (a4 == NULL) {
            local_398 = *(uint128_t *)a1;
            v3 = sub_1453e2820(v2, &local_398, a2, ((uint64_t)(local_368)), 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)), 0);
        } else {
            v3 = sub_142d2cc90(v2, a4, ((uint64_t)(local_368)), 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)));
        }
        if ((int32_t)v3 < 1) {
            return;
        }
        v4 = 0;
        do {
            v5 = *(uint64_u *)(*(uint64_u *)(local_408 + (v4 << 3) + 160) - 32) & 0xfffffffffffffff0;
            if (v5 == 0) goto continue_b30;
            v6 = v1->f0x4_32;
            if (v6 != v1->f0x0_32) {
                v7 = v6;
                v8 = (void *)v1->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = v1->f0x4_32;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(v1->f0x8_64)), (uint64_t)v10 << 3);
                }
                v11 = v1->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v1->f0x8_64 = (uint64_t)v8;
                v1->f0x0_32 = v9;
                v7 = v1->f0x4_32;
            }
            v1->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        continue_b30:
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
    } else {
        v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        *(v256_u *)local_388 = *(v256_u *)(((char *)((void *)a3)) + 144);
        v13 = (uint32_t)sub_14173ee40(v12, local_388, local_368, 100, ((uint64_t)(&local_3bc)), ((uint64_t)(&local_3c0)));
        if (v13 < 1) {
            return;
        }
        v14 = 0;
        do {
            v15 = *(uint64_u *)(*(uint64_u *)(local_408 + (v14 << 3) + 160) - 32) & 0xfffffffffffffff0;
            if (v15 == 0) goto continue_b14;
            local_3b8 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_3b8, local_3a8);
            v16 = (void *)a3->f0x18_64;
            if (v16 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16, local_3a8)   == 0) goto continue_b14;
            v17 = v1->f0x4_32;
            if (v17 != v1->f0x0_32) {
                v18 = v17;
                v19 = (void *)v1->f0x8_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                v21 = v1->f0x4_32;
                if (v21 != 0) {
                    memcpy(v19, ((void *)(v1->f0x8_64)), (uint64_t)v21 << 3);
                }
                v22 = v1->f0x8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x8_64 = (uint64_t)v19;
                v1->f0x0_32 = v20;
                v18 = v1->f0x4_32;
            }
            v1->f0x4_32 = v18 + 1;
            *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v15;
        continue_b14:
            v14 = v14 + 1;
        } while ((uint32_t)v13 != v14);
    }
    return;
}

int32_t sub_142d2cc90(struct s_142d2cc90_0 *a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v6, v8, v10, v20, v21, v22, v30, v31, v32, v36;
    bool v4, v7, v12, v16;
    uint64_t v5, v23, v26, v27, v34, v38;
    int64_t v9, v11, v13, v14, v15;
    void *v17, *v18, *v35, *v37;
    uint128_t v19, v24, v28, v29, v39;
    int32_t v25, v33;
    uint8_t local_3328[80];
    uint128_t local_32d8;
    uint128_t local_32c8;
    uint128_t local_32b8;
    uint128_t local_32a8;
    uint128_t local_3298;
    uint128_t local_3288;
    uint128_t local_3278;
    uint128_t local_3268;
    uint128_t local_3258;
    uint64_t local_3248;

    __chkstk();
    v1 = a1->f0x58_32;
    *(uint64_u *)&local_3328[64] = a3;
    *(uint32_u *)&local_3328[76] = v1;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v9 = a1->f0x8_64;
                v10 = v8;
                while (v10 != 0) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b38;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = a1->f0x8_64;
                do {
                    local_3248 = v14;
                    for (; v14 <= 4294967295; v14 = local_3248) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_3248) != 0) goto L_b38;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_3248 != (uint64_t)v14);
            L_b38:
                v2 = v5;
            }
        }
    }
    v17 = (void *)a6;
    v18 = (void *)a5;
    VCALL(a2, 13)(a2, &local_32c8, &local_32d8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe63a0d71)   != 0) {
        local_3258 = *(uint128_t *)(((char *)(a2)) + 192);
        if ((uint8_t)sub_1423dc270(&local_3258) != 0) {
            v19 = local_32c8;
            v20 = *(uint32_u *)v18;
            v21 = *(uint32_u *)v17;
            local_3298 = local_32d8;
            local_3288 = v19;
            v22 = (uint32_t)sub_1451d2530(a1, ((struct s_140005a50_0 *)(&local_3288)), &local_3298, ((void *)(*(uint64_u *)&local_3328[64])), a4, v20, v21, 0);
            sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
            return v22;
        }
    }
    v23 = VCALL(a2, 1)(a2, 0x6d766374);
    v24 = local_32d8;
    if (__builtin_expect(!!((uint8_t)v23 != 0 && (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), v24)) == 0), 0)) {
        v25 = a1->f0x4c_32;
        if (v25 < 1) {
            v22 = 0;
            sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
            return v22;
        }
        v26 = 1;
        v22 = 0;
        do {
            v27 = v26 << 2;
            if ((*(uint32_u *)v18 & *(uint32_u *)(a1->f0x40_64 + v27 - 4)) == *(uint32_u *)v17) {
                v28 = *(uint32_u *)(a1->f0x18_64 + v27 - 4);
                local_32a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)*(uint32_u *)(a1->f0x20_64 + v27 - 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x28_64 + v27 - 4), 0, 1, 4, 3), v28, 0, 1, 2, 4);
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_32a8)   != 0), 0)) {
                    *(uint64_u *)(*(uint64_u *)&local_3328[64] + ((int64_t)(int32_t)v22 << 3)) = ((uint64_t)*(uint32_u *)(a1->f0x30_64 + v27 - 4) << 32) | *(uint32_u *)(a1->f0x38_64 + v27 - 4);
                    v22 = v22 + 1;
                }
            }
            if (__builtin_expect(!!(v26 >= (uint64_t)v25), 1)) {
                sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
                return v22;
            }
            v26 = v26 + 1;
        } while ((int32_t)v22 < a4);
        sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
        return v22;
    }
    v29 = local_32c8;
    v30 = *(uint32_u *)v18;
    v31 = *(uint32_u *)v17;
    local_3278 = v24;
    local_3268 = v29;
    v32 = (uint32_t)sub_1451d2530(a1, ((struct s_140005a50_0 *)(&local_3268)), &local_3278, &local_3248, 1600, v30, v31, 0);
    if (v32 == 0) {
        v22 = 0;
        sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
        return v22;
    }
    v33 = a1->f0x4c_32;
    v34 = 1;
    v22 = 0;
    do {
        v35 = *(ptr_u *)(local_3328 + (v34 << 3) + 216);
        v36 = *(uint16_u *)v35;
        if (v33 > (int32_t)(v36 >> 2)) {
            v37 = (void *)a1->f0x20_64;
            v38 = v36 & 0xfffffffc;
            v39 = *(uint32_u *)(a1->f0x18_64 + v38);
            local_32b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v39, (uint128_t)*(uint32_u *)(((char *)(v37)) + v38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x28_64 + v38), 0, 1, 4, 3), v39, 0, 1, 2, 4);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_32b8, v37)   != 0) {
                *(ptr_u *)(*(uint64_u *)&local_3328[64] + ((int64_t)(int32_t)v22 << 3)) = v35;
                v22 = v22 + 1;
            }
        }
        if (v34 >= v32) {
            sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
            return v22;
        }
        v34 = v34 + 1;
    } while ((int32_t)v22 < a4);
    sub_14241e170(a1, *(uint32_u *)&local_3328[76] == 0);
    return v22;
}

void *sub_142d2d040(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(ptr_u *)v1;
    return ((void *)(VTCALL(v2, 22)(v1, v2, a3)));
}

int8_t class_14636a4e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x5ac05185) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0x62a60362);
    }
    return v1;
}

uint64_t class_14636a4e0::vf53()
{
    uint32_t v1, v5, v9, v12, v13;
    struct s_142d2d0a0_32 *v2;
    uint64_t v3, v7, v8, v10, v16;
    struct s_142d2d0a0_33 *v4;
    void *v6, *v14, *v15;
    struct s_142d2d0a0_34 *v11;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = this->f0x10_32;
    v2 = (struct s_142d2d0a0_32 *)sub_142d2b6f0(((void *)(this->f0x8_64)));
    v3 = sub_142d2b920(this->f0x1c_32, ((void *)(this->f0x20_64)));
    if ((uint8_t)v3 == 0) {
        sub_140865e00(((struct s_1407c2e40_1 *)(local_50)), v2->f0x10_32);
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
        if (v4 == NULL) {
            v3 = (uint64_t)(this->f0x1c_32 != 0) * 3;
        } else {
            v5 = v4->f0x4_32;
            if (v5 == 0) {
                v3 = (uint64_t)(this->f0x1c_32 != 0) * 3;
            } else {
                v6 = (void *)v4->f0x8_64;
                local_5c = v1;
                v7 = (uint64_t)v5 << 2;
                *(uint64_u *)local_58 = 0;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 == 0x1ffff) goto continue_b12;
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) goto continue_b12;
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b12;
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) goto continue_b12;
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) goto continue_b12;
                    v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    if ((uint8_t)sub_142d2bd30(this->f0x1c_32, ((void *)(this->f0x20_64)), v15) == 0) {
                        ((void (*)(FD_ANYARGS))sub_142d2bda0)(this, v15,   &v16);
                        *(uint64_u *)local_58 = (v16 & 0xffffffffffffff00) | 1;
                    }
                continue_b12:
                    v8 = v8 + 4;
                } while (v7 != v8);
                if ((*(uint8_t *)local_58 & (local_5c != 0)) != 0) {
                    v3 = 2;
                } else {
                    v3 = (uint64_t)(this->f0x1c_32 != 0) * 3;
                }
            }
        }
        this->f0x10_32 = v3;
        if (*(uint8_t *)local_50 == 1) {
            v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
        }
    } else {
        this->f0x10_32 = 2;
    }
    return v3;
}

struct class_14636fb80 *sub_142d2d200(void)
{
    struct class_14636fb80 *v1;

    v1 = (struct class_14636fb80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_14636fb80 *)(v1))->ctor();
    }
    return v1;
}

struct class_14636a6e0 *class_14636fb80::vf1()
{
    struct class_14636a6e0 *v1;

    v1 = (struct class_14636a6e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a6e0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fb80__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xba829ff8 && a2 != 0xc413ee40) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0xbe261e9f);
    }
    return v1;
}

void *class_14636fb80__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc413ee40;
    return a2;
}

struct class_14636a6e0 *class_14636a6e0::ctor(struct class_14636fb80 *a2)
{
    ((struct class_14636a4e0 *)((struct class_14636a4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636a6e0_vtbl *)((void *)&g_14636a6e0));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636a6e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf49507b7 && a2 != 0x5ac05185) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0x62a60362);
    }
    return v1;
}

void *class_14636a6e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf49507b7;
    return a2;
}

void class_14636a6e0::vf53(struct s_1414f31a0_36 *a2)
{
    uint32_t v1, v12, v16, v20, v22, v23;
    struct s_142d2d310_32 *v2;
    struct s_1415059c0_0 *v3;
    struct s_142d2d310_33 *v4;
    uint64_t v5, v8, v10, v14, v18, v19;
    uint16_t v6;
    struct s_142d2d310_34 *v7, *v9;
    void *v11, *v17, *v24, *v25;
    struct s_142d2d310_35 *v13;
    struct s_142d2d310_36 *v15;
    struct s_142d2d310_37 *v21;
    uint8_t local_148[258];

    v1 = this->f0x10_32;
    this->f0x10_32 = 3;
    v2 = (struct s_142d2d310_32 *)sub_142d2d560(((void *)(this->f0x8_64)));
    if (__builtin_expect(!!((uint8_t)sub_142d2b920(this->f0x1c_32, ((void *)(this->f0x20_64))) == 0), 1)) {
        v3 = (struct s_1415059c0_0 *)a2->f0x30_64;
        v4 = (struct s_142d2d310_33 *)sub_143c99890(v3);
        if (v4 == NULL) {
            return;
        }
        v5 = sub_143c9a220(v3, a2->f0x504_32, v2->f0xc0_32);
        v6 = *(uint16_u *)&g_14ab76988;
        if (v6 != 0) {
            v7 = ((struct s_142d2d310_34 *)(*(ptr_u *)&g_14ab76980));
            v8 = v6;
            v9 = v7;
            do {
                v10 = v8 >> 1;
                v11 = ((char *)((void *)v9)) + (v10 << 4);
                v12 = *(uint32_u *)v11;
                v8 = v12 >= (uint32_t)v5 ? v10 : ~v10 + v8;
                v9 = (struct s_142d2d310_34 *)(v12 < (uint32_t)v5 ? (uint64_t)v11 + 16 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_32 == (uint32_t)v5) {
                v13 = (struct s_142d2d310_35 *)v9->f0x8_64;
                if (v13 != NULL) goto L_b10;
            }
        }
        v13 = (struct s_142d2d310_35 *)sub_144efb210(v4->f0x9c_32);
        if (v13 == NULL) {
            return;
        }
    L_b10:
        v14 = sub_14099e5d0(v13->f0x184_32);
        if (v14 == 0) {
            return;
        }
        v15 = (struct s_142d2d310_36 *)sub_141111d50(((void *)(v14)));
        v16 = v15->f0x4_32;
        if (v16 == 0) {
            return;
        }
        v17 = (void *)v15->f0x8_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(((char *)(v17)) + v19);
            if (v20 == 0x1ffff) goto continue_b22;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b22;
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) goto continue_b22;
            v25 = ((char *)(v24)) + v22 * v21->f0x8_32;
            if (v2->f0xc8_64 != 0) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v25);
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0xc8_64)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b22;
            }
            if ((uint8_t)sub_142d2bd30(this->f0x1c_32, ((void *)(this->f0x20_64)), v25) != 0) goto continue_b22;
            sub_142d2bdc0(((struct class_14636a4e0 *)(this)), ((struct s_1400016d0_33 *)(v25)));
            if (v1 != 0) {
                this->f0x10_32 = 2;
            }
        continue_b22:
            v19 = v19 + 8;
        } while (v18 != v19);
    } else {
        this->f0x10_32 = 2;
    }
    return;
}

void *sub_142d2d560(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xc413ee40)   != 0 ? a1 : NULL;
}
