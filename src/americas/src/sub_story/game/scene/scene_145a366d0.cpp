#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a366d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c4ef0.h"

void sub_145a366d0(uint64_t a1, struct class_1465c6900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6900 *)(a2))->ctor(); return;
}

struct class_1465c6900 *class_1465c6900::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6900_vtbl *)((void *)&g_1465c6900));
    this->f0x10_64 = 0x8681fb6c00000000;
    this->f0x18_32 = 0x36cd9e35;
    return this;
}
