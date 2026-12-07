#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47510.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a47510(uint64_t a1, struct class_1466467e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466467e0 *)(a2))->ctor(); return;
}

struct class_1466467e0 *class_1466467e0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466467e0_vtbl *)((void *)&g_1466467e0));
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
