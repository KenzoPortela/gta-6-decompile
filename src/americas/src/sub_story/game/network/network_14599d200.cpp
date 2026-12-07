#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d200.h"
#include "americas/src/sub_story/game/task/ai_14460fe30.h"

void sub_14599d200(uint64_t a1, struct class_146642ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642ea0 *)(a2))->ctor(); return;
}

struct class_146642ea0 *class_146642ea0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642ea0_vtbl *)((void *)&g_146642ea0));
    this->f0x10_8 = 0;
    return this;
}
