#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eacf80.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"

void sub_144eacf80(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_144eacf90(a1, a2, a3, a4, a5, a6, a7); return;
}

void sub_144eacf90(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2;

    v1 = (as_f32(a7) - a4) * as_f32(a5);
    v2 = (float)(int64_t)(uint64_t)a6 * a3 * *(float_u *)&g_1469c4e68;
    if (!(v1 > 0.1f)) {
        v1 = 0.1f;
    }
    return;
}
