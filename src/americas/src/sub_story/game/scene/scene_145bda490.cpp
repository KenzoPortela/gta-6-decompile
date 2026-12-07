#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bda490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146384d40 *class_146384d40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct s_145bda4c0_0 *sub_145bda4c0(struct s_145bda4c0_0 *a1)
{
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0x3fffff;
    a1->f0x5f_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0xffffffff;
    a1->f0x70_64 = 0xffffffff;
    a1->f0x84_8 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_8 = 0;
    a1->f0x90_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0x3fffff;
    a1->f0xdf_8 = 0;
    a1->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xffffffff;
    a1->f0xf0_64 = 0xffffffff;
    a1->f0x104_8 = 0;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_8 = 0;
    a1->f0x110_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0x3fffff;
    a1->f0x15f_8 = 0;
    a1->f0x158_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0xffffffff;
    a1->f0x170_64 = 0xffffffff;
    a1->f0x184_8 = 0;
    a1->f0x188_32 = 0xffffffff;
    a1->f0x18c_8 = 0;
    a1->f0x190_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    a1->f0x1c0_32 = 0x3fffff;
    a1->f0x1df_8 = 0;
    a1->f0x1d8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0xffffffff;
    a1->f0x1f0_64 = 0xffffffff;
    a1->f0x204_8 = 0;
    a1->f0x208_32 = 0xffffffff;
    a1->f0x20c_8 = 0;
    a1->f0x210_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    a1->f0x240_32 = 0x3fffff;
    a1->f0x25f_8 = 0;
    a1->f0x258_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0xffffffff;
    a1->f0x280_32 = 0;
    a1->f0x270_64 = 0xffffffff;
    return a1;
}

void class_146384d40::dtor()
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_146384d40_vtbl *)((void *)&g_146384d40));
    this->sub_145bda940();
    sub_145bda860(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3624)));
    v1 = this->f0xe30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xe30_64 = 0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 3592)));
    v2 = this->f0xe10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xe10_64 = 0;
    sub_145bda7b0(((struct s_141b6d560_0 *)(((char *)((void *)this)) + 3552)));
    sub_145bda740(((struct s_1414e9810_0 *)(((char *)((void *)this)) + 3536)));
    sub_141bbaa90(((struct s_141bbaa90_0 *)(((char *)((void *)this)) + 3464)));
    sub_141bbaa90(((struct s_141bbaa90_0 *)(((char *)((void *)this)) + 3336)));
    sub_141bbaa90(((struct s_141bbaa90_0 *)(((char *)((void *)this)) + 3208)));
    sub_141bbaa90(((struct s_141bbaa90_0 *)(((char *)((void *)this)) + 3080)));
    sub_141bbaa90(((struct s_141bbaa90_0 *)(((char *)((void *)this)) + 2952)));
    v3 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    return;
}

void sub_145bda740(struct s_145bda740_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_144e510e0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct class_1463708a0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145bda7b0(struct s_145bda7b0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint16_u *)(((char *)(v5)) + 4) = 0;
            *(uint8_t *)(((char *)(v5)) + 6) = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145bda860(struct s_145bda860_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 0xb190 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 12) = 0;
                v8 = ((char *)(v6)) - 8;
                v9 = *(ptr_u *)v8;
                if (__builtin_expect(!!(v6 != v9 && v9 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 16) = 64;
                *(uint64_u *)v8 = 0;
            continue_b8:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 2840;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 0xb190;
            v4 = ((char *)(v4)) + 0xb190;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void class_146384d40::sub_145bda940()
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v9;
    uint64_t v3, v4, v7, v11;
    struct s_144e510e0_0 *v10;

    this->sub_141dd4220();
    v1 = (void *)this->f0xde8_64;
    v2 = this->f0xde4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint16_u *)(((char *)(v5)) + 4) = 0;
            *(uint8_t *)(((char *)(v5)) + 6) = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0xde8_64;
    }
    this->f0xde4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xde8_64 = 0;
    this->f0xde0_32 = 0;
    v8 = (void *)this->f0xdd8_64;
    v9 = this->f0xdd4_32;
    if (v9 != 0) {
        v10 = ((struct class_1463708a0 *)(((char *)(v8)) + 8));
        v11 = (uint64_t)v9 * 56;
        do {
            sub_144e510e0(v10);
            v10 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 56));
            v11 = v11 - 56;
        } while (v11 != 0);
        v8 = (void *)this->f0xdd8_64;
    }
    this->f0xdd4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0xdd8_64 = 0;
    this->f0xdd0_32 = 0;
    return;
}
