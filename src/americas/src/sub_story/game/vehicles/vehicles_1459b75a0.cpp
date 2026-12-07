#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459b75a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"

void sub_1459b75a0(uint64_t a1, struct class_146644cc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644cc0 *)(a2))->ctor(); return;
}

struct class_146644cc0 *class_146644cc0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644cc0_vtbl *)((void *)&g_146644cc0));
    this->f0x10_32 = 100;
    return this;
}
