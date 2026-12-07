#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab630.h"

void sub_1459ab590(uint64_t a1, struct class_146647c50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647c50 *)(a2))->ctor(); return;
}

struct class_146647c50 *class_146647c50::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647c50_vtbl *)((void *)&g_146647c50));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f80000000000000;
    this->f0x34_64 = 0x3f80000000000000;
    sub_1459ab630(((struct s_14056fec0_47 *)(((char *)((void *)this)) + 64)));
    sub_1459ab630(((struct s_14056fec0_47 *)(((char *)((void *)this)) + 88)));
    sub_1459ab630(((struct s_14056fec0_47 *)(((char *)((void *)this)) + 112)));
    this->f0x88_8 = 0;
    this->f0x8c_32 = 0x3e666666;
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    return this;
}
