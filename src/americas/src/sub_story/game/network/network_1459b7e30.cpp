#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142105210.h"

void sub_1459b7e30(uint64_t a1, struct class_146642240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642240 *)(a2))->ctor(); return;
}

struct class_146642240 *class_146642240::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642240_vtbl *)((void *)&g_146642240));
    this->f0x10_32 = 0xffffffff;
    return this;
}
