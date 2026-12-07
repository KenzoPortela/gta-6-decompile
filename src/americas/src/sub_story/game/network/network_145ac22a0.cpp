#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac22a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_141dab0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ac22a0(uint64_t a1, struct class_146647060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647060 *)(a2))->ctor(); return;
}

struct class_146647060 *class_146647060::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647060_vtbl *)((void *)&g_146647060));
    this->f0x10_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_16 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x40_64 = 0x3d3851ec3a83126f;
    return this;
}
