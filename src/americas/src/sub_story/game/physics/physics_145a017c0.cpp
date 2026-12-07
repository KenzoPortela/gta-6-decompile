#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a017c0.h"
#include "americas/src/sub_story/game/physics/physics_1432c6ba0.h"

void sub_145a017c0(uint64_t a1, struct class_1463e4f00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4f00 *)(a2))->ctor(); return;
}

struct class_1463e4f00 *class_1463e4f00::ctor()
{
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e4f00_vtbl *)((void *)&g_1463e4f00));
    this->f0x20_64 = 0;
    return this;
}
