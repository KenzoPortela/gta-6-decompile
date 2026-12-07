#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013b530.h"

uint128_t sub_14013b530(uint128_t a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_146b5323c;
    v2 = (as_f32((uint32_t)a1) - v1) / (*(float_u *)&g_146b53240 - v1);
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v2)), 0, 32));
}
