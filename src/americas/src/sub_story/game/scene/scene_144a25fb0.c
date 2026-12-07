#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25fb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"

struct s_144a25fb0_0 *sub_144a25fb0(struct s_144a25fb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    *(uint128_t *)a1 = 0;
    sub_1412fe370((void *)a1 + 80);
    sub_1412fe370((void *)a1 + 108);
    sub_1417c82d0((void *)a1 + 136);
    *(v256_u *)((void *)a1 + 164) = v256(0, 0, 0, 0);
    a1->f0xc4_8 = (a1->f0xc4_8 & 0x80) | 6;
    v2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
    v3 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(v3, v2);
    *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v3, v2);
    v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v1);
    v5 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 48) = v_fsub32x4(v5, v4);
    *(uint128_t *)((void *)a1 + 64) = v_fadd32x4(v5, v4);
    return a1;
}
