#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a370.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1457a5200.h"

void sub_145a2a370(uint64_t a1, struct class_146478820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478820 *)(a2))->ctor(); return;
}

struct class_146478820 *class_146478820::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146478820_vtbl *)((void *)&g_146478820));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0x3f80000000000000;
    return this;
}
