#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d2bd90.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"

float sub_140d2bd90(void *a1, float a2)
{
    float v1, v3, v4, v5, v6, v7, v9;
    uint32_t v2;
    uint128_t v8;

    v1 = a2 + 10.0f;
    v2 = (uint32_t)sub_140d2be60(a1, v1 * v1);
    if (v2 != -1) {
        v3 = (float)*(int32_u *)&g_147b942f8;
        if (v2 == 0) {
            v4 = (float)*(int32_u *)&g_147b942fc;
            v5 = 0.0f;
        } else {
            v6 = (float)*(int32_u *)&g_147b942fc;
            if (v2 != 1) {
                v5 = v3 + v6;
                v7 = 0.0f;
                v3 = (float)*(int32_u *)&g_147b94300;
                return 1.0f - f32_min_x86(f32_fma(v5, 0.333333f, v3 * 0.17f) + f32_min_x86(v7, 0.5f), 1.0f);
            }
            v4 = 0.0f;
            v5 = v3;
            v3 = v6;
        }
        v7 = (v4 + (float)*(int32_u *)&g_147b94300) * 0.1f;
        return 1.0f - f32_min_x86(f32_fma(v5, 0.333333f, v3 * 0.17f) + f32_min_x86(v7, 0.5f), 1.0f);
    }
    v8 = v_sitof32x4((uint128_t)*(uint64_u *)&g_147b942f8);
    v9 = 0.0f;
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + (float)*(int32_u *)&g_147b94300;
    return 1.0f - f32_min_x86(f32_fma(v5, 0.333333f, v9) + f32_min_x86(0.0f, 0.5f), 1.0f);
}

int32_t sub_140d2be60(uint64_t a1, float a2)
{
    if (a1 == 0) {
        return 0xffffffff;
    }
    if (400.0f > a2) {
        return 0;
    }
    if (1225.0f > a2) {
        return 1;
    }
    if (2500.0f > a2) {
        return 2;
    }
    return 0xffffffff;
}
