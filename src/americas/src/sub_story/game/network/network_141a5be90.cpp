#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5be90.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"

struct class_146556bc8 *class_146556bc8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146556bc8_vtbl *)((void *)&g_146556bc8));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x101010100000000;
    this->f0x20_32 = 0x10100;
    this->f0x24_64 = 0x101010101010101;
    this->f0x2c_8 = 1;
    this->f0x2d_64 = 0x100010101000000;
    this->f0x35_8 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0x4120000041200000;
    this->f0x48_16 = 257;
    this->f0x4c_64 = 0x40e00000;
    return this;
}
