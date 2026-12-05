#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140653bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"

uint64_t class_1465ff220::vf1(void *a2)
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)a2))))), v1);
    v3 = v_fcmp_ole32x4((uint128_t)this->f0x8_32, v2) & v_fcmp_ole32x4(v2, (uint128_t)this->f0xc_32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
