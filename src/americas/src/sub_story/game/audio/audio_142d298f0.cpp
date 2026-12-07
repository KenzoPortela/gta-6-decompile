#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d298f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c370.h"
#include "americas/src/sub_story/game/audio/audio_141d04700.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_14636bba0 *class_14636fc70::vf1()
{
    struct class_14636bba0 *v1;

    v1 = (struct class_14636bba0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636bba0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fc70__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc50e01dd && a2 != 0x362e491) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fc70__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x362e491;
    return a2;
}

struct class_14636bba0 *class_14636bba0::ctor(struct class_14636fc70 *a2)
{
    ((struct class_14636b720 *)((struct class_14636b720 *)this))->ctor(a2);
    this->vt = ((struct class_14636bba0_vtbl *)((void *)&g_14636bba0));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636bba0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xee15315d && a2 != 0x2d0a93e9) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636bba0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2d0a93e9;
    return a2;
}

void class_14636bba0::vf53(uint64_t a2, struct s_142d299d0_2 *a3)
{
    struct s_142d299d0_32 *v1;
    struct s_142d299d0_2 *v2, *v4;
    uint32_t v3;
    void *v5, *v6;
    struct s_142d299d0_33 *v7;
    struct s_145302dc0_1 *v8;

    this->f0x10_32 = 3;
    v1 = (struct s_142d299d0_32 *)sub_142d29de0(((void *)(this->f0x8_64)));
    if (a3 == NULL) {
        this->f0x10_32 = 3;
    } else {
        v2 = (struct s_142d299d0_2 *)a3->f0x18_64;
        v4 = v2 == NULL ? a3 : v2;
        v3 = v1->f0xb0_32;
        v5 = (void *)sub_140504440(((void *)(v4->f0x48_64)), v4->f0x50_32, v3);
        if (v5 == NULL) {
            return;
        }
        v6 = *(ptr_u *)v5;
        v7 = (struct s_142d299d0_33 *)VTCALL(v6, 9)(v5, v6, v3);
        if (v7 == NULL) {
            return;
        }
        if (((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1) {
            v8 = (struct s_145302dc0_1 *)sub_1452c9e40(v7);
            if (v8 != NULL) {
                sub_141a7c310(((struct class_14636b4e0 *)(this)), v8); return;
            }
        }
        v8 = (struct s_145302dc0_1 *)sub_144de6230(v7->f0x9c_32);
        if (v8 != NULL) {
            sub_141a7c310(((struct class_14636b4e0 *)(this)), v8); return;
        }
    }
    return;
}

struct class_146371200 *class_14636bba0::vf54()
{
    struct s_142d29a70_32 *v1;
    struct class_146371200 *v2;
    void *v3;
    uint32_t v4, v5, v10, v11, v12, v15;
    struct s_142d29a70_33 *v6;
    uint64_t v7, v9;
    struct s_142d29a70_35 *v8;
    uint8_t v13;
    struct s_142d29a70_34 *v14;

    v1 = (struct s_142d29a70_32 *)sub_142d29de0(((void *)(this->f0x8_64)));
    v2 = (struct class_146371200 *)sub_144f97130(1008);
    if (v2 != NULL) {
        memset(v2, 0, 1008);
        v2->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 152) = 0;
        v2->f0xa8_32 = 0;
        *(v256_u *)&v2->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 280;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x158_32 = v256(0, 0, 0, 0);
        v2->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x188_16 = 0;
        v2->f0xb0_64 = (uint64_t)&g_1463710c0;
        v2->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 232) = 0;
        v2->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 256) = 0;
        v2->f0x128_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 328) = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0xe4_32 = 6;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v2)) + 536) = 0;
        v2->f0x228_32 = 0;
        v2->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 560) = 0;
        v2->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 752) = v256(0, 0, 0, 0);
        v2->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 808) = 0;
        v2->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 912) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 944) = 0;
        v2->f0x3c0_32 = 0x1ffff;
        v2->vt = ((struct class_146371200_vtbl *)((void *)&g_146371200));
        v2->f0x3e0_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 976) = 0;
    }
    this->vt->vf70(this, v2);
    v4 = v1->f0xb0_32;
    if (v2->f0x3e0_32 != v4) {
        v2->f0x3e0_32 = v4;
    }
    v5 = v2->f0x3c0_32;
    v6 = (struct s_142d29a70_33 *)this->f0x20_64;
    v7 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v5 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!(v9 == (uint64_t)v6), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v12 = 0x1ffff;
    } else {
        v13 = v6->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    v2->f0x3c0_32 = v12;
    return v2;
}

void *sub_142d29de0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x362e491)   != 0 ? a1 : NULL;
}

struct class_14636bba0 *class_146371200::vf1()
{
    struct class_14636bba0 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    struct s_142d29e10_32 *v4;
    struct s_145302dc0_1 *v5;
    uint8_t local_d8[180];

    ((struct class_14636fc70 *)((struct class_14636fc70 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint32_u *)&local_d8[176] = this->f0x3e0_32;
    v1 = (struct class_14636bba0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636bba0 *)(v1))->ctor(((struct class_14636fc70 *)(local_d8)));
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
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v8 = *(uint64_u *)&local_d8[32];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}
