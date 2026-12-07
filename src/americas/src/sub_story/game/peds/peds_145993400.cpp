#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993400.h"
#include "americas/src/sub_story/game/physics/physics_142049a00.h"

void sub_145993400(uint64_t a1, struct class_1464ecef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecef0 *)(a2))->ctor(); return;
}

struct class_1464ecef0 *class_1464ecef0::ctor()
{
    this->vt = ((struct class_1464ecef0_vtbl *)((void *)&g_1464ecef0));
    this->f0x8_64 = 0x200000000;
    return this;
}
