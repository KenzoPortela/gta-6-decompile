#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145412000.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

void sub_145412000(struct s_145412000_0 *a1, struct s_145412000_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7;
    uint128_t v5, v6;
    int32_t v8, v9, v10, v11;
    float v12, v13, v14, v15, v16;

    v1 = f32_to_i32_trunc(a1->f0x1c_f32);
    v2 = f32_to_i32_trunc(a1->f0x18_f32);
    v3 = f32_to_i32_trunc(a1->f0x14_f32);
    v4 = f32_to_i32_trunc(a1->f0x10_f32);
    v5 = *(uint128_t *)((void *)a1 + 32);
    v6 = v_fdiv32x4(*(uint128_t *)((void *)a1 + 48), v5);
    v7 = v1 * v2;
    v8 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v6)));
    v9 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))));
    v10 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))));
    v11 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7))));
    v12 = (float)(int32_t)((a3 % v1 + v1 - v11 % (int32_t)v1) % v1 + v11);
    v13 = (float)(int32_t)((a3 / v7 % v3 + v3 - v9 % (int32_t)v3) % v3 + v9);
    v14 = (float)(int32_t)((a3 / v1 % v2 + v2 - v10 % (int32_t)v2) % v2 + v10) + 0.5f;
    a2->f0x0_f32 = ((float)(int32_t)((a3 / (v7 * v3) + v4 - v8 % (int32_t)v4) % v4 + v8) + 0.5f) * as_f32((uint32_t)v5);
    v15 = v14 * a1->f0x28_f32;
    v16 = (v12 + 0.5f) * a1->f0x2c_f32;
    a2->f0x4_f32 = (v13 + 0.5f) * a1->f0x24_f32;
    a2->f0x8_f32 = v15;
    a2->f0xc_f32 = v16;
    if (a1->f0xa7_8 == 1) {
        a2->f0x8_32 = *(uint32_u *)(a1->f0x50_64 + (uint64_t)a3 * 24 + 16);
    }
    return;
}
