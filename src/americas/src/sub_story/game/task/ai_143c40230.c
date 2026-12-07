#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c40230.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"

void sub_143c40230(struct s_1431b83a0_0 *a1, struct s_1431b83a0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1, v2, v6, v7;
    struct s_143c40230_32 *v3;
    float v4, v5, v8, v9, v17;
    uint128_t v10, v11, v13, v14, v15, v16;
    bool v12;

    v1 = a7;
    v2 = a8;
    v3 = (struct s_143c40230_32 *)a6;
    v4 = as_f32(a5);
    if (((a9 != 0) | (a2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        return;
    }
    if (v3 == NULL) {
        v5 = -1e-5f;
        v6 = 0;
    } else {
        v7 = v3->f0x1a_8;
        v6 = v7;
        if (v7 != 0) {
            v5 = 1e-5f;
        } else {
            v5 = -1e-5f;
        }
    }
    v8 = as_f32((uint32_t)a3) + v5;
    v9 = f32_max_x86(0.0f, v4);
    v10 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)a3)));
    v11 = ~insert128(a3, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v9, v8));
    v12 = (v6 & 1) != 0;
    if (v12) {
        v13 = insert128(v10, as_u32(as_f32((uint32_t)v10) + -3.0f), 0, 32);
    } else {
        v13 = v11;
    }
    if (!v12) {
        v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 3.0f), 0, 32);
    }
    if (3.0f >= v9) {
        v14 = 0;
        v15 = (uint128_t)as_u32(v9);
        a4 = 0;
        v16 = (uint128_t)as_u32(v9);
    } else {
        v17 = f32_max_x86(as_f32((uint32_t)v11), 0.0f);
        v15 = insert128(v11, as_u32(v17), 0, 32);
        if (v6 != 0) {
            a4 = 0;
            v16 = 0;
        } else {
            v16 = (uint128_t)as_u32(v9);
        }
        v14 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
        if ((v6 | !(v17 > v9)) == 0) {
            if (v1 == 0) {
                v15 = (uint128_t)as_u32(v9);
                a4 = v14;
                v16 = (uint128_t)as_u32(v9);
            } else {
                v15 = insert128(v11, as_u32(v17 - v9), 0, 32);
                a4 = v14;
                v16 = (uint128_t)as_u32(v9);
                v14 = 0;
            }
        }
    }
    sub_1431b83a0(a1, a2, v14, v15, v2, 0);
    sub_1431b83a0(a1, a2, a4, v16, v2, 1);
    return;
}
