#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a14e0.h"

void sub_145ac1900(uint64_t a1, struct class_146480850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146480850 *)(a2))->ctor(); return;
}

struct class_146480850 *class_146480850::ctor()
{
    ((struct class_146484620 *)((struct class_146484620 *)this))->ctor();
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146480850_vtbl *)((void *)&g_146480850));
    this->f0x98_64 = 0;
    return this;
}
