#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9660.h"

int32_t sub_1455b9660(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    return (uint32_t)(f32_to_i64_trunc(as_f32((uint32_t)v2)) + (f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) << 1)) + (f32_to_i64_trunc(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) << 2);
}
