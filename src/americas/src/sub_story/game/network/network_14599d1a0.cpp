#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446077f0.h"

void sub_14599d1a0(uint64_t a1, struct class_146644c60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644c60 *)(a2))->ctor(); return;
}

struct class_146644c60 *class_146644c60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644c60_vtbl *)((void *)&g_146644c60));
    this->f0x10_8 = 0;
    return this;
}
