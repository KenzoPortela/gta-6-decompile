#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376080.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"

void sub_145376080(struct s_145376080_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v13;
    int32_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = as_f32(a5);
    v6 = a1->f0x34_f32;
    v7 = a1->f0xc_32;
    v8 = a1->f0x10_32;
    v9 = f32_to_i32_trunc(f32_round_floor(v6 * a2));
    v10 = f32_to_i32_trunc(f32_round_ceil(v6 * a4)) - 1;
    v11 = v7 > v9 ? v7 : v9;
    v12 = v10 >= v8 ? v8 : v10;
    if (v11 <= v12) {
        v13 = a1->f0x38_f32;
        v14 = a1->f0x14_32;
        v15 = a1->f0x18_32;
        v16 = f32_to_i32_trunc(f32_round_floor(v13 * a3));
        v17 = f32_to_i32_trunc(f32_round_ceil(v13 * v5)) - 1;
        v18 = v14 > v16 ? v14 : v16;
        v19 = v17 >= v15 ? v15 : v17;
        if (v18 <= v19) {
            *(uint32_u *)v4 = v11;
            *(uint32_u *)v1 = v18;
            *(uint32_u *)v2 = v12;
            *(uint32_u *)v3 = v19;
            return;
        }
    }
    return;
}
