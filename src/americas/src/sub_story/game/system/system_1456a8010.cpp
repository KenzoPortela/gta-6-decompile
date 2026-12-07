#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a8010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/control/control_140bbae30.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/animation/animation_141bc99e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f697f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69830.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69890.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a34f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3500.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3510.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3520.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3530.h"
#include "americas/src/sub_story/game/script/script_1422b1e80.h"
#include "americas/src/sub_story/game/script/script_1422b2140.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/frontend/frontend_14257fc20.h"
#include "americas/src/sub_story/game/script/script_14257fc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_1456a8010(uint64_t a1, uint8_t a2)
{
    struct class_14619be70 *v1;
    struct class_14619c010 *v2;
    uint64_t v3, v4;
    uint8_t local_80[15];
    uint8_t local_71[89];

    if (a2 > 4) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct class_14619be70 *)sub_144f97130(2328);
        if (v1 != NULL) {
            ((struct class_14619bf40 *)((struct class_14619bf40 *)v1))->ctor();
        }
        break;
    case 1:
        v1 = (struct class_14619be70 *)sub_144f97130(1448);
        if (v1 != NULL) {
            ((struct class_14619c280 *)((struct class_14619c280 *)v1))->ctor();
        }
        break;
    case 2:
        v1 = (struct class_14619be70 *)sub_144f97130(2616);
        if (v1 != NULL) {
            ((struct class_14619c1b0 *)((struct class_14619c1b0 *)v1))->ctor();
        }
        break;
    case 3:
        v1 = (struct class_14619be70 *)sub_144f97130(1816);
        if (v1 != NULL) {
            ((struct class_14619be70 *)(v1))->ctor();
        }
        break;
    case 4:
        v2 = (struct class_14619c010 *)sub_144f97130(1536);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v3 != 0) {
            *(uint64_u *)v3 = a1;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_140bbae30;
        *(ptr_u *)&local_71[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_71[81] = (void *)sub_145955790;
        ((struct class_14619c010 *)(v2))->ctor(((struct s_14006be10_32 *)(local_80)));
        v4 = *(uint64_u *)&local_71[81];
        if (v4 != 0) {
            ((fn_t)v4)(v3);
        }
        return (uint64_t)v2 + 1152;
    default:
        __unreachable();
    }
    return v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 1152;
}

struct class_14619c280 *class_14619c280::ctor()
{
    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->ctor(0x3486025c, &g_1474f6b18);
    this->vt = ((struct class_14619c280_vtbl *)((void *)&g_14619c280));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c320));
    *(uint128_u *)(((char *)((void *)this)) + 1432) = 0;
    return this;
}

struct class_14619be70 *class_14619be70::ctor()
{
    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->ctor(0x4f901e43, &g_1474f6b08);
    this->vt = ((struct class_14619be70_vtbl *)((void *)&g_14619be70));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619bf10));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1432)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1624)));
    return this;
}

struct class_14619bf40 *class_14619bf40::ctor()
{
    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->ctor(0x14bebf49, &g_1474f6b0c);
    this->vt = ((struct class_14619bf40_vtbl *)((void *)&g_14619bf40));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619bfe0));
    sub_1456a86c0(((struct s_1456a86c0_0 *)(((char *)((void *)this)) + 1432)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2128)));
    this->f0x910_32 = 0xffffffff;
    sub_1456a8260();
    return this;
}

void sub_1456a8260(void)
{
    *(uint64_u *)&g_1474f6fa0 = ((uint64_u)(sub_140f3ae40(0xffffffff)));
    return;
}

struct class_14619c010 *class_14619c010::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1;

    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->ctor(0x28e64dfd, &g_1474f6b10);
    this->vt = ((struct class_14619c010_vtbl *)((void *)&g_14619c010));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c0b0));
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 1447) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    this->f0x5e8_64 = a2->f0x50_64;
    this->f0x5f0_64 = v1;
    this->f0x5f8_64 = a2->f0x60_64;
    return this;
}

