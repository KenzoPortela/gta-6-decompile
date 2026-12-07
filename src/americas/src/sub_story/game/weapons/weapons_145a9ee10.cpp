#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ee10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a9ee10(uint64_t a1, struct class_146641660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641660 *)(a2))->ctor(); return;
}

struct class_146641660 *class_146641660::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641660_vtbl *)((void *)&g_146641660));
    this->f0x30_16 = 257;
    this->f0x34_32 = 0x40400000;
    this->f0x38_8 = 1;
    this->f0x3c_64 = 0x3e84048f5c3;
    this->f0x48_64 = 0;
    return this;
}
