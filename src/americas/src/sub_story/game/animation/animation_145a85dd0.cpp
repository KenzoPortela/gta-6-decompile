#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85dd0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7060.h"

void sub_145a85dd0(uint64_t a1, struct class_146692360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692360 *)(a2))->ctor(); return;
}

struct class_146692360 *class_146692360::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = (void *)&g_146692360;
    this->f0x38_16 = 0;
    this->f0x3a_8 = 1;
    this->f0x58_64 = 0;
    this->f0x4c_64 = 0;
    *(uint128_u *)((void *)this + 60) = 0;
    return this;
}
