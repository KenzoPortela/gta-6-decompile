#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/control/control_141399810.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa970.h"
#include "americas/src/sub_story/game/camera/camera_141c82290.h"
#include "americas/src/sub_story/game/system/system_141c82300.h"
#include "americas/src/sub_story/game/system/system_141c82340.h"
#include "americas/src/sub_story/game/system/system_141c823c0.h"
#include "americas/src/sub_story/game/system/system_141c82440.h"
#include "americas/src/sub_story/game/audio/audio_141cbb8d0.h"
#include "americas/src/sub_story/game/task/ai_141cfc360.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"

int32_t class_146192030::vf1()
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x7c_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 != 2) {
            if (v1 == 1) {
                return this->sub_142233870(rdx);
            }
        } else {
            this->sub_145962d80(rdx, r8);
        }
    } else {
        this->sub_145962f90(rdx);
        v2 = 0;
    }
    return v2;
}

void class_146192030::sub_145962d80(uint64_t a2, uint64_t a3)
{
    this->sub_145962e70(a2, 1);
    this->f0x7c_8 = 3;
    return;
}

struct class_146192060 *class_146192060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

int8_t class_146194e20::vf1(struct class_1465b4a10 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x80_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_141c82290(a2, this->f0x8_32, v1);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
        v2 = this->f0x80_32;
    }
    v3 = sub_141c823c0(a2, this->f0x8_32, v2, ((struct s_1400056a0_0 *)(((char *)((void *)this)) + 16)));
    if ((uint32_t)v3 == 2) {
        return 0;
    }
    return 1;
}

struct class_146194e20 *class_146194e20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146194e20_vtbl *)((void *)&g_146194e20));
    sub_141c82300(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146192030::sub_145962e70(uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = this->vt->vf4(this);
    v2 = this->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(((uint64_t)this + 31) & 0xfffffffffffffff0, this->f0x8_32, this->f0x7d_8, (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a3 ^ 1)))); return;
    }
    return;
}

struct class_146192020 *class_146192020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146192020_vtbl *)((void *)&g_146192020));
    sub_144fefc30(((char *)((void *)this)) + 144);
    this->vt = ((struct class_146192020_vtbl *)((void *)&g_146194e20));
    sub_141c82300(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146192060::dtor()
{
    void *v1;

    this->vt = ((struct class_146192060_vtbl *)((void *)&g_146192060));
    sub_145963040(((struct class_146194e60 *)(((char *)((void *)this)) + 128)));
    v1 = ((char *)((void *)this)) + 144;
    this->f0x80_64 = (uint64_t)&g_146194e60;
    sub_1451c4240(((struct s_1408a0000_0 *)(v1)));
    sub_1451c4230(((struct s_1408a0000_0 *)(v1)));
    ((struct class_146192030 *)((struct class_146192030 *)this))->ctor(); return;
}

void class_146192030::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_146192030_vtbl *)((void *)&g_146192030));
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)this + 31) & 0xfffffffffffffff0); return;
    }
    return;
}

void class_146192030::sub_145962f90(uint64_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_145962ff0(this->f0x78_32) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, a2)   != 0) {
            if ((uint8_t)sub_1458e20f0(((struct class_146194e60 *)(this->vt->vf2__purecall(this)))) != 0) {
                this->f0x7c_8 = 1;
                return;
            }
        }
    }
    this->sub_145963000(); return;
}

int32_t sub_145962ff0(uint32_t a1)
{
    if (a1 < 4) {
        return sub_142894220();
    }
    return 0;
}

void class_146192030::sub_145963000()
{
    if (this->f0x7c_8 != 3) {
        this->sub_145963020();
        this->f0x7c_8 = 2;
    }
    return;
}

void class_146192030::sub_145963020()
{
    sub_145963040(((struct class_146194e60 *)(this->vt->vf2__purecall(this)))); return;
}

void sub_145963040(struct s_145963260_0 *a1)
{
    sub_145963260(a1); return;
}

void *class_146192060::vf2()
{
    return ((char *)((void *)this)) + 128;
}

