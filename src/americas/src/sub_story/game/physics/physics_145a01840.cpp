#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a01840.h"
#include "americas/src/sub_story/game/physics/physics_1432deab0.h"

void sub_145a01840(uint64_t a1, struct class_1463e1800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1800 *)(a2))->ctor(); return;
}

struct class_1463e1800 *class_1463e1800::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1800_vtbl *)((void *)&g_1463e1800));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
