#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c639d0.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_143c639d0(uint32_t a1)
{
    int32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6;
    uint128_t v7, v8;
    uint32_t v10;

    v1 = *(uint32_u *)&g_1492db1d8;
    v2 = a1 + 1;
    if (v2 >= v1) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)&g_1492db1d4;
        v5 = (uint32_t)v2;
        v3 = v1;
        do {
            v6 = v4 + v5;
            v7 = insert128((uint128_t)(uint32_t)v6, (uint32_t)(v6 + 1), 32, 32);
            v8 = v_sub32x4(v7, v_add32x4(v7, v_lshr32x4(v_ashr32x4(v7, 31), 28)) & u128(0xfffffff0fffffff0, 0xfffffff0fffffff0));
            if ((uint32_t)v8 != (uint32_t)(v8 >> 32)) {
                sub_14546b690(g_1492db150 + ((int64_t)(int32_t)v8 << 3), *(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(uint32_t)(v8 >> 32) << 3)));
                v3 = *(uint32_u *)&g_1492db1d8;
                v4 = *(uint32_u *)&g_1492db1d4;
            }
            v9 = (uint32_t)v5 + 1;
            v5 = (uint32_t)v9;
        } while (v9 < v3);
    }
    *(uint32_u *)&g_1492db1d8 = v3 - 1;
    v10 = *(uint32_u *)&g_1492db1d0;
    *(uint32_u *)&g_1492db1d0 = v10 != 0 ? v10 - 1 : 15;
    return;
}
