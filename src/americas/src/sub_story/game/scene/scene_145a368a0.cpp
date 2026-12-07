#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a368a0.h"
#include "americas/src/sub_story/game/network/network_142102950.h"

void sub_145a368a0(uint64_t a1, struct class_146646240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646240 *)(a2))->ctor(); return;
}

struct class_146646240 *class_146646240::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646240_vtbl *)((void *)&g_146646240));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    this->f0x18_32 = 0xbf800000;
    return this;
}
