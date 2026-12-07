#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/vfx/vfx_141b9d750.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/network/network_141d63220.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142405600.h"
#include "americas/src/sub_story/game/streaming/streaming_142405660.h"
#include "americas/src/sub_story/game/streaming/streaming_142405cb0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b38d50(void)
{
    struct class_1461dcdf0 *v1;
    struct class_1461dcec0 *v2;
    struct class_1461dd150 *v3;
    struct class_1461dd2c0 *v4;
    struct class_1461dd360 *v5;
    struct class_1461dd590 *v6;
    struct class_1461dd630 *v7;
    struct class_1461dd890 *v8;

    sub_141d62df0();
    v1 = (struct class_1461dcdf0 *)sub_144f97130(0xd240);
    if (v1 != NULL) {
        memset(v1, 0, 0xd240);
        ((struct class_1461dcdf0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14aab7e28 = v1;
    v2 = (struct class_1461dcec0 *)sub_144f97130(2944);
    if (v2 != NULL) {
        memset(v2, 0, 2944);
        ((struct class_1461dcec0 *)(v2))->ctor();
    }
    *(ptr_u *)&g_14aab7e30 = v2;
    v3 = (struct class_1461dd150 *)sub_144f97130(120);
    if (v3 != NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)v3))->ctor_3();
        v3->f0x20_8 = 0;
        v3->f0x18_64 = 0;
        v3->vt = ((struct class_1461dd150_vtbl *)((void *)&g_1461dd1f0));
        v3->f0x28_64 = 0;
        v3->f0x30_32 = 0;
        v3->f0x38_64 = (uint64_t)&g_1461dd290;
        v3->f0x50_64 = 0;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)v3)) + 88)));
        v3->f0x68_32 = 0;
        v3->f0x70_64 = 0;
        v3->vt = ((struct class_1461dd150_vtbl *)((void *)&g_1461dd150));
    }
    *(ptr_u *)&g_14aab7e38 = v3;
    v4 = (struct class_1461dd2c0 *)sub_144f97130(120);
    if (v4 != NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)v4))->ctor_3();
        v4->f0x20_8 = 0;
        v4->f0x18_64 = 0;
        v4->vt = ((struct class_1461dd2c0_vtbl *)((void *)&g_1461dd1f0));
        v4->f0x28_64 = 0;
        v4->f0x30_32 = 0;
        v4->f0x38_64 = (uint64_t)&g_1461dd290;
        v4->f0x50_64 = 0;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)v4)) + 88)));
        v4->f0x68_32 = 0;
        v4->f0x70_64 = 0;
        v4->vt = ((struct class_1461dd2c0_vtbl *)((void *)&g_1461dd2c0));
    }
    *(ptr_u *)&g_14aab7e40 = v4;
    v5 = (struct class_1461dd360 *)sub_144f97130(392);
    if (v5 != NULL) {
        ((struct class_1461dd360 *)(v5))->ctor();
    }
    *(ptr_u *)&g_14aab7e48 = v5;
    v6 = (struct class_1461dd590 *)sub_144f97130(120);
    if (v6 != NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)v6))->ctor_3();
        v6->f0x20_8 = 0;
        v6->f0x18_64 = 0;
        v6->vt = ((struct class_1461dd590_vtbl *)((void *)&g_1461dd1f0));
        v6->f0x28_64 = 0;
        v6->f0x30_32 = 0;
        v6->f0x38_64 = (uint64_t)&g_1461dd290;
        v6->f0x50_64 = 0;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)v6)) + 88)));
        v6->f0x68_32 = 0;
        v6->f0x70_64 = 0;
        v6->vt = ((struct class_1461dd590_vtbl *)((void *)&g_1461dd590));
    }
    *(ptr_u *)&g_14aab7e50 = v6;
    v7 = (struct class_1461dd630 *)sub_144f97130(2032);
    if (v7 != NULL) {
        ((struct class_1461dd630 *)(v7))->ctor();
    }
    *(ptr_u *)&g_14aab7e58 = v7;
    v8 = (struct class_1461dd890 *)sub_144f97130(96);
    if (v8 != NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)v8))->ctor_3();
        v8->f0x18_64 = 0;
        v8->f0x20_8 = 0;
        v8->vt = ((struct class_1461dd890_vtbl *)((void *)&g_1461dd890));
        *(v256_u *)(((char *)((void *)v8)) + 48) = v256(0, 0, 0, 0);
        v8->f0x28_64 = (uint64_t)&g_1461dd930;
        *(uint128_u *)(((char *)((void *)v8)) + 77) = 0;
    }
    *(ptr_u *)&g_14aab7e60 = v8;
    *(uint64_u *)&g_14aab7e68 = 0;
    return;
}

