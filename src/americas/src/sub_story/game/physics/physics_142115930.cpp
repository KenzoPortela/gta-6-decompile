#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115930.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

struct class_14667ab40 *class_14667ab40::ctor(void *a2)
{
    struct class_14667ab40 *self = this;
    void *v1;
    uint8_t v2;

    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)self))->ctor(1, a2);
    v1 = ((char *)((void *)self)) + 32;
    self->vt = ((struct class_14667ab40_vtbl *)((void *)&g_14667ab40));
    sub_144f92480(((struct s_140075a70_38 *)(v1)));
    sub_14521d3d0(((struct s_140034e90_1 *)(((char *)((void *)self)) + 104)), ((struct s_140075a70_38 *)(v1)), 0, 0, 1);
    sub_14521d3d0(((struct s_140034e90_1 *)(((char *)((void *)self)) + 168)), ((struct s_140075a70_38 *)(v1)), 0, 0, 1);
    self->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    self->f0x110_64 = 127;
    self->f0x118_64 = 127;
    *(uint128_u *)(((char *)((void *)self)) + 288) = 0;
    self->f0x12d_64 = 0;
    sub_1451e6af0(self);
    v2 = atomic_and8((uint64_t)&self->f0x134_8, 253);
    return self;
}
