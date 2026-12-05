#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140203890.h"

uint128_t sub_140203890(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) * as_f32((uint32_t)v1));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a3 = v3;
    return v3;
}