void sub_1456a8300(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1471277cc;
    v3 = *(ptr_u *)&g_1471277d0;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_1471277d0 = v1;
    *(uint32_u *)&g_1471277c8 = a1;
    return;
}

void sub_1456a8360(struct s_1456a8360_0 *a1)
{
    struct s_1456a8360_32 *v1;
    uint64_t v2;

    v1 = (struct s_1456a8360_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0x8_64 = 0;
    return;
}

void class_14619bac0::vf2()
{
    sub_1401459c0(((struct class_146186550 *)(this)), 1, 254, ((struct class_146186550 *)(this)), 253, 0);
    sub_140144c70(((struct class_146186550 *)(this))); return;
}

int8_t sub_1456a83e0(struct s_1456a83e0_0 *a1, struct s_1456a83e0_1 *a2)
{
    void *v1, *v2, *v7;
    uint64_t v3, v4;
    int32_t v5, v6;
    uint32_t v8, v10;
    struct s_1456a83e0_38 *v9;

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 240) + 128) + 184);
    v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 240) + 128) + 184);
    if (v3 == v4) {
        v5 = a1->f0x24_32;
        sub_1456a8b70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((char *)(v1)) + (uint64_t)(uint32_t)v5 * 72, v2, ((char *)(v2)) + (uint64_t)a2->f0x24_32 * 72);
        v6 = a1->f0x24_32;
        if (v5 < v6) {
            v7 = (void *)a1->f0x28_64;
            v8 = v5;
            do {
                v9 = ((struct s_1456a83e0_38 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)v8 * 72)));
                v9->f0x150_64 = (uint64_t)a1;
                v9->f0x192_16 = v8;
                v10 = v8 + 1;
                v8 = v10;
            } while ((uint32_t)v6 != v8);
        }
    }
    return v3 == v4;
}

void sub_1456a8490(struct s_1456a8490_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v8;
    struct s_1456a8490_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint64_t)v1 << 4;
            v4 = (uint64_t)a2 << 4;
            do {
                CloseHandle(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v5 = v1;
        } else {
            sub_1456a8530(a1, a2);
            v5 = a1->f0x4_32;
        }
        if (v5 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v6 = (uint64_t)v5 << 4;
        v7 = (struct s_1456a8490_32 *)(a1->f0x8_64 + v6);
        v8 = ((uint64_t)a2 << 4) - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_32 = 0;
                v7->f0x8_64 = sub_1419ecd00();
            }
            v7 = ((struct s_140057970_32 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1456a8530(struct s_1456a8530_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = *(uint128_u *)(((char *)(v3)) + v5);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v7 = 0;
        do {
            CloseHandle(((void *)(*(uint64_u *)(((char *)(v3)) + v7 + 8))));
            v7 = v7 + 16;
        } while (v4 != v7);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1461867f0::vf2()
{
    struct s_1456a85d0_32 *v1;
    struct s_1456a85d0_33 *v2;
    uint64_t v3;

    v1 = ((struct s_1401482e0_43 *)(*(ptr_u *)&g_1493f3648));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x684_32 << 3)))), ((void *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x488_32 << 3)))), 1);
    v2 = ((struct s_1401482e0_43 *)(*(ptr_u *)&g_1493f3648));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x6a4_32 << 3)))), ((void *)(*(uint64_u *)(v2->f0x40_64 + ((uint64_t)v2->f0x488_32 << 3)))), 1);
    sub_1401459c0(((struct class_146186550 *)(this)), 1, 254, ((struct class_146186550 *)(this)), 1, 2);
    v3 = *(uint64_u *)&g_1493f3648;
    sub_1401459c0(((struct class_146186550 *)(this)), 1, 2, ((struct class_146186550 *)(v3)), 253, 0);
    sub_1401459c0(((struct class_146186550 *)(this)), 1, 254, ((struct class_146186550 *)(v3)), 253, 0);
    sub_1401459c0(((struct class_146186550 *)(this)), 5, 254, ((struct class_146186550 *)(*(uint64_u *)&g_14ab760a0)), 253, 0);
    sub_140144c70(((struct class_146186550 *)(this))); return;
}

