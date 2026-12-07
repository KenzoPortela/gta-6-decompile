#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab01a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ab01a0(uint64_t a1, struct class_1466480a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466480a0 *)(a2))->ctor(); return;
}

struct class_1466480a0 *class_1466480a0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466480a0_vtbl *)((void *)&g_1466480a0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0xbe4ccccd3e4ccccd;
    this->f0x40_64 = 0;
    return this;
}
