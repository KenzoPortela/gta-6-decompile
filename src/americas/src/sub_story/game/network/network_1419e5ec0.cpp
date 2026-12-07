#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e5ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bea00 *sub_1419e5ec0(void)
{
    struct class_1461bea00 *v1;

    v1 = (struct class_1461bea00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461bc040 *)((struct class_1461bc040 *)v1))->ctor();
        v1->f0xa0_32 = 0;
        v1->vt = ((struct class_1461bea00_vtbl *)((void *)&g_1461bea00));
        v1->f0x8_64 = (uint64_t)&g_1461beae0;
        v1->f0x10_64 = (uint64_t)&g_1461beaf0;
        v1->f0x18_64 = (uint64_t)&g_1461beb00;
        v1->f0x20_64 = (uint64_t)&g_1461beb10;
        v1->f0x28_64 = (uint64_t)&g_1461beb20;
    }
    return v1;
}

struct class_1461bc040 *class_1461bc040::ctor()
{
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x58_8 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    sub_1405d1570(((char *)((void *)this)) + 120);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_16 = 1;
    this->f0x90_32 = 0xffffffff;
    this->f0x94_8 = 0;
    this->vt = ((struct class_1461bc040_vtbl *)((void *)&g_1461bc040));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x98_32 = 0;
    return this;
}
