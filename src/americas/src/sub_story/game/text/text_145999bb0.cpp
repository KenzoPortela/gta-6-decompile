#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_14232c3b0.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"

struct class_1461b97c0 *class_1461b97c0::ctor()
{
    ((struct class_1461bbb00 *)((struct class_1461bbb00 *)this))->ctor_2();
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_16 = 1;
    this->vt = ((struct class_1461b97c0_vtbl *)((void *)&g_1461b97c0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x94_8 = 1;
    this->f0x98_32 = 0xffffffff;
    return this;
}

struct class_1461bbb00 *class_1461bbb00::ctor_2()
{
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x58_8 = 6;
    this->vt = ((struct class_1461bbb00_vtbl *)((void *)&g_1461bbb00));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    sub_1405d1570(((char *)((void *)this)) + 120);
    return this;
}
