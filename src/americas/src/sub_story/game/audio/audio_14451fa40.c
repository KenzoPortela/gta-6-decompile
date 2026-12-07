#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fa40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"

uint64_t sub_14451fa40(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = insert128(a3, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32);
    if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
        v2 = v_fcmp_ole32x4(a1, v1) & v_fcmp_olt32x4(v1, a2);
    } else {
        v2 = v_fcmp_ole32x4(v1, a2) | v_fcmp_ole32x4(a1, v1);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
