#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1420.h"
#include "americas/src/sub_story/game/stats/stats_1404f1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_1419bd3c0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/animation/animation_141db8310.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3dc0.h"
#include "americas/src/sub_story/game/network/network_1440398b0.h"
#include "americas/src/sub_story/game/network/network_144039cb0.h"
#include "americas/src/sub_story/game/network/network_144039d80.h"
#include "americas/src/sub_story/game/network/network_144039fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a2e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/stats/stats_1457f8330.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbad0.h"

struct class_146568df0 *class_146568df0::ctor(struct class_14658fcd0 *a2)
{
    struct class_146568df0 *self = this;
    void *v1, *v2;
    v256_t v3;
    uint64_t v4;
    uint8_t local_60[68];

    ((struct class_1466315c0 *)((struct class_1466315c0 *)self))->ctor_2(a2);
    v1 = ((char *)((void *)self)) + 4560;
    self->vt = ((struct class_146568df0_vtbl *)((void *)&g_146590010));
    self->f0x10_64 = (uint64_t)&g_146590390;
    ((struct class_14656b7d0 *)((struct class_14656b7d0 *)v1))->ctor(self);
    v2 = ((char *)((void *)self)) + 4688;
    ((struct class_14656b7a0 *)((struct class_14656b7a0 *)v2))->ctor(self);
    *(v256_u *)(((char *)((void *)self)) + 0x9b70) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9b88) = v256(0, 0, 0, 0);
    sub_1457f73c0(((struct class_1466315c0 *)(self)), ((struct s_141d4ac70_1 *)(v1)));
    sub_1457f73c0(((struct class_1466315c0 *)(self)), ((struct s_141d4ac70_1 *)(v2)));
    v3 = *(v256_t *)&g_14617a040;
    self->vt = ((struct class_146568df0_vtbl *)((void *)&g_146568df0));
    self->f0x10_64 = (uint64_t)&g_146569170;
    self->f0x9bb0_64 = 0;
    v4 = *(uint64_u *)&g_14abcc310;
    *(v256_u *)local_60 = v3;
    *(uint64_u *)&local_60[32] = 0x200000;
    *(uint64_u *)&local_60[40] = 0x40000;
    *(uint64_u *)&local_60[48] = 0x500000018;
    *(uint64_u *)&local_60[56] = 0x400000002000;
    *(uint32_u *)&local_60[64] = 6144;
    ((struct class_14656a460 *)((struct class_14656a460 *)((uint64_t)self + 0x9bb8)))->ctor(((struct class_14663bde0 *)(v4)), ((struct s_140001830_35 *)(local_60)));
    ((struct class_14658da40 *)((struct class_14658da40 *)((uint64_t)self + 0x9de0)))->ctor();
    self->f0x9e90_64 = 0;
    self->f0x9f00_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x9ea0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9ec0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9ee0) = v256(0, 0, 0, 0);
    self->f0x9e98_64 = (uint64_t)&g_14658ff80;
    self->f0x9f08_64 = 0;
    self->f0x9f10_8 = 0;
    self->f0x9f7b_8 = 255;
    ((struct class_146568d70 *)((struct class_146568d70 *)((uint64_t)self + 0x9f80)))->ctor();
    ((struct class_146568d90 *)((struct class_146568d90 *)((uint64_t)self + 0x9fa0)))->ctor();
    self->f0x9fe0_64 = (uint64_t)&g_14658ffb0;
    ((struct class_146568d70 *)((struct class_146568d70 *)&self->f0xa000_64))->ctor();
    self->f0xa000_64 = (uint64_t)&g_14658ffd0;
    ((struct class_146568d90 *)((struct class_146568d90 *)&self->f0xa030_64))->ctor();
    self->f0xa030_64 = (uint64_t)&g_14658fff0;
    ((struct class_146568db0 *)((struct class_146568db0 *)((uint64_t)self + 0xa080)))->ctor();
    ((struct class_146568dd0 *)((struct class_146568dd0 *)((uint64_t)self + 0xa0c0)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 0x9f52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9f12) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9f32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x9f5b) = v256(0, 0, 0, 0);
    return self;
}

