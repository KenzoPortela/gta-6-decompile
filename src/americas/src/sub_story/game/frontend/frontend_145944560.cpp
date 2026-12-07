#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944560.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/frontend/segmentCount.h"

struct class_14619f340 *class_14619f340::ctor()
{
    struct class_14619f340 *self = this;
    uint32_t v1;

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_14619f340_vtbl *)((void *)&g_14619f340));
    self->f0x8_64 = (uint64_t)&g_14619f538;
    self->f0x10_64 = (uint64_t)&g_14619f548;
    self->f0x18_64 = (uint64_t)&g_14619f558;
    self->f0x20_64 = (uint64_t)&g_14619f568;
    self->f0x28_64 = (uint64_t)&g_14619f578;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x158_64))->ctor();
    self->f0x158_64 = (uint64_t)&g_14658ff50;
    *(v256_u *)(((char *)((void *)self)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 424) = *(v256_t *)&g_14615a5e0;
    self->f0x1c8_32 = 0;
    self->f0x1e0_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    self->f0x1f8_64 = 0xbf80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 512) = 0;
    self->f0x210_32 = 0xbf800000;
    self->f0x214_64 = 0;
    self->f0x21c_8 = 0;
    self->f0x21d_16 = 1;
    self->f0x21f_8 = 1;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
