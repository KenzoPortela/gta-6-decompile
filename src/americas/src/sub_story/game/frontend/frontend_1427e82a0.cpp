#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e82a0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ed350 *sub_1427e82a0(void)
{
    struct class_1462ed350 *v1;

    v1 = (struct class_1462ed350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ed350 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e82d0(uint64_t a1, struct class_1462ed350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ed350 *)(a2))->ctor(); return;
}

struct class_1462ed350 *class_1462ed350::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ed350_vtbl *)((void *)&g_1462ed350));
    return this;
}
