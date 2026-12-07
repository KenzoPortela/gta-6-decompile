#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140054280(uint32_t a1)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_149ed84a8;
    v2 = *(uint32_u *)&g_149ed84ac * v1 - 1;
    v3 = v2 < a1 ? v2 : a1;
    v4 = v3 / v1;
    v5 = v3 % v1;
    sub_144de4b40(insert128(xmm4, as_u32(f32_fma(*(float_u *)&g_149ed84b0, (float)(int64_t)(uint64_t)(v2 >= v5 ? v5 : v2) + 0.5f, *(float_u *)&g_149ed84a0)), 0, 32), insert128(xmm0, as_u32(f32_fma(*(float_u *)&g_149ed84b4, (float)(int64_t)(uint64_t)(v2 < v4 ? v2 : v4) + 0.5f, *(float_u *)&g_149ed84a4)), 0, 32), __noarg, 0.5f); return;
}
