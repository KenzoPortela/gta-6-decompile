#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/network/network_145118000.h"

int32_t class_146641800::vf1()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = this->f0x30_32;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 64);
    if ((uint8_t)sub_145118070(&local_28) == 0) {
        v2 = (uint64_t)&local_28;
        v3 = 0;
    } else {
        v3 = class_1466413e0__vf1((struct class_1466413e0 *)this);
        v2 = __clobbered_rcx;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v3);
}
