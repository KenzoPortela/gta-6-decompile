#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ba70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1417b2990.h"
#include "americas/src/sub_story/game/audio/audio_141d0d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144265550.h"

struct class_1465bab10 *class_146647910::vf1()
{
    struct class_1465bab10 *v1;

    v1 = (struct class_1465bab10 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bab10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bab10 *class_1465bab10::ctor(struct class_146647910 *a2)
{
    struct class_1465bab10 *self = this;
    uint32_t v1;

    ((struct class_1465bf5a0 *)((struct class_1465bf5a0 *)self))->ctor(a2);
    self->vt = ((struct class_1465bab10_vtbl *)((void *)&g_1465bab10));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_1466482b0;
    self->f0x98_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xa0_64))->ctor();
    self->f0xa0_64 = (uint64_t)&g_1466482b0;
    self->f0xb8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xc0_64))->ctor();
    self->f0xc0_64 = (uint64_t)&g_1466482b0;
    self->f0xd8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 224) = 0;
    v1 = *(uint32_u *)(self->f0x48_64 + 304);
    self->f0x68_32 = v1;
    self->f0x88_32 = v1;
    self->f0xa8_32 = v1;
    self->f0xc8_32 = v1;
    return self;
}
