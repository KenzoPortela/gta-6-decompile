#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a01800.h"
#include "americas/src/sub_story/game/network/network_141a48400.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a01800(uint64_t a1, struct class_1463e40f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e40f0 *)(a2))->ctor(); return;
}

struct class_1463e40f0 *class_1463e40f0::ctor()
{
    this->vt = ((struct class_1463e40f0_vtbl *)((void *)&g_1463e40f0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
