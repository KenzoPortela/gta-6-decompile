#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b550.h"
#include "americas/src/sub_story/game/weapons/weapons_143602230.h"

void sub_14591b550(uint64_t a1, struct class_146478940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478940 *)(a2))->ctor(); return;
}

struct class_146478940 *class_146478940::ctor()
{
    this->vt = ((struct class_146478940_vtbl *)((void *)&g_146478940));
    this->f0x8_8 = 0;
    return this;
}
