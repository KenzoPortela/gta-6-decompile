#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14591a7c0.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"

struct class_146204200 *class_146204200::ctor_2(uint32_t a2, uint8_t a3, uint8_t a4)
{
    this->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
    this->f0x8_8 = 0;
    this->f0xc_32 = a2;
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_8 = a3;
    this->f0x1d_8 = a4;
    this->f0x20_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x10010000;
    this->f0x34_64 = 0x5f9e8f3000000000;
    this->f0x3c_32 = 0xea60;
    sub_140091b00(((char *)((void *)this)) + 64);
    return this;
}
