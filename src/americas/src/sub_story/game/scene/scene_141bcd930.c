#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcd930.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/audio/audio_1458b60f0.h"

int32_t sub_141bcd930(struct s_141bcd930_0 *a1, struct s_1458b60f0_0 *a2)
{
    uint32_t v1;
    float v2, v3, v4;

    if ((a1->f0xa4_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x58_f32;
        sub_1405dcc40(0);
        sub_1452a9590();
        sub_141bcd9b0(a1);
        v3 = a1->f0x58_f32;
        v4 = v2 - v3;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))), 0)) {
            sub_1458b60f0(a2, v3);
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_141bcd9b0(struct s_141bcd9b0_0 *a1)
{
    float v1, v3;
    uint32_t v2;

    v1 = *(float_u *)&g_14ab4a204;
    if (v1 > 0.0f) {
        if (((uint32_t)a1->f0xa4_16 & 2) == 0) {
            v2 = as_u32(v1);
            a1->f0x58_32 = v2;
            return;
        }
    }
    v3 = a1->f0x58_f32;
    if (v3 > 0.0f) {
        v2 = as_u32(v3);
        a1->f0x58_32 = v2;
        return;
    }
    v2 = 0x44480000;
    a1->f0x58_32 = v2;
    return;
}
