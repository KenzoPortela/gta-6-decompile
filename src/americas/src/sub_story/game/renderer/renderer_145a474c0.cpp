#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a474c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141b76c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14579e0f0.h"

void sub_145a474c0(uint64_t a1, struct class_146646910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646910 *)(a2))->ctor(); return;
}

struct class_146646910 *class_146646910::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646910_vtbl *)((void *)&g_146646910));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
