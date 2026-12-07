#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411047d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab260.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146685a80 *sub_1411047d0(uint64_t a1, void *a2)
{
    struct class_146685a80 *v1;

    v1 = ((struct class_146685a80 *)(*(ptr_u *)a2));
    ((struct class_146685a80 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1136;
    sub_140a16b10(((struct class_1466851e0 *)(v1)), a2);
    return v1;
}

struct class_146685a80 *class_146685a80::ctor(uint64_t a2)
{
    struct class_146685a80 *self = this;
    ((struct class_146685d60 *)((struct class_146685d60 *)self))->ctor(a2);
    self->f0x178_64 = (uint64_t)&g_146688308;
    self->f0x180_64 = 0;
    self->f0x188_8 = 0;
    self->f0x190_64 = 0;
    self->f0x198_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_64 = 0;
    sub_140438820(((char *)((void *)self)) + 728);
    sub_140438820(((char *)((void *)self)) + 744);
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x306_64 = 0;
    self->f0x310_32 = 0;
    self->f0x313_32 = 0;
    self->f0x317_8 = 1;
    self->f0x318_64 = 0xffffffff;
    ((struct class_14671b038 *)((struct class_14671b038 *)&self->f0x320_64))->ctor();
    self->f0x320_64 = (uint64_t)&g_14671dde8;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_32 = 0xbf800000;
    self->f0x394_64 = 0;
    self->f0x39a_64 = 0;
    self->f0x3a4_32 = 0x1ffff;
    self->f0x3a8_64 = 0;
    self->f0x3b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 948) = 0;
    self->f0x3c4_8 = 0;
    self->f0x3d0_64 = (uint64_t)self + 984;
    self->f0x3c8_64 = 2;
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146685a80_vtbl *)((void *)&g_146685a80));
    self->f0x410_64 = 0xffffffff00000000;
    self->f0x418_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x420_32 = 0;
    }
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060)));
    self->f0x450_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
    self->f0x458_16 = 1;
    self->f0x460_8 = 0;
    return self;
}
