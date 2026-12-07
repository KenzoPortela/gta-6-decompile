#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"

struct class_1465557b8 *class_1465557b8::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461799c0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465557b8_vtbl *)((void *)&g_1465557b8));
    this->f0x10_64 = 0x100000001;
    this->f0x18_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x200000002;
    this->f0x2c_64 = 0x500000005;
    this->f0x34_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 56) = v1;
    this->f0x58_32 = 10;
    return this;
}
