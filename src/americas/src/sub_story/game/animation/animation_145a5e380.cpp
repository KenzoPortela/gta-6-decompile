#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"

void sub_145a5e380(uint64_t a1, struct class_1465fdda0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fdda0 *)(a2))->ctor(); return;
}

struct class_1465fdda0 *class_1465fdda0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdda0_vtbl *)((void *)&g_1465fdda0));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0x3f7333333f000000;
    this->f0x20_32 = 0x3e19999a;
    return this;
}
