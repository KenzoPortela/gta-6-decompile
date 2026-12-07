#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415553e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a620.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"

void sub_1415553e0(struct class_1466d21b0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1415553f0(a1, a2); return;
    }
    return;
}

uint64_t sub_1415553f0(struct class_1466d21b0 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d21b0 *)(a1))->ctor(a2)));
}

struct class_1466d21b0 *class_1466d21b0::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d21b0_vtbl *)((void *)&g_1466d21b0));
    sub_144e774d0(((char *)((void *)this)) + 8, ((void *)(*(uint64_u *)a2)));
    return this;
}
