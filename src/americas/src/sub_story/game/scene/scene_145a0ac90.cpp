#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ac90.h"
#include "americas/src/sub_story/game/frontend/frontend_142104ea0.h"

void sub_145a0ac90(uint64_t a1, struct class_146642420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642420 *)(a2))->ctor(); return;
}

struct class_146642420 *class_146642420::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642420_vtbl *)((void *)&g_146642420));
    this->f0x10_32 = 0xbf800000;
    this->f0x14_8 = 1;
    return this;
}
