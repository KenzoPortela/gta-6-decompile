#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e52300.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd20 *sub_143e52300(void)
{
    struct class_14655cd20 *v1;

    v1 = (struct class_14655cd20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
        v1->f0x20_64 = 2;
    }
    return v1;
}

void sub_143e52340(uint64_t a1, struct class_14655cd20 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
        a2->f0x20_64 = 2;
    }
    return;
}

struct class_14655cd20 *class_14655cd20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
    this->f0x20_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
