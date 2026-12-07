#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b11fe0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4aab0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237ba0.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"

struct class_1465b93f0 *class_1466469e0::vf1()
{
    struct class_1465b93f0 *v1;

    v1 = (struct class_1465b93f0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b93f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b93f0 *class_1465b93f0::ctor(struct class_1466469e0 *a2)
{
    struct class_1465b93f0 *self = this;
    uint32_t v1, v2;

    ((struct class_1465be260 *)((struct class_1465be260 *)self))->ctor(a2);
    self->vt = ((struct class_1465b93f0_vtbl *)((void *)&g_1465b93f0));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)self + 256)))->ctor();
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x1a0_64))->ctor();
    self->f0x1a0_64 = (uint64_t)&g_146648c90;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1f0_64))->ctor();
    self->f0x1f0_64 = (uint64_t)&g_1466482b0;
    self->f0x208_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x210_64))->ctor();
    self->f0x210_64 = (uint64_t)&g_1466482b0;
    self->f0x228_32 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 560)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x260_64))->ctor();
    self->f0x260_64 = (uint64_t)&g_1466482b0;
    self->f0x278_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x280_64))->ctor();
    self->f0x280_64 = (uint64_t)&g_1466482b0;
    self->f0x298_32 = 0;
    self->f0x2a0_8 = self->f0x2a0_8 & 0xe0;
    v1 = a2->f0x10_32;
    self->f0x1f8_32 = v1;
    self->f0x218_32 = v1;
    self->f0x238_32 = v1;
    self->f0x268_32 = v1;
    self->f0x288_32 = v1;
    self->f0xcc_32 = 0;
    self->f0x16c_32 = 0;
    v2 = *(uint32_u *)(self->f0x48_64 + 20);
    self->f0xd0_32 = v2;
    self->f0x170_32 = v2;
    self->f0x1e0_64 = 0;
    return self;
}
