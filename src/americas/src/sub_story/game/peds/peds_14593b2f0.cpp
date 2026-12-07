#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6960.h"

void sub_14593b2f0(uint64_t a1, struct class_1463239b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463239b0 *)(a2))->ctor(); return;
}

struct class_1463239b0 *class_1463239b0::ctor()
{
    this->vt = ((struct class_1463239b0_vtbl *)((void *)&g_1463239b0));
    this->f0x8_32 = 0;
    return this;
}
