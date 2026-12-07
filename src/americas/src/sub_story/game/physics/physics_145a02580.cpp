#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02580.h"
#include "americas/src/sub_story/game/network/network_142104690.h"

void sub_145a02580(uint64_t a1, struct class_146643140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643140 *)(a2))->ctor(); return;
}

struct class_146643140 *class_146643140::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643140_vtbl *)((void *)&g_146643140));
    this->f0x10_64 = 0x447a000000000000;
    return this;
}