struct class_146568dd0 *class_146568dd0::ctor()
{
    this->vt = ((struct class_146568dd0_vtbl *)((void *)&g_146568dd0));
    return this;
}

struct class_146568d70 *class_146568d70::ctor()
{
    this->vt = ((struct class_146568d70_vtbl *)((void *)&g_146568d70));
    this->f0x8_64 = 0;
    this->f0x1c_32 = 0x3f000000;
    return this;
}

struct class_146568d90 *class_146568d90::ctor()
{
    this->vt = ((struct class_146568d90_vtbl *)((void *)&g_146568d90));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x24_32 = 0x3f000000;
    return this;
}

void sub_1457f73c0(struct class_1466315c0 *a1, struct s_1457f73c0_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a2->f0x8_64 == 0 || a2->f0x10_64 == 0) {
            a2->f0x8_64 = a1->f0x150_64;
            a2->f0x10_64 = (uint64_t)a1 + 328;
            *(ptr_u *)(a1->f0x150_64 + 16) = a2;
            a1->f0x150_64 = (uint64_t)a2;
        }
    }
    return;
}

struct class_146568db0 *class_146568db0::ctor()
{
    this->vt = ((struct class_146568db0_vtbl *)((void *)&g_146568db0));
    this->f0x18_32 = 101;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 32)));
    return this;
}

struct class_14656b7d0 *class_14656b7d0::ctor(struct class_146568df0 *a2)
{
    ((struct class_1465903d0 *)((struct class_1465903d0 *)this))->ctor(a2);
    this->vt = ((struct class_14656b7d0_vtbl *)((void *)&g_14656b7d0));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = 0;
    return this;
}

struct class_14658da40 *class_14658da40::ctor()
{
    ((struct class_1466323c0 *)((struct class_1466323c0 *)this))->ctor_2();
    this->vt = ((struct class_14658da40_vtbl *)((void *)&g_14658da40));
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 1;
    this->f0xa8_32 = 0xffffffff;
    return this;
}

struct class_1466323c0 *class_1466323c0::ctor_2()
{
    struct class_1466323c0 *self = this;
    void *v1;

    self->f0x8_32 = 1;
    self->vt = ((struct class_1466323c0_vtbl *)((void *)&g_1466323c0));
    v1 = ((char *)((void *)self)) + 32;
    self->f0x10_64 = (uint64_t)&self->f0x10_64;
    self->f0x18_64 = (uint64_t)&self->f0x10_64;
    *(uint128_u *)v1 = 0;
    self->f0x30_32 = 127;
    self->f0x38_64 = 0;
    self->f0x40_64 = (uint64_t)v1;
    self->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 85) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 128) = 0;
    return self;
}

struct class_1465903d0 *class_1465903d0::ctor(struct class_146568df0 *a2)
{
    struct class_1465903d0 *self = this;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->vt = ((struct class_1465903d0_vtbl *)((void *)&g_1465903d0));
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    self->f0x38_64 = a2->vt->vf23(a2);
    *(uint128_u *)&self->f0x40_64 = 0;
    self->f0x50_64 = 0;
    sub_1458dbc50(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 64)), ((uint64_t)(((char *)((void *)self)) + 64)), 3);
    self->f0x58_32 = 0xffffffff;
    self->f0x60_64 = 0;
    *(uint64_u *)self->f0x40_64 = 0;
    *(uint64_u *)(self->f0x40_64 + 8) = 0;
    *(uint64_u *)(self->f0x40_64 + 16) = 0;
    return self;
}

struct class_14656a460 *class_14656a460::ctor(struct class_14663bde0 *a2, struct s_140001830_35 *a3)
{
    struct class_14656a460 *self = this;
    uint64_t v1, v2, v3, v4;
    void *v5;

