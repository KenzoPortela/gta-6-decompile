#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"

struct class_146315220 *class_146315220::ctor()
{
    ((struct class_1463175c0 *)((struct class_1463175c0 *)this))->ctor();
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_8 = 1;
    this->vt = ((struct class_146315220_vtbl *)((void *)&g_146315220));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x90_64 = 0xffffffff00000000;
    this->f0x98_8 = 0;
    return this;
}

struct class_1463175c0 *class_1463175c0::ctor()
{
    ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->ctor();
    this->f0x58_8 = 6;
    this->vt = ((struct class_1463175c0_vtbl *)((void *)&g_1463175c0));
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

struct class_146314dd0 *class_146314dd0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->vt = ((struct class_146314dd0_vtbl *)((void *)&g_146314dd0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x50_8 = 0;
    return this;
}
