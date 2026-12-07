#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_141914660.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_143238e00(uint32_t a1, uint128_t a2)
{
    uint8_t v1;
    float v2, v3, v10, v11, v12;
    bool v4;
    int32_t v5, v6, v8;
    int32_t v7;
    uint128_t v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_1498c16d5 != 0), 0)) {
        v1 = *(uint8_t *)&g_148012a28;
        *(uint8_t *)&g_1498c16e0 = v1;
        if ((v1 & 1) == 0) {
            v2 = 0.0f;
            v3 = 0.0f;
            *(float_u *)&g_1498c16d0 = f32_max_x86(v2, v3);
            return;
        }
        v4 = *(int16_u *)&g_1498c16c8 < 1;
        if (v4) {
            v2 = 0.0f;
        } else {
            v2 = 1.0f;
        }
        v5 = *(uint32_u *)&g_148012a34;
        if (v5 != 0) {
            v6 = *(uint32_u *)&g_148012a3c;
            if (v6 < v5) {
                v7 = v6 + a1;
                v8 = *(uint32_u *)&g_148012a2c;
                *(uint32_u *)&g_148012a3c = v7;
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v8, insert128(a2, as_u32((float)v7 / (float)(int64_t)(uint64_t)v5), 0, 32),   &v9);
                v10 = *(float_u *)&g_148012a24;
                v11 = f32_fma(as_f32((uint32_t)v9), v2 - v10, v10);
                v12 = *(float_u *)&g_1498c16cc;
                if (v4) {
                    v2 = f32_max_x86(v11, v12);
                } else {
                    v2 = f32_min_x86(v11, v12);
                }
            }
        }
        if (*(uint8_t *)&g_1498c16ca != 0) {
            v3 = 1.0f;
        } else {
            v3 = 0.0f;
        }
    } else {
        *(uint8_t *)&g_1498c16e0 = 0;
        v2 = 0.0f;
        v3 = 0.0f;
    }
    *(float_u *)&g_1498c16d0 = f32_max_x86(v2, v3);
    return;
}
