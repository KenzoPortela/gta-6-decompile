#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420aebf0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_1420aebf0(void *a1, uint128_t a2, void *a3, void *a4)
{
    float v1;
    uint32_t v2;
    uint128_t local_a8;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, local_78);
    local_7c = 0;
    sub_145362750(local_60);
    local_a8 = 0;
    if ((uint32_t)sub_144f413e0(local_78, &local_7c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_60, 0) != 0) {
        local_48 = *(uint128_t *)local_78;
        *(uint8_t *)a4 = (uint8_t)sub_14025b360(&local_48);
        v1 = as_f32(local_7c);
        if (as_f32((uint32_t)a2) >= *(float_u *)&local_78[8] - v1) {
            *(float_u *)a3 = v1;
            v2 = 1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
