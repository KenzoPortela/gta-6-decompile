#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"

void sub_140093430(float a1, struct s_140093430_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    float v3, v5, v6, v7, v8, v9, v10;
    bool v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(float_u *)&g_1469c4e5c;
    v4 = a7 != 0;
    v5 = a1 / f32_max_x86((a3 - a4) * 0.5f * *(float_u *)(v4 ? (uint64_t)&g_1469c3f30 : (uint64_t)&g_1469c3f2c), 0.1f);
    v6 = f32_min_x86(v5 * *(float_u *)(v4 ? (uint64_t)&g_1469c4e54 : (uint64_t)&g_1469c4e4c), 1.0f);
    v7 = f32_min_x86(v5 * *(float_u *)(v4 ? (uint64_t)&g_1469c4e58 : (uint64_t)&g_1469c4e50), 1.0f);
    *(float_u *)v2 = f32_min_x86(*(float_u *)v2, v6);
    *(float_u *)v1 = f32_min_x86(*(float_u *)v1, v6 * v3);
    v8 = f32_max_x86(a2->f0x48_f32, 0.1f);
    v9 = *(float_u *)v2;
    *(float_u *)v2 = f32_fma(v8, v7 - v9, v9);
    v10 = *(float_u *)v1;
    *(float_u *)v1 = f32_fma(-v8, f32_fma(-v7, v3, v10), v10);
    return;
}
