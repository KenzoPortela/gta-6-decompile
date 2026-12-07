#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e220.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d554d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144264300.h"

struct class_1465ba950 *class_146647730::vf1()
{
    struct class_1465ba950 *v1;

    v1 = (struct class_1465ba950 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba950 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba950 *class_1465ba950::ctor(struct class_146647730 *a2)
{
    struct class_1465ba950 *self = this;
    ((struct class_1465bf3e0 *)((struct class_1465bf3e0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba950_vtbl *)((void *)&g_1465ba950));
    self->f0x60_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x68_64))->ctor();
    self->f0x68_64 = (uint64_t)&g_1466482b0;
    self->f0x80_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x88_64))->ctor();
    self->f0x88_64 = (uint64_t)&g_1466482b0;
    self->f0xa0_32 = 0;
    return self;
}
