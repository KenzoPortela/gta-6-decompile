#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"

struct class_146645d70 *class_146645d70::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645d70_vtbl *)((void *)&g_146645d70));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x68_32 = 3;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x40c000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f80000040c00000;
    this->f0x7c_64 = 0x3f0000003f800000;
    this->f0x84_64 = 0x1900002710;
    this->f0x8c_32 = 200;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7948424ddae65abf;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0xb7e27a2168edd46c;
    return this;
}
