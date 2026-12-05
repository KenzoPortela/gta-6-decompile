#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140804d40.h"
#include "unsorted/140804d90.h"

uint128_t sub_140804d40(struct s_140804d40_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;

    v1 = sub_140804d90(a1->f0xec_32);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v1) * (float)(int32_t)(a3 - a1->f0xc4_32));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v3, *(uint128_t *)((void *)a1 + 80), *(uint128_u *)((void *)a1 + 32));
    return v3;
}
