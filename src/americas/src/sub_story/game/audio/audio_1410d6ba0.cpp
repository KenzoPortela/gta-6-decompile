#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f30.h"
#include "americas/src/sub_story/game/text/text_14042a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/script/script_14074be30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dec0.h"
#include "americas/src/sub_story/game/physics/physics_1416b5b50.h"
#include "americas/src/sub_story/game/system/system_142013b50.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1433140d0.h"
#include "americas/src/sub_story/game/camera/camera_144d96c00.h"
#include "americas/src/sub_story/game/camera/camera_144d96c10.h"
#include "americas/src/sub_story/game/camera/camera_144d96c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145739ba0.h"
#include "americas/src/sub_story/game/script/script_14573b4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"
#include "americas/src/sub_story/game/vfx/vfx_145d522b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda1b0.h"

struct class_1463f11e0 *class_1463f11e0::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463f11e0_vtbl *)((void *)&g_1463f11e0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), 0xc6f6a787, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 296)), 0xc6f6a787, a3, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 312)), 0xb72095e7, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 328)), 0xb72095e7, a3, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 344)), 0xa53d61fe, a3, 0xd609028b);
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 34, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 35, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1840 *class_1463f1840::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    ((struct class_1463f1800 *)((struct class_1463f1800 *)this))->ctor(a2, 0xd609028b, a3);
    this->vt = ((struct class_1463f1840_vtbl *)((void *)&g_1463f1840));
    return this;
}

struct class_1463f1880 *class_1463f1880::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    ((struct class_1463f1800 *)((struct class_1463f1800 *)this))->ctor(a2, 0x1bc9157f, a3);
    this->vt = ((struct class_1463f1880_vtbl *)((void *)&g_1463f1880));
    return this;
}

struct class_1463f1670 *class_1463f1670::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1463f1620 *)((struct class_1463f1620 *)this))->ctor(a2, a3, ((uint64_t)(&g_1463f11c4)), ((uint64_t)(&g_1463f11c8)), a4, a5, 0xffffffff, a6, 0xffffffff);
    this->vt = ((struct class_1463f1670_vtbl *)((void *)&g_1463f1670));
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    local_20 = 0;
    sub_14573b4c0(this, &local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f1620 *class_1463f1620::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5;
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1620_vtbl *)((void *)&g_1463f1620));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x51871bc9, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x712fecd6, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xcee93e37, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x55060a7a, a3, 0xd609028b);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 104) = v1;
    this->f0x78_32 = v5;
    this->f0x7c_32 = v4;
    this->f0x80_32 = v3;
    this->f0x84_32 = v2;
    local_60 = 0;
    sub_14573b4c0(this, &local_60);
    local_68 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_68)));
    return this;
}

void class_1463efe40::sub_1410d6f50(void *a2)
{
    uint16_t v1, v6;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v5, v8, v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = this->f0x18_16;
    v2 = (void *)this->f0x10_64;
    if (v1 == this->f0x1a_16) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3 + 128);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x1a_16 = v1 + 16;
        this->f0x10_64 = (uint64_t)v4;
        v5 = this->f0x18_16;
        v2 = v4;
    } else {
        v5 = v1;
    }
    this->f0x18_16 = v5 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v5 << 3)) = a2;
    v6 = this->f0x28_16;
    v7 = (void *)this->f0x20_64;
    if (v6 == this->f0x2a_16) {
        v8 = (uint64_t)v6 + 16;
        v9 = (void *)sub_144d9c140(1, v8);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v9, v7, v6);
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x2a_16 = v8;
        this->f0x20_64 = (uint64_t)v9;
        v10 = this->f0x28_16;
        v7 = v9;
    } else {
        v10 = v6;
    }
    this->f0x28_16 = v10 + 1;
    *(uint8_t *)(((char *)(v7)) + (uint16_t)v10) = 1;
    return;
}

struct class_1463f0f00 *sub_1410d7070(struct class_1463f0f00 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda1b0;
    return a1;
}

struct class_1463f0f00 *sub_1410d7080(struct class_1463f0f00 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda1a0;
    return a1;
}

struct class_1463f1a40 *class_1463f1a40::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t local_38;
    uint64_t local_30;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1a40_vtbl *)((void *)&g_1463f1a40));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x9752184e, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x52bc41fa, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xbac2b791, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x6a749120, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x5a6c39d, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0x2be39f79, a3, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), 0xbcb81c29, a3, 0xd609028b);
    this->f0x80_32 = 0;
    this->f0x84_32 = a4;
    local_30 = 0;
    ((void * (*)(FD_ANYARGS))sub_140e14270)(this, sub_14330fd90, &local_30, 139);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_140e14270(this, ((uint64_t)(sub_1416b5b50)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_38)));
    local_30 = 0;
    this->sub_144d96c20(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_38)));
    local_30 = 0;
    this->sub_144d96c10(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 42, ((uint64_t)(&local_38)));
    local_30 = 0;
    this->sub_144d96c00(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 43, ((uint64_t)(&local_38)));
    return this;
}

