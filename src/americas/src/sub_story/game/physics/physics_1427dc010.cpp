#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427dc010.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/physics/physics_1427d7910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f1420 *sub_1427dc010(void)
{
    struct class_1462f1420 *v1;

    v1 = (struct class_1462f1420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462f1420 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427dc040(uint64_t a1, struct class_1462f1420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1420 *)(a2))->ctor(); return;
}

struct class_1462f1420 *class_1462f1420::ctor()
{
    ((struct class_14658e6c0 *)((struct class_14658e6c0 *)this))->ctor();
    this->vt = ((struct class_1462f1420_vtbl *)((void *)&g_1462f1420));
    this->f0x20_32 = 0;
    return this;
}
