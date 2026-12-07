#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141bca7f0.h"
#include "americas/src/sub_story/game/peds/peds_14579d7e0.h"

void sub_145a3e6c0(uint64_t a1, struct class_146647950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647950 *)(a2))->ctor(); return;
}

struct class_146647950 *class_146647950::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647950_vtbl *)((void *)&g_146647950));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
