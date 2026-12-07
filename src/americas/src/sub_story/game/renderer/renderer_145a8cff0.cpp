#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cff0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/audio/audio_141d0e580.h"
#include "americas/src/sub_story/game/audio/audio_144273180.h"

struct class_1465bb280 *class_146648020::vf1()
{
    struct class_1465bb280 *v1;

    v1 = (struct class_1465bb280 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb280 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb280 *class_1465bb280::ctor(struct class_146648020 *a2)
{
    struct class_1465bb280 *self = this;
    ((struct class_1465bfe60 *)((struct class_1465bfe60 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb280_vtbl *)((void *)&g_1465bb280));
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 192)))->ctor();
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)self + 240)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 304)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 352)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 384)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1a0_64))->ctor();
    self->f0x1a0_64 = (uint64_t)&g_1466482b0;
    self->f0x1b8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1c0_64))->ctor();
    self->f0x1c0_64 = (uint64_t)&g_1466482b0;
    self->f0x1d8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1e0_64))->ctor();
    self->f0x1e0_64 = (uint64_t)&g_1466482b0;
    self->f0x1f8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x200_64))->ctor();
    self->f0x200_64 = (uint64_t)&g_1466482b0;
    self->f0x218_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 544)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 576)))->ctor();
    ((struct class_1465b6450 *)((struct class_1465b6450 *)((uint64_t)self + 608)))->ctor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)self + 848)))->ctor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)self + 992)))->ctor();
    self->f0x480_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1136) = 0;
    self->f0x484_64 = 0x3f800000;
    self->f0x48c_32 = 0;
    self->f0x490_8 = self->f0x490_8 & 0xc0;
    self->f0x45_8 = 1;
    return self;
}
