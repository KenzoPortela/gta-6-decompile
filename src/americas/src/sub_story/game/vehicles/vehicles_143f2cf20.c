#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2cf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143f2cf20(void *a1, struct s_143f2cf20_1 *a2, struct s_143f2cf20_2 *a3)
{
    float v1, v3, v5, v6, v8, v10, v11, v13, v15, v20;
    bool v2, v4, v7, v9, v12, v14;
    uint64_t v16, v18;
    uint32_t v17, v19;

    if (*(uint8_t *)(a1 + 132) == 1) {
        v1 = a2->f0xc_f32;
        v2 = f32_unordered(v1, 1.0f);
        if (!f32_lessgreater(v1, 1.0f) && !v2) {
            v3 = a2->f0x10_f32;
            v4 = f32_unordered(v3, 1.0f);
            if (!f32_lessgreater(v3, 1.0f) && !v4) goto L_b5;
        }
        a3->f0x1c_8 = 1;
        a3->f0x0_f32 = v1 * v1;
        v5 = a2->f0x10_f32;
        a3->f0x4_f32 = v5 * v5;
    L_b5:
        v6 = a2->f0x14_f32;
        v7 = f32_unordered(v6, 1.0f);
        if (!f32_lessgreater(v6, 1.0f) && !v7) {
            v8 = a2->f0x18_f32;
            v9 = f32_unordered(v8, 1.0f);
            if (!f32_lessgreater(v8, 1.0f) && !v9) goto L_b9;
        }
        a3->f0x1c_8 = 1;
        a3->f0x8_f32 = v6 * v6;
        v10 = a2->f0x18_f32;
        a3->f0xc_f32 = v10 * v10;
    }
L_b9:
    if (*(uint8_t *)(a1 + 133) == 1) {
        v11 = a2->f0x4_f32;
        v12 = f32_unordered(v11, 1.0f);
        if (!f32_lessgreater(v11, 1.0f) && !v12) {
            v13 = a2->f0x8_f32;
            v14 = f32_unordered(v13, 1.0f);
            if (!f32_lessgreater(v13, 1.0f) && !v14) goto L_b14;
        }
        a3->f0x1d_8 = 1;
        a3->f0x10_f32 = v11 * v11;
        v15 = a2->f0x8_f32;
        a3->f0x14_f32 = v15 * v15;
    }
L_b14:
    if (a2->f0x1c_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v17 = *(uint32_u *)v16;
    if (((uint8_t)v17 & 6) != 0) {
        v18 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)v16;
        } else {
            v19 = v17;
        }
        v18 = (uint64_t)((v19 & 0x20) >> 5 << 7) + 168;
    }
    v20 = *(float_u *)(g_14a15e080 + v18);
    if (v20 > 1.0f) {
        a3->f0x18_f32 = v20 * v20;
        a3->f0x1d_8 = 1;
    }
    return;
}
