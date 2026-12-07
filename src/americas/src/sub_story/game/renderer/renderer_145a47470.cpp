#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47470.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d554d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14579d900.h"

void sub_145a47470(uint64_t a1, struct class_146647730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647730 *)(a2))->ctor(); return;
}

struct class_146647730 *class_146647730::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647730_vtbl *)((void *)&g_146647730));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
