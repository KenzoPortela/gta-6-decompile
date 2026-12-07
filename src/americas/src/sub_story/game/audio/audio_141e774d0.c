#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e774d0.h"

void *sub_141e774d0(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)(a1 + 224) = v2;
    *(v256_u *)(a1 + 192) = v2;
    *(v256_u *)(a1 + 160) = v2;
    *(v256_u *)(a1 + 128) = v2;
    *(v256_u *)(a1 + 96) = v2;
    *(v256_u *)(a1 + 64) = v2;
    *(v256_u *)(a1 + 32) = v2;
    *(v256_u *)a1 = v2;
    return a1;
}
