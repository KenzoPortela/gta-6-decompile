#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141278ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_145506f40.h"

struct s_141278ce0_0 *sub_141278ce0(struct s_141278ce0_0 *a1, struct s_141278ce0_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)a1 = v1;
    v2 = *(uint128_t *)((void *)a2 + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    a1->f0x40_32 = a2->f0x10_32;
    sub_145506f40(a1);
    return a1;
}
