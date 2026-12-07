#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459356e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/system/system_140c9ff30.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/animation/animation_145935720.h"

void sub_1459356e0(uint64_t a1, struct class_146646d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646d70 *)(a2))->ctor(); return;
}

struct class_146646d70 *class_146646d70::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646d70_vtbl *)((void *)&g_146646d70));
    ((struct class_146646d50 *)((struct class_146646d50 *)((uint64_t)this + 16)))->ctor();
    this->f0x30_8 = 0;
    return this;
}
