#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a500.h"
#include "americas/src/sub_story/game/scene/scene_141fe24e0.h"

void sub_145a0a500(uint64_t a1, struct class_14638ac90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ac90 *)(a2))->ctor(); return;
}

struct class_14638ac90 *class_14638ac90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ac90_vtbl *)((void *)&g_14638ac90));
    this->f0x10_64 = 0x3f8000003f800000;
    this->f0x18_8 = 0;
    return this;
}
