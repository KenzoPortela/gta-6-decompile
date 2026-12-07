#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1740.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619d8f0 *sub_1419f1740(void)
{
    struct class_14619d8f0 *v1;

    v1 = (struct class_14619d8f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 8);
    if (v1 != NULL) {
        ((struct class_14619d8f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619d8f0 *class_14619d8f0::ctor()
{
    struct class_14619d8f0 *self = this;
    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_14619d8f0_vtbl *)((void *)&g_14619d8f0));
    self->f0x8_64 = (uint64_t)&g_14619dad8;
    self->f0x10_64 = (uint64_t)&g_14619dae8;
    self->f0x18_64 = (uint64_t)&g_14619daf8;
    self->f0x20_64 = (uint64_t)&g_14619db08;
    self->f0x28_64 = (uint64_t)&g_14619db18;
    self->f0x158_64 = (uint64_t)&g_14619db30;
    self->f0x160_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x168_64))->ctor();
    self->f0x168_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x178_64))->ctor();
    self->f0x178_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x188_64))->ctor();
    self->f0x188_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x198_64))->ctor();
    self->f0x198_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x1a8_64))->ctor();
    self->f0x1a8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x1b8_64))->ctor();
    self->f0x1b8_64 = (uint64_t)&g_14658ff50;
    self->f0x1c8_32 = 0;
    self->f0x200_32 = 0;
    self->f0x21c_32 = 0;
    self->f0x220_64 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)self)) + 552)));
    self->f0x238_32 = *(uint32_u *)&g_1474f7570;
    self->f0x23c_16 = 0;
    self->f0x23e_8 = 0;
    self->f0x23f_8 = *(uint8_t *)&g_1474f7574;
    self->f0x240_8 = 0;
    self->f0x244_64 = 0x3f8000003f800000;
    self->f0x25b_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 588) = 0;
    return self;
}
