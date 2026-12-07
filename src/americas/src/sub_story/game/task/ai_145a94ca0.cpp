#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/frontend/frontend_14579d6c0.h"

void sub_145a94ca0(uint64_t a1, struct class_146647c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647c90 *)(a2))->ctor(); return;
}

struct class_146647c90 *class_146647c90::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647c90_vtbl *)((void *)&g_146647c90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x3f800000;
    this->f0x3c_32 = 0x3f800000;
    return this;
}
