#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c370.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_14636f5e0::vf53(struct s_142d1ffc0_1 *a2, struct s_142d1ffc0_2 *a3)
{
    struct s_142d1ffc0_32 *v1;
    uint32_t v2, v8;
    struct s_142d1ffc0_2 *v3, *v4;
    void *v5, *v6;
    struct s_142d1ffc0_33 *v7;
    struct s_142d1ffc0_34 *v9;
    struct s_142d1ffc0_35 *v10;
    struct s_142d1ffc0_36 *v11;

    v1 = (struct s_142d1ffc0_32 *)sub_142d205e0(((void *)(this->f0x8_64)));
    if (this->f0x10_32 == 3) {
        return;
    }
    this->f0x10_32 = 3;
    if (a3 == NULL) {
        return;
    }
    v2 = v1->f0xb0_32;
    if (v2 != 0) {
        v3 = (struct s_142d1ffc0_2 *)a3->f0x18_64;
        v4 = v3 == NULL ? a3 : v3;
        v5 = (void *)sub_140504440(((void *)(v4->f0x48_64)), v4->f0x50_32, v2);
        if (v5 != NULL) {
            v6 = *(ptr_u *)v5;
            v7 = (struct s_142d1ffc0_33 *)VTCALL(v6, 7)(v5, v6, v2);
            if (v7 != NULL) goto L_b6;
        }
    }
    v7 = (struct s_142d1ffc0_33 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v7 == NULL) {
        return;
    }
L_b6:
    v8 = v7->f0x9c_32;
    if (v7->f0x30_8 != 3) {
        v9 = (struct s_142d1ffc0_34 *)sub_144de6230(v8);
    } else {
        v9 = (struct s_142d1ffc0_34 *)sub_144dd7510(v8);
        if (v9 != NULL) {
            sub_145302dc0(((char *)((void *)this)) + 32, v9); return;
        }
        v10 = (struct s_142d1ffc0_35 *)sub_144e63d10(v8);
        if (v10 == NULL) {
            return;
        }
        if ((v10->f0xb79_8 & 8) != 0) {
            v11 = (struct s_142d1ffc0_36 *)sub_1450021b0(v10->f0x688_64);
            if (v11 != NULL && v11->f0x30_8 == 2) {
                sub_145302dc0(((char *)((void *)this)) + 32, v11);
            }
        }
        v9 = (struct s_142d1ffc0_34 *)sub_1450021f0(v10->f0x234_32, v10->f0xb30_32);
    }
    if (v9 != NULL && v9->f0x30_8 == 2) {
        sub_145302dc0(((char *)((void *)this)) + 32, v9); return;
    }
    return;
}

struct class_1463711c0 *class_14636b720::vf54()
{
    struct class_1463711c0 *v1;
    void *v2;
    uint32_t v3, v8, v9, v10, v13;
    struct s_142d200e0_32 *v4;
    uint64_t v5, v7;
    struct s_142d200e0_34 *v6;
    uint8_t v11;
    struct s_142d200e0_33 *v12;

    v1 = (struct class_1463711c0 *)sub_144f97130(976);
    if (v1 != NULL) {
        memset(v1, 0, 976);
        v1->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v1)) + 128) = 0;
        v1->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 152) = 0;
        v1->f0xa8_32 = 0;
        *(v256_u *)&v1->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 184) = v256(0, 0, 0, 0);
        v2 = ((char *)((void *)v1)) + 280;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x158_32 = v256(0, 0, 0, 0);
        v1->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v1)) + 376) = 0;
        v1->f0x188_16 = 0;
        v1->f0xb0_64 = (uint64_t)&g_1463710c0;
        v1->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
        v1->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 256) = 0;
        v1->f0x128_32 = 0;
        *(uint128_u *)v2 = 0;
        v1->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = 0;
        v1->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 328) = 0;
        v1->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 352) = 0;
        v1->f0xe4_32 = 6;
        v1->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 400) = 0;
        v1->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 536) = 0;
        v1->f0x228_32 = 0;
        v1->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 560) = 0;
        v1->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 584) = 0;
        v1->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 608) = 0;
        v1->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 632) = 0;
        v1->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 656) = 0;
        v1->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 680) = 0;
        v1->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 704) = 0;
        v1->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 752) = v256(0, 0, 0, 0);
        v1->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 808) = 0;
        v1->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 832) = 0;
        v1->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 856) = 0;
        v1->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 880) = 0;
        v1->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 912) = 0;
        v1->vt = ((struct class_1463711c0_vtbl *)((void *)&g_1463711c0));
        *(uint128_u *)(((char *)((void *)v1)) + 944) = 0;
        v1->f0x3c0_32 = 0x1ffff;
    }
    this->vt->vf70(this, v1);
    v3 = v1->f0x3c0_32;
    v4 = (struct s_142d200e0_32 *)this->f0x20_64;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v3 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 == (uint64_t)v4), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v10 = 0x1ffff;
    } else {
        v11 = v4->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x3c0_32 = v10;
    return v1;
}

struct class_14636b720 *class_1463711c0::vf1()
{
    struct class_14636b720 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    struct s_142d20410_32 *v4;
    struct s_145302dc0_1 *v5;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_146371190;
    this->vt->vf2(this, local_c8);
    v1 = (struct class_14636b720 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636b720 *)(v1))->ctor(local_c8);
    }
    v2 = this->f0x3c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_145302dc0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), v5);
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v8 = *(uint64_u *)&local_b8[16];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}

int8_t class_14636b720__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xee15315d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *sub_142d20540(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xee15315d;
    return a2;
}

int8_t class_14636b720::vf36()
{
    struct s_142d20550_32 *v1;

    v1 = (struct s_142d20550_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x30_8 == 2;
}

struct class_14636b720 *class_146371190::vf1()
{
    struct class_14636b720 *v1;

    v1 = (struct class_14636b720 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636b720 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_146371190__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc50e01dd) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *sub_142d205c0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc50e01dd;
    return a2;
}

struct class_14659e650 *class_146371190__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a143b8));
}

void *sub_142d205e0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x6ffa18a2)   != 0 ? a1 : NULL;
}
