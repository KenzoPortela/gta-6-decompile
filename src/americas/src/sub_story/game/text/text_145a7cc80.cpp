#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7cc80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_141d735e0.h"
#include "americas/src/sub_story/game/text/text_1457a7e20.h"

void sub_145a7cc80(uint64_t a1, struct class_146646ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ea0 *)(a2))->ctor(); return;
}

struct class_146646ea0 *class_146646ea0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ea0_vtbl *)((void *)&g_146646ea0));
    this->f0x10_64 = (uint64_t)&g_14671a010;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}
