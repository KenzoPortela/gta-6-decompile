#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc590.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/audio/audio_141cc1750.h"
#include "americas/src/sub_story/game/physics/physics_14424ebd0.h"

struct class_1465ba1a0 *class_1466470e0::vf1()
{
    struct class_1465ba1a0 *v1;

    v1 = (struct class_1465ba1a0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba1a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba1a0 *class_1465ba1a0::ctor(struct class_1466470e0 *a2)
{
    struct class_1465ba1a0 *self = this;
    ((struct class_1465bee30 *)((struct class_1465bee30 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba1a0_vtbl *)((void *)&g_1465ba1a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    self->f0x88_32 = 0;
    return self;
}