struct class_1463f0400 *sub_1410d7270(struct class_1463f0400 *a1, struct s_14573a380_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_50[12];
    uint8_t local_44[12];

    v1 = a5;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x18a68431, v1, 0xd609028b);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), a4, v1, 0xd609028b);
    ((struct class_1463f0400 *)(a1))->ctor(a2, a3, ((struct s_14001b020_1 *)(local_50)), ((uint64_t)(local_44)));
    return a1;
}

struct class_1463efda0 *class_1463efda0::ctor(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3, uint32_t a4)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463efda0_vtbl *)((void *)&g_1463efda0));
    this->f0x10_32 = a4;
    sub_1410d7370(((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 20)), a3);
    local_28 = 0;
    this->sub_1410d7360(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a4, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463efda0 *class_1463efda0::sub_1410d7360(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142013b50;
    return this;
}

struct s_1410d73b0_0 *sub_1410d7370(struct s_1410d73b0_0 *a1, struct s_1410d7370_1 *a2)
{
    uint8_t local_18[12];

    *(uint128_u *)a1 = 0;
    *(uint32_u *)&local_18[8] = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    sub_1410d73b0(a1, ((struct s_14001b020_1 *)(local_18)));
    return a1;
}

void sub_1410d73b0(struct s_1410d73b0_0 *a1, struct s_1410d73b0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = v1;
    a1->f0xc_32 = 0xffffffff;
    return;
}

void sub_1410d73d0(void *a1, struct s_1410d7410_1 *a2, int64_t a3, uint64_t a4)
{
    sub_1410d7410(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)), a2, a3, ((uint64_t)(a1)), a4);
    return;
}

struct class_1463f0180 *sub_1410d7400(struct class_1463f0180 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d522b0;
    return a1;
}

void sub_1410d7410(struct class_1463f1b30 *a1, struct s_1410d7410_1 *a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1410d7410_32 *v1;
    uint32_t v2, v6, v10;
    void *v3, *v4, *v7, *v9, *v11;
    uint64_t v5, v8, v12;
    uint8_t local_60[40];

    if (a3 == 0 || a3 > 240 || a2 == NULL) {
        return;
    }
    v1 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a3 << 4) + 1264));
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x8_64;
        v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        do {
            v5 = *(uint64_u *)v3;
            v6 = v1->f0x4_32;
            if (v6 != 0) {
                v7 = (void *)v1->f0x8_64;
                v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                do {
                    if (*(uint64_u *)v7 == v5) goto continue_b10;
                    v7 = ((char *)(v7)) + 40;
                    v8 = v8 - 40;
                } while (v8 != 0);
            }
            *(v256_u *)&local_60[8] = v256(0, 0, 0, 0);
            *(uint64_u *)local_60 = v5;
            sub_14149dec0(v1, ((struct s_140001830_35 *)(local_60)));
            v7 = (void *)(v1->f0x8_64 + (uint64_t)v1->f0x4_32 * 40 - 40);
            sub_14149e020(((struct s_140058f30_0 *)(&local_60[24])));
        continue_b10:
            v1 = ((struct s_140003fc0_0 *)(((char *)(v7)) + 24));
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
    }
    v9 = (void *)a5;
    v10 = v1->f0x4_32;
    if (v10 != 0) {
        v11 = (void *)v1->f0x8_64;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
        do {
            if (*(uint64_u *)v11 == a4) {
                *(uint128_u *)(((char *)(v11)) + 8) = *(uint128_u *)v9;
                return;
            }
            v11 = ((char *)(v11)) + 40;
            v12 = v12 - 40;
        } while (v12 != 0);
    }
    *(uint128_u *)&local_60[24] = 0;
    *(uint64_u *)local_60 = a4;
    *(uint128_u *)&local_60[8] = *(uint128_u *)v9;
    sub_14149dec0(v1, ((struct s_140001830_35 *)(local_60)));
    sub_14149e020(((struct s_140058f30_0 *)(&local_60[24])));
    return;
}

struct class_1463f03c0 *class_1463f03c0::ctor(uint8_t a2, struct s_14001b020_1 *a3, uint64_t x1)
{
    uint8_t local_20[12];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2);
    this->vt = ((struct class_1463f03c0_vtbl *)((void *)&g_1463f03c0));
    *(uint64_u *)local_20 = a3->f0x0_64;
    *(uint32_u *)&local_20[8] = a3->f0x8_32;
    sub_1410d75a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), ((struct s_14001b020_1 *)(local_20)));
    return this;
}

struct s_1410d75a0_0 *sub_1410d75a0(struct s_1410d75a0_0 *a1, struct s_1410d75a0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = v1;
    a1->f0xc_32 = 0xffffffff;
    return a1;
}

struct class_1463efe40 *class_1463efe40::ctor(uint8_t a2)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_8 = 0;
    return this;
}

struct s_1410d75f0_0 *sub_1410d75f0(struct s_1410d75f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_1401807d0(a1, a2, a3, a4);
    a1->f0xc_32 = 0xffffffff;
    return a1;
}

void sub_1410d7610(struct s_1410d7610_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 != NULL && a2 != 0), 0)) {
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return;
}

