#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459466b0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba230.h"

void sub_1459466b0(uint64_t a1, struct class_1463d71c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d71c0 *)(a2))->ctor(); return;
}

struct class_1463d71c0 *class_1463d71c0::ctor()
{
    this->vt = ((struct class_1463d71c0_vtbl *)((void *)&g_1463d71c0));
    this->f0x8_64 = 0;
    return this;
}
