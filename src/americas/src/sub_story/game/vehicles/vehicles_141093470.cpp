#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093470.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/system/system_140511d30.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"

void sub_141093470(struct class_1463066d0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_141093480(a1, a2); return;
    }
    return;
}

uint64_t sub_141093480(struct class_1463066d0 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1463066d0 *)(a1))->ctor(a2)));
}

struct class_1463066d0 *class_1463066d0::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1463066d0_vtbl *)((void *)&g_1463066d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    return this;
}
