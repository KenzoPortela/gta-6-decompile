#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a36920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2900.h"

void sub_145a36920(uint64_t a1, struct class_146719dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719dd0 *)(a2))->ctor(); return;
}

struct class_146719dd0 *class_146719dd0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719dd0_vtbl *)((void *)&g_146719dd0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0x3f80000041200000, 0x3f80000041200000, 0x3f80000041200000, 0x3f80000041200000);
    return this;
}
