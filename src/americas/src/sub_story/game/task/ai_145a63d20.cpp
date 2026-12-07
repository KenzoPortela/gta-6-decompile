#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63d20.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a63d20(uint64_t a1, struct class_146647010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647010 *)(a2))->ctor(); return;
}

struct class_146647010 *class_146647010::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647010_vtbl *)((void *)&g_146647010));
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 25) = 0;
    return this;
}
