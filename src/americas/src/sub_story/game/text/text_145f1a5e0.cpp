#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a5e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void class_14674a830::ctor_2(uint64_t a2)
{
    struct class_14674a830 *self = this;
    void *v1, *v3, *v4;
    uint8_t v2;

    self->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
    v1 = (void *)self->f0x18_64;
    v2 = ((void *)v1 == &self->f0x20_64) | (v1 == NULL);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        VCALL(v1, 2)(v1, v2);
    }
    v3 = (void *)self->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, self->f0x58_64);
    }
    self->f0x20_64 = (uint64_t)&g_14674a950;
    v4 = (void *)self->f0x48_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)&self->f0x20_64))->dtor(); return;
}
