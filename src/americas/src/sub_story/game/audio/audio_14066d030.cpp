#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14037f370.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/scene/scene_141fceda0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_14535ac20.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14066d030(struct s_144fc5850_0 *a1, void *a2, void *a3, struct s_14066d030_3 *a4)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;
    uint8_t local_198[332];

    v1 = a4->f0x0_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v2;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v1) break;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b7;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
    }
L_b7:
    if ((uint8_t)sub_144fc5850(a1, v3) != 0) {
        ((struct class_14633e640 *)((struct class_14633e640 *)local_198))->ctor(((struct s_14066d2e0_1 *)(a4)));
        *(uint32_u *)&local_198[88] = v3;
        *(uint32_u *)&local_198[328] = (uint32_t)sub_14066d100(v3, 0);
        sub_14535ac20(((struct class_14633e640 *)(local_198)), ((uint64_t)(a2)), ((uint64_t)(a3)));
        ((struct class_14633e640 *)((struct class_14633e640 *)local_198))->dtor();
    }
    return;
}

int32_t sub_14066d100(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_10;
    uint32_t local_c;

    local_c = a1;
    local_10 = a2;
    v1 = sub_144dd1920(&local_c, 4, 0);
    v2 = sub_144dd1920(&local_10, 4, (uint32_t)v1) * 9;
    return ((v2 >> 11) ^ v2) * 0x8001;
}

void class_14633e640::dtor()
{
    struct class_14633e640 *self = this;
    uint64_t v1, v2, v3, v4;

    self->vt = ((struct class_14633e640_vtbl *)((void *)&g_14633e640));
    self->f0x20_64 = (uint64_t)&g_14633e670;
    sub_14066d270(self);
    ((struct class_1466fe010 *)((struct class_1466fe010 *)((uint64_t)self + 168)))->dtor();
    if (__builtin_expect(!!(self->f0x6a_16 != 0), 0)) {
        v1 = self->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = self->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x3c_32 = 0;
    *(uint128_u *)&self->f0x48_64 = 0;
    v3 = self->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    self->f0x2c_32 = 0;
    v4 = self->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->vt = ((struct class_14633e640_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)self)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->dtor(); return;
}

void class_1466fe010::dtor()
{
    this->vt = ((struct class_1466fe010_vtbl *)((void *)&g_1466fe010));
    if (this->f0x58_64 != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 4, 36, 0xfe97b60b);
        __trap("bp");
    }
    return;
}

void sub_14066d270(struct class_14633e640 *a1)
{
    void *v1, *v2;

    sub_141276900(((struct s_140057af0_32 *)(a1)));
    sub_141fceda0(a1);
    v1 = ((char *)((void *)a1)) + 168;
    v2 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(v1)));
    if (v2 != NULL) {
        VCALL(v2, 18)(v2, v1);
    }
    sub_142c06e90(a1);
    if ((uint32_t)sub_140a613e0(a1) == 0) {
        return;
    }
    sub_14037f370(a1); return;
}

struct class_14633e640 *class_14633e640::ctor(struct s_14066d2e0_1 *a2)
{
    void *v1;
    struct s_14066d2e0_32 *v2;
    uint8_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_14066d2e0_33 *v4;
    uint32_t v5, v6;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_14633e640_vtbl *)((void *)&g_14633e640));
    this->f0x20_64 = (uint64_t)&g_14633e670;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_64 = 0xffffffff003fffff;
    this->f0x60_64 = 0;
    this->f0x68_16 = 0;
    this->f0x6a_16 = 0;
    this->f0x70_32 = 0;
    this->f0x74_32 = a2->f0x5c_32;
    this->f0x90_32 = 0;
    v1 = ((char *)((void *)this)) + 128;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_14066d2e0_32 *)a2->f0x48_64;
    this->f0x94_32 = 0x1ffff;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    } else {
        v6 = 0x1ffff;
    }
    this->f0x94_32 = v6;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0x1ffff;
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 184)));
    this->f0xd0_16 = 0;
    this->f0xd4_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0xffffffffffffffff;
    this->f0xf8_8 = 0;
    this->f0xd8_64 = (uint64_t)&g_1466fe130;
    this->f0xb0_64 = (uint64_t)&g_1466fe0d0;
    this->f0x100_64 = 0;
    this->f0xa8_64 = (uint64_t)&g_14633fba0;
    this->f0x108_64 = (uint64_t)this;
    this->f0x110_64 = 0;
    this->f0x118_32 = a2->f0x50_32;
    this->f0x11c_32 = a2->f0x54_32;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    this->f0x130_32 = a2->f0x58_32;
    this->f0x134_32 = a2->f0x40_32;
    this->f0x138_32 = 0;
    this->f0x13c_8 = a2->f0x20_8;
    this->f0x13d_8 = a2->f0x21_8;
    this->f0x13e_8 = 0;
    this->f0x140_32 = a2->f0x74_32;
    v7 = (this->f0x144_8 & 0xfe) | a2->f0x60_8;
    this->f0x144_8 = v7;
    v8 = (v7 & 0xfd) | (a2->f0x61_8 << 1);
    this->f0x144_8 = v8;
    v9 = (v8 & 0xc3) | (a2->f0x62_8 << 2);
    this->f0x144_8 = v9;
    this->f0x144_8 = (v9 & 7) | (a2->f0x63_8 << 6) | 0x80;
    v10 = (this->f0x145_8 & 0xfe) | a2->f0x67_8;
    this->f0x145_8 = v10;
    v11 = (v10 & 0xfd) | (a2->f0x68_8 << 1);
    this->f0x145_8 = v11;
    v12 = (v11 & 0xfb) | (a2->f0x69_8 << 2);
    this->f0x145_8 = v12;
    v13 = (v12 & 0xf7) | (a2->f0x6a_8 << 3);
    this->f0x145_8 = v13;
    v14 = (v13 & 0xcf) | (a2->f0x6b_8 << 4);
    this->f0x145_8 = v14;
    v15 = (v14 & 0x9f) | (a2->f0x64_8 << 6);
    this->f0x145_8 = v15;
    this->f0x145_8 = (v15 & 0x5f) | (a2->f0x65_8 << 7);
    v16 = (this->f0x146_8 & 0xfe) | a2->f0x66_8;
    this->f0x146_8 = v16;
    v17 = (v16 & 0xfd) | (a2->f0x6c_8 << 1);
    this->f0x146_8 = v17;
    v18 = (v17 & 0xfb) | (a2->f0x6d_8 << 2);
    this->f0x146_8 = v18;
    v19 = (v18 & 0xf7) | (a2->f0x6e_8 << 3);
    this->f0x146_8 = v19;
    v20 = (v19 & 0xef) | (uint8_t)(a2->f0x6e_8 == 0 ? 0 : (uint32_t)(uint8_t)(a2->f0x70_8 << 4));
    this->f0x146_8 = v20;
    this->f0x146_8 = (v20 & 0x9f) | (a2->f0x6f_8 << 5);
    this->f0x148_32 = 0;
    this->f0x14c_8 = this->f0x14c_8 & 0x80;
    this->f0x168_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x15d_64 = 0;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)v1, 0, 1, 2, 7);
    sub_14066d620(this);
    return this;
}

void sub_14066d620(struct class_14633e640 *a1)
{
    a1->f0x14c_8 = (a1->f0x14c_8 & 0x80) | 0x1b;
    a1->f0x150_32 = *(uint32_u *)&g_14abbef40 + 0xea60;
    return;
}
