#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02480.h"
#include "americas/src/sub_story/game/physics/physics_144604eb0.h"

void sub_145a02480(uint64_t a1, struct class_146645500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645500 *)(a2))->ctor(); return;
}

struct class_146645500 *class_146645500::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146645500_vtbl *)((void *)&g_146645500));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
