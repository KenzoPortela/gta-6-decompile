#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418838c0.h"

void sub_1418838c0(uint64_t a1, struct class_1465ce7b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce7b8 *)(a2))->ctor(); return;
}

struct class_1465ce7b8 *class_1465ce7b8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce7b8_vtbl *)((void *)&g_1465ce7b8));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return this;
}