struct class_1461dd360 *class_1461dd360::ctor()
{
    struct class_1461dd360 *self = this;
    ((struct class_146187b70 *)((struct class_146187b70 *)self))->ctor_3();
    self->f0x20_8 = 0;
    self->f0x18_64 = 0;
    self->vt = ((struct class_1461dd360_vtbl *)((void *)&g_1461dd1f0));
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    self->f0x38_64 = (uint64_t)&g_1461dd290;
    self->f0x50_64 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 88)));
    self->f0x68_32 = 0;
    self->f0x70_64 = 0;
    self->vt = ((struct class_1461dd360_vtbl *)((void *)&g_1461dd360));
    ((struct class_146187b70 *)((struct class_146187b70 *)&self->f0x78_64))->ctor_3();
    self->f0x78_64 = (uint64_t)&g_1461dccc0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&self->f0x98_64))->ctor();
    self->f0x78_64 = (uint64_t)&g_1461dd400;
    self->f0x98_64 = (uint64_t)&g_1461dd430;
    self->f0x180_32 = 0;
    self->f0x184_16 = self->f0x184_16 | 0x7ff;
    self->f0x186_8 = (self->f0x186_8 & 0xe0) | 0xf;
    return self;
}

struct s_145b39060_0 *sub_145b39060(struct s_145b39060_0 *a1)
{
    sub_145b39080(((struct s_145b39080_0 *)(a1)));
    a1->f0x1c0_8 = 0;
    return a1;
}

