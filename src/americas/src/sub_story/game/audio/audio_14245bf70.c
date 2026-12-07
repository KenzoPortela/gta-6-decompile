#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245bf70.h"

void sub_14245bf70(struct s_14245bf70_0 *a1, float a2, float a3)
{
    bool v1;
    uint32_t v2, v3;

    v1 = f32_unordered(a3, 0.0f);
    if (f32_lessgreater(a3, 0.0f) || v1) {
        a1->f0x3b0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), insert128(0x3f800000, as_u32(1.0f / a3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        a1->f0x3b4_f32 = a2;
        v2 = (uint32_t)(a2 != 0.0f) << 1;
        v3 = 0;
    } else {
        v2 = 4;
        v3 = 0x3f800000;
    }
    a1->f0x390_32 = v2;
    a1->f0x3b8_32 = v3;
    return;
}
