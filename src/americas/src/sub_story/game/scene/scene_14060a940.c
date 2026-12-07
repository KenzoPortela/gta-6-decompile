#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"

void sub_14060a940(struct s_14060a940_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32), a2);
    a1->f0x32_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x40c90fdb, (uint32_t)-(int32_t)!(6.2831855f <= as_f32((uint32_t)v1)), 0, 32), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32))) * 40.584507f);
    return;
}