struct s_145b39080_0 *sub_145b39080(struct s_145b39080_0 *a1)
{
    void *v1;

    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_141bc0a00(((struct s_1400f2f00_0 *)(((char *)((void *)a1)) + 80)));
    sub_141bc0910(((struct s_141b08270_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 128;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_141bc0a00(((struct s_1400f2f00_0 *)(((char *)((void *)a1)) + 208)));
    sub_141bc0910(((struct s_141b08270_0 *)(v1)));
    sub_144d9e5f0(((char *)((void *)a1)) + 256);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b0_64 = 0xbf800000;
    a1->f0x1b8_32 = 0x358637bd;
    return a1;
}

struct class_1461dd630 *class_1461dd630::ctor()
{
    struct class_1461dd630 *self = this;
    void *v1;
    uint8_t v2;

    ((struct class_146187b70 *)((struct class_146187b70 *)self))->ctor_3();
    self->f0x20_8 = 0;
    v1 = ((char *)((void *)self)) + 1272;
    self->f0x18_64 = 0;
    self->vt = ((struct class_1461dd630_vtbl *)((void *)&g_1461dd630));
    self->f0x30_64 = 0;
    self->f0x38_64 = 0x23f800000;
    self->f0x40_32 = 0;
    self->f0x48_64 = 0;
    self->f0x50_64 = 0x23f800000;
    self->f0x58_32 = 0;
    self->f0x60_64 = 0;
    self->f0x68_64 = 0x23f800000;
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->f0x80_64 = 0x23f800000;
    self->f0x88_32 = 0;
    self->f0x90_64 = 0;
    self->f0x98_64 = 0x23f800000;
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    self->f0xb0_64 = 0x23f800000;
    self->f0xb8_32 = 0;
    self->f0xc0_64 = 0;
    self->f0xc8_64 = 0x23f800000;
    self->f0xd0_32 = 0;
    self->f0xd8_64 = 0;
    self->f0xe0_64 = 0x23f800000;
    self->f0xe8_32 = 0;
    self->f0xf0_64 = 0;
    self->f0xf8_64 = 0x23f800000;
    self->f0x100_32 = 0;
    self->f0x108_64 = 0;
    self->f0x110_64 = 0x23f800000;
    self->f0x118_32 = 0;
    self->f0x120_64 = 0;
    self->f0x128_64 = 0x23f800000;
    self->f0x130_32 = 0;
    self->f0x138_64 = 0;
    self->f0x140_64 = 0x23f800000;
    self->f0x148_32 = 0;
    self->f0x150_64 = 0;
    self->f0x158_64 = 0x23f800000;
    self->f0x160_32 = 0;
    self->f0x168_64 = 0;
    self->f0x170_64 = 0x23f800000;
    self->f0x178_32 = 0;
    self->f0x180_64 = 0;
    self->f0x188_64 = 0x23f800000;
    self->f0x190_32 = 0;
    self->f0x198_64 = 0;
    self->f0x1a0_64 = 0x23f800000;
    self->f0x1a8_32 = 0;
    self->f0x1b0_64 = 0;
    self->f0x1b8_64 = 0x23f800000;
    self->f0x1c0_32 = 0;
    self->f0x1c8_64 = 0;
    self->f0x1d0_64 = 0x23f800000;
    self->f0x1d8_32 = 0;
    self->f0x1e0_64 = 0;
    self->f0x1e8_64 = 0x23f800000;
    self->f0x1f0_32 = 0;
    self->f0x1f8_64 = 0;
    self->f0x200_64 = 0x23f800000;
    self->f0x208_32 = 0;
    self->f0x210_64 = 0;
    self->f0x218_64 = 0x23f800000;
    self->f0x220_32 = 0;
    self->f0x228_64 = 0;
    self->f0x230_64 = 0x23f800000;
    self->f0x238_32 = 0;
    self->f0x240_64 = 0;
    self->f0x248_64 = 0x23f800000;
    self->f0x250_32 = 0;
    self->f0x258_64 = 0;
    self->f0x260_64 = 0x23f800000;
    self->f0x268_32 = 0;
    self->f0x270_64 = 0;
    self->f0x278_64 = 0x23f800000;
    self->f0x280_32 = 0;
    self->f0x288_64 = 0;
    self->f0x290_64 = 0x23f800000;
    self->f0x298_32 = 0;
    self->f0x2a0_64 = 0;
    self->f0x2a8_64 = 0x23f800000;
    self->f0x2b0_32 = 0;
    self->f0x2b8_64 = 0;
    self->f0x2c0_64 = 0x23f800000;
    self->f0x2c8_32 = 0;
    self->f0x2d0_64 = 0;
    self->f0x2d8_64 = 0x23f800000;
    self->f0x2e0_32 = 0;
    self->f0x2e8_64 = 0;
    self->f0x2f0_64 = 0x23f800000;
    self->f0x2f8_32 = 0;
    self->f0x300_64 = 0;
    self->f0x308_64 = 0x23f800000;
    self->f0x310_32 = 0;
    self->f0x318_64 = 0;
    self->f0x320_64 = 0x23f800000;
    self->f0x328_32 = 0;
    self->f0x610_64 = 0;
    *(uint128_t *)&self->f0x600_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 860) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 848) = 0;
    memset(((char *)((void *)self)) + 880, 0, 388);
    memset(v1, 0, 260);
    self->f0x600_64 = (uint64_t)&g_1461dd6d0;
    self->f0x618_64 = 0;
    self->f0x620_32 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&self->f0x630_64))->ctor_3();
    self->f0x630_64 = (uint64_t)&g_1461dccc0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&self->f0x650_64))->ctor();
    self->f0x630_64 = (uint64_t)&g_1461dd700;
    self->f0x650_64 = (uint64_t)&g_1461dd730;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1872)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1928)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1944)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1960)));
    self->f0x7b8_32 = 0;
    self->f0x7bc_16 = self->f0x7bc_16 | 0x7ff;
    v2 = (self->f0x7c6_8 & 0xe0) | 0xf;
    self->f0x7be_8 = (self->f0x7be_8 & 0xe0) | 0xf;
    self->f0x7c0_32 = 0;
    self->f0x7c4_16 = self->f0x7c4_16 | 0x7ff;
    self->f0x7c6_8 = v2;
    self->f0x7e0_64 = 0;
    self->f0x7e5_64 = 0;
    return self;
}

