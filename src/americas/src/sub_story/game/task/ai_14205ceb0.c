#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14205ceb0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"

void sub_14205ceb0(struct s_14205ceb0_0 *a1, uint32_t a2, struct s_14205ceb0_2 *a3)
{
    uint128_t v1;
    float v2, v3, v4;

    ((void (*)(FD_ANYARGS))sub_14524fbf0)(a2,   &v1);
    v2 = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
    v3 = a3->f0x0_f32 * 0.01f * as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v2), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v2), 0, 32)));
    if (v3 > 0.0f) {
        v4 = a1->f0x444_f32;
        if (v4 > a3->f0x4_f32 && a3->f0x8_f32 > v4) {
            a1->f0x444_f32 = f32_max_x86(f32_fma(-v3, *(float_u *)&g_14abbef4c, v4), 0.0f);
        }
    }
    return;
}
