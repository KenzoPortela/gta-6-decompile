#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140203960.h"

uint128_t sub_140203960(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, 0x40c90fdb40000000);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)a3 = v4;
    return v4;
}
