#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593b9a0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba1c0.h"

void sub_14593b9a0(uint64_t a1, struct class_1463d71e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d71e0 *)(a2))->ctor(); return;
}

struct class_1463d71e0 *class_1463d71e0::ctor()
{
    this->vt = ((struct class_1463d71e0_vtbl *)((void *)&g_1463d71e0));
    this->f0x8_32 = 0x3edc28f6;
    return this;
}
