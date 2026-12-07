#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143429220.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"

int8_t sub_143429220(struct s_143429220_0 *a1)
{
    uint128_t xmm0;
    struct s_143429220_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_143429220_32 *)a1->f0x10_64;
    v2 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 0x67f0), (uint128_t)v1->f0xc_32, 0, 4, 2, 3);
    v3 = v_fdiv32x4(v_shuffle32x4(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x6808_32), 0, 32), (uint128_t)v1->f0x14_32, 0, 4, 2, 3), v_fmul32x4(v2, v2));
    return as_f32((uint32_t)v3) >= as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
}
