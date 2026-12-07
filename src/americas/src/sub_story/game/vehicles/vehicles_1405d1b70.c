#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

float sub_1405d1b70(uint32_t a1, uint32_t a2)
{
    int32_t v1, v2;
    float v3, v4;
    uint32_t v5;

    if (a2 != 0) {
        v1 = (uint32_t)sub_144dc06c0(a2);
        if (v1 < 1) {
            v2 = (uint32_t)sub_144dc06c0(a1);
            if (v2 == 0) {
                v3 = 0.0f;
            } else {
                v4 = (float)v2 * 0.002f;
                v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
            }
            v5 = as_u32(1.0f - v3);
        } else {
            v5 = as_u32(f32_min_x86(1.0f, (float)v1 * 0.002f));
        }
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}
