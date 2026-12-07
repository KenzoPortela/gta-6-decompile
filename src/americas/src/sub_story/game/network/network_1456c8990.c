#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c8990.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_145305650.h"

uint128_t sub_1456c8990(uint128_t a1, uint128_t a2, float a3, uint128_t a4)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = insert128(a4, (uint32_t)-(int32_t)f32_lessgreater(as_f32((uint32_t)a4), 0.0f), 0, 32) & (uint128_t)as_u32((v1 + v1) / as_f32((uint32_t)a4 & 0x7fffffff));
    v3 = as_f32((uint32_t)v2) + a3;
    return sub_145305650(a4, a1, a2, v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3)), 0, 32)));
}
