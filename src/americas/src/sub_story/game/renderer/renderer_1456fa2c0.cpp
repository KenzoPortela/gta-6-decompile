#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct class_146536fc0 *class_146536fc0::ctor(struct class_1463cd830 *a2)
{
    struct class_146536fc0 *self = this;
    self->f0x8_64 = (uint64_t)a2;
    self->vt = ((struct class_146536fc0_vtbl *)((void *)&g_146536fc0));
    *(uint128_u *)(((char *)((void *)self)) + 28) = 0;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x24_32 = 5;
    self->f0x40_64 = 0x500000000;
    self->f0x48_32 = 0;
    self->f0x14_32 = a2->f0x5c_32;
    self->f0x10_32 = (uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(a2))) != 0 ? (uint32_t)0x9c002b5e : 0xd6a7bf62;
    return self;
}
