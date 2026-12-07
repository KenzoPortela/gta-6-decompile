#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9b00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409ca860.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"

void sub_1413c9b00(struct class_1466d1480 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1480 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1480 *class_1466d1480::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = ((struct class_1466d1480_vtbl *)((void *)&g_1466d1480));
    sub_1413c9b50(((struct s_14002b5a0_0 *)(((char *)((void *)this)) + 432)), ((void *)(*(uint64_u *)a2)));
    this->vt->vf2(this);
    return this;
}

struct s_1413c9b50_0 *sub_1413c9b50(struct s_1413c9b50_0 *a1, void *a2)
{
    sub_144e774d0(a1, a2);
    a1->f0x8_64 = 0;
    return a1;
}
