#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42790.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43760.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333860 *class_146333860::ctor()
{
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->ctor();
    this->vt = ((struct class_146333860_vtbl *)((void *)&g_146333860));
    this->f0xb0_64 = 0;
    this->f0xb8_8 = 0;
    sub_142b43bc0(((struct s_142b43bc0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0xb4_32 = 0xa59a96a5;
    return this;
}

struct s_142b43870_0 *sub_142b43870(struct s_142b43870_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 28)));
    a1->f0x14_32 = 0xadd23fff;
    return a1;
}

struct class_146333880 *class_146333880::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_146333880_vtbl *)((void *)&g_146333860));
    if (this->f0x112_16 != 0) {
        v1 = this->f0x108_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x102_16;
    if (v2 != 0) {
        v3 = (void *)this->f0xf8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (this->f0xf2_16 != 0) {
        v7 = this->f0xe8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_14659e650 *class_146333880__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5118));
}

void class_1463337e0::dtor()
{
    uint64_t v1, v3, v5, v6, v7, v8, v9;
    void *v2;
    uint16_t v4;

    this->vt = ((struct class_1463337e0_vtbl *)((void *)&g_1463337e0));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (void *)this->f0x88_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (this->f0xa2_16 != 0) {
        v3 = this->f0x98_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = this->f0x82_16;
    if (v4 != 0) {
        v5 = this->f0x78_64;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 0xfffffffffffffffd;
        v7 = 8;
        for (;;) {
            sub_142008360(((struct s_140817c70_0 *)(v5 + v7)));
            if (v6 + v7 != -16) {
                v7 = v7 + 24;
            } else {
                break;
            }
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x6a_16 != 0) {
        v8 = this->f0x60_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x52_16 != 0) {
        v9 = this->f0x48_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

struct class_14659e650 *class_1463337e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3d60));
}

struct class_146333860 *class_146333860::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_146333860_vtbl *)((void *)&g_146333860));
    if (this->f0x112_16 != 0) {
        v1 = this->f0x108_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x102_16;
    if (v2 != 0) {
        v3 = (void *)this->f0xf8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (this->f0xf2_16 != 0) {
        v7 = this->f0xe8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146333860__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4d20));
}

struct class_1463337e0 *class_1463337e0::ctor()
{
    this->vt = ((struct class_1463337e0_vtbl *)((void *)&g_1463337e0));
    this->f0x8_32 = 0;
    sub_142b43bf0(((struct s_140007b80_0 *)(((char *)((void *)this)) + 12)));
    this->f0x20_64 = 0;
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)this)) + 40)));
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x40_8 = 1;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x58_8 = 1;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x70_8 = 1;
    this->f0x88_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x90_8 = 1;
    this->f0xa8_8 = 0;
    return this;
}
