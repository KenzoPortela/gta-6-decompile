#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142103330.h"

void sub_1459b7570(uint64_t a1, struct class_146644d20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644d20 *)(a2))->ctor(); return;
}

struct class_146644d20 *class_146644d20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644d20_vtbl *)((void *)&g_146644d20));
    this->f0x10_32 = 0;
    return this;
}
