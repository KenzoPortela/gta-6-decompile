#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420daf00.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"

struct class_1465fa6f0 *class_1465fa6f0::ctor()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->ctor();
    this->vt = ((struct class_1465fa6f0_vtbl *)((void *)&g_1465fa6f0));
    this->f0x100_64 = 0x1000000000000;
    this->f0x144_32 = 0;
    this->f0x148_16 = this->f0x148_16 | 0x7ff;
    this->f0x14a_8 = (this->f0x14a_8 & 0xe0) | 0xf;
    this->f0x108_32 = 0x1ffff;
    this->f0x110_64 = 0;
    this->f0x14c_64 = 2;
    this->f0x174_64 = 0;
    this->f0x180_8 = 0;
    this->f0x16c_64 = 0xffffffff00000000;
    this->f0x164_64 = 0x451c4000;
    this->f0x17c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 340) = 0;
    this->f0x181_16 = 0;
    return this;
}
