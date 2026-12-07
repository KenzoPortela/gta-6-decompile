#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb84b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/text/text_141be7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe360.h"
#include "americas/src/sub_story/game/renderer/renderer_144115440.h"
#include "americas/src/sub_story/game/streaming/streaming_1441165a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

struct class_1465a8b30 *class_1465a8b30::ctor(uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465a8b30_vtbl *)((void *)&g_1465a8b30));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->f0x30_64 = 127;
    this->f0x38_64 = 127;
    this->f0x40_64 = ((uint64_t)(sub_145bb8730()));
    this->f0x48_32 = 0x40004;
    v1 = ((char *)((void *)this)) + 112;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_32 = 0xf0001;
    this->f0x84_16 = 257;
    *(v256_u *)(((char *)((void *)this)) + 166) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 134) = v256(0, 0, 0, 0);
    this->f0xc6_16 = 0;
    this->f0xc0_32 = 4;
    this->f0xe0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 360;
    this->f0x688_64 = 360;
    this->f0xc30_64 = 360;
    this->f0xf08_32 = 0;
    this->f0xf10_64 = 127;
    this->f0xf20_32 = 0;
    this->f0xf18_64 = 127;
    this->f0xf24_64 = 0xffffffffffffffff;
    this->f0xf2c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 3888) = v256(0, 0, 0, 0);
    this->f0xf50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3976) = v256(0, 0, 0, 0);
    this->f0xfa8_64 = 0;
    this->f0xfb0_32 = 0x40a00000;
    this->f0xfb4_16 = 256;
    this->f0xfb6_8 = 1;
    sub_145bb8910(((struct s_141dbe360_0 *)(((char *)((void *)this)) + 4024)), a2);
    sub_145bb8660(((struct s_140003fc0_0 *)(v1)), this->f0x82_16);
    v2 = sub_144f97130(32);
    if (v2 != 0) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    this->f0xf58_64 = v2;
    v3 = sub_144f97130(32);
    if (v3 != 0) {
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    }
    this->f0xf60_64 = v3;
    return this;
}

void sub_145bb8660(struct s_145bb8660_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v14;
    void *v7, *v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v3 = a2;
        v2 = a1->f0x8_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v5 = (v3 << 3) + (v3 << 4);
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = (void *)(v6 + 16);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    } else {
        if (a1->f0x0_32 >= a2) {
            v9 = v1;
        } else {
            sub_145bb8810(a1, a2);
            v9 = a1->f0x4_32;
        }
        if (v9 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v10 = v9;
        v11 = a2;
        v12 = (v10 << 3) + (v10 << 4);
        v13 = (void *)(a1->f0x8_64 + v12);
        v14 = (v11 << 3) + (v11 << 4) - v12;
        do {
            if (v13 != NULL) {
                *(uint32_u *)v13 = 0x1ffff;
                *(uint128_u *)(((char *)(v13)) + 8) = 0;
            }
            v13 = ((char *)(v13)) + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

struct s_145bb8730_16 *sub_145bb8730(void)
{
    struct s_145bb8730_16 *v1;

    v1 = (struct s_145bb8730_16 *)sub_144d9c140(8, 288);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0x1ffff;
        v1->f0x40_16 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = 0x1ffff;
        v1->f0x88_16 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_32 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        v1->f0xc0_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 176) = 0;
        v1->f0xc8_64 = 0x1ffff;
        v1->f0xd0_16 = 0;
        v1->f0xd8_64 = 0;
        v1->f0xe0_32 = 0;
        v1->f0xe8_64 = 0;
        v1->f0xf0_32 = 0;
        v1->f0x108_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 248) = 0;
        v1->f0x110_64 = 0x1ffff;
        v1->f0x118_16 = 0;
    }
    return v1;
}

void sub_145bb8810(struct s_145bb8810_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9, v12, v13;
    uint32_t v3;
    void *v4, *v10, *v11;
    struct s_1441165a0_0 *v6;
    struct s_1441165a0_1 *v7;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = (struct s_1441165a0_0 *)(v2 + 8);
        v7 = ((struct s_140058f30_0 *)(((char *)(v4)) + 8));
        v8 = v5;
        do {
            if ((uint64_t)v6 != 8) {
                *(uint32_u *)(((char *)((void *)v6)) - 8) = *(uint32_u *)(((char *)((void *)v7)) - 8);
                *(uint128_u *)v6 = 0;
                sub_1441165a0(v6, v7);
            }
            v6 = ((struct s_140058f30_0 *)(((char *)((void *)v6)) + 24));
            v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = ((char *)(v4)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_145bb8910_0 *sub_145bb8910(struct s_145bb8910_0 *a1, uint32_t a2)
{
    sub_145bb8a40(((struct s_140181130_2 *)(a1)));
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    sub_145bb8a20(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_16 = 0xffff;
    a1->f0x3a_16 = 0;
    a1->f0x3c_8 = 1;
    *(v256_u *)&a1->f0x80_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x40_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x90_32 = v256(0, 0, 0, 0);
    a1->f0xb8_64 = 0;
    a1->f0xb0_64 = 0x3f8000003f000000;
    a1->f0xc0_8 = 1;
    sub_141dbe360(a1, a2);
    a1->f0xb4_32 = 0x3f928c16;
    if (a1->f0x40_32 < a2) {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 64)), a2);
    }
    if (a1->f0x50_32 < a2) {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), a2);
    }
    if (a1->f0x60_32 < a2) {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), a2);
    }
    if (a1->f0x70_32 < a2) {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 112)), a2);
    }
    if (a1->f0x80_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 128)), a2);
    }
    if (a1->f0x90_32 < a2) {
        sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 144)), a2);
    }
    return a1;
}

struct s_145bb8a20_0 *sub_145bb8a20(struct s_145bb8a20_0 *a1)
{
    a1->f0x0_64 = 0x400000003d088889;
    a1->f0x8_64 = 0x19000043fa66666;
    return a1;
}

struct s_145bb8a40_0 *sub_145bb8a40(struct s_145bb8a40_0 *a1)
{
    a1->f0x0_64 = 0x3ca3d70a3f000000;
    a1->f0x8_64 = 0x643dcccccd;
    a1->f0x10_16 = 1;
    return a1;
}
