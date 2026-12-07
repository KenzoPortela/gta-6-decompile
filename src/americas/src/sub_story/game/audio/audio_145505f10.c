#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145505f10.h"

void *sub_145505f10(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(a1 + 144);
    v2 = *(uint128_t *)(a1 + 160);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)(a1 + 128));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 48) = *(uint128_t *)(a1 + 176);
    return a2;
}
