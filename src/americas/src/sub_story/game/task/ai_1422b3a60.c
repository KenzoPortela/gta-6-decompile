#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1422b3a60.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"

int8_t sub_1422b3a60(void *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3, v8;
    bool v4;
    float v5, v7;
    uint8_t v6;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_147c32790;
    VCALL(v1, 2)(v1, &local_28);
    v2 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v3 = v_fmul32x4(v2, v2);
    v4 = a2 != 0;
    if (v4) {
        v5 = 121.0f;
    } else {
        v5 = 100.0f;
    }
    if (!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        v6 = 0;
    } else {
        if (v4) {
            v7 = 4.5f;
        } else {
            v7 = 4.0f;
        }
        v8 = v_shuffle64x2(v2, v2, 1, 2);
        v6 = v7 > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8));
    }
    return v6;
}