    ((struct class_146631e10 *)((struct class_146631e10 *)self))->ctor_2(a2, ((struct s_1400df830_33 *)(a3)));
    self->vt = ((struct class_14656a460_vtbl *)((void *)&g_14656a460));
    self->f0x8_64 = (uint64_t)&g_14656a500;
    *(uint128_u *)(((char *)((void *)self)) + 176) = 0;
    self->f0xc0_64 = (uint64_t)self;
    self->f0xc8_64 = (uint64_t)&self->f0xc0_64;
    self->f0xd0_64 = (uint64_t)&self->f0xc0_64;
    self->f0xd8_64 = 0;
    self->f0xe0_64 = (uint64_t)&self->f0xd8_64;
    self->f0xe8_64 = (uint64_t)&self->f0xd8_64;
    self->f0xf0_64 = 0;
    self->f0xf8_64 = (uint64_t)&self->f0xf0_64;
    self->f0x100_64 = (uint64_t)&self->f0xf0_64;
    self->f0x108_64 = 0;
    self->f0x110_64 = (uint64_t)&self->f0x108_64;
    self->f0x118_64 = (uint64_t)&self->f0x108_64;
    self->f0x120_64 = 0;
    self->f0x128_64 = (uint64_t)&self->f0x120_64;
    self->f0x130_64 = (uint64_t)&self->f0x120_64;
    self->f0x138_64 = 0;
    self->f0x140_64 = (uint64_t)&self->f0x138_64;
    self->f0x148_64 = (uint64_t)&self->f0x138_64;
    self->f0x150_64 = 0;
    v1 = a3->f0x10_64;
    self->f0x170_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    v2 = ((v1 * 5 + v1 * 10) / 20 + 4095) & 0xfffffffffffff000;
    sub_1457f77b0(((char *)((void *)self)) + 376, a2);
    self->f0x190_64 = v2;
    self->f0x198_64 = 0;
    self->f0x158_64 = (uint64_t)&g_146597d98;
    v3 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_64 = 0;
    v4 = v3 - v2;
    sub_1457f77b0(((char *)((void *)self)) + 448, a2);
    self->f0x1d8_64 = v4;
    self->f0x1e0_64 = 0;
    v5 = ((char *)((void *)self)) + 504;
    self->f0x1a0_64 = (uint64_t)&g_146597da8;
    self->f0x1e8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_64 = (uint64_t)v5;
    self->f0x208_64 = (uint64_t)v5;
    self->f0x210_64 = (uint64_t)&self->f0x208_64;
    self->f0x218_64 = (uint64_t)&self->f0x208_64;
    self->f0x220_64 = 0;
    return self;
}

void *sub_1457f77b0(void *a1, struct class_14663bde0 *a2)
{
    *(ptr_u *)a1 = a2;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return a1;
}

struct class_146631e10 *class_146631e10::ctor_2(struct class_14663bde0 *a2, struct s_1400df830_33 *a3)
{
    this->vt = ((struct class_146631e10_vtbl *)((void *)&g_146631e10));
    this->f0x8_64 = (uint64_t)&g_146631eb0;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = *(v256_u *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 64) = *(uint128_u *)(((char *)((void *)a3)) + 32);
    *(uint128_u *)(((char *)((void *)this)) + 80) = *(uint128_u *)(((char *)((void *)a3)) + 48);
    this->f0x60_32 = a3->f0x40_32;
    sub_1457f7850(((struct s_144585320_0 *)(((char *)((void *)this)) + 104)));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_32 = 0x100010;
    this->f0xac_16 = 16;
    return this;
}

struct s_1457f7850_0 *sub_1457f7850(struct s_1457f7850_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 24;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x28_64 = (uint64_t)v1;
    return a1;
}

struct class_1466315c0 *class_1466315c0::ctor_2(struct class_14658fcd0 *a2)
{
    struct class_1466315c0 *self = this;
    v256_t v1, v5;
    void *v2, *v8, *v11, *v12;
    uint64_t v3, v7;
    struct class_14663bde0 *v4, *v9;
    struct class_146633cf8 *v6;
    struct class_146631320 *v10;

