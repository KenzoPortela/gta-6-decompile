#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406051a0.h"

void sub_1406051a0(void *a1, uint128_t a2)
{
    sub_1406051b0(a1, a2); return;
}

void sub_1406051b0(void *a1, double a2)
{
    uint128_t xmm7;
    double v1, v2, v3;
    uint128_t v4;

    v1 = *(double_u *)a1;
    v2 = as_f64(as_u64(v1) ^ 0x8000000000000000);
    v3 = f64_max_x86(v2, v1) * a2;
    v4 = insert128(xmm7, as_u64((double)(int64_t)(uint64_t)((uint32_t)f64_to_i64_trunc(v3) + 1 - !(v3 + 9.999999974752427e-7 - f64_round_trunc(v3) >= 0.5)) / a2), 0, 64);
    *(uint64_u *)a1 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(v1 < v2), v4 ^ u128(0x8000000000000000, 0x8000000000000000), v4);
    return;
}
