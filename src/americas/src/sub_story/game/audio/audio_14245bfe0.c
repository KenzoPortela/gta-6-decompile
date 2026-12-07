#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245bfe0.h"

void sub_14245bfe0(struct s_14245bfe0_0 *a1, float a2, float a3)
{
    a1->f0x3b0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), insert128(0x3f800000, as_u32(1.0f / a3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x3b4_f32 = a2;
    a1->f0x390_32 = ((uint64_t)(a2 != 0.0f) << 1) + 1;
    return;
}
