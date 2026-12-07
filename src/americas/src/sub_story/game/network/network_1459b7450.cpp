#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7450.h"
#include "americas/src/sub_story/game/vfx/vfx_144606e00.h"

void sub_1459b7450(uint64_t a1, struct class_146645200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645200 *)(a2))->ctor(); return;
}

struct class_146645200 *class_146645200::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146645200_vtbl *)((void *)&g_146645200));
    this->f0x10_32 = 0;
    return this;
}