    v1 = *(v256_t *)&g_14617a080;
    self->f0x8_32 = 1;
    self->f0x18_64 = (uint64_t)&g_146633ce0;
    self->f0x20_32 = 1;
    self->f0x28_64 = (uint64_t)&self->f0x10_64;
    self->f0x30_64 = (uint64_t)&self->f0x30_64;
    self->f0x38_64 = (uint64_t)&self->f0x30_64;
    self->f0x40_64 = (uint64_t)a2;
    self->vt = ((struct class_1466315c0_vtbl *)((void *)&g_1466315c0));
    v2 = ((char *)((void *)self)) + 328;
    self->f0x10_64 = (uint64_t)&g_1466318e0;
    v3 = (uint64_t)self + 304;
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    self->f0x50_64 = 0;
    self->f0x48_64 = (uint64_t)v4;
    self->f0x58_32 = 0;
    self->f0x5c_32 = 0;
    self->f0x60_32 = 2;
    *(v256_u *)(((char *)((void *)self)) + 100) = v1;
    *(v256_u *)(((char *)((void *)self)) + 132) = *(v256_t *)&g_14617a0a0;
    self->f0xa4_64 = 0x3d4ccccd3a83126f;
    v5 = *(v256_t *)&g_14617a040;
    self->f0xac_32 = 12;
    *(v256_u *)(((char *)((void *)self)) + 176) = v5;
    self->f0xd0_64 = 0x200000;
    self->f0xd8_64 = 0x40000;
    *(uint64_u *)(((char *)((void *)self)) + 224) = 0x500000018;
    *(uint64_u *)(((char *)((void *)self)) + 232) = 0x400000002000;
    self->f0xf0_32 = 6144;
    *(uint64_u *)(((char *)((void *)self)) + 248) = 0x40000000400;
    *(uint64_u *)(((char *)((void *)self)) + 256) = 0x3000000001;
    *(uint64_u *)(((char *)((void *)self)) + 264) = 0x10000000002;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0x3f80000000000200;
    self->f0x118_32 = 500;
    *(uint64_u *)(((char *)((void *)self)) + 284) = 0x3d3851ec3e800000;
    *(uint64_u *)(((char *)((void *)self)) + 292) = 0x3f8000003c23d70a;
    self->f0x12c_16 = 257;
    self->f0x12e_8 = 1;
    *(v256_u *)v3 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
    self->f0x150_64 = (uint64_t)v2;
    self->f0x158_64 = (uint64_t)v2;
    *(v256_u *)(((char *)((void *)self)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    self->f0x1f8_32 = 1;
    self->f0x214_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 508) = 0;
    self->f0x20b_64 = 0;
    self->f0x220_32 = 1;
    self->f0x218_64 = (uint64_t)&g_146633cf0;
    self->f0x228_64 = (uint64_t)v4;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        self->f0x228_64 = 0;
    }
    v6 = (struct class_146633cf8 *)v4->vt->vf10__purecall(v4, 88, 0, ((char *)((void *)self)) + 48);
    v7 = self->f0x48_64;
    v6->f0x8_32 = 1;
    v6->vt = ((struct class_146633cf8_vtbl *)((void *)&g_146633cf8));
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)v6)) + 16)));
    v8 = ((char *)((void *)v6)) + 40;
    v6->f0x30_64 = (uint64_t)v8;
    v6->f0x38_64 = (uint64_t)v8;
    v6->f0x40_64 = (uint64_t)&v6->f0x38_64;
    v6->f0x48_64 = (uint64_t)&v6->f0x38_64;
    v6->f0x50_64 = v7;
    self->f0x240_64 = (uint64_t)v6;
    v9 = (struct class_14663bde0 *)self->f0x48_64;
    v10 = (struct class_146631320 *)v9->vt->vf10__purecall(v9, 6808, 0);
    ((struct class_146631320 *)(v10))->ctor(((struct class_14663bde0 *)(self->f0x48_64)));
    self->f0x248_64 = (uint64_t)v10;
    *(v256_u *)(((char *)((void *)self)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 620) = v256(0, 0, 0, 0);
    self->f0x290_64 = (uint64_t)&g_146633d00;
    self->f0x298_64 = (uint64_t)&g_146633d90;
    self->f0x2a0_32 = 0;
    sub_1457f7db0(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 680)), ((struct class_14663bde0 *)(self->f0x48_64)));
    sub_1457f7d10(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 3408)), ((struct class_14663bde0 *)(self->f0x48_64)));
    ((struct class_146631d80 *)((struct class_146631d80 *)((uint64_t)self + 3880)))->ctor(((struct class_14663bde0 *)(self->f0x48_64)));
    v11 = ((char *)((void *)self)) + 4016;
    sub_1457f7c10(((struct s_144582d00_0 *)(v11)));
    sub_1457f7c30(((struct s_1457f7c30_0 *)(((char *)((void *)self)) + 4048)), v11, self);
    v12 = ((char *)((void *)self)) + 4376;
    *(uint128_u *)v12 = 0;
    self->f0x1128_32 = 127;
    self->f0x1130_64 = 0;
    self->f0x1138_64 = (uint64_t)v12;
    *(uint128_t *)(((char *)((void *)self)) + 4416) = 0;
    self->f0x1150_64 = 0;
    self->f0x1158_64 = 0xffffffffffffffff;
    self->f0x1160_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 4452) = 0;
    self->f0x1174_64 = 0x100000001;
    *(v256_u *)(((char *)((void *)self)) + 4476) = v256(0, 0, 0, 0);
    self->f0x119c_32 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 4512)));
    self->f0x11c0_64 = (uint64_t)&g_146d32350;
    return self;
}

