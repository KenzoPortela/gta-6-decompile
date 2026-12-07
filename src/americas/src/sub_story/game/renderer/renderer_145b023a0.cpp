#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b023a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144283200.h"

struct class_1465c0890 *class_146650150::vf1()
{
    struct class_1465c0890 *v1;

    v1 = (struct class_1465c0890 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465c0890 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465c0890 *class_1465c0890::ctor(struct class_146650150 *a2)
{
    struct class_1465c0890 *self = this;
    ((struct class_1465bfb50 *)((struct class_1465bfb50 *)self))->ctor(a2);
    self->vt = ((struct class_1465c0890_vtbl *)((void *)&g_1465c0890));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    self->f0xa0_32 = 0;
    return self;
}
