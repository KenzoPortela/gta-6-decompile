#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a262f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326270.h"
#include "americas/src/sub_story/game/vfx/vfx_14579cee0.h"

void sub_145a262f0(uint64_t a1, struct class_1465c5390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5390 *)(a2))->ctor(); return;
}

struct class_1465c5390 *class_1465c5390::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c5390_vtbl *)((void *)&g_1465c5390));
    this->f0x10_16 = 257;
    this->f0x12_8 = 0;
    this->f0x18_64 = 0;
    return this;
}
