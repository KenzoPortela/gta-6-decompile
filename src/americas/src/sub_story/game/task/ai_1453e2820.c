#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"

int32_t sub_1453e2820(struct s_1407e7cc0_0 *a1, void *a2, float a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_40;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a5;
    v4 = a8;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_28 = *(uint128_t *)a2;
    local_40 = v2;
    return sub_1407e7cc0(a1, &local_28, &local_18, a4, v3, __unset(stack_30), __unset(stack_38), v4);
}
