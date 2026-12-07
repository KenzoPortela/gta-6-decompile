#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946710.h"
#include "americas/src/sub_story/game/animation/animation_1431ba430.h"

void sub_145946710(uint64_t a1, struct class_1463d70e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d70e0 *)(a2))->ctor(); return;
}

struct class_1463d70e0 *class_1463d70e0::ctor()
{
    this->vt = ((struct class_1463d70e0_vtbl *)((void *)&g_1463d70e0));
    this->f0x8_64 = 0;
    return this;
}