struct s_1457f7c10_0 *sub_1457f7c10(struct s_1457f7c10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

struct s_1457f7c30_0 *sub_1457f7c30(struct s_1457f7c30_0 *a1, void *a2, struct class_1466315c0 *a3)
{
    a1->f0x0_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    sub_14538a4f0(a1);
    return a1;
}

struct class_146631d80 *class_146631d80::ctor(struct class_14663bde0 *a2)
{
    struct class_146631d80 *self = this;
    self->f0x8_32 = 1;
    self->vt = ((struct class_146631d80_vtbl *)((void *)&g_146631d80));
    self->f0x10_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->f0x28_64 = 0;
    sub_1457f7ce0(((struct s_1402b88e0_0 *)(((char *)((void *)self)) + 48)), a2, self);
    self->f0x60_64 = (uint64_t)&self->f0x60_64;
    self->f0x68_64 = (uint64_t)&self->f0x60_64;
    *(uint128_u *)(((char *)((void *)self)) + 112) = 0;
    self->f0x80_64 = 0;
    return self;
}

struct s_1457f7ce0_0 *sub_1457f7ce0(struct s_1457f7ce0_0 *a1, struct class_14663bde0 *a2, struct class_146631d80 *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)&a1->f0x10_64;
    a1->f0x18_64 = (uint64_t)&a1->f0x10_64;
    a1->f0x20_64 = (uint64_t)&a1->f0x20_64;
    a1->f0x28_64 = (uint64_t)&a1->f0x20_64;
    return a1;
}

struct s_1457f7d10_0 *sub_1457f7d10(struct s_1457f7d10_0 *a1, struct class_14663bde0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x48_64 = 0;
    ((struct class_146632240 *)((struct class_146632240 *)((uint64_t)a1 + 80)))->ctor(a1);
    ((struct class_1466322c0 *)((struct class_1466322c0 *)((uint64_t)a1 + 168)))->ctor(((char *)((void *)a1)) + 40);
    a1->f0x178_64 = (uint64_t)&g_146633a90;
    a1->f0x180_64 = (uint64_t)a1;
    *(v256_u *)(((char *)((void *)a1)) + 392) = v256(0, 0, 0, 0);
    a1->f0x1a8_64 = (uint64_t)a1;
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    a1->f0x1d0_32 = 0;
    return a1;
}

