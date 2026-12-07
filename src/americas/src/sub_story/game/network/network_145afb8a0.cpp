#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afb8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7950.h"

void sub_145afb8a0(uint64_t a1, struct class_146646db0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646db0 *)(a2))->ctor(); return;
}

struct class_146646db0 *class_146646db0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646db0_vtbl *)((void *)&g_146646db0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x1b441800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x41200000000001b3;
    this->f0x30_32 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a010;
    this->f0x40_64 = 0;
    this->f0x47_64 = 0;
    this->f0x4f_8 = 1;
    return this;
}
