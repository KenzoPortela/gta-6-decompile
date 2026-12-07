#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"

void sub_1409f0e20(struct class_146306bb0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1409f0e30(a1, a2); return;
    }
    return;
}

uint64_t sub_1409f0e30(struct class_146306bb0 *a1, void *a2)
{
    return ((uint64_t)(((struct class_146306bb0 *)(a1))->ctor(a2)));
}

struct class_146306bb0 *class_146306bb0::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306bb0_vtbl *)((void *)&g_146306bb0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    return this;
}