struct class_1461dcec0 *class_1461dcec0::ctor()
{
    struct class_1461dcec0 *self = this;
    uint8_t v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)self))->ctor_3();
    self->f0x18_64 = 0;
    self->f0x20_8 = 0;
    self->vt = ((struct class_1461dcec0_vtbl *)((void *)&g_1461dcec0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x90_32 = 0;
    }
    self->f0x94_32 = 0;
    self->f0x98_16 = self->f0x98_16 | 0x7ff;
    v1 = (self->f0xa2_8 & 0xe0) | 0xf;
    self->f0x9a_8 = (self->f0x9a_8 & 0xe0) | 0xf;
    self->f0x9c_32 = 0;
    self->f0xa0_16 = self->f0xa0_16 | 0x7ff;
    self->f0xa2_8 = v1;
    self->f0xa4_32 = 0;
    self->f0xa8_16 = self->f0xa8_16 | 0x7ff;
    self->f0xaa_8 = (self->f0xaa_8 & 0xe0) | 0xf;
    self->f0xb0_64 = 0;
    self->f0xb8_64 = 0xffffffff00000000;
    self->f0xc0_32 = 0;
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)&self->f0xd0_64))->ctor_6();
    self->f0xd0_64 = (uint64_t)&g_1461dcf60;
    sub_141cb32d0(((struct s_141cb32d0_0 *)(((char *)((void *)self)) + 272)));
    sub_141cb32d0(((struct s_141cb32d0_0 *)(((char *)((void *)self)) + 448)));
    sub_141cb32d0(((struct s_141cb32d0_0 *)(((char *)((void *)self)) + 624)));
    sub_141cb32d0(((struct s_141cb32d0_0 *)(((char *)((void *)self)) + 800)));
    self->f0x3e8_64 = (uint64_t)&g_1461dcf90;
    *(uint128_t *)(((char *)((void *)self)) + 1024) = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&self->f0x410_64))->ctor_3();
    self->f0x410_64 = (uint64_t)&g_1461dccc0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&self->f0x430_64))->ctor();
    self->f0x410_64 = (uint64_t)&g_1461dcfc0;
    self->f0x430_64 = (uint64_t)&g_1461dcff0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1328)));
    self->f0x548_32 = 0;
    self->f0x54c_16 = self->f0x54c_16 | 0x7ff;
    self->f0x54e_8 = (self->f0x54e_8 & 0xe0) | 0xf;
    self->f0x560_64 = 0;
    self->f0x568_64 = 0xffffffff00000000;
    self->f0x570_32 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1400)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1456)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1512)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1568)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1624)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1680)));
    self->f0x6c8_64 = 0;
    self->f0x6d0_64 = 0xffffffff00000000;
    self->f0x6d8_32 = 0;
    self->f0x6e0_64 = 0;
    self->f0x6e8_64 = 0xffffffff00000000;
    self->f0x6f0_32 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1784)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1800)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1816)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1832)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1848)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1864)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1880)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1896)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1912)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1928)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1944)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)self)) + 1960)));
    self->f0x7c0_64 = 0;
    self->f0x7c8_64 = 0x23f800000;
    self->f0x7d0_32 = 0;
    self->f0x7d8_64 = 0;
    self->f0x7e0_64 = 0x23f800000;
    self->f0x7e8_32 = 0;
    self->f0x7f0_64 = 0;
    self->f0x7f8_64 = 0x23f800000;
    self->f0x800_32 = 0;
    self->f0x808_64 = 0;
    self->f0x810_64 = 0x23f800000;
    self->f0x818_32 = 0;
    self->f0x820_64 = 0;
    self->f0x828_64 = 0x23f800000;
    self->f0x830_32 = 0;
    self->f0x838_64 = 0;
    self->f0x840_64 = 0x23f800000;
    self->f0x848_32 = 0;
    self->f0x850_64 = 0;
    self->f0x858_64 = 0x23f800000;
    self->f0x860_32 = 0;
    self->f0x868_64 = 0;
    self->f0x870_64 = 0x23f800000;
    self->f0x878_32 = 0;
    self->f0x880_64 = 0;
    self->f0x888_64 = 0x23f800000;
    self->f0x890_32 = 0;
    self->f0x898_64 = 0;
    self->f0x8a0_64 = 0x23f800000;
    self->f0x8a8_32 = 0;
    self->f0x8b0_64 = 0;
    self->f0x8b8_64 = 0x23f800000;
    self->f0x8c0_32 = 0;
    self->f0x8c8_64 = 0;
    self->f0x8d0_64 = 0x23f800000;
    self->f0x8d8_32 = 0;
    self->f0x8e0_64 = 0;
    self->f0x8e8_64 = 0x23f800000;
    self->f0x8f0_32 = 0;
    self->f0x8f8_64 = 0;
    self->f0x900_64 = 0x23f800000;
    self->f0x908_32 = 0;
    self->f0x910_64 = 0;
    self->f0x918_64 = 0x23f800000;
    self->f0x920_32 = 0;
    self->f0x928_64 = 0;
    self->f0x930_64 = 0x23f800000;
    self->f0x938_32 = 0;
    self->f0x940_64 = 0;
    self->f0x948_64 = 0x23f800000;
    self->f0x950_32 = 0;
    self->f0x958_64 = 0;
    self->f0x960_64 = 0x23f800000;
    self->f0x968_32 = 0;
    self->f0x970_64 = 0;
    self->f0x978_64 = 0x23f800000;
    self->f0x980_32 = 0;
    self->f0x988_64 = 0;
    self->f0x990_64 = 0x23f800000;
    self->f0x998_32 = 0;
    self->f0x9a0_64 = 0;
    self->f0x9a8_64 = 0x23f800000;
    self->f0x9b0_32 = 0;
    self->f0x9b8_64 = 0;
    self->f0x9c0_64 = 0x23f800000;
    self->f0x9c8_32 = 0;
    self->f0x9d0_64 = 0;
    self->f0x9d8_64 = 0x23f800000;
    self->f0x9e0_32 = 0;
    self->f0x9e8_64 = 0;
    self->f0x9f0_64 = 0x23f800000;
    self->f0x9f8_32 = 0;
    self->f0xa00_64 = 0;
    self->f0xa08_64 = 0x23f800000;
    self->f0xa10_32 = 0;
    self->f0xa18_64 = 0;
    self->f0xa20_64 = 0x23f800000;
    self->f0xa28_32 = 0;
    self->f0xa30_64 = 0;
    self->f0xa38_64 = 0x23f800000;
    self->f0xa40_32 = 0;
    self->f0xa48_64 = 0;
    self->f0xa50_64 = 0x23f800000;
    self->f0xa58_32 = 0;
    self->f0xa60_64 = 0;
    self->f0xa68_64 = 0x23f800000;
    self->f0xa70_32 = 0;
    self->f0xa78_64 = 0;
    self->f0xa80_64 = 0x23f800000;
    self->f0xa88_32 = 0;
    self->f0xa90_64 = 0;
    self->f0xa98_64 = 0x23f800000;
    self->f0xaa0_32 = 0;
    self->f0xaa8_64 = 0;
    self->f0xab0_64 = 0x23f800000;
    self->f0xab8_32 = 0;
    self->f0xb00_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2796) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2784) = 0;
    self->f0xb08_64 = 0x23f800000;
    self->f0xb10_32 = 0;
    self->f0xb18_64 = 0;
    self->f0xb20_64 = 0x23f800000;
    self->f0xb28_32 = 0;
    self->f0xb30_64 = 0;
    self->f0xb38_64 = 0x23f800000;
    self->f0xb40_32 = 0;
    self->f0xb48_64 = 0;
    self->f0xb50_64 = 0x23f800000;
    self->f0xb58_32 = 0;
    return self;
}

struct class_1461d20b0 *class_1461d20b0::ctor_6()
{
    this->vt = ((struct class_1461d20b0_vtbl *)((void *)&g_1461d20b0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x2d_64 = 0;
    return this;
}
