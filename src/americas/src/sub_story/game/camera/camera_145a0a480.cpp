#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e870.h"
#include "americas/src/sub_story/game/frontend/frontend_145890f10.h"

void sub_145a0a480(uint64_t a1, struct class_146384c20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384c20 *)(a2))->ctor(); return;
}

struct class_146384c20 *class_146384c20::ctor()
{
    ((struct class_146384ba0 *)((struct class_146384ba0 *)this))->ctor();
    this->vt = ((struct class_146384c20_vtbl *)((void *)&g_146384c20));
    this->f0x18_32 = 0;
    return this;
}
