#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aa840.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1320.h"
#include "americas/src/sub_story/game/streaming/streaming_14425bdd0.h"

struct class_1465ba610 *class_146647580::vf1()
{
    struct class_1465ba610 *v1;

    v1 = (struct class_1465ba610 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba610 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba610 *class_1465ba610::ctor(struct class_146647580 *a2)
{
    struct class_1465ba610 *self = this;
    ((struct class_1465bf220 *)((struct class_1465bf220 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba610_vtbl *)((void *)&g_1465ba610));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 112)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 160)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 208)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 256)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 304)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 336)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 368)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 400)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 432)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 464)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 496)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x210_64))->ctor();
    self->f0x210_64 = (uint64_t)&g_1466482b0;
    self->f0x228_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x230_64))->ctor();
    self->f0x230_64 = (uint64_t)&g_1466482b0;
    self->f0x248_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 592)))->ctor();
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 624)))->ctor();
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 672)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 720)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 752)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 784)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 816)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 848)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 880)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 912)))->ctor();
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)self + 944)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 992)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1088) = 0x3f8000003f7d70a4;
    *(uint64_u *)(((char *)((void *)self)) + 1096) = 0xbf800000;
    self->f0x450_8 = 1;
    return self;
}
