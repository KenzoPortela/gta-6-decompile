#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145384ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"

void sub_145384ee0(void *a1, float a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    v1 = a5;
    v2 = f32_fma(as_f32((uint32_t)a3) - a2, *(float_u *)&g_14ab46198, a2);
    if (*(uint32_u *)&g_14ab461b0 == -1) {
        v3 = v2;
    } else {
        v3 = f32_fma(a4 - v2, *(float_u *)&g_14ab461bc, v2);
    }
    *(float_u *)a1 = v3;
    if (__builtin_expect(!!(v1 != 0 && *(uint32_u *)&g_14ab461b0 == -1), 0)) {
        v5 = *(float_u *)&g_14abbef4c * 0.1f;
        v4 = v3 - v3;
        if (!(v5 > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
            *(float_u *)a1 = v3 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
        }
    }
    return;
}
