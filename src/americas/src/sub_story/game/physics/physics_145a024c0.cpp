#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a024c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144607a50.h"

void sub_145a024c0(uint64_t a1, struct class_146644c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644c00 *)(a2))->ctor(); return;
}

struct class_146644c00 *class_146644c00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644c00_vtbl *)((void *)&g_146644c00));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
