#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145890ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/frontend/frontend_145890f10.h"

void sub_145890ed0(uint64_t a1, struct class_146384c60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384c60 *)(a2))->ctor(); return;
}

struct class_146384c60 *class_146384c60::ctor()
{
    ((struct class_146384ba0 *)((struct class_146384ba0 *)this))->ctor();
    this->vt = ((struct class_146384c60_vtbl *)((void *)&g_146384c60));
    this->f0x18_64 = 0;
    return this;
}
