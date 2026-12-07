#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3430.h"
#include "americas/src/sub_story/game/audio/audio_141cd3470.h"
#include "americas/src/sub_story/game/scene/scene_141fe4c70.h"
#include "americas/src/sub_story/game/network/network_142107df0.h"
#include "americas/src/sub_story/game/task/ai_1437cb890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146660100 *class_146660100::ctor(struct s_1400028d0_0 *a2)
{
    struct class_146660100 *self = this;
    void *v1, *v6, *v10, *v11, *v13;
    uint64_t v2, v7, v8, v9, v12, v14, v15;
    uint32_t v3, v5;
    struct s_1450caf90_0 *v4;
    uint128_t local_68;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_146660100_vtbl *)((void *)&g_146660100));
    *(ptr_u *)v1 = (void *)&g_146660520;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        self->f0x130_64 = 0;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x140_64))->ctor();
    self->f0x140_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_32 = a2->f0x60_32;
    self->f0x1a4_32 = a2->f0x64_32;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_64 = 0;
    self->f0x1c0_32 = 0xffffff;
    *(uint128_u *)&self->f0x1b8_64 = *(uint128_u *)(((char *)((void *)a2)) + 120);
    v3 = a2->f0x98_32;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_32 = v3;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_8 = a2->f0xb0_8;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    self->f0x208_8 = a2->f0xc8_8;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    self->f0x220_32 = a2->f0xe0_32;
    v4 = (struct s_1450caf90_0 *)a2->f0xf0_64;
    self->f0x230_64 = (uint64_t)v4;
    if (v4 != NULL) {
        self->f0x228_16 = (uint16_t)sub_1450caf90(v4, ((char *)((void *)self)) + 560);
    }
    *(uint128_u *)&self->f0x238_32 = 0;
    v5 = a2->f0xfc_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x100_64;
        v7 = (uint64_t)v5 << 2;
        v8 = sub_144d9c140(4, v7);
        self->f0x240_64 = v8;
        if (v8 == 0) {
            __trap("bp");
        }
        self->f0x238_32 = v5;
        v9 = 0;
        do {
            v10 = (void *)(v8 + v9);
            if (v10 != NULL) {
                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v6)) + v9);
            }
            v9 = v9 + 4;
        } while (v7 != v9);
        self->f0x23c_32 = v5;
    }
    self->f0x250_8 = a2->f0x110_8;
    self->f0x248_64 = a2->f0x108_64;
    v11 = ((char *)((void *)self)) + 608;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 624) = v256(0, 0, 0, 0);
    self->f0x290_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 677) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 696) = 0;
    self->f0x2c8_8 = 0;
    self->f0x2d8_64 = 0;
    self->f0x2e0_32 = 0;
    self->f0x2e8_64 = 0;
    self->f0x2d0_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 768)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)self)) + 800)));
    self->f0x368_64 = 0;
    self->f0x370_16 = 0;
    self->f0x374_64 = 0;
    self->f0x37c_16 = 0;
    self->f0x380_64 = 0;
    self->f0x388_16 = 0;
    self->f0x38c_64 = 0;
    self->f0x394_16 = 0;
    self->f0x398_64 = 0;
    self->f0x3a0_16 = 0;
    self->f0x3a4_64 = 0;
    self->f0x3ac_16 = 0;
    self->f0x3b0_64 = 0;
    self->f0x3b8_16 = 0;
    self->f0x3c4_16 = 0;
    self->f0x3bc_64 = 0;
    self->f0x3d0_16 = 0;
    self->f0x3c8_64 = 0;
    self->f0x3dc_16 = 0;
    self->f0x3d4_64 = 0;
    self->f0x3e0_64 = 0;
    self->f0x3e8_16 = 0;
    self->f0x3ec_64 = 0;
    self->f0x3f4_16 = 0;
    self->f0x3f8_64 = 0;
    self->f0x400_16 = 0;
    self->f0x404_64 = 0;
    self->f0x40c_16 = 0;
    self->f0x410_64 = 0;
    self->f0x418_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)v2;
    if (v12 == 0) {
        self->f0x41c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v2;
    }
    if (v12 == 0) {
        self->f0x420_32 = 0;
    }
    sub_142107df0(((struct s_140001550_33 *)(((char *)((void *)self)) + 1060)));
    self->f0x42c_64 = 0;
    self->f0x434_32 = 0xffffffff;
    self->f0x44c_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1080) = 0;
    self->f0x450_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1108) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    self->f0x480_64 = 0x1ffffffff;
    self->f0x488_32 = 0;
    self->f0x48c_8 = 0;
    self->f0x490_64 = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)self + 1184)))->ctor_2();
    self->f0x510_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        self->f0x514_32 = 0;
    }
    self->f0x518_64 = 0x1ffff0001ffff;
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    sub_141fe4c70(((struct s_140439fc0_0 *)(((char *)((void *)self)) + 1328)));
    v13 = ((char *)((void *)self)) + 1472;
    self->f0x5b0_64 = 0;
    *(uint128_t *)v13 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1496) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1504) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1520) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1528) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1536) = 0;
    self->f0x610_32 = 0x1ffff;
    self->f0x614_64 = 0;
    self->f0x61c_16 = 255;
    self->f0x61e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1568) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1576) = 0x1ffff;
    self->f0x630_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1592) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1600) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v13)));
    self->f0x650_32 = 0x1ffff;
    self->f0x688_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1640) = v256(0, 0, 0, 0);
    self->f0x660_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1696) = v256(0, 0, 0, 0);
    self->f0x6c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1732) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1744) = 0;
    self->f0x6e0_32 = 0xffffff;
    self->f0x76c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1768) = 0;
    self->f0x6f8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1792) = 0;
    self->f0x710_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1816) = 0;
    self->f0x728_8 = 0;
    self->f0x740_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1840) = 0;
    self->f0x760_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1872) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1632)));
    sub_140a51600(((struct class_1466e4b68 *)(((char *)((void *)self)) + 1632)), 0);
    self->f0x7a8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1928) = v256(0, 0, 0, 0);
    self->f0x780_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1984) = v256(0, 0, 0, 0);
    self->f0x7e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 2020) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2032) = 0;
    self->f0x800_32 = 0xffffff;
    self->f0x88c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2056) = 0;
    self->f0x818_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2080) = 0;
    self->f0x830_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2104) = 0;
    self->f0x848_8 = 0;
    self->f0x860_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2128) = 0;
    self->f0x880_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1920)));
    self->f0x8a0_64 = 0;
    self->f0x8d0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2224) = v256(0, 0, 0, 0);
    self->f0x8d8_64 = 0xffffffff17aa88a0;
    *(uint64_u *)(((char *)((void *)self)) + 2272) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2280) = 0xbf800000bf800000;
    self->f0x8f0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2324) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        self->f0x934_32 = 0;
    }
    self->f0x938_64 = 0xffffffffffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2368)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2512)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2536)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2560)));
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)self + 2584)))->ctor_2();
    *(v256_u *)(((char *)((void *)self)) + 2600) = v256(0, 0, 0, 0);
    self->f0xa40_32 = 5;
    self->f0xa70_64 = 0;
    self->f0xa78_64 = 0xffffffff0000005b;
    self->f0xa80_64 = 0x1400ffffffff;
    self->f0xa88_8 = 8;
    self->f0xa89_8 = self->f0xa89_8 & 0x80;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x89;
    if ((*(uint8_t *)&g_14a955021 & 2) == 0) {
        v14 = atomic_or64((uint64_t)&g_14a955020, 512);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 2) == 0) {
        v15 = atomic_or64((uint64_t)&g_14a9550a0, 512);
    }
    sub_141cd3430(((struct class_1463fa7c0 *)(self)));
    sub_141cd3470(((struct class_1463fa7c0 *)(self)));
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    local_68 = 0;
    sub_1451b9ca0(v11, &local_68);
    return self;
}