int32_t class_146192020::vf1(struct s_141399810_0 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((char *)((void *)this)) + 144;
    sub_144f16940(v1, &local_2c);
    v2 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
    if ((~local_2c & 0xfffffff) == 0) {
        return v2;
    }
    if (__builtin_expect(!!(this->f0x94_8 != 0), 0)) {
        if ((this->f0x14_32 | this->f0x80_32) == 0) {
            return v2;
        }
        return ((struct class_146194e20 *)((struct class_146194e20 *)this))->vf1(((struct class_1465b4a10 *)(a2)));
    }
    if ((uint8_t)sub_144e7ac10(v1) != 0) {
        v3 = this->f0x8_32;
        sub_141cbb8d0(v3, &local_30);
        if ((uint32_t)sub_141c82340(a2, v3, local_30) != 2) {
            this->f0x94_8 = 1;
            if ((this->f0x14_32 | this->f0x80_32) == 0) {
                return v2;
            }
            return ((struct class_146194e20 *)((struct class_146194e20 *)this))->vf1(((struct class_1465b4a10 *)(a2)));
        }
    }
    return 0;
}

int8_t class_146192060::vf4(struct class_1465b4a10 *a2, uint8_t a3)
{
    uint128_t local_28;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        local_28 = 0;
        if ((uint8_t)sub_1422335c0(((struct class_146194e60 *)(((char *)((void *)this)) + 128)), ((uint64_t)(&local_28))) != 0) {
            sub_1441cb050(a2, this->f0x8_32, ((struct s_1441c8f30_1 *)(&local_28)));
            sub_142233760(((struct s_142233760_0 *)(&local_28)));
            return 1;
        }
        sub_142233760(((struct s_142233760_0 *)(&local_28)));
    }
    sub_145963180(a2, this->f0x8_32);
    return 0;
}

void sub_145963180(struct s_141ba5240_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_141ba5240(a1) == 0) {
        sub_1459631e0(((struct s_1415099e0_0 *)(sub_1459631d0(((char *)((void *)a1)) + 320, a2))));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_1459631d0(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 208;
}

void sub_1459631e0(struct s_141c82440_0 *a1)
{
    sub_145963200(((struct s_145963200_0 *)(((char *)((void *)a1)) + 8)));
    sub_141c82440(a1); return;
}

void sub_145963200(struct s_145963200_0 *a1)
{
    uint32_t v1;
    struct s_145963200_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (struct s_145963200_32 *)a1->f0x8_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    for (;;) {
        sub_140c10c20(v2);
        v4 = v2->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0x8_64 = 0;
        v2 = ((struct s_140c10c20_0 *)(((char *)((void *)v2)) + 24));
        if (v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_145963260(struct s_145963260_0 *a1)
{
    uint32_t v1, v4, v7;
    uint32_t v2, v5, v10;
    uint64_t v3, v6, v8, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ccc80)));
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80))); return;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)&g_1478ccd64 + 1;
    v4 = 1;
    v5 = v2;
    for (;;) {
        v6 = (int64_t)(int32_t)v3 * 715827883;
        if (*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)((uint32_t)v3 - ((uint32_t)(v6 >> 34) + (uint32_t)(v6 >> 63)) * 24) << 3)) == (uint64_t)a1) break;
        if (v5 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80))); return;
        }
        v3 = (uint32_t)v3 + 1;
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    if (v4 < v1) {
        do {
            v7 = v3 + 1;
            v8 = (int64_t)v7 * 715827883;
            v9 = (int64_t)(int32_t)v3 * 715827883;
            *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)((uint32_t)v3 - ((uint32_t)(v9 >> 34) + (uint32_t)(v9 >> 63)) * 24) << 3)) = *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v3 + ((uint32_t)(v8 >> 34) + (uint32_t)(v8 >> 63)) * 0xffffffe8 + 1) << 3));
            v3 = (uint32_t)v7;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    *(uint32_u *)&g_1478ccd68 = v2;
    v10 = *(uint32_u *)&g_1478ccd60;
    *(uint32_u *)&g_1478ccd60 = v10 != 0 ? v10 - 1 : 23;
    a1->f0x8_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80))); return;
}
