#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643220.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"

struct class_1461a2c90 *class_1461a2c90::ctor()
{
    struct class_1461a2c90 *self = this;
    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_1461a2c90_vtbl *)((void *)&g_1461a2c90));
    self->f0x8_64 = (uint64_t)&g_1461a2e80;
    self->f0x10_64 = (uint64_t)&g_1461a2e90;
    self->f0x18_64 = (uint64_t)&g_1461a2ea0;
    self->f0x20_64 = (uint64_t)&g_1461a2eb0;
    self->f0x28_64 = (uint64_t)&g_1461a2ec0;
    self->f0x158_64 = (uint64_t)&g_1461a2ed0;
    self->f0x160_64 = 0x7f7fffff7f7fffff;
    self->f0x168_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x170_64))->ctor();
    self->f0x170_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x180_64))->ctor();
    self->f0x180_64 = (uint64_t)&g_14658ff50;
    self->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a4_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_64 = 0;
    self->f0x1c8_64 = 0xffff03047f7fffff;
    self->f0x1d0_16 = 0xfffe;
    self->f0x1d2_8 = 255;
    self->f0x1d4_8 = 255;
    self->f0x1d8_64 = 0xffff0000000000;
    self->f0x1e0_32 = 0xffffffff;
    self->f0x1e3_32 = 0xffffffff;
    return self;
}
