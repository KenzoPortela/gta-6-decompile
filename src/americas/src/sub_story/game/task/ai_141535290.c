#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141535290.h"

struct s_141535290_0 *sub_141535290(struct s_141535290_0 *a1)
{
    v256_t v1, v3;
    uint128_t v2, v4;

    *(uint128_u *)a1 = 0;
    v1 = zext256_64(*(uint64_u *)&g_1469c0873);
    v2 = ((uint128_t)*(uint64_u *)&g_1469c094f << 64) | *(uint64_u *)&g_1469c0923;
    v3 = zext256_64(*(uint64_u *)&g_1469c089f);
    v4 = ((uint128_t)*(uint64_u *)&g_1469c08f7 << 64) | *(uint64_u *)&g_1469c08cb;
    *(uint128_u *)((void *)a1 + 16) = v_fconvert64to32x4(v_shuffle64x4(v_shuffle64x4(zext256_128(insert128(*(uint128_u *)&g_1469c081b, *(uint64_u *)&g_1469c0847, 64, 64)), v_shuffle64x4(v1, v1, 0, 0, 0, 0), 0, 1, 6, 3), v_shuffle64x4(v3, v3, 0, 0, 0, 0), 0, 1, 2, 7));
    *(uint128_u *)((void *)a1 + 32) = v_fconvert64to32x4(concat256_128(v2, v4));
    a1->f0x30_f32 = (float)*(double_u *)&g_1469c097b;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0;
    return a1;
}
