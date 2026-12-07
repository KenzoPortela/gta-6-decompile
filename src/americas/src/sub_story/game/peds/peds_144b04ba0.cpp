#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b04ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141392580.h"
#include "americas/src/sub_story/game/control/control_141392610.h"
#include "americas/src/sub_story/game/task/ai_143c6b070.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466d3810 *class_1466d3810::ctor_2()
{
    struct class_1466d3810 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t v9, v10;

    ((struct class_1466d33b0 *)((struct class_1466d33b0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_1466d3810_vtbl *)((void *)&g_1466d3810));
    *(ptr_u *)v1 = (void *)&g_1466d3c60;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    self->f0x120_32 = 0x1ffff;
    self->f0x128_64 = 0;
    self->f0x138_64 = 0;
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    self->f0x130_64 = (uint64_t)&g_1466dff70;
    self->f0x16c_32 = 0;
    self->f0x170_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 345) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 372) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 380) = 0;
    self->f0x184_64 = 0x1ffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 400)))->ctor_5();
    self->f0x220_64 = 0xffffffffffffffff;
    self->f0x250_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 560) = v256(0, 0, 0, 0);
    sub_14055a920(((struct s_14055a920_0 *)(((char *)((void *)self)) + 596)));
    self->f0x264_64 = 0;
    self->f0x270_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x278_32 = 0;
    }
    self->f0x27c_8 = 0;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)self + 640)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x4f0_64))->ctor_5();
    self->f0x510_32 = 1;
    self->f0x518_64 = 0;
    self->f0x520_32 = 0;
    self->f0x514_8 = 1;
    self->f0x4f0_64 = (uint64_t)&g_1466d3c90;
    self->f0x5c0_64 = 0;
    self->f0x5c8_16 = 255;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)self)) + 1488)));
    v2 = ((char *)((void *)self)) + 1952;
    self->f0x600_64 = 5;
    self->f0x6e4_32 = 0;
    self->f0x6d8_64 = 0;
    self->f0x6e0_8 = 0;
    self->f0x6e8_64 = 0x1ffffffffffff;
    self->f0x6f0_8 = 255;
    self->f0x794_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1780) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1812) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1856) = v256(0, 0, 0, 0);
    self->f0x760_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1904) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 2016;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 2080;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    v5 = ((char *)((void *)self)) + 2144;
    sub_145071840(((struct s_1400ff690_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 2224;
    self->f0x8a0_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v6)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2288)));
    v7 = ((char *)((void *)self)) + 2576;
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)self + 2320)))->ctor(0, v7, 0);
    ((struct class_146477550 *)((struct class_146477550 *)v7))->ctor();
    v8 = ((char *)((void *)self)) + 2736;
    ((struct class_1466d3da0 *)((struct class_1466d3da0 *)((uint64_t)self + 2688)))->ctor(0, v8);
    ((struct class_146477500 *)((struct class_146477500 *)v8))->ctor();
    self->f0xad8_64 = 0xffff;
    self->f0xae4_32 = 0;
    self->f0xae8_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1ae;
    if ((*(uint8_t *)&g_14a955045 & 0x40) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a955040, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x400000000000) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550c0, 0x400000000000);
    }
    sub_145118560(((struct s_1401013c0_1 *)(v6)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v4)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v5)));
    self->f0xad8_32 = 0xffff;
    return self;
}
