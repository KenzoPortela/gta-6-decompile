#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47150.h"
#include "americas/src/sub_story/game/renderer/renderer_144307c60.h"

void sub_145a47150(uint64_t a1, struct class_1465c9620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9620 *)(a2))->ctor(); return;
}

struct class_1465c9620 *class_1465c9620::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9620_vtbl *)((void *)&g_1465c9620));
    this->f0x10_64 = 0x8451f94f00000000;
    this->f0x18_16 = 1;
    this->f0x1c_64 = 0;
    return this;
}
