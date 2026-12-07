#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141475600.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"

void sub_141475600(struct class_146306a70 *a1)
{
    if (a1 != NULL) {
        sub_141475610(a1); return;
    }
    return;
}

uint64_t sub_141475610(struct class_146306a70 *a1)
{
    return ((uint64_t)(((struct class_146306a70 *)(a1))->ctor()));
}

struct class_146306a70 *class_146306a70::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306a70_vtbl *)((void *)&g_146306a70));
    return this;
}
