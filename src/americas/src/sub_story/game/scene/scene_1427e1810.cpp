#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1427e1810.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ef660 *sub_1427e1810(void)
{
    struct class_1462ef660 *v1;

    v1 = (struct class_1462ef660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462ef660 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e1840(uint64_t a1, struct class_1462ef660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef660 *)(a2))->ctor(); return;
}

struct class_1462ef660 *class_1462ef660::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ef660_vtbl *)((void *)&g_1462ef660));
    this->f0x20_32 = 9;
    return this;
}
