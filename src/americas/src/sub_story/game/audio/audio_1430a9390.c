#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a9390.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_1430a9390(float a1, uint128_t a2, float a3, float a4)
{
    if (!(*(float_u *)&g_149a63024 > a1)) {
        sub_145210d50(*(uint32_u *)&g_149a63038, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), *(uint32_u *)&g_149a6302c, 1.0f, a4, a3);
    }
    return;
}
