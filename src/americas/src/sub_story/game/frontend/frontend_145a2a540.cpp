#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a540.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5480.h"
#include "americas/src/sub_story/game/frontend/frontend_14427ba00.h"

struct class_1465bb6b0 *class_146648140::vf1()
{
    struct class_1465bb6b0 *v1;

    v1 = (struct class_1465bb6b0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb6b0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb6b0 *class_1465bb6b0::ctor(struct class_146648140 *a2)
{
    struct class_1465bb6b0 *self = this;
    ((struct class_1465c0330 *)((struct class_1465c0330 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb6b0_vtbl *)((void *)&g_1465bb6b0));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_146641260 *)((struct class_146641260 *)&self->f0xc0_64))->ctor();
    self->f0xc0_64 = (uint64_t)&g_1465c2350;
    self->f0xd0_16 = 0;
    self->f0xd8_16 = 0;
    self->f0xda_8 = 0;
    return self;
}
