#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f14f40.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/task/ai_140f14f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146351d30 *class_146351d30::ctor()
{
    this->vt = ((struct class_146351d30_vtbl *)((void *)&g_146351d30));
    this->f0xc_32 = 0xffffffff;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 81) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    this->f0x84_64 = 0;
    this->f0xb8_32 = 0xffffffff;
    this->f0xac_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 164) = 0xffffffffffffffff;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->sub_140f14fd0();
    return this;
}

void class_146351d30::sub_140f14fd0()
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 64)));
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 96)));
    v5 = this->f0x68_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x68_64 = 0;
    this->f0x60_32 = 0;
    this->f0x98_32 = 0;
    return;
}
