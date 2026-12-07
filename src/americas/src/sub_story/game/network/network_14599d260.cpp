#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142105250.h"

void sub_14599d260(uint64_t a1, struct class_146642180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642180 *)(a2))->ctor(); return;
}

struct class_146642180 *class_146642180::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642180_vtbl *)((void *)&g_146642180));
    this->f0x10_8 = 0;
    return this;
}
