#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca8300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

void sub_145a17cf0(uint64_t a1, struct class_14671cc88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc88 *)(a2))->ctor(); return;
}

struct class_14671cc88 *class_14671cc88::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671cc88_vtbl *)((void *)&g_14671cc88));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
