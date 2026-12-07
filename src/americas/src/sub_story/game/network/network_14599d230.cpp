#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d230.h"
#include "americas/src/sub_story/game/task/ai_1446103d0.h"

void sub_14599d230(uint64_t a1, struct class_146642de0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642de0 *)(a2))->ctor(); return;
}

struct class_146642de0 *class_146642de0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642de0_vtbl *)((void *)&g_146642de0));
    this->f0x10_8 = 0;
    return this;
}
