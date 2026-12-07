#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52500.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20f0.h"
#include "americas/src/sub_story/game/network/network_14172c290.h"

struct class_1463f7ba0 *class_1463f7ba0::ctor(struct s_14001b020_1 *a2, struct s_1410f20f0_2 *a3)
{
    struct class_1463f7ba0 *self = this;
    uint32_t v1;
    uint8_t local_20[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_20[8] = v1;
    *(uint64_u *)local_20 = a2->f0x0_64;
    ((struct class_1463ea560 *)((struct class_1463ea560 *)self))->ctor(((struct s_14001b020_1 *)(local_20)), a3, (uint64_t)((uint8_t)v1));
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->vt = ((struct class_1463f7ba0_vtbl *)((void *)&g_1463f7ba0));
    self->f0x41_8 = 0;
    *(uint128_u *)&self->f0x28_32 = 0;
    self->f0x38_64 = 0;
    self->f0x28_32 = a3->f0x10_32;
    self->f0x2c_32 = a3->f0x14_32;
    self->f0x38_32 = a3->f0x18_32;
    self->f0x3c_32 = a3->f0x1c_32;
    self->f0x40_8 = a3->f0x20_8;
    return self;
}
