#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"

int8_t sub_144ee03d0(struct s_144ee03d0_0 *a1, float a2, uint8_t a3)
{
    uint8_t v1;
    float v2;
    uint32_t v3;

    v1 = 2;
    if (*(uint8_t *)&g_14840d8b1 != 1 || a3 != 0) {
        v2 = a1->f0x24_f32 - a2;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) >= 0.5f) {
            v3 = *(uint32_u *)&g_14840d900;
            if (v3 <= 9) {
                a1->f0x24_f32 = a2;
                *(uint32_u *)&g_14840d900 = v3 + 1;
                v1 = 1;
            }
        }
    }
    return v1;
}
