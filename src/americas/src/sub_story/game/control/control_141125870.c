#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_141125870(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_145210d50(*(uint32_u *)&g_149a6303c, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), *(uint32_u *)&g_149a6302c, 1.0f, *(uint32_u *)&g_149a63030, *(uint32_u *)&g_149a63034);
    sub_145210d50(*(uint32_u *)&g_149a63040, a1, *(uint32_u *)&g_149a63020, *(uint32_u *)&g_149a63028, *(uint32_u *)&g_149a63030, v1);
    return;
}
