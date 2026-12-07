#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d26720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c370.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/task/ai_142d26600.h"
#include "americas/src/sub_story/game/vfx/vfx_142d26690.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_14636d660 *class_14636d660::ctor(void *a2)
{
    ((struct class_14636d420 *)((struct class_14636d420 *)this))->ctor(a2);
    this->vt = ((struct class_14636d660_vtbl *)((void *)&g_14636d660));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

struct class_14636d420 *class_14636d420::ctor(void *a2)
{
    ((struct class_14636b720 *)((struct class_14636b720 *)this))->ctor(a2);
    this->vt = ((struct class_14636d420_vtbl *)((void *)&g_14636d420));
    return this;
}

struct class_14636d660 *class_14636d660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_14636d660__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9ac38c36 && a2 != 0x9c8ab05c && a2 != 0xee15315d) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636d660__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9ac38c36;
    return a2;
}

void *sub_142d267e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9c8ab05c;
    return a2;
}

struct class_14636d660 *class_14636d660::vf4()
{
    struct class_14636d660 *v1;
    void *v2;

    v1 = (struct class_14636d660 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636d660 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xb86de8de)   != 0 ? (uint64_t)v2 : 0)));
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), ((struct s_1400016d0_33 *)(this->f0x20_64)));
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = *(uint128_u *)(((char *)((void *)this)) + 40);
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}

void *sub_142d26870(void *a1, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 40);
    return a2;
}

struct class_1463712e0 *class_14636d660::vf54()
{
    struct class_1463712e0 *v1;
    void *v2;
    uint32_t v3, v8, v9, v10, v13;
    struct s_142d26880_32 *v4;
    uint64_t v5, v7;
    struct s_142d26880_34 *v6;
    uint8_t v11;
    struct s_142d26880_33 *v12;

    v1 = (struct class_1463712e0 *)sub_144f97130(1072);
    if (v1 != NULL) {
        memset(v1, 0, 1072);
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
        *(uint128_u *)(((char *)((void *)v1)) + 944) = 0;
        v1->f0x3c0_32 = 0x1ffff;
        v1->vt = ((struct class_1463712e0_vtbl *)((void *)&g_1463712e0));
        v1->f0x3e0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 976) = 0;
        v1->f0x3f8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1000) = 0;
        v1->f0x410_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1024) = 0;
        v1->f0x428_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1048) = 0;
    }
    this->vt->vf70(this, v1);
    v3 = v1->f0x3c0_32;
    v4 = (struct s_142d26880_32 *)this->f0x20_64;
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
    if (__builtin_expect(!!(v7 != (uint64_t)v4), 0)) {
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v10 = 0x1ffff;
        } else {
            v11 = v4->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        v1->f0x3c0_32 = v10;
    }
    v1->f0x3e0_32 = this->f0x28_32;
    v1->f0x3f8_32 = this->f0x2c_32;
    v1->f0x410_32 = this->f0x30_32;
    v1->f0x428_32 = this->f0x34_32;
    return v1;
}

struct class_1463711e0 *sub_142d26c10(struct class_1463711e0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1463711e0_vtbl *)((void *)&g_1463711e0));
    a1->f0x50_64 = (uint64_t)&g_1463710b0;
    a1->f0xb0_64 = (uint64_t)&g_1461f6a70;
    a1->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48, &g_1461f6a70, &g_1463710b0);
    }
    return a1;
}

struct class_14636d660 *class_1463712e0::vf1()
{
    struct class_14636d660 *v1;
    uint32_t v2, v6, v7, v8, v9, v10;
    uint64_t v3, v11;
    struct s_142d26c60_32 *v4;
    struct s_145302dc0_1 *v5;
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1463712b0;
    this->vt->vf2(this, local_c8);
    v1 = (struct class_14636d660 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14636d660 *)(v1))->ctor(local_c8);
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
    v10 = this->f0x428_32;
    v8 = this->f0x410_32;
    v9 = this->f0x3f8_32;
    v1->f0x28_32 = this->f0x3e0_32;
    v1->f0x2c_32 = v9;
    v1->f0x30_32 = v8;
    v1->f0x34_32 = v10;
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v11 = *(uint64_u *)&local_b8[16];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return v1;
}

void class_14636d660::dtor()
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_14636d660_vtbl *)((void *)&g_14636d660));
    v1 = this->f0x20_64;
    if (v1 == 0) {
        this->vt = ((struct class_14636d660_vtbl *)((void *)&g_14636b720));
    } else {
        sub_1436d7260(((struct s_142ee00f0_0 *)(*(uint64_u *)&g_14a9b3e18)), 2, v1);
        v2 = (struct s_1450cb0e0_0 *)this->f0x20_64;
        this->vt = ((struct class_14636d660_vtbl *)((void *)&g_14636b720));
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)this)) + 32);
        }
    }
    this->f0x20_64 = 0;
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->dtor(); return;
}

int8_t class_14636d420__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9c8ab05c && a2 != 0xee15315d) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

struct class_146371040 *sub_142d26e30(void)
{
    struct class_146371040 *v1;

    v1 = (struct class_146371040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700(((struct s_1418b7700_0 *)(((char *)((void *)v1)) + 16)));
        v1->f0xa0_32 = 0;
        v1->vt = ((struct class_146371040_vtbl *)((void *)&g_146371040));
    }
    return v1;
}

void sub_142d26e80(uint64_t a1, struct class_146371040 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        sub_1418b7700(((struct s_1418b7700_0 *)(((char *)((void *)a2)) + 16)));
        a2->f0xa0_32 = 0;
        a2->vt = ((struct class_146371040_vtbl *)((void *)&g_146371040));
    }
    return;
}

struct class_14636d420 *class_146371040::vf1()
{
    struct class_14636d420 *v1;

    v1 = (struct class_14636d420 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636d420 *)(v1))->ctor(this);
    }
    return v1;
}
