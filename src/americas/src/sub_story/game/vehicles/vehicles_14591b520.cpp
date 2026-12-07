#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4bf0.h"

void sub_14591b520(uint64_t a1, struct class_1463d55c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d55c0 *)(a2))->ctor(); return;
}

struct class_1463d55c0 *class_1463d55c0::ctor()
{
    this->vt = ((struct class_1463d55c0_vtbl *)((void *)&g_1463d55c0));
    this->f0x8_8 = 0;
    return this;
}
