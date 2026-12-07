#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141c3cca0.h"
#include "americas/src/sub_story/game/network/network_1457a3d90.h"
#include "americas/src/sub_story/game/network/network_1458ddda0.h"

void sub_145a63dc0(uint64_t a1, struct class_146646b80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646b80 *)(a2))->ctor(); return;
}

struct class_146646b80 *class_146646b80::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646b80_vtbl *)((void *)&g_146646b80));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1458ddda0(((char *)((void *)this)) + 32);
    this->f0x24_8 = 0;
    return this;
}
