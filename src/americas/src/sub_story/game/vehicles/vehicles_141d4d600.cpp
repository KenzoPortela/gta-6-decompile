#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d600.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14427f640.h"

struct class_1465bb800 *class_1465bb800::ctor(struct class_146646f60 *a2)
{
    struct class_1465bb800 *self = this;
    uint32_t v1;

    ((struct class_1465be8f0 *)((struct class_1465be8f0 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb800_vtbl *)((void *)&g_1465bb800));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xc0_64))->ctor();
    self->f0xc0_64 = (uint64_t)&g_1466482b0;
    self->f0xd8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xe0_64))->ctor();
    self->f0xe0_64 = (uint64_t)&g_1466482b0;
    self->f0xf8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_1466482b0;
    self->f0x118_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_1466482b0;
    self->f0x138_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x140_64))->ctor();
    self->f0x140_64 = (uint64_t)&g_1466482b0;
    self->f0x158_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x160_64))->ctor();
    self->f0x160_64 = (uint64_t)&g_1466482b0;
    self->f0x178_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 384)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 416)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 448)))->ctor();
    self->f0x1f8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    self->f0x200_64 = 0x1ffffffff;
    self->f0x208_32 = 0;
    self->f0x20c_8 = 0;
    self->f0x210_64 = 0;
    self->f0x218_32 = 0x3f800000;
    self->f0x21c_8 = 0;
    v1 = *(uint32_u *)(self->f0x48_64 + 24);
    self->f0x68_32 = v1;
    self->f0x98_32 = v1;
    self->f0xc8_32 = v1;
    self->f0xe8_32 = v1;
    self->f0x108_32 = v1;
    self->f0x128_32 = v1;
    self->f0x168_32 = v1;
    self->f0x1a8_32 = v1;
    self->f0x188_32 = v1;
    self->f0x1c8_32 = v1;
    return self;
}
