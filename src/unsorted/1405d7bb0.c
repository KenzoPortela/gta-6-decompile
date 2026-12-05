#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d7bb0.h"
#include "unsorted/140094f60.h"

uint128_t sub_1405d7bb0(struct s_1405d7bb0_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v2, u128(0x8000000080000000, 0xbf80000080000000), *(uint128_u *)((void *)a1 + 64));
    return v2;
}
