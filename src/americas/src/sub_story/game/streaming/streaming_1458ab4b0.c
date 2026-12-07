#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4b0.h"

void sub_1458ab4b0(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)(a1 + 9248) = v_eq32x8(v1, v1);
    return;
}
