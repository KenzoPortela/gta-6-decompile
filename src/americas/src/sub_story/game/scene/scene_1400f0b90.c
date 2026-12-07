#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0b90.h"

uint64_t sub_1400f0b90(void *a1)
{
    uint128_t v1, v2;
    double v3, v5;
    bool v4;

    v1 = *(uint128_u *)a1;
    v2 = v_fmax_x86_64x2(v1 ^ u128(0x8000000000000000, 0x8000000000000000), v1);
    v3 = *(double_u *)(a1 + 16);
    v4 = as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 2)) > as_f64((uint64_t)v2);
    v5 = *(double_u *)(a1 + ((uint64_t)v4 << 3));
    return !(f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v3) ^ u128(0x8000000000000000, 0x8000000000000000))), v3) > f64_max_x86(as_f64(as_u64(v5) ^ 0x8000000000000000), v5)) ? (uint32_t)v4 : 2;
}
