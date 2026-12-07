#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5d70 *sub_141931580(void)
{
    struct class_1461f5d70 *v1;

    v1 = (struct class_1461f5d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461f5d70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461f5d70 *class_1461f5d70::ctor()
{
    ((struct class_1463cf700 *)((struct class_1463cf700 *)this))->ctor();
    this->vt = ((struct class_1461f5d70_vtbl *)((void *)&g_1461f5d70));
    this->f0x18_64 = 0;
    return this;
}