struct s_1457f7db0_0 *sub_1457f7db0(struct s_1457f7db0_0 *a1, struct class_14663bde0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = (uint64_t)a2;
    a1->f0x58_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = (uint64_t)a2;
    a1->f0x80_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_64 = 0;
    ((struct class_146632400 *)((struct class_146632400 *)((uint64_t)a1 + 160)))->ctor(a1, ((char *)((void *)a1)) + 40);
    ((struct class_146632240 *)((struct class_146632240 *)((uint64_t)a1 + 1544)))->ctor(((char *)((void *)a1)) + 80);
    ((struct class_1466322c0 *)((struct class_1466322c0 *)((uint64_t)a1 + 1632)))->ctor(((char *)((void *)a1)) + 120);
    ((struct class_146631a90 *)((struct class_146631a90 *)((uint64_t)a1 + 1840)))->ctor(((char *)((void *)a1)) + 80);
    ((struct class_146632340 *)((struct class_146632340 *)((uint64_t)a1 + 2512)))->ctor(((char *)((void *)a1)) + 80);
    return a1;
}

struct class_1466322c0 *class_1466322c0::ctor(void *a2)
{
    this->vt = ((struct class_1466322c0_vtbl *)((void *)&g_1466322c0));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_32 = 0;
    return this;
}

struct class_146632340 *class_146632340::ctor(void *a2)
{
    this->vt = ((struct class_146632340_vtbl *)((void *)&g_146632340));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4040000000000002;
    this->f0x18_64 = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f0000003f000000;
    this->f0x30_64 = 0x3c23d70a3f800000;
    this->f0x38_8 = 0;
    this->f0x40_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0xf149f2caf149f2ca;
    return this;
}

struct class_146631a90 *class_146631a90::ctor(void *a2)
{
    this->vt = ((struct class_146631a90_vtbl *)((void *)&g_146631a90));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0x3c23d70a00000000;
    this->f0x18_32 = 0x3f000000;
    this->f0x20_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_32 = 0;
    this->f0xc8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    this->f0x118_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    this->f0x168_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0xf149f2caf149f2ca;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x7149f2ca7149f2ca;
    this->f0x1a8_64 = 0xf149f2caf149f2ca;
    this->f0x1b0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    this->f0x1d8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x200_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x228_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    return this;
}

struct class_146632400 *class_146632400::ctor(void *a2, void *a3)
{
    this->vt = ((struct class_146632400_vtbl *)((void *)&g_146632400));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xfffe00010000;
    this->f0x28_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_32 = 0;
    this->f0xa0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x108_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x130_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    this->f0x158_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    this->f0x1a8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    this->f0x1d0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
    this->f0x1f8_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x7149f2caf149f2ca;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0xf149f2ca7149f2ca;
    this->f0x220_32 = 0xf149f2ca;
    this->f0x228_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    this->f0x2c8_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    this->f0x2f0_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    this->f0x318_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    this->f0x340_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    this->f0x380_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 916) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x3a4_64 = 0xffffffff;
    this->f0x3ac_32 = 0x3f000000;
    this->f0x3b0_8 = 1;
    this->f0x3b4_32 = 0x3c23d70a;
    this->f0x3b8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    this->f0x3e0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    this->f0x408_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    this->f0x430_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    this->f0x470_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1144) = v256(0, 0, 0, 0);
    this->f0x498_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1184) = v256(0, 0, 0, 0);
    this->f0x4c0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0, 0, 0, 0);
    this->f0x4e8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0, 0, 0, 0);
    this->f0x510_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 1304) = v256(0, 0, 0, 0);
    this->f0x538_64 = (uint64_t)a2;
    this->f0x560_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    return this;
}
