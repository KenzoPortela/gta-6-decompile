#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14134a530.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/audio/audio_14134a500.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

struct class_14658de90 *class_14658de90::ctor()
{
    struct class_14658de90 *self = this;
    self->f0x20_64 = 0;
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)self))->ctor();
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_32 = 0;
    self->vt = ((struct class_14658de90_vtbl *)((void *)&g_14658de90));
    self->f0x28_32 = 0;
    self->f0x58_32 = 0;
    self->f0x5c_8 = 0;
    self->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    sub_14134a5a0(((struct s_14134a5a0_0 *)(((char *)((void *)self)) + 96)), self);
    return self;
}

struct s_14134a5a0_0 *sub_14134a5a0(struct s_14134a5a0_0 *a1, struct class_14658de90 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

struct class_1462fe9d0 *class_1462fe9d0::ctor()
{
    struct class_1462fe9d0 *self = this;
    uint32_t v1;

    self->ctor_2();
    self->vt = ((struct class_1462fe9d0_vtbl *)((void *)&g_1462fe9d0));
    v1 = atomic_add32((uint64_t)&self->f0x8_32, 1);
    return self;
}
