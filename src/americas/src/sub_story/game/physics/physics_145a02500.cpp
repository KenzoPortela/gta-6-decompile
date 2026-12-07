#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02500.h"
#include "americas/src/sub_story/game/network/network_1421033a0.h"

void sub_145a02500(uint64_t a1, struct class_146644b40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644b40 *)(a2))->ctor(); return;
}

struct class_146644b40 *class_146644b40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644b40_vtbl *)((void *)&g_146644b40));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
