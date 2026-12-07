#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0440.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_143ed03d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465607d8 *sub_143ed0440(void)
{
    struct class_1465607d8 *v1;

    v1 = (struct class_1465607d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_1465607d8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0470(uint64_t a1, struct class_1465607d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465607d8 *)(a2))->ctor(); return;
}

struct class_1465607d8 *class_1465607d8::ctor()
{
    ((struct class_14655f518 *)((struct class_14655f518 *)this))->ctor();
    this->vt = ((struct class_1465607d8_vtbl *)((void *)&g_1465607d8));
    this->f0x80_64 = (uint64_t)&g_1465607c8;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    return this;
}

struct class_14659e650 *class_1465607c8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d0a8));
}

struct class_1465607d8 *class_1465607d8::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v8;
    uint32_t v2, v6, v9;
    uint64_t v3, v4, v7, v10;

    this->vt = ((struct class_1465607d8_vtbl *)((void *)&g_1465607d8));
    v1 = (void *)this->f0xb8_64;
    v2 = this->f0xb4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v5 = (void *)this->f0x98_64;
    v6 = this->f0x94_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 40;
            v7 = v7 - 40;
        } while (v7 != 0);
        v5 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->vt = ((struct class_1465607d8_vtbl *)((void *)&g_14655f518));
    v8 = (void *)this->f0x70_64;
    v9 = this->f0x6c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)this + 80)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_14659e650 *class_1465607d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d8d0));
}

struct class_14655f528 *sub_143ed0670(void)
{
    struct class_14655f528 *v1;

    v1 = (struct class_14655f528 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14655f528 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed06a0(uint64_t a1, struct class_14655f528 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f528 *)(a2))->ctor(); return;
}

struct class_14655f528 *class_14655f528::ctor()
{
    ((struct class_14655f518 *)((struct class_14655f518 *)this))->ctor();
    this->vt = ((struct class_14655f528_vtbl *)((void *)&g_14655f528));
    this->f0x80_8 = 0;
    return this;
}

struct class_14655f528 *class_14655f528::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14655f528_vtbl *)((void *)&g_14655f518));
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)this + 80)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_14659e650 *class_14655f528__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d6a8));
}

struct class_14655f518 *sub_143ed0780(void)
{
    struct class_14655f518 *v1;

    v1 = (struct class_14655f518 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14655f518 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed07b0(uint64_t a1, struct class_14655f518 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f518 *)(a2))->ctor(); return;
}

struct class_14655f508 *sub_143ed07c0(void)
{
    struct class_14655f508 *v1;

    v1 = (struct class_14655f508 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f508_vtbl *)((void *)&g_14655f508));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_143ed0800(uint64_t a1, struct class_14655f508 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655f508_vtbl *)((void *)&g_14655f508));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_14655f508 *class_14655f508::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14655f508__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d4c8));
}

void class_14655f508::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_14655f508_vtbl *)((void *)&g_14655f508));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14655f4f8 *sub_143ed08d0(void)
{
    struct class_14655f4f8 *v1;

    v1 = (struct class_14655f4f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14655f4f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0900(uint64_t a1, struct class_14655f4f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f4f8 *)(a2))->ctor(); return;
}

struct class_14655f4f8 *class_14655f4f8::ctor()
{
    this->vt = ((struct class_14655f4f8_vtbl *)((void *)&g_14655f4f8));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 80)), 0, 0);
    this->f0x60_64 = (uint64_t)&g_1465607c8;
    this->f0x68_64 = 0;
    return this;
}

struct class_14655f4f8 *class_14655f4f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14659e650 *class_14655f4f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d3c8));
}

void class_14655f4f8::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5, v8, v9, v12;
    void *v4, *v6, *v10;
    uint32_t v7, v11;

    this->vt = ((struct class_14655f4f8_vtbl *)((void *)&g_14655f4f8));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 80)));
    this->f0x44_32 = 0;
    v5 = this->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v6 = (void *)this->f0x38_64;
    v7 = this->f0x34_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        v6 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (this->f0x2a_16 != 0) {
        v9 = this->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v10 = (void *)this->f0x10_64;
    v11 = this->f0xc_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 4;
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
        v10 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1465607c8 *sub_143ed0ae0(void)
{
    struct class_1465607c8 *v1;

    v1 = (struct class_1465607c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465607c8_vtbl *)((void *)&g_1465607c8));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_143ed0b10(uint64_t a1, struct class_1465607c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465607c8_vtbl *)((void *)&g_1465607c8));
        a2->f0x8_64 = 0;
    }
    return;
}
