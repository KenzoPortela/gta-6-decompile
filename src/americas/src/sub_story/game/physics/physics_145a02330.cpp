#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02330.h"
#include "americas/src/sub_story/game/physics/physics_1442e9a80.h"

void sub_145a02330(uint64_t a1, struct class_1465cafb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cafb0 *)(a2))->ctor(); return;
}

struct class_1465cafb0 *class_1465cafb0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cafb0_vtbl *)((void *)&g_1465cafb0));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
