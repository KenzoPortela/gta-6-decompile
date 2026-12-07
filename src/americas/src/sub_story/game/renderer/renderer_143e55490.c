#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e55490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e55490(void *a1, void *a2, struct s_143e55490_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v7, v8, v9, v10, v11, v15, v16, v17;
    uint32_t v2, v4, v6, v12, v14;
    uint64_t v3, v5;
    uint32_t v13;

    v1 = as_f32(a6);
    v2 = a5;
    if (a3->f0x58_64 == 0) {
        return;
    }
    *(uint32_u *)a1 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(((uint8_t)v4 & 6) != 0), 1)) {
        v5 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        v5 = (uint64_t)((v6 & 0x20) >> 5 << 7) + 168;
    }
    if (v2 == 0) {
        return;
    }
    v7 = v1 * *(float_u *)(g_14a15e080 + v5);
    v8 = a3->f0x70_f32;
    v9 = v7 * v8;
    if (v9 > a4) {
        v10 = 0.0f;
        v11 = v9;
        v12 = 0;
    } else {
        v13 = 1;
        v14 = as_u32(v8);
        for (;;) {
            if (v2 == (uint32_t)v13) {
                return;
            }
            v8 = *(float_u *)((void *)a3 + ((int64_t)v13 << 2) + 112);
            v15 = v7 * v8;
            if (!(v15 > a4)) {
                v13 = v13 + 1;
                v14 = as_u32(v8);
            } else {
                break;
            }
        }
        v10 = as_f32(v14);
        v11 = v15;
        v12 = v13;
    }
    v16 = v11 - a4;
    *(uint32_u *)a1 = v12;
    v17 = f32_min_x86(5.0f, (v8 - v10) * 0.5f);
    if (v17 > v16) {
        *(uint32_u *)a2 = f32_to_i32_trunc(v16 * 255.0f / v17);
    }
    return;
}
