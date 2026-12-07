#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b307d0.h"
#include "americas/src/sub_story/game/network/network_141b86fd0.h"

void sub_145b307d0(uint64_t a1, struct class_1464eddf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eddf0 *)(a2))->ctor(); return;
}

struct class_1464eddf0 *class_1464eddf0::ctor()
{
    this->f0x8_64 = 0xffffffff;
    this->vt = ((struct class_1464eddf0_vtbl *)((void *)&g_1464eddf0));
    this->f0x44_32 = 0xffffffff;
    this->f0x3c_64 = 0;
    this->f0x5c_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x60_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x74_64 = 0xffffffff00000000;
    this->f0x90_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0;
    return this;
}
