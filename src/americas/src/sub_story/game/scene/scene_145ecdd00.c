#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecdd00.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"

void sub_145ecdd00(struct s_145ecdd00_0 *a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v2 = a1->f0x0_f32;
    v1 = a1->f0x8_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0xc_f32;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v5 = v1 * v1;
    v6 = v2 * v2;
    v7 = v5 * v1;
    v8 = v6 * v2;
    v9 = f32_fma(v2, v7 - v5, f32_fma(v8, v5 - v1, (v1 - v7) * v6));
    if ((double)as_f32(as_u32(v9) & 0x7fffffff) > 1e-6) {
        v11 = v5 * v3;
        v12 = v4 * v2;
        v10 = v1 * v3;
        v13 = v4 * v6;
        v14 = v4 * v8;
        v15 = v7 * v3;
        v16 = 1.0f / v9;
        *(float_u *)a2 = (v11 + v12 + f32_fma(v1, v6, -v10) + f32_fma(-v5, v2, -v13)) * v16;
        *(float_u *)a3 = v16 * (f32_fma(v7, v2, v10 + v14) + (f32_fma(-v8, v1, -v12) - v15));
        *(float_u *)a4 = v16 * (f32_fma(v5, v8, v13) + v15 + f32_fma(-v7, v6, -(v11 + v14)));
    }
    return;
}
