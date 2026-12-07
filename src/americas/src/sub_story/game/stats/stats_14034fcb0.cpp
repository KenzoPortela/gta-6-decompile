#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"

uint64_t class_14668a940::vf6()
{
    uint32_t v1;

    if (__builtin_expect(!!((this->f0x14_8 & 0x40) == 0), 0)) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)this)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a03126f3a03126f, 0x3a03126f3a03126f)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 3) != 0);
}
