#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145edebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

void sub_145edebc0(uint128_t a1)
{
    uint128_t v1;
    float v2;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62468868, 1000.0f,   &v1);
        v2 = as_f32((uint32_t)v1) + -50.0f;
    } else {
        v2 = 950.0f;
    }
    *(float_u *)&g_146b520b0 = f32_fma(v2, as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32))), 50.0f);
    return;
}
