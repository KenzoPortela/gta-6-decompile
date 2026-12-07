#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc650.h"
#include "americas/src/sub_story/game/physics/physics_14460c1f0.h"

void sub_1459fc650(uint64_t a1, struct class_146643d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643d90 *)(a2))->ctor(); return;
}

struct class_146643d90 *class_146643d90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643d90_vtbl *)((void *)&g_146643d90));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    return this;
}
