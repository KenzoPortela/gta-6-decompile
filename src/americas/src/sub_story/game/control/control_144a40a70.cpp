#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a40a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/camera/camera_140747c20.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_140d37ba0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/peds/peds_141935200.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cb1e0 *class_1466cb1e0::ctor_3()
{
    struct class_1466cb1e0 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cb1e0_vtbl *)((void *)&g_1466cb1e0));
    self->f0x100_64 = (uint64_t)&g_1466cb600;
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    self->f0x150_32 = 0;
    self->f0x158_64 = 0;
    self->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_8 = 0;
    self->f0x138_32 = 0;
    self->f0x13c_8 = 0;
    self->f0x168_64 = 4;
    self->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 520)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 544)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 568)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 592)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 616)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 640)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 664)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 688)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 712)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 736)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 760)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 784)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 808)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 832)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 856)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 880)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 904)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 928)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 952)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 976)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1000)));
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1024)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1088)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1152)))->ctor();
    sub_140747c20(((struct s_140747520_0 *)(((char *)((void *)self)) + 1216)));
    *(uint128_u *)(((char *)((void *)self)) + 1400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1409) = 0;
    self->f0x570_64 = (uint64_t)&g_1463545f8;
    self->f0x598_8 = 0;
    self->f0x59c_32 = 0xfffffff;
    sub_1418efd60(((struct s_140821290_33 *)(((char *)((void *)self)) + 1440)));
    self->f0x700_64 = 0;
    self->f0x708_32 = 0;
    self->f0x70c_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1808)));
    sub_140d37ba0(((char *)((void *)self)) + 1824);
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1845) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1864) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1877) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1896) = 0;
    self->f0x778_32 = 0;
    self->f0x77c_64 = 0x3f800000;
    self->f0x784_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1928) = 0;
    self->f0x798_8 = 0;
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)self)) + 1952)));
    v1 = ((char *)((void *)self)) + 2144;
    *(uint128_t *)(((char *)((void *)self)) + 2128) = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2184) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2192) = 0;
    self->f0x8a0_32 = 0x1ffff;
    self->f0x8a4_64 = 0;
    self->f0x8ac_16 = 255;
    self->f0x8ae_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v1)));
    *(uint64_u *)(((char *)((void *)self)) + 2224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2232) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2248) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2272) = 0;
    self->f0x8f0_32 = 0;
    ((struct class_14653d710 *)((struct class_14653d710 *)((uint64_t)self + 2304)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    self->f0x960_64 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 2416)));
    self->f0x9a0_64 = 0;
    self->f0x9b0_64 = 0;
    self->f0xa30_64 = 0;
    self->f0xa40_64 = 0;
    self->f0xa50_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2507) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2560) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        self->f0xa58_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0xa60_64 = 0;
    }
    self->f0xa68_64 = 0;
    if (*(uint64_u *)&g_14abce178 == 0) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&self->f0xa68_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&self->f0xa68_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    sub_14525fbb0(((char *)((void *)self)) + 2672);
    self->f0xa78_32 = 0x1ffff;
    self->f0xa7c_64 = 0;
    self->f0xa88_64 = 0xbf800000;
    self->f0xa90_64 = 0x3f800000;
    self->f0xa98_64 = 0;
    self->f0xaa0_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2724) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2732) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 2740) = v256(0, 0, 0, 0);
    sub_141935200(((struct s_141935200_0 *)(((char *)((void *)self)) + 2776)));
    self->f0xb08_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2808) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        self->f0xb0c_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 2832) = 0;
    self->f0xb20_64 = 0x1ffff00000000;
    self->f0xb28_16 = 0;
    self->f0xb2a_8 = self->f0xb2a_8 & 0xc;
    self->f0xb2b_8 = self->f0xb2b_8 & 0xf4;
    self->f0xb2c_16 = 8;
    self->f0xb2e_8 = self->f0xb2e_8 & 0xd0;
    self->f0xb2f_8 = self->f0xb2f_8 & 0xbf;
    self->f0xb30_8 = (self->f0xb30_8 & 0xe2) | 0x10;
    *(uint128_u *)(((char *)((void *)self)) + 2872) = 0;
    self->f0xb48_32 = 0xbf800000;
    sub_1407482e0(self);
    if (self->f0x118_8 != 0) {
        self->f0x118_8 = 0;
    }
    return self;
}
