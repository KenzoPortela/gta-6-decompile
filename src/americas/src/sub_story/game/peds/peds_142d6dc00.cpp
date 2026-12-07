#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dc00.h"

uint64_t class_14641ac10::vf1(struct s_142d6dc00_1 *a2)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)(a2->f0x438_64 + 0x2778);
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0x14_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
