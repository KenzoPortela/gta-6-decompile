#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab59f0.h"
#include "americas/src/sub_story/game/network/network_1442d8f90.h"

void sub_145ab59f0(uint64_t a1, struct class_1465cc810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cc810 *)(a2))->ctor(); return;
}

struct class_1465cc810 *class_1465cc810::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc810_vtbl *)((void *)&g_1465cc810));
    this->f0x10_16 = 256;
    this->f0x14_64 = 0x3dcccccd00000000;
    this->f0x1c_8 = 1;
    this->f0x20_64 = 0x3e19999a00000000;
    this->f0x28_16 = 1;
    this->f0x2c_64 = 0x3e19999a3dcccccd;
    return this;
}
