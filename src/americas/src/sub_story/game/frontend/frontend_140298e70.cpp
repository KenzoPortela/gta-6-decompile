#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"

struct class_1465e3dc0 *class_1465e3dc0::ctor(uint64_t a2)
{
    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(4, ((void *)(a2)));
    this->vt = ((struct class_1465e3dc0_vtbl *)((void *)&g_1465e3dc0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 127;
    this->f0x38_64 = 0xffffffff00000000;
    this->f0x48_32 = 0;
    this->f0x54_32 = 1000;
    this->f0x60_64 = 127;
    this->f0x58_64 = 0xffffffff00000000;
    this->f0x68_32 = 0;
    this->f0x74_32 = 1000;
    return this;
}