struct s_1456a86c0_0 *sub_1456a86c0(struct s_1456a86c0_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2a_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    a1->f0x98_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 266) = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)&g_1462f2ed0;
    a1->f0x138_64 = (uint64_t)a1 + 320;
    a1->f0x130_64 = 4;
    a1->f0x164_32 = 0;
    a1->f0x168_64 = (uint64_t)a1 + 368;
    a1->f0x160_32 = 4;
    a1->f0x198_64 = (uint64_t)a1 + 416;
    a1->f0x190_64 = 4;
    a1->f0x1c8_64 = (uint64_t)a1 + 464;
    a1->f0x1c0_64 = 4;
    a1->f0x1f8_64 = (uint64_t)a1 + 512;
    a1->f0x1f0_64 = 4;
    a1->f0x228_64 = (uint64_t)a1 + 560;
    a1->f0x220_64 = 4;
    a1->f0x258_64 = (uint64_t)a1 + 608;
    a1->f0x250_64 = 4;
    a1->f0x288_64 = (uint64_t)a1 + 656;
    a1->f0x280_64 = 4;
    a1->f0x2b0_32 = 0xffffffff;
    return a1;
}

void class_146567010::vf14()
{
    struct s_1456a87f0_33 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13;
    struct s_1456a87f0_42 *v9;
    struct s_1456a87f0_43 *v11;
    void *v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_1456a87f0_33 *)(*(ptr_u *)(*(uint64_u *)&g_1499aad40 + 1088)));
    v2 = *(uint64_u *)(v1->f0x50_64 + 240);
    v3 = *(uint64_u *)(v1->f0xa8_64 + 240);
    v4 = *(uint64_u *)(v1->f0x38_64 + 240);
    v5 = *(uint64_u *)(v1->f0x90_64 + 240);
    v6 = *(uint64_u *)(v1->f0xb8_64 + 240);
    v7 = *(uint64_u *)(v1->f0x98_64 + 240);
    v8 = *(uint64_u *)(v1->f0xc0_64 + 240);
    v9 = (struct s_1456a87f0_42 *)this->f0x440_64;
    v10 = *(uint64_u *)(v1->f0xe0_64 + 240);
    v11 = (struct s_1456a87f0_43 *)v9->f0x378_64;
    local_50 = v10;
    v12 = v11->f0xf0_64;
    v13 = *(uint64_u *)(v9->f0x510_64 + 240);
    v14 = (void *)this->f0xb8_64;
    local_48 = v13;
    sub_1401467d0(v14, ((void *)(v4)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v2)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v5)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v3)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v7)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v6)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v8)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v10)), ((void *)(v12)));
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v13)), ((void *)(v12)));
    sub_140144140(((struct class_146186550 *)(this))); return;
}

struct class_14619c1b0 *class_14619c1b0::ctor()
{
    struct class_14619c1b0 *self = this;
    uint64_t v1, v2, v3, v4;

    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)self))->ctor(0x3d090e1f, &g_1474f6b14);
    self->vt = ((struct class_14619c1b0_vtbl *)((void *)&g_14619c1b0));
    self->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c250));
    *(uint128_u *)&self->f0x5e8_64 = 0;
    self->f0x5f8_64 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1536)));
    *(uint128_u *)&self->f0x710_64 = 0;
    self->f0x720_64 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1832)));
    *(uint128_u *)&self->f0x838_64 = 0;
    self->f0x848_64 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2128)));
    *(uint128_u *)&self->f0x960_64 = 0;
    self->f0x970_64 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2424)));
    v1 = self->f0x5f8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 1447) & 0xfffffffffffffff0);
    }
    self->f0x5e8_64 = (uint64_t)sub_140435530;
    self->f0x5f0_64 = (uint64_t)sub_140004380;
    self->f0x5f8_64 = (uint64_t)sub_140004380;
    v2 = self->f0x720_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)self + 1743) & 0xfffffffffffffff0, sub_140004380);
    }
    self->f0x710_64 = (uint64_t)sub_141f697f0;
    self->f0x718_64 = (uint64_t)sub_140004380;
    self->f0x720_64 = (uint64_t)sub_140004380;
    v3 = self->f0x848_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)self + 2039) & 0xfffffffffffffff0, sub_140004380);
    }
    self->f0x838_64 = (uint64_t)sub_141f69830;
    self->f0x840_64 = (uint64_t)sub_140004380;
    self->f0x848_64 = (uint64_t)sub_140004380;
    v4 = self->f0x970_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)self + 2335) & 0xfffffffffffffff0, sub_140004380);
    }
    self->f0x960_64 = (uint64_t)sub_141f69890;
    self->f0x968_64 = (uint64_t)sub_140004380;
    self->f0x970_64 = (uint64_t)sub_140004380;
    return self;
}

