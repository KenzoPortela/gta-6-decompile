#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b156d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b156d0(uint64_t a1, struct class_1466459f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466459f0 *)(a2))->ctor(); return;
}

struct class_1466459f0 *class_1466459f0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466459f0_vtbl *)((void *)&g_1466459f0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_32 = 0;
    this->f0x2c_64 = 0x41a0000042c80000;
    this->f0x34_64 = 0x3e8000001f4;
    this->f0x3c_8 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x40_8 = 1;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x58_8 = 1;
    this->f0x70_64 = 0;
    return this;
}
