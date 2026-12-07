#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56050.h"
#include "americas/src/sub_story/game/network/network_1442b0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5c80.h"

void sub_145a56050(uint64_t a1, struct class_1465d07e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d07e0 *)(a2))->ctor(); return;
}

struct class_1465d07e0 *class_1465d07e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d07e0_vtbl *)((void *)&g_1465d07e0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_32 = 0x1010000;
    this->f0x2c_8 = 0;
    return this;
}
