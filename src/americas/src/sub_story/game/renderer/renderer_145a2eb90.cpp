#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2eb90.h"
#include "americas/src/sub_story/game/network/network_142103270.h"

void sub_145a2eb90(uint64_t a1, struct class_146644ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644ea0 *)(a2))->ctor(); return;
}

struct class_146644ea0 *class_146644ea0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644ea0_vtbl *)((void *)&g_146644ea0));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f8000003ee66666;
    return this;
}
