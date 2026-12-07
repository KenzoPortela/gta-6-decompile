#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e640.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141b61ba0.h"
#include "americas/src/sub_story/game/text/text_14579d420.h"

void sub_145a3e640(uint64_t a1, struct class_146648080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648080 *)(a2))->ctor(); return;
}

struct class_146648080 *class_146648080::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648080_vtbl *)((void *)&g_146648080));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x3f800000;
    return this;
}
