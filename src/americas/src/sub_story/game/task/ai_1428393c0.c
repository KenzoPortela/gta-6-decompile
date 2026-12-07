#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428393c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int32_t sub_1428393c0(struct s_1428393c0_0 *a1)
{
    uint128_t v1, v2;
    int32_t v3;

    v1 = a1->f0x8_64;
    v2 = v_smax32x4(v_shuffle64x2(v1, v1, 0, 0), *(uint128_u *)a1);
    v3 = v_smax32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 1, 1));
    return v3 > -1 ? v3 : -1;
}
