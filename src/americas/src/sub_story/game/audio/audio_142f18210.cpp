#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f18210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141094180.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/audio/audio_1411d3080.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

struct class_14639e1d0 *sub_142f18210(void)
{
    struct class_14639e1d0 *v1;

    v1 = (struct class_14639e1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14639e1d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f18240(uint64_t a1, struct class_14639e1d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639e1d0 *)(a2))->ctor(); return;
}

struct class_14639e1d0 *class_14639e1d0::ctor()
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639e1d0_vtbl *)((void *)&g_14639e1d0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_14639e1d0 *class_14639e1d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14639e230 *class_14639e1d0::vf1()
{
    struct class_14639e230 *v1;

    sub_1412d09c0(((void *)(this->f0x10_64)), ((char *)((void *)this)) + 24, ((struct s_140123730_33 *)(((char *)((void *)this)) + 32)));
    v1 = (struct class_14639e230 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14639e230 *)(v1))->ctor(((struct class_14639bab0 *)(this)));
    }
    return v1;
}

struct class_14639e1d0 *class_14639e1d0::vf4()
{
    struct class_14639e1d0 *v1;

    v1 = (struct class_14639e1d0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14639e1d0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639e1d0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61088));
}

struct class_14639e1d0 *class_14639e1d0::ctor_2(struct class_14639e1d0 *a2)
{
    void *v1, *v3, *v7, *v9;
    uint64_t v2, v4, v5, v8;
    uint32_t v6, v10;

    this->f0x8_32 = a2->f0x8_32;
    this->vt = ((struct class_14639e1d0_vtbl *)((void *)&g_14639e1d0));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 2)(v1, a2, &g_14639e1d0);
    }
    this->f0x10_64 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    this->f0x18_64 = v4;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (a2->f0x28_16 == 0) {
        return this;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a2->f0x20_64 + (v5 << 3));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = VCALL(v7, 4)(v7);
            v6 = this->f0x28_16;
        }
        if ((uint16_t)v6 == this->f0x2a_16) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)this)) + 32)), (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
            v6 = this->f0x28_16;
        }
        v9 = (void *)this->f0x20_64;
        v10 = v6 + 1;
        v5 = v5 + 1;
        this->f0x28_16 = v10;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v6 << 3)) = v8;
        v6 = v10;
    } while (v5 < a2->f0x28_16);
    return this;
}

struct class_14639e230 *class_14639e230::ctor(struct class_14639bab0 *a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->ctor(((struct class_14639df10 *)(a2)));
    this->vt = ((struct class_14639e230_vtbl *)((void *)&g_14639e230));
    this->f0x30_32 = 0xffffffff;
    return this;
}

struct class_14639e230 *class_14639e230::deleting_dtor(uint32_t a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14639e230::vf5()
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf5();
    this->f0x30_32 = 0xffffffff;
    return;
}

int32_t class_14639e230::vf6()
{
    uint64_t v1, v2;
    void *v3;

    v1 = ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf6();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (this->f0x28_16 == 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3)   != 0) break;
        v2 = v2 + 1;
        if (v2 >= this->f0x28_16) {
            return v1;
        }
    }
    this->f0x30_32 = v2;
    this->vt->vf12__purecall(this);
    return v1;
}

uint64_t class_14639e230::vf46()
{
    return this->vt->vf52(this);
}

int32_t class_14639e230::vf47()
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf50__purecall)(this)   == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x30_32;
    }
    return v1;
}

uint64_t class_14639e230::vf48()
{
    return this->vt->vf47(this);
}

int8_t class_14639e230::vf50()
{
    return (int32_t)this->f0x30_32 > -1;
}

void class_14639e1d0::dtor()
{
    void *v1, *v2, *v7;
    uint16_t v3, v6;
    uint64_t v4, v5;

    this->vt = ((struct class_14639e1d0_vtbl *)((void *)&g_14639e1d0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x28_16;
    if (v3 == 0) {
        if (this->f0x2a_16 != 0) {
            v4 = this->f0x20_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(ptr_u *)(this->f0x20_64 + (v5 << 3));
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            v6 = this->f0x28_16;
        }
        v5 = v5 + 1;
    } while (v5 < v6);
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14639e170 *sub_142f185e0(void)
{
    struct class_14639e170 *v1;

    v1 = (struct class_14639e170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639e170 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f18610(uint64_t a1, struct class_14639e170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639e170 *)(a2))->ctor(); return;
}

struct class_14639e170 *class_14639e170::ctor()
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639e170_vtbl *)((void *)&g_14639e170));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14639e170 *class_14639e170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639e230 *class_14639e170::vf1()
{
    struct class_14639e230 *v1;

    v1 = (struct class_14639e230 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14639e230 *)(v1))->ctor(((struct class_14639bab0 *)(this)));
    }
    return v1;
}

struct class_14639e170 *class_14639e170::vf4()
{
    struct class_14639e170 *v1;

    v1 = (struct class_14639e170 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639e170 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639e170__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60fa8));
}

struct class_14639e170 *class_14639e170::ctor_2(struct class_14639e170 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    void *v3, *v5;

    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639e170_vtbl *)((void *)&g_14639e170));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (a2->f0x18_16 == 0) {
        return this;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2->f0x10_64 + (v1 << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = VCALL(v3, 4)(v3);
            v2 = this->f0x18_16;
        }
        if ((uint16_t)v2 == this->f0x1a_16) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)this)) + 16)), (uint64_t)(uint16_t)v2 + 16, (uint16_t)v2);
            v2 = this->f0x18_16;
        }
        v5 = (void *)this->f0x10_64;
        v6 = v2 + 1;
        v1 = v1 + 1;
        this->f0x18_16 = v6;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v2 << 3)) = v4;
        v2 = v6;
    } while (v1 < a2->f0x18_16);
    return this;
}

void class_14639e170::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    this->vt = ((struct class_14639e170_vtbl *)((void *)&g_14639e170));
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
    v3 = (void *)this->f0x10_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
