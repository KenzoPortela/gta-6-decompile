#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946860.h"
#include "americas/src/sub_story/game/physics/physics_1432e0dd0.h"

void sub_145946860(uint64_t a1, struct class_1463e0e00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0e00 *)(a2))->ctor(); return;
}

struct class_1463e0e00 *class_1463e0e00::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0e00_vtbl *)((void *)&g_1463e0e00));
    this->f0x10_32 = 0;
    return this;
}
