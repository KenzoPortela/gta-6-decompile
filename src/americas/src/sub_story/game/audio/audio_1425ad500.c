#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad500.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4b0.h"

void sub_1425ad500(struct s_1425ad500_0 *a1, uint128_t a2)
{
    a1->f0xc_f32 = as_f32((uint32_t)as_u128(logf(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 100.0f), 0, 32), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)a2)) * 5e-5f), 0, 32))))) * 1.442695f;
    return;
}
