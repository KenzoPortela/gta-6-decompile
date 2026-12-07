#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb5d0.h"

uint128_t sub_1455cb5d0(uint128_t a1, uint8_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 0x3bb60b61;
    }
    if (*(float_u *)&g_149a9d480 > as_f32((uint32_t)a1)) {
        v1 = 0x3bb60b61;
    } else {
        if (__builtin_expect(!!(*(float_u *)&g_149a9d484 > as_f32((uint32_t)a1)), 0)) {
            return 0x3c360b61;
        }
        v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < *(float_u *)&g_149a9d488), 0, 32), u128(0x3c5a740e3c5a740e, 0x3c5a740e3c5a740e), u128(0x3c8888893c888889, 0x3c8888893c888889));
    }
    return v1;
}
