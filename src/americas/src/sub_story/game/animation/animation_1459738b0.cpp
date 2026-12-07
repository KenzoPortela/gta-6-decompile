#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459738b0.h"
#include "americas/src/sub_story/game/camera/camera_14203d9f0.h"

void sub_1459738b0(uint64_t a1, struct class_14647bf90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647bf90 *)(a2))->ctor(); return;
}

struct class_14647bf90 *class_14647bf90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647bf90_vtbl *)((void *)&g_14647bf90));
    this->f0x10_8 = 1;
    return this;
}