struct s_1410d7620_0 *sub_1410d7620(struct s_1410d7620_0 *a1, void *a2, struct s_1410d7620_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_8 = a4;
    if (__builtin_expect(!!(a2 != NULL && a3 != NULL), 0)) {
        v1 = a3->f0x4_32;
        if (v1 == a3->f0x0_32) {
            v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            sub_145761eb0(a3, v2);
            v3 = a3->f0x4_32;
        } else {
            v3 = v1;
        }
        v4 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return a1;
}

void class_1463efe40::sub_1410d76a0(void *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    void *v3, *v6;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 == this->f0x1a_16), 0)) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 16)), (uint64_t)v1 + 16, v1);
        v2 = this->f0x18_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x10_64;
    this->f0x18_16 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = a2;
    v4 = this->f0x28_16;
    if (__builtin_expect(!!(v4 == this->f0x2a_16), 0)) {
        sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 32)), (uint64_t)v4 + 16, v4);
        v5 = this->f0x28_16;
    } else {
        v5 = v4;
    }
    v6 = (void *)this->f0x20_64;
    this->f0x28_16 = v5 + 1;
    *(uint8_t *)(((char *)(v6)) + (uint16_t)v5) = 0;
    return;
}

struct class_1463efde0 *class_1463efde0::ctor(uint8_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint32_t local_3c;

    v1 = ((char *)((void *)this)) + 20;
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463efde0_vtbl *)((void *)&g_1463efde0));
    this->f0x10_32 = 0;
    sub_140438820(v1);
    v2 = ((char *)((void *)this)) + 36;
    sub_140438820(v2);
    v3 = ((char *)((void *)this)) + 52;
    sub_140438820(v3);
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    sub_1408490d0(&local_3c);
    v4 = local_3c;
    sub_143307240(((struct s_1401807d0_0 *)(v1)), 0x8e6ea1b9, a3, v4);
    sub_143307240(((struct s_1401807d0_0 *)(v2)), 0x8f8b4b2d, a3, v4);
    sub_143307240(((struct s_1401807d0_0 *)(v3)), 0xdd5c4a71, a3, v4);
    return this;
}

void sub_1410d77e0(struct s_1410d77e0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t local_50;
    uint64_t local_48;

    if (a4 != 0) {
        sub_145832320(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 72)), a1->f0x52_16 + a4, a1->f0x50_16);
    }
    v1 = 0;
    do {
        v2 = a1->f0x50_16;
        v3 = *(uint32_u *)(((char *)(a3)) + (v1 << 2));
        v4 = (void *)a1->f0x48_64;
        a1->f0x50_16 = v2 + 1;
        *(uint32_u *)(((char *)(v4)) + ((uint64_t)v2 << 2)) = v3;
        local_48 = 0;
        sub_1410d7880(a1, &local_48);
        local_50 = (uint64_t)a1;
        sub_1410d73d0(a1, ((struct s_1401f45a0_32 *)(*(uint64_u *)a2)), v3, ((uint64_t)(&local_50)));
        v1 = v1 + 1;
    } while (a4 != v1);
    return;
}

void *sub_1410d7880(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1413fe380;
    return a1;
}

struct class_1463f0240 *class_1463f0240::ctor(uint8_t a2, uint32_t a3)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463f0240_vtbl *)((void *)&g_1463f0240));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), a3, 0x812c088e, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), a3, 0x7498bc76, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), a3, 0x3b8f078a, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), a3, 0x8059c6ef, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), a3, 0x11ca4541, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), a3, 0x98787966, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), a3, 0xad7b8c13, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 128)), a3, 0xa49e591c, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 144)), a3, 0x6ffa9dd3, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 160)), a3, 0x64dadad, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 176)), a3, 0xbfd1f25b, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 192)), a3, 0x4a7f0e41, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 208)), a3, 0x7bc82328, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 224)), a3, 0x16e8faec, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 240)), a3, 0x856288d6, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 256)), a3, 0x186b4155, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 272)), a3, 0xe13e7922, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 288)), a3, 0xe1a072e3, 0);
    return this;
}

struct class_1463f0340 *class_1463f0340::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0340_vtbl *)((void *)&g_1463f0340));
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x9752184e, a3, 0);
    this->f0x44_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x9752184e, a3, 0x994edfe1);
    this->f0x54_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x993c7b64, a3, 0);
    this->f0x64_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x993c7b64, a3, 0x994edfe1);
    this->f0x74_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x52bc41fa, a3, 0);
    this->f0x84_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0x52bc41fa, a3, 0x994edfe1);
    this->f0x94_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0xbac2b791, a3, 0);
    this->f0xa4_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0xbcb81c29, a3, 0);
    this->f0xb8_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 188)), 0x151386ec, a3, 0);
    this->f0xc8_64 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 208)), 0x151386ec, a3, 0x994edfe1);
    this->f0xdc_64 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 228)), 0xc278b779, a3, 0);
    this->f0xf4_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 248)), 0xc17af4b3, a3, 0);
    this->f0x104_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 264)), 0xc17af4b3, a3, 0x994edfe1);
    this->f0x114_32 = 0;
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 35, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_30)));
    return this;
}
