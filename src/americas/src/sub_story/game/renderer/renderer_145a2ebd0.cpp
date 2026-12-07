#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ebd0.h"
#include "americas/src/sub_story/game/weapons/weapons_144607b70.h"

void sub_145a2ebd0(uint64_t a1, struct class_146644ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644ba0 *)(a2))->ctor(); return;
}

struct class_146644ba0 *class_146644ba0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644ba0_vtbl *)((void *)&g_146644ba0));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f80000000000000;
    return this;
}
