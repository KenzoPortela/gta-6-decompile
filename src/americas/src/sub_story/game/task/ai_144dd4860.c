#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_144dd49d0.h"

int32_t sub_144dd4860(struct s_144dd4860_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    float v1, v5, v7, v8, v9, v16, v17, v18;
    uint32_t v2, v3;
    uint8_t v4, v13;
    bool v6, v12, v14, v15;
    uint128_t v10, v11;

    v1 = as_f32(a5);
    v2 = a8;
    v3 = a6;
    v4 = a9;
    v5 = as_f32(a7);
    v6 = v4 != 0;
    if (v6) {
        v7 = v5;
    } else {
        v7 = 0.0f;
    }
    v8 = (float)a4 * 4.0f;
    if (v6) {
        v9 = v8;
    } else {
        v9 = 0.0f;
    }
    if (a4 != 0) {
        v5 = v7;
    }
    v10 = sub_144dd49d0(1.0f, a2);
    v11 = sub_144dd49d0(v3, a2);
    v12 = a4 != 3;
    if ((uint32_t)(a4 - 5) >= 0xfffffffe) {
        v8 = v9;
    }
    v13 = v12 | v4;
    v14 = v13 == 0;
    v15 = v13 != 0;
    if (v15) {
        if (v14) {
            v16 = as_f32(v2);
            v17 = 60.5f;
        } else {
            v16 = as_f32(v2);
            v17 = f32_fma((float)a3, 12.0f, 0.5f);
        }
    } else if (v15) {
        v16 = as_f32(v2);
        v1 = 3.0f;
        v17 = f32_fma((float)a3, 12.0f, 0.5f);
    } else {
        v16 = as_f32(v2);
        v1 = 3.0f;
        v17 = 60.5f;
    }
    v18 = v16 / as_f32((uint32_t)v11) - v5 / as_f32((uint32_t)v10);
    a1->f0x0_f32 = v18 - f32_round_trunc(v18);
    a1->f0x4_f32 = 1.0f - (v17 + (v8 + v1)) / (float)(int64_t)(uint64_t)a2;
    return a2;
}
