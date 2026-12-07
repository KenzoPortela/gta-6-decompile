#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb530.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

void sub_1455cb530(void *a1, void *a2, struct s_1455cb530_2 *a3)
{
    v256_t v1, v2, v3, v4, v5, v6;

    v1 = concat256_128(*(uint128_u *)(a2 + ((uint64_t)a3->f0x10_32 << 4)), *(uint128_t *)(a2 + ((uint64_t)a3->f0x0_32 << 4)));
    v2 = concat256_128(*(uint128_u *)(a2 + ((uint64_t)a3->f0x18_32 << 4)), *(uint128_t *)(a2 + ((uint64_t)a3->f0x8_32 << 4)));
    v3 = v_shuffle32x8(v1, v2, 0, 8, 1, 9, 4, 12, 5, 13);
    v4 = concat256_128(*(uint128_u *)(a2 + ((uint64_t)a3->f0x14_32 << 4)), *(uint128_t *)(a2 + ((uint64_t)a3->f0x4_32 << 4)));
    v5 = concat256_128(*(uint128_u *)(a2 + ((uint64_t)a3->f0x1c_32 << 4)), *(uint128_t *)(a2 + ((uint64_t)a3->f0xc_32 << 4)));
    v6 = v_shuffle32x8(v4, v5, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)a1 = v_shuffle32x8(v3, v6, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)(a1 + 32) = v_shuffle32x8(v3, v6, 2, 10, 3, 11, 6, 14, 7, 15);
    *(v256_t *)(a1 + 64) = v_shuffle32x8(v_shuffle32x8(v1, v2, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v4, v5, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
    return;
}