void sub_1456a8b70(struct s_1456a8b70_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v7, v10, v13, v31, v34, v50, v53, v60, v64, v72, v76;
    bool v2;
    uint64_t v3, v6, v11, v15, v16, v21, v23, v33, v36, v37, v38, v39, v52, v55, v56, v62, v66, v67, v68,
        v74, v78;
    void *v8, *v9, *v12, *v14, *v17, *v18, *v19, *v20, *v22, *v24, *v25, *v28, *v29, *v30, *v32, *v35,
        *v40, *v41, *v42, *v43, *v44, *v47, *v48, *v49, *v51, *v54, *v57, *v58, *v59, *v61, *v63, *v65,
        *v69, *v70, *v71, *v73, *v75, *v77;
    struct s_1456a8b70_32 *v26;
    struct s_1456a8b70_33 *v27;
    struct s_1456a8b70_34 *v45;
    struct s_1456a8b70_35 *v46;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 3) * -8198552921648689607;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v1 + v4;
    v6 = v3 + (uint64_t)v4 * 72;
    if (v5 > a1->f0x0_32) {
        sub_1419ce470(a1, v5);
    }
    if (v6 != (uint64_t)a2) {
        v7 = a1->f0x4_32;
        v8 = (void *)a1->f0x8_64;
        local_90 = (uint64_t)v8;
        local_98 = v7;
        v9 = ((char *)(v8)) + (uint64_t)v7 * 72;
        v10 = ((int64_t)((uint64_t)a2 - v3) >> 3) * -8198552921648689607;
        v11 = (uint64_t)v10 * 72;
        v12 = ((char *)(v8)) + v11;
        v13 = v7 - v10;
        if (v13 >= v1) {
            local_88 = v1;
            v14 = ((char *)(v9)) + (((-(uint64_t)v1 << 3) - v1) << 3);
            if (!v2) {
                v15 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
                local_80 = v15;
                v16 = 0;
                do {
                    v17 = ((char *)(v9)) + v16;
                    if (v17 != NULL) {
                        v18 = ((char *)(v14)) + v16;
                        v19 = ((char *)(v17)) + 8;
                        *(uint64_u *)v17 = *(uint64_u *)v18;
                        *(uint128_u *)v19 = 0;
                        sub_14586ff80(((struct s_140058f30_0 *)(v19)), ((struct s_140058f30_0 *)(((char *)(v18)) + 8)));
                        v20 = ((char *)(v17)) + 40;
                        *(uint128_u *)(((char *)(v17)) + 24) = *(uint128_u *)(((char *)(v18)) + 24);
                        *(uint128_u *)v20 = 0;
                        sub_14257fb80(((struct s_1419ce470_32 *)(v20)), ((struct s_1419ce470_32 *)(((char *)(v18)) + 40)));
                        *(uint16_u *)(((char *)(v17)) + 64) = *(uint16_u *)(((char *)(v18)) + 64);
                        *(uint64_u *)(((char *)(v17)) + 56) = *(uint64_u *)(((char *)(v18)) + 56);
                    }
                    v16 = v16 + 72;
                } while (v15 != v16);
            }
            if (v14 != v12) {
                v21 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 6);
                v22 = ((char *)(v8)) - (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6));
                v23 = v11 + (uint64_t)v1 * 72;
                do {
                    v24 = ((char *)(v22)) + v21;
                    v25 = ((char *)(v8)) + v21;
                    *(uint64_u *)(((char *)(v25)) - 72) = *(uint64_u *)(((char *)(v24)) - 72);
                    sub_14257fc20(((struct s_140058f30_0 *)(((char *)(v25)) - 64)), ((struct s_140058f30_0 *)(((char *)(v24)) - 64)));
                    *(uint128_u *)(((char *)(v25)) - 48) = *(uint128_u *)(((char *)(v24)) - 48);
                    sub_14257fc70(((struct s_1419ce470_32 *)(((char *)(v25)) - 32)), ((struct s_140058f30_0 *)(((char *)(v24)) - 32)));
                    v23 = v23 + 72;
                    *(uint64_u *)(((char *)(v25)) - 16) = *(uint64_u *)(((char *)(v24)) - 16);
                    *(uint16_u *)(((char *)(v25)) - 8) = *(uint16_u *)(((char *)(v24)) - 8);
                    v22 = ((char *)(v22)) - 72;
                    v8 = ((char *)(v8)) - 72;
                } while (v21 != v23);
            }
            if (a3 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + v1;
                return;
            }
            v26 = ((struct s_140de6b10_34 *)(((char *)(a3)) + 48));
            v27 = ((struct s_1419ce470_32 *)(((char *)(v12)) + 40));
            for (;;) {
                v28 = ((char *)((void *)v26)) - 48;
                v29 = ((char *)((void *)v27)) - 40;
                *(uint64_u *)v29 = *(uint64_u *)v28;
                if (v28 == v29) {
                    *(uint128_u *)(((char *)((void *)v27)) - 16) = *(uint128_u *)(((char *)((void *)v26)) - 24);
                } else {
                    v30 = ((char *)((void *)v27)) - 28;
                    *(uint32_u *)v30 = 0;
                    v31 = *(uint32_u *)(((char *)((void *)v26)) - 36);
                    if (v31 != 0) {
                        v32 = *(ptr_u *)(((char *)((void *)v26)) - 32);
                        v33 = (uint64_t)v31 << 3;
                        sub_1456a9260(((struct s_140058f30_0 *)(((char *)((void *)v27)) - 32)), v31);
                        memcpy(((void *)(*(uint64_u *)(((char *)((void *)v27)) - 24))), v32, v33);
                        *(uint32_u *)v30 = v31;
                    }
                    *(uint128_u *)(((char *)((void *)v27)) - 16) = *(uint128_u *)(((char *)((void *)v26)) - 24);
                    v27->f0x4_32 = 0;
                    v34 = *(uint32_u *)(((char *)((void *)v26)) - 4);
                    if (v34 != 0) {
                        v35 = (void *)v26->f0x0_64;
                        v36 = (uint64_t)v34 << 1;
                        sub_141bc99e0(v27, v34);
                        memcpy(((void *)(v27->f0x8_64)), v35, v36);
                        v27->f0x4_32 = v34;
                    }
                }
                v27->f0x18_16 = v26->f0x10_16;
                v27->f0x10_64 = v26->f0x8_64;
                if ((uint64_t)v26 + 24 != (uint64_t)a4) {
                    v26 = ((struct s_140de6b10_34 *)(((char *)((void *)v26)) + 72));
                    v27 = ((struct s_1419ce470_32 *)(((char *)((void *)v27)) + 72));
                } else {
                    break;
                }
            }
        } else {
            local_88 = v13;
            if (v10 != v7) {
                v37 = (uint64_t)v9 + (uint64_t)v1 * 72 + (((-(uint64_t)v13 << 3) - v13) << 3);
                v38 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 6) - (((uint64_t)v10 << 3) + ((uint64_t)v10 << 6));
                v39 = 0;
                do {
                    v40 = (void *)(v37 + v39);
                    if (v40 != NULL) {
                        v41 = ((char *)(v12)) + v39;
                        v42 = ((char *)(v40)) + 8;
                        *(uint64_u *)v40 = *(uint64_u *)v41;
                        *(uint128_u *)v42 = 0;
                        sub_14586ff80(((struct s_140058f30_0 *)(v42)), ((struct s_140058f30_0 *)(((char *)(v41)) + 8)));
                        v43 = ((char *)(v40)) + 40;
                        *(uint128_u *)(((char *)(v40)) + 24) = *(uint128_u *)(((char *)(v41)) + 24);
                        *(uint128_u *)v43 = 0;
                        sub_14257fb80(((struct s_1419ce470_32 *)(v43)), ((struct s_1419ce470_32 *)(((char *)(v41)) + 40)));
                        *(uint16_u *)(((char *)(v40)) + 64) = *(uint16_u *)(((char *)(v41)) + 64);
                        *(uint64_u *)(((char *)(v40)) + 56) = *(uint64_u *)(((char *)(v41)) + 56);
                    }
                    v39 = v39 + 72;
                } while (v38 != v39);
            }
            v44 = ((char *)(a3)) + (uint64_t)v13 * 72;
            local_80 = (uint64_t)v44;
            if (v7 != v10) {
                v45 = ((struct s_140de6b10_34 *)(((char *)(a3)) + 48));
                v46 = ((struct s_1419ce470_32 *)(((char *)(v12)) + 40));
                for (;;) {
                    v47 = ((char *)((void *)v45)) - 48;
                    v48 = ((char *)((void *)v46)) - 40;
                    *(uint64_u *)v48 = *(uint64_u *)v47;
                    if (v47 == v48) {
                        *(uint128_u *)(((char *)((void *)v46)) - 16) = *(uint128_u *)(((char *)((void *)v45)) - 24);
                    } else {
                        v49 = ((char *)((void *)v46)) - 28;
                        *(uint32_u *)v49 = 0;
                        v50 = *(uint32_u *)(((char *)((void *)v45)) - 36);
                        if (v50 != 0) {
                            v51 = *(ptr_u *)(((char *)((void *)v45)) - 32);
                            v52 = (uint64_t)v50 << 3;
                            local_98 = v52;
                            local_90 = (uint64_t)v51;
                            sub_1456a9260(((struct s_140058f30_0 *)(((char *)((void *)v46)) - 32)), v50);
                            memcpy(((void *)(*(uint64_u *)(((char *)((void *)v46)) - 24))), v51, v52);
                            *(uint32_u *)v49 = v50;
                        }
                        *(uint128_u *)(((char *)((void *)v46)) - 16) = *(uint128_u *)(((char *)((void *)v45)) - 24);
                        v46->f0x4_32 = 0;
                        v53 = *(uint32_u *)(((char *)((void *)v45)) - 4);
                        if (v53 != 0) {
                            v54 = (void *)v45->f0x0_64;
                            v55 = (uint64_t)v53 << 1;
                            local_98 = v55;
                            local_90 = (uint64_t)v54;
                            sub_141bc99e0(v46, v53);
                            memcpy(((void *)(v46->f0x8_64)), v54, v55);
                            v46->f0x4_32 = v53;
                        }
                    }
                    v46->f0x18_16 = v45->f0x10_16;
                    v46->f0x10_64 = v45->f0x8_64;
                    if ((uint64_t)v45 + 24 != (uint64_t)v44) {
                        v45 = ((struct s_140de6b10_34 *)(((char *)((void *)v45)) + 72));
                        v46 = ((struct s_1419ce470_32 *)(((char *)((void *)v46)) + 72));
                    } else {
                        break;
                    }
                }
            }
            if (v44 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + v1;
                return;
            }
            v56 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 6);
            for (;;) {
                v57 = ((char *)(v12)) + v56;
                if (v57 == NULL) goto continue_b29;
                v58 = ((char *)(a3)) + v56;
                *(uint64_u *)v57 = *(uint64_u *)v58;
                v59 = ((char *)(v57)) + 8;
                *(uint128_u *)v59 = 0;
                v60 = *(uint32_u *)(((char *)(v58)) + 12);
                if (v60 != 0) {
                    v61 = *(ptr_u *)(((char *)(v58)) + 16);
                    v62 = (uint64_t)v60 << 3;
                    sub_1456a9260(((struct s_140058f30_0 *)(v59)), v60);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v57)) + 16))), v61, v62);
                    *(uint32_u *)(((char *)(v57)) + 12) = v60;
                }
                *(uint128_u *)(((char *)(v57)) + 24) = *(uint128_u *)(((char *)(v58)) + 24);
                v63 = ((char *)(v57)) + 40;
                *(uint128_u *)v63 = 0;
                v64 = *(uint32_u *)(((char *)(v58)) + 44);
                if (v64 != 0) {
                    v65 = *(ptr_u *)(((char *)(v58)) + 48);
                    v66 = (uint64_t)v64 << 1;
                    sub_141bc99e0(((struct s_1419ce470_32 *)(v63)), v64);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v57)) + 48))), v65, v66);
                    *(uint32_u *)(((char *)(v57)) + 44) = v64;
                }
                *(uint16_u *)(((char *)(v57)) + 64) = *(uint16_u *)(((char *)(v58)) + 64);
                *(uint64_u *)(((char *)(v57)) + 56) = *(uint64_u *)(((char *)(v58)) + 56);
            continue_b29:
                if ((uint64_t)a3 + v56 + 72 != (uint64_t)a4) {
                    v12 = ((char *)(v12)) + 72;
                    a3 = ((char *)(a3)) + 72;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + v1;
            return;
        }
        v67 = (uint64_t)a1->f0x4_32 * 72 + a1->f0x8_64;
        v68 = 0;
        for (;;) {
            v69 = (void *)(v67 + v68);
            if (v69 == NULL) goto continue_b10;
            v70 = ((char *)(a3)) + v68;
            *(uint64_u *)v69 = *(uint64_u *)v70;
            v71 = ((char *)(v69)) + 8;
            *(uint128_u *)v71 = 0;
            v72 = *(uint32_u *)(((char *)(v70)) + 12);
            if (v72 != 0) {
                v73 = *(ptr_u *)(((char *)(v70)) + 16);
                v74 = (uint64_t)v72 << 3;
                sub_1456a9260(((struct s_140058f30_0 *)(v71)), v72);
                memcpy(((void *)(*(uint64_u *)(((char *)(v69)) + 16))), v73, v74);
                *(uint32_u *)(((char *)(v69)) + 12) = v72;
            }
            *(uint128_u *)(((char *)(v69)) + 24) = *(uint128_u *)(((char *)(v70)) + 24);
            v75 = ((char *)(v69)) + 40;
            *(uint128_u *)v75 = 0;
            v76 = *(uint32_u *)(((char *)(v70)) + 44);
            if (v76 != 0) {
                v77 = *(ptr_u *)(((char *)(v70)) + 48);
                v78 = (uint64_t)v76 << 1;
                sub_141bc99e0(((struct s_1419ce470_32 *)(v75)), v76);
                memcpy(((void *)(*(uint64_u *)(((char *)(v69)) + 48))), v77, v78);
                *(uint32_u *)(((char *)(v69)) + 44) = v76;
            }
            *(uint16_u *)(((char *)(v69)) + 64) = *(uint16_u *)(((char *)(v70)) + 64);
            *(uint64_u *)(((char *)(v69)) + 56) = *(uint64_u *)(((char *)(v70)) + 56);
        continue_b10:
            if ((uint64_t)a3 + v68 + 72 != (uint64_t)a4) {
                v68 = v68 + 72;
            } else {
                break;
            }
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + v1;
    return;
}
