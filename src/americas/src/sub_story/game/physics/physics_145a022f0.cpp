#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a022f0.h"
#include "americas/src/sub_story/game/physics/physics_143e31bf0.h"
#include "americas/src/sub_story/game/physics/physics_143e31c30.h"

void sub_145a022f0(uint64_t a1, struct class_146559580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559580 *)(a2))->ctor(); return;
}

struct class_146559580 *class_146559580::ctor()
{
    this->vt = ((struct class_146559580_vtbl *)((void *)&g_146559580));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}
