#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14179d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bed90 *sub_14179d390(void)
{
    struct class_1461bed90 *v1;

    v1 = (struct class_1461bed90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1461bed90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bed90 *class_1461bed90::ctor()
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
    this->f0x98_32 = 0;
    this->f0xa0_32 = 0;
    this->vt = ((struct class_1461bed90_vtbl *)((void *)&g_1461bed90));
    this->f0x8_64 = (uint64_t)&g_1461bee70;
    this->f0x10_64 = (uint64_t)&g_1461bee80;
    this->f0x18_64 = (uint64_t)&g_1461bee90;
    this->f0x20_64 = (uint64_t)&g_1461beea0;
    this->f0x28_64 = (uint64_t)&g_1461beeb0;
    this->f0xa8_32 = 0;
    this->f0xac_8 = 0;
    return this;
}
