#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c0e0.h"
#include "americas/src/sub_story/game/physics/physics_140653c20.h"

void sub_14593c0e0(uint64_t a1, struct class_1465ff240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff240 *)(a2))->ctor(); return;
}

struct class_1465ff240 *class_1465ff240::ctor()
{
    this->vt = ((struct class_1465ff240_vtbl *)((void *)&g_1465ff240));
    this->f0x8_32 = 0;
    return this;
}
