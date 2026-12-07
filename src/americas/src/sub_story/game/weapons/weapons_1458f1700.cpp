#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1458f1700.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/system/system_141c096f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"

struct class_1465b9670 *class_146646b40::vf1()
{
    struct class_1465b9670 *v1;

    v1 = (struct class_1465b9670 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9670 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9670 *class_1465b9670::ctor(struct class_146646b40 *a2)
{
    struct class_1465b9670 *self = this;
    ((struct class_1465be340 *)((struct class_1465be340 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9670_vtbl *)((void *)&g_1465b9670));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 192)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xf0_64))->ctor();
    self->f0xf0_64 = (uint64_t)&g_1466482b0;
    self->f0x108_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x110_64))->ctor();
    self->f0x110_64 = (uint64_t)&g_1466482b0;
    self->f0x128_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x130_64))->ctor();
    self->f0x130_64 = (uint64_t)&g_1466482b0;
    self->f0x148_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 336)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 368)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 400)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 432)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 464)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 496)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 528)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 560)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 592)))->ctor();
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x270_64))->ctor();
    self->f0x270_64 = (uint64_t)&g_146648c90;
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)self)) + 704)));
    self->f0x370_32 = 256;
    self->f0x2b0_64 = 0;
    return self;
}
