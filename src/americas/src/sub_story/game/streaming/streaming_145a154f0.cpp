#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a154f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141d67490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15550.h"

void sub_145a154f0(uint64_t a1, struct class_146647c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647c70 *)(a2))->ctor(); return;
}

struct class_146647c70 *class_146647c70::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647c70_vtbl *)((void *)&g_146647c70));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_145a15550(((struct s_14001b020_1 *)(((char *)((void *)this)) + 40)));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x38_8 = 1;
    return this;
}
