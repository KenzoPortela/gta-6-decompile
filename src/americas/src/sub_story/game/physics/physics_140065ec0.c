#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_140065ec0(uint8_t a1, uint8_t a2, float a3)
{
    float v1, v3, v4, v5;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = as_f32(as_u32(a3) ^ 0x80000000);
    v2 = ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab48d40 : (uint64_t)&g_14ab4a400) + ((uint64_t)(v1 > a3) << 3);
    v3 = *(float_u *)(v2 + 976);
    v4 = *(float_u *)(v2 + 980);
    if (a1 != 0) {
        v5 = v3;
    } else {
        v5 = f32_max_x86(v3, v4);
    }
    if (a2 != 0) {
        v5 = v4;
    }
    return f32_fma(f32_max_x86(v1, a3), v5 + -1.0f, 1.0f);
}
