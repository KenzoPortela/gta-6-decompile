#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c855e0.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/network/network_1419b72b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c855e0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146700b90 *)((struct class_146700b90 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146700b90 *sub_144c85610(uint64_t a1, void *a2)
{
    struct class_146700b90 *v1;

    v1 = ((struct class_146700b90 *)(*(ptr_u *)a2));
    ((struct class_146700b90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146700b90 *class_146700b90::ctor(uint64_t a2)
{
    ((struct class_146705380 *)((struct class_146705380 *)this))->ctor(a2);
    this->vt = ((struct class_146700b90_vtbl *)((void *)&g_146700b90));
    return this;
}
