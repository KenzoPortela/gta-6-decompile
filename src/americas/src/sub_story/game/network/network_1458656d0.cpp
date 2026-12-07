#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458656d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_142e57200.h"
#include "americas/src/sub_story/game/peds/peds_142e57210.h"

struct class_1465121a0 *class_1465121a0::ctor()
{
    this->vt = ((struct class_1465121a0_vtbl *)((void *)&g_1465121a0));
    this->f0x8_32 = 0;
    this->f0xc_16 = 1;
    this->f0xe_8 = 0;
    this->f0x10_64 = 0x3f8000003ecccccd;
    this->f0x18_16 = 0;
    this->f0x1a_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x3ecccccd3f4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xfa3ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x7d0000001f4;
    this->f0x44_64 = 0x1f4000001f4;
    this->f0x3c_64 = 0x3f59999a3e99999a;
    this->f0x4c_8 = 0;
    this->f0x50_64 = (uint64_t)&g_14671a010;
    this->f0x58_64 = 0;
    this->f0x60_64 = (uint64_t)&g_14671a010;
    this->f0x68_64 = 0;
    return this;
}
