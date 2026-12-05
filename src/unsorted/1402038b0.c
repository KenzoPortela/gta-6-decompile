#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402038b0.h"

uint128_t sub_1402038b0(float a1, float a2, void *a3)
{
    float v1;
    uint128_t v2, v3;

    v1 = a1 + a2;
    v2 = (uint128_t)as_u32(v1 * v1 * 3.1415927f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a3 = v3;
    return v3;
}
