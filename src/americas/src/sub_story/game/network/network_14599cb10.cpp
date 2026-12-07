#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cb10.h"
#include "americas/src/sub_story/game/scene/scene_14363eff0.h"

void sub_14599cb10(uint64_t a1, struct class_14647e790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e790 *)(a2))->ctor(); return;
}

struct class_14647e790 *class_14647e790::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e790_vtbl *)((void *)&g_14647e790));
    this->f0x10_64 = 0;
    return this;
}
