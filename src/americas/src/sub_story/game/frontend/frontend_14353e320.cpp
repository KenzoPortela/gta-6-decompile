#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e320.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

float class_14641c130::vf9(struct s_140006d10_37 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = atan2f(a2->f0x4_32, a2->f0x14_32);
    v2 = as_f32((uint32_t)v1) + this->f0x54_f32;
    v3 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), insert128(v1, as_u32(v2), 0, 32), insert128(v1, as_u32(v2 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v2 + -6.2831855f), 0, 32));
    this->f0x54_32 = v3;
    return as_f64(v3);
}
