#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26370.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/weapons/weapons_144217a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1d10.h"

void sub_145a26370(uint64_t a1, struct class_1466416e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466416e0 *)(a2))->ctor(); return;
}

struct class_1466416e0 *class_1466416e0::ctor()
{
    ((struct class_146641680 *)((struct class_146641680 *)this))->ctor();
    this->vt = ((struct class_1466416e0_vtbl *)((void *)&g_1466416e0));
    this->f0x90_64 = 0;
    return this;
}
