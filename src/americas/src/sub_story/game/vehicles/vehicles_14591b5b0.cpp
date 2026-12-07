#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f610.h"

void sub_14591b5b0(uint64_t a1, struct class_146477950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477950 *)(a2))->ctor(); return;
}

struct class_146477950 *class_146477950::ctor()
{
    this->vt = ((struct class_146477950_vtbl *)((void *)&g_146477950));
    this->f0x8_8 = 1;
    return this;
}
