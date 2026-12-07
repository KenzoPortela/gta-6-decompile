#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6980.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/physics/physics_141dc8dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14427c410.h"

struct class_1465bb720 *class_146646ee0::vf1()
{
    struct class_1465bb720 *v1;

    v1 = (struct class_1465bb720 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb720 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb720 *class_1465bb720::ctor(struct class_146646ee0 *a2)
{
    struct class_1465bb720 *self = this;
    uint32_t v1;

    ((struct class_1465be810 *)((struct class_1465be810 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb720_vtbl *)((void *)&g_1465bb720));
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
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x180_64))->ctor();
    self->f0x180_64 = (uint64_t)&g_1466482b0;
    self->f0x198_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1a0_64))->ctor();
    self->f0x1a0_64 = (uint64_t)&g_1466482b0;
    self->f0x1b8_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 448)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 480)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 512)))->ctor();
    self->f0x228_64 = 0;
    self->f0x22d_64 = 0;
    v1 = *(uint32_u *)(self->f0x48_64 + 24);
    self->f0x68_32 = v1;
    self->f0x98_32 = v1;
    self->f0xc8_32 = v1;
    self->f0xe8_32 = v1;
    self->f0x108_32 = v1;
    self->f0x128_32 = v1;
    self->f0x188_32 = v1;
    self->f0x148_32 = v1;
    self->f0x168_32 = v1;
    self->f0x1a8_32 = v1;
    self->f0x1e8_32 = v1;
    self->f0x1c8_32 = v1;
    self->f0x208_32 = v1;
    return self;
}
