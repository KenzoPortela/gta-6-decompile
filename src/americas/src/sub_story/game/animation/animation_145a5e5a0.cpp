#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e5a0.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/weapons/weapons_1442460e0.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

void sub_145a5e5a0(uint64_t a1, struct class_146647140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647140 *)(a2))->ctor(); return;
}

struct class_146647140 *class_146647140::ctor()
{
    ((struct class_146647100 *)((struct class_146647100 *)this))->ctor();
    this->vt = ((struct class_146647140_vtbl *)((void *)&g_146647140));
    this->f0x150_64 = 0;
    this->f0x158_32 = 0x3fc25c1c;
    return this;
}
