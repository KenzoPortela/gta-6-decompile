#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e6db0.h"

void sub_145a1dab0(uint64_t a1, struct class_1465cbea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cbea0 *)(a2))->ctor(); return;
}

struct class_1465cbea0 *class_1465cbea0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbea0_vtbl *)((void *)&g_1465cbea0));
    this->f0x10_64 = 0x3f80000000000000;
    this->f0x18_8 = 1;
    return this;
}
