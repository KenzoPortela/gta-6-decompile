#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459934c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141626060.h"

void sub_1459934c0(uint64_t a1, struct class_146542c30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542c30 *)(a2))->ctor(); return;
}

struct class_146542c30 *class_146542c30::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542c30_vtbl *)((void *)&g_146542c30));
    this->f0x10_32 = 0x12110fe4;
    return this;
}
