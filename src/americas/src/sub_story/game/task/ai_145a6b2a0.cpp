#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b2a0.h"
#include "americas/src/sub_story/game/task/ai_142104760.h"

void sub_145a6b2a0(uint64_t a1, struct class_146642e40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642e40 *)(a2))->ctor(); return;
}

struct class_146642e40 *class_146642e40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642e40_vtbl *)((void *)&g_146642e40));
    this->f0x10_64 = 0xdac138827102710;
    this->f0x18_32 = 0x40a00000;
    this->f0x1c_16 = 257;
    this->f0x1e_8 = 1;
    return this;
}
