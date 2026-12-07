#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b6d4b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

float sub_143b6d4b0(struct s_143b6d4b0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5;

    v1 = (void *)a1->f0x0_64;
    v2 = v_fsub32x4(*(uint128_t *)(a2 + 64), *(uint128_u *)a1->f0x8_64);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = f32_min_x86(*(float_u *)v1, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    *(float_u *)v1 = v5;
    return v5;
}
