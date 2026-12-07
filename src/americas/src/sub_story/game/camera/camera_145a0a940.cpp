#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a940.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

void sub_145a0a940(uint64_t a1, struct class_1465ca8c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca8c0 *)(a2))->ctor(); return;
}

struct class_1465ca8c0 *class_1465ca8c0::ctor()
{
    ((struct class_14647d050 *)((struct class_14647d050 *)this))->ctor();
    this->vt = ((struct class_1465ca8c0_vtbl *)((void *)&g_1465ca8c0));
    this->f0x48_32 = 0xbf000000;
    return this;
}
