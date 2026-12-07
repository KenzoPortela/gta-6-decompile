#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"

void sub_140c1dc60(struct class_1466d2250 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140c1dc70(a1, a2); return;
    }
    return;
}

uint64_t sub_140c1dc70(struct class_1466d2250 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d2250 *)(a1))->ctor(a2)));
}

struct class_1466d2250 *class_1466d2250::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2250_vtbl *)((void *)&g_1466d2250));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    return this;
}
