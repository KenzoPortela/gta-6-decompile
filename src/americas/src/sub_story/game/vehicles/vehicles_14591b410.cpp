#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccae70.h"

void sub_14591b410(uint64_t a1, struct class_146350120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146350120 *)(a2))->ctor(); return;
}

struct class_146350120 *class_146350120::ctor()
{
    this->vt = ((struct class_146350120_vtbl *)((void *)&g_146350120));
    this->f0x8_8 = 0;
    return this;
}
