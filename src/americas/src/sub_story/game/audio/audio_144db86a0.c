#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144db86a0.h"

float sub_144db86a0(struct s_144db86a0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1;
    uint128_t v2;

    v1 = (uint8_t)((a3 & 8) >> 3) | ((a1->f0x46_8 ^ 1) & a1->f0x45_8);
    if (!(0.0f > as_f32((uint32_t)a2)) && (a3 & 0x20) == 0) {
        if (v1 == 0) {
            if (__builtin_expect(!!(((uint8_t)(a1->f0x48_32 & a3) & 0x10) == 0), 1)) {
                return 0.0f;
            }
        }
        return as_f32((uint32_t)a2) * a1->f0x40_f32;
    }
    if (v1 == 0) {
        if (((uint8_t)(a1->f0x48_32 & a3) & 0x10) == 0) {
            return 0.0f;
        }
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        v2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2))), 0, 32);
    }
    return as_f32((uint32_t)a2) * a1->f0x40_f32;
}
