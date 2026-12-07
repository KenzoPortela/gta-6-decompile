#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b15660.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b15660(uint64_t a1, struct class_146646f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646f80 *)(a2))->ctor(); return;
}

struct class_146646f80 *class_146646f80::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646f80_vtbl *)((void *)&g_146646f80));
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x38_64 = 0x3f80000000000000;
    this->f0x40_64 = (uint64_t)&g_14671a010;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_14671a010;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x65_64 = 0;
    return this;
}
