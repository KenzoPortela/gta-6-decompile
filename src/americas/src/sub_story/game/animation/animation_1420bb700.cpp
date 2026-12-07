#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb700.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd6450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465c32d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465c32d0_vtbl *)((void *)&g_1465c32d0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
