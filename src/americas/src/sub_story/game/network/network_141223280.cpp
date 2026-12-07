#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223250.h"
#include "americas/src/sub_story/game/network/network_141223310.h"

struct class_1465ec970 *class_1465ec970::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ec970_vtbl *)((void *)&g_1465ec970));
    this->f0xd0_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 252) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 260) = 0x3f000000;
    this->f0x120_16 = 0;
    this->f0x124_64 = 0;
    this->f0x12c_32 = 0;
    this->f0x170_32 = 0;
    this->f0x154_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 308) = v256(0, 0, 0, 0);
    return this;
}
