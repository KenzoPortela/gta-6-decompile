#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02540.h"
#include "americas/src/sub_story/game/network/network_1421033e0.h"

void sub_145a02540(uint64_t a1, struct class_146644ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644ae0 *)(a2))->ctor(); return;
}

struct class_146644ae0 *class_146644ae0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644ae0_vtbl *)((void *)&g_146644ae0));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
