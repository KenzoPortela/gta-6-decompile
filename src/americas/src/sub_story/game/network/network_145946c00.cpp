#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946c00.h"
#include "americas/src/sub_story/game/physics/physics_142049aa0.h"

void sub_145946c00(uint64_t a1, struct class_1464ece70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ece70 *)(a2))->ctor(); return;
}

struct class_1464ece70 *class_1464ece70::ctor()
{
    this->vt = ((struct class_1464ece70_vtbl *)((void *)&g_1464ece70));
    this->f0x8_64 = 0;
    return this;
}
