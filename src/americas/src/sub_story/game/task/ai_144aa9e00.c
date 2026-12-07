#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144aa9e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_144aa9e00(void *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_b8[16];
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_38[32];

    sub_145362750(local_78);
    local_88 = *(uint128_t *)a1;
    *(uint128_u *)local_b8 = 0;
    if ((uint32_t)sub_144f413e0(&local_88, a2, 1, 0, *(uint64_u *)local_b8, __unset(stack_30), 1, local_78, 0) == 0) {
        v1 = 0;
    } else {
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v2 = *(uint128_t *)a1;
        v3 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)a1, 0xc97423fe, 0, 1, 4, 3), (uint128_t)*(uint32_u *)a1, 0, 1, 2, 4);
        *(uint64_u *)&local_78[32] = 0xffffffff00000000;
        *(uint16_u *)&local_78[40] = 0xffff;
        *(uint128_t *)local_38 = v2;
        *(uint128_t *)&local_38[16] = v3;
        v4 = sub_1412952e0(local_38, local_78, 0, 4, 0);
        v1 = ((uint64_t)local_78 & 0xffffffffffffff00) | ((*(float_u *)a2 > *(float_u *)&local_78[8]) | ((uint32_t)v4 == 0));
    }
    return v1;
}
