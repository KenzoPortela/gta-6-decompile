#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14038d0d0(struct s_14038d0d0_0 *a1, struct s_144dc7dd0_0 *a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint128_t v4, v8, v9, v10, v11;
    uint8_t local_b9[1];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a3 ^ 1;
    a1->f0xa0_32 = ((uint64_t)v1 << 2) + 1;
    a1->f0x1_8 = v1;
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v2 = (void *)a1 + 16;
    *(uint128_t *)v2 = local_a8;
    if (a3 == 0) {
        v3 = (void *)a1 + 32;
        sub_144dc7dd0(a2, v3, local_b9, &local_a8, 1);
        v4 = *(uint128_t *)v2;
        *(uint128_t *)v3 = v_shuffle32x4(v4, *(uint128_u *)v3, 4, 5, 2, 7);
        v5 = (void *)a1 + 48;
        *(uint128_t *)v5 = v_shuffle32x4(v4, *(uint128_u *)v5, 4, 5, 2, 7);
        v6 = (void *)a1 + 64;
        *(uint128_t *)v6 = v_shuffle32x4(v4, *(uint128_u *)v6, 4, 5, 2, 7);
        v7 = (void *)a1 + 80;
        *(uint128_t *)v7 = v_shuffle32x4(v4, *(uint128_u *)v7, 4, 5, 2, 7);
        if ((a1->f0x1_8 & 1) != 0) {
            v8 = *(uint128_t *)v3;
            v9 = *(uint128_t *)v7;
            v10 = *(uint128_t *)v5;
            v11 = *(uint128_t *)v6;
            *(uint128_t *)((void *)a1 + 96) = v_fmul32x4(v_fadd32x4(v8, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)((void *)a1 + 112) = v_fmul32x4(v_fadd32x4(v10, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)((void *)a1 + 128) = v_fmul32x4(v_fadd32x4(v10, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)((void *)a1 + 144) = v_fmul32x4(v_fadd32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return;
}
