#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e53f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ee0e0 *sub_1427e53f0(void)
{
    struct class_1462ee0e0 *v1;

    v1 = (struct class_1462ee0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ee0e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e5420(uint64_t a1, struct class_1462ee0e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ee0e0 *)(a2))->ctor(); return;
}

struct class_1462ee0e0 *class_1462ee0e0::ctor()
{
    ((struct class_1462ee1b0 *)((struct class_1462ee1b0 *)this))->ctor();
    this->vt = ((struct class_1462ee0e0_vtbl *)((void *)&g_1462ee0e0));
    return this;
}

struct class_1462ee1b0 *class_1462ee1b0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee1b0_vtbl *)((void *)&g_1462ee1b0));
    return this;
}
