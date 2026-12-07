#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f12e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146633e00 *class_146633e00::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146633e00::ctor()
{
    struct class_146633e00 *self = this;
    struct class_146633e00 *v1;
    struct class_146633e00 *v2;
    void *v3;
    struct class_14663bde0 *v4;

    self->vt = ((struct class_146633e00_vtbl *)((void *)&g_146633e00));
    v1 = (struct class_146633e00 *)self->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct class_146633e00 *)self->f0x18_64;
        v1->f0x18_64 = (uint64_t)v2;
        v2->f0x10_64 = self->f0x10_64;
        *(uint128_t *)&self->f0x10_64 = 0;
    }
    v3 = (void *)self->f0xc0_64;
    if ((uint64_t)v3 != (uint64_t)self + 224) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3);
    }
    ((struct class_146632810 *)((struct class_146632810 *)self))->ctor(); return;
}
