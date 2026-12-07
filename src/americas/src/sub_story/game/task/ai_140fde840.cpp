#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/task/ai_140fde8c0.h"

struct class_1461a2120 *class_1461a2120::deleting_dtor()
{
    struct class_1461a2120 *self = this;
    uint32_t v1;

    ((struct class_14630f3c0 *)((struct class_14630f3c0 *)self))->ctor();
    self->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a2120));
    self->f0x8_64 = (uint64_t)&g_1461a2320;
    self->f0x10_64 = (uint64_t)&g_1461a2330;
    self->f0x18_64 = (uint64_t)&g_1461a2340;
    self->f0x20_64 = (uint64_t)&g_1461a2350;
    self->f0x28_64 = (uint64_t)&g_1461a2360;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    sub_14076c100(((struct s_14050c330_0 *)(self)), 512);
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 4);
    return self;
}
