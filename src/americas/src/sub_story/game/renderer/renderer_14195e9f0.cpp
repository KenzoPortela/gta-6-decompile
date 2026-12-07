#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bad0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146519440 *class_146519440::ctor()
{
    struct class_146519440 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146519440_vtbl *)((void *)&g_146519440));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    self->f0x160_32 = 0xd4c40235;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    ((struct class_14651be60 *)((struct class_14651be60 *)&self->f0x178_64))->ctor();
    self->f0x178_64 = (uint64_t)&g_14651be30;
    self->f0x1a8_32 = 7;
    sub_14195ebd0(((struct class_146402ad0 *)(((char *)((void *)self)) + 448)));
    self->f0x230_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 576) = 0;
    self->f0x250_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 624) = 0;
    self->f0x280_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 648) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 661) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 693) = 0;
    *(v256_u *)(((char *)((void *)self)) + 712) = v256(0, 0, 0, 0);
    self->f0x2e8_64 = 0;
    self->f0x2f0_32 = 0xffffffff;
    self->f0x2f8_32 = 0x1ffff;
    sub_14195ebb0(((struct s_14167be00_0 *)(((char *)((void *)self)) + 768)));
    self->f0x318_64 = 0xffffffff00000000;
    self->f0x378_64 = 0;
    self->f0x380_16 = 0;
    self->f0x384_64 = 0;
    self->f0x38c_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 800) = 0;
    self->f0x330_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 824) = 0;
    *(v256_u *)(((char *)((void *)self)) + 848) = v256(0, 0, 0, 0);
    self->f0x370_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 912)))->ctor_5();
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x7c;
    if ((*(uint8_t *)&g_14a95501f & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x1000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x1000000000000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x340;
    return self;
}

struct s_14195ebb0_0 *sub_14195ebb0(struct s_14195ebb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0;
    return a1;
}

struct s_14195ebd0_0 *sub_14195ebd0(struct s_14195ebd0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x28_64 = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_8 = 0;
    a1->f0x60_64 = 0;
    return a1;
}
