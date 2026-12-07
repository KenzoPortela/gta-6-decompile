#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442c0aa0.h"

void sub_145993670(uint64_t a1, struct class_1465cd7d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd7d0 *)(a2))->ctor(); return;
}

struct class_1465cd7d0 *class_1465cd7d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd7d0_vtbl *)((void *)&g_1465cd7d0));
    this->f0x10_32 = 500;
    return this;
}
