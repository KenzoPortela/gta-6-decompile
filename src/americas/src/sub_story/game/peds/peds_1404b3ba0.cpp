#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"

void sub_1404b3ba0(struct class_1466d1840 *a1)
{
    if (a1 != NULL) {
        sub_1404b3bb0(a1); return;
    }
    return;
}

uint64_t sub_1404b3bb0(struct class_1466d1840 *a1)
{
    return ((uint64_t)(((struct class_1466d1840 *)(a1))->ctor()));
}

struct class_1466d1840 *class_1466d1840::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1840_vtbl *)((void *)&g_1466d1840));
    return this;
}
