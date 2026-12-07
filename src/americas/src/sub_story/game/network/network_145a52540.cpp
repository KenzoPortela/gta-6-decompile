#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52540.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141cccf00.h"
#include "americas/src/sub_story/game/network/network_1457a3de0.h"

void sub_145a52540(uint64_t a1, struct class_146646a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646a80 *)(a2))->ctor(); return;
}

struct class_146646a80 *class_146646a80::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646a80_vtbl *)((void *)&g_146646a80));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
