#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d26110.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1458199c0.h"

struct class_14636a4c8 *class_14636a2d0::vf54()
{
    struct s_142d26110_32 *v1;
    struct class_14636a4c8 *v2;
    uint32_t v3, v4;
    void *v5, *v8, *v11, *v12;
    uint64_t v6, v7, v10, v13;
    struct s_142d26110_33 *v9;

    v1 = (struct s_142d26110_32 *)sub_142d26250(((void *)(this->f0x8_64)));
    v2 = (struct class_14636a4c8 *)sub_144f97130(1432);
    if (v2 != NULL) {
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_14636a4c8_vtbl *)((void *)&g_14636a4c8));
        memset(((char *)((void *)v2)) + 80, 0, 1352);
        v2->f0x78_32 = 32;
        v2->f0x590_16 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1408) = 0;
        v2->f0x48_64 = (uint64_t)&g_146371020;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v2->f0x40_32 = v3;
    }
    v4 = this->f0x1c_32;
    if (v4 - 33 < 0xffffffe0) {
        return v2;
    }
    v5 = ((char *)((void *)v2)) + 136;
    v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        *(uint128_u *)(((char *)(v8)) + 9) = 0;
        *(uint128_u *)v8 = 0;
        *(ptr_u *)(((char *)(v8)) - 8) = (void *)&g_1463545f8;
        v7 = v7 + 40;
    } while (v6 != v7);
    v2->f0x7c_32 = v4;
    if (v4 == 0) {
        return v2;
    }
    v9 = ((struct s_140086830_43 *)(((char *)((void *)v2)) + 152));
    v10 = 0;
    do {
        v11 = (void *)v9->f0x0_64;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
            v9->f0x0_64 = 0;
        }
        v12 = *(ptr_u *)(this->f0x20_64 + (v10 << 3));
        v13 = VCALL(v12, 54)(v12);
        if (v9->f0x0_64 != v13) {
            v9->f0x0_64 = v13;
            v9->f0x8_8 = 0;
        }
        v10 = v10 + 1;
        v9 = ((struct s_140086830_43 *)(((char *)((void *)v9)) + 40));
    } while (v10 < this->f0x1c_32);
    return v2;
}

void *sub_142d26250(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xbe261e9f)   != 0 ? a1 : NULL;
}

struct class_146370fd0 *class_146370fd0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146370fd0_vtbl *)((void *)&g_146370fd0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    this->f0x30_64 = 32;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146370fd0__vf1_off1(struct s_142d262f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v9;
    void *v5, *v8, *v10;

    v1 = a1->f0x34_32;
    if (!(v1 >= a2)) {
        v7 = a2;
        v8 = ((char *)((void *)a1)) + 64;
        v9 = (v7 << 3) + (v7 << 5);
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            v10 = ((char *)(v8)) + v2;
            *(uint128_u *)(((char *)(v10)) + 9) = 0;
            *(uint128_u *)v10 = 0;
            *(ptr_u *)(((char *)(v10)) - 8) = (void *)&g_1463545f8;
            v2 = v2 + 40;
        } while (v9 != v2);
    } else {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 3) + (v3 << 5);
            v5 = ((char *)((void *)a1)) + v4 + 56;
            v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
        }
    }
    a1->f0x34_32 = a2;
    return v2;
}

uint64_t sub_142d26380(struct s_142d26380_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 56;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 32;
    return v2;
}

struct class_14636a4c8 *class_14636a4c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct class_14636a2d0 *class_14636a4c8::vf1()
{
    struct class_14636a2d0 *v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;
    uint8_t local_50[12];

    *(ptr_u *)local_50 = (void *)&g_146370ff0;
    *(uint32_u *)&local_50[8] = this->f0x40_32;
    v1 = (struct class_14636a2d0 *)sub_144f97130(40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14636a2d0 *)(v1))->ctor(local_50);
    }
    if (this->f0x7c_32 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 152;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b11;
        v5 = VCALL(v4, 1)(v4);
        if (v5 == 0) goto continue_b11;
        v6 = v1->f0x1c_32;
        if (v6 != v1->f0x18_32) {
            v7 = v6;
            v8 = (void *)v1->f0x20_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = v1->f0x1c_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v8, ((void *)(v1->f0x20_64)), (uint64_t)v10 << 3);
            }
            v11 = v1->f0x20_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v1->f0x20_64 = (uint64_t)v8;
            v1->f0x18_32 = v9;
            v7 = v1->f0x1c_32;
        }
        v1->f0x1c_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    continue_b11:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 40;
    } while (v3 < this->f0x7c_32);
    return v1;
}

int8_t class_146370ff0__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x1b4761f9) | (a2 == 0xbe261e9f);
}

void class_14636a4c8::dtor()
{
    uint32_t v1, v7;
    void *v2, *v6;
    uint64_t v3, v4, v5, v8;

    this->vt = ((struct class_14636a4c8_vtbl *)((void *)&g_14636a4c8));
    v1 = this->f0x7c_32;
    if (v1 == 0) {
        this->f0x48_64 = (uint64_t)&g_146370fd0;
    } else {
        v2 = ((char *)((void *)this)) + 128;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = (uint64_t)this + v4 + 152;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 40;
        } while (v3 != v4);
        v7 = this->f0x7c_32;
        this->f0x48_64 = (uint64_t)&g_146370fd0;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            do {
                VCALL(v2, 0)(v2, 0);
                v2 = ((char *)(v2)) + 40;
                v8 = v8 - 40;
            } while (v8 != 0);
        }
    }
    this->f0x78_64 = 32;
    return;
}
