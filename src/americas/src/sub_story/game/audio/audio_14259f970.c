#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259f970.h"

uint128_t sub_14259f970(uint128_t a1, float a2, float a3)
{
    uint128_t v1, v2;

    v1 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) * a3), 0, 32), a1, 0, 4, 2, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v2 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v1, insert128(v2, as_u32(as_f32((uint32_t)v2) / (1.0f - as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))), 0, 32));
}
