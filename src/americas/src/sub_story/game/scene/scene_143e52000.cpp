#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e52000.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd60 *sub_143e52000(void)
{
    struct class_14655cd60 *v1;

    v1 = (struct class_14655cd60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd60_vtbl *)((void *)&g_14655cd60));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_143e52040(uint64_t a1, struct class_14655cd60 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd60_vtbl *)((void *)&g_14655cd60));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_14655cd60 *class_14655cd60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cd60_vtbl *)((void *)&g_14655cd60));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
