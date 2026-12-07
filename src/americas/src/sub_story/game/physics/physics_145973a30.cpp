#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973a30.h"
#include "americas/src/sub_story/game/peds/peds_1442f8870.h"

void sub_145973a30(uint64_t a1, struct class_1465ca0c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca0c0 *)(a2))->ctor(); return;
}

struct class_1465ca0c0 *class_1465ca0c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca0c0_vtbl *)((void *)&g_1465ca0c0));
    this->f0x10_8 = 1;
    return this;
}
