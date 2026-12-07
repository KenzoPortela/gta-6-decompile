#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b1c270.h"
#include "americas/src/sub_story/game/system/system_14175b960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf46b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcff0.h"

void sub_145b1c270(uint64_t a1, struct class_14668da10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668da10 *)(a2))->ctor(); return;
}

struct class_14668da10 *class_14668da10::ctor()
{
    this->vt = ((struct class_14668da10_vtbl *)((void *)&g_14668da10));
    ((struct class_146693140 *)((struct class_146693140 *)((uint64_t)this + 8)))->ctor();
    this->f0x38_8 = 0;
    this->f0x44_8 = 0;
    this->f0x3c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x501502f9501502f9;
    this->f0x60_8 = 1;
    this->f0x64_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return this;
}
