#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"

struct class_1466c1a00 *class_1466c1a00::ctor(struct s_140fdecc0_1 *a2)
{
    struct class_1466c1a00 *self = this;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466c1a00_vtbl *)((void *)&g_1466c1a00));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_146714218;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = a2->f0x40_32;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_32 = 0;
    self->f0x15c_32 = a2->f0x5c_32;
    self->f0x160_32 = 0;
    self->f0x164_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_8 = a2->f0xa0_8;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_8 = a2->f0xb8_8;
    self->f0x1d0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    self->f0x1d4_32 = a2->f0xd4_32;
    self->f0x1d8_32 = 0;
    self->f0x1dc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_32 = a2->f0xf0_32;
    self->f0x1f4_32 = a2->f0xf4_32;
    *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 528) = *(uint128_t *)(((char *)((void *)a2)) + 272);
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    self->f0x230_8 = a2->f0x130_8;
    self->f0x240_16 = 0;
    self->f0x242_8 = 0;
    return self;
}
