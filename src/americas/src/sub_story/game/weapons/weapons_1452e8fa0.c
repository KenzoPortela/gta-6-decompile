#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"

void sub_1452e8fa0(void *a1, uint128_t a2)
{
    sub_1452e8fb0(a1, a2); return;
}

void sub_1452e8fb0(void *a1, double a2)
{
    uint128_t xmm5;
    float v1;
    double v2, v3, v4, v5;

    v1 = *(float_u *)a1;
    v2 = (double)v1;
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        v3 = as_f64(as_u64(v2) ^ 0x8000000000000000) * a2;
        v4 = as_f64((uint64_t)(insert128(xmm5, as_u64((double)(int64_t)(uint64_t)((uint32_t)f64_to_i64_trunc(v3) + 1 - !(v3 + 9.999999974752427e-7 - f64_round_trunc(v3) >= 0.5))), 0, 64) | u128(0x8000000000000000, 0x8000000000000000)));
    } else {
        v5 = v2 * a2;
        v4 = (double)(int64_t)(uint64_t)((uint32_t)f64_to_i64_trunc(v5) + 1 - !(v5 + 9.999999974752427e-7 - f64_round_trunc(v5) >= 0.5));
    }
    *(float_u *)a1 = (float)(v4 / a2);
    return;
}
