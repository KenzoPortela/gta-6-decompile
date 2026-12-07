#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

struct class_14630f060 *class_14630f060::ctor()
{
    struct class_14630f060 *self = this;
    self->vt = ((struct class_14630f060_vtbl *)((void *)&g_14630f060));
    self->f0x8_64 = (uint64_t)&g_14630f248;
    self->f0x10_64 = (uint64_t)&g_14630f258;
    self->f0x18_64 = (uint64_t)&g_14630f268;
    self->f0x20_64 = (uint64_t)&g_14630f278;
    self->f0x28_64 = (uint64_t)&g_14630f288;
    sub_140fdea70(((struct s_140fdea70_0 *)(((char *)((void *)self)) + 48)));
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    sub_1407cc710(((char *)((void *)self)) + 160);
    sub_1405c63f0(((char *)((void *)self)) + 168);
    self->f0xb8_64 = 0;
    self->f0xc0_32 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0xc8_64))->ctor();
    self->f0xc8_64 = (uint64_t)&g_14658ff50;
    self->f0xd8_64 = 0;
    sub_1406d56a0(((char *)((void *)self)) + 216);
    self->f0xe0_64 = (uint64_t)self;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 264) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0x3f8000003f800000;
    self->f0x128_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 304) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 312) = 0x67fa8f300000000;
    *(uint128_u *)(((char *)((void *)self)) + 320) = 0;
    self->f0x14f_32 = 0;
    self->f0x153_16 = 257;
    self->f0x155_8 = 0;
    self->f0x157_8 = 100;
    return self;
}

struct s_140fdea70_0 *sub_140fdea70(struct s_140fdea70_0 *a1)
{
    *(v256_u *)a1 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    a1->f0x20_64 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x200000002;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x400000004;
    a1->f0x38_32 = 3;
    a1->f0x3c_16 = 0;
    return a1;
}
