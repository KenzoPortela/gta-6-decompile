#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b240.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1463a7d40 *class_1463a7d40::ctor_2(uint32_t a2)
{
    struct class_1463a7d40 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1463a7d40_vtbl *)((void *)&g_1463a7d40));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    self->f0x3d_64 = 0;
    self->f0x48_32 = a2;
    self->f0x4c_32 = 0;
    self->f0x4f_32 = 0;
    return self;
}
