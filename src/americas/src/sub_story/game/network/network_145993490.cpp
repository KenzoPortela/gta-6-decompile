#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993490.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_145993490(uint64_t a1, struct class_146542cc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542cc0 *)(a2))->ctor(); return;
}

struct class_146542cc0 *class_146542cc0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542cc0_vtbl *)((void *)&g_146542cc0));
    this->f0x10_32 = 0x12110fe4;
    return this;
}
