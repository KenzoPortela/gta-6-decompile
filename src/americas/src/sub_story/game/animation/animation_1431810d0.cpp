#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431810d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

void class_14668c2b0__ctor(struct class_14668c2b0 *self)
{
    if (self != NULL) {
        self->f0x48_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
        ((struct class_14655e3d0 *)((struct class_14655e3d0 *)self))->ctor();
        self->vt = ((struct class_14668c2b0_vtbl *)((void *)&g_14668c2b0));
        self->f0x50_64 = (uint64_t)&g_14668c300;
    }
    return;
}
