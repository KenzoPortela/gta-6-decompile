#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e55490.h"
#include "americas/src/sub_story/game/renderer/renderer_1455cc110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1400b0760(void *a1, void *a2, struct s_1400b0760_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v3, v6, v7, v8, v10, v12, v18, v23, v24, v25, v26;
    uint8_t v2;
    float v4, v5, v13, v14, v15, v16, v17, v19, v20, v21;
    uint64_t v9, v11;
    int32_t v22;

    v1 = a8;
    v2 = a9;
    v3 = a6;
    v4 = as_f32(a7);
    v5 = as_f32(a10);
    v6 = a4 >> (a5 & 0x1f);
    v7 = v6 & 7;
    if (v7 != 7) {
        if (((uint8_t)v6 & 4) != 0) {
            v8 = v6 & 3;
            *(uint32_u *)a1 = v8;
            return v8;
        }
        if (a3->f0x58_64 == 0) {
            return v6;
        }
        *(uint32_u *)a1 = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v10 = *(uint32_u *)v9;
        if (((uint8_t)v10 & 6) != 0) {
            v11 = 296;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(uint32_u *)v9;
            } else {
                v12 = v10;
            }
            v11 = (uint64_t)((v12 & 0x20) >> 5 << 7) + 168;
        }
        if (v3 != 0) {
            v13 = a3->f0x70_f32;
            v14 = v5 * *(float_u *)(g_14a15e080 + v11);
            v15 = v14 * v13;
            if (v15 > v4) {
                v16 = 0.0f;
                v17 = v15;
                v11 = 0;
            } else {
                v11 = 1;
                v18 = as_u32(v13);
                for (;;) {
                    if (v3 == (uint32_t)v11) goto L_b22;
                    v13 = *(float_u *)((void *)a3 + ((int64_t)(int32_t)v11 << 2) + 112);
                    v19 = v14 * v13;
                    if (v19 > v4) {
                        v16 = as_f32(v18);
                        v17 = v19;
                        v11 = (uint32_t)v11;
                        break;
                    }
                    v11 = (uint32_t)v11 + 1;
                    v18 = as_u32(v13);
                }
            }
            v20 = v17 - v4;
            *(uint32_u *)a1 = v11;
            v21 = f32_min_x86(5.0f, (v13 - v16) * 0.5f);
            if (v21 > v20) {
                v22 = f32_to_i32_trunc(v20 * 255.0f / v21);
                *(uint32_u *)a2 = v22;
                v11 = (uint32_t)v22;
            }
        }
    L_b22:
        if (*(uint32_u *)a1 >= v7) {
            return v11;
        }
        *(uint32_u *)a1 = v7;
    } else {
        sub_143e55490(a1, a2, a3, v4, v3, v5);
        v23 = *(uint32_u *)a1;
        if (a3->f0x58_64 == 0) {
            v24 = v23;
        } else {
            sub_1455cc110(v1, v2, a1);
            v25 = *(uint32_u *)a1;
            if (((v25 == v1) & v2) != 1) {
                v24 = v25;
            } else {
                *(uint32_u *)a2 = 0xffffffff;
                v24 = *(uint32_u *)a1;
            }
        }
        v26 = v3 < v24 ? v3 : v24;
        *(uint32_u *)a1 = v26;
        if (v26 == v23) {
            return v26;
        }
        v11 = v26;
    }
    *(uint32_u *)a2 = 0xffffffff;
    return v11;
}
