#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d7cb0.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/control/control_1408d7e10.h"
#include "americas/src/sub_story/game/audio/audio_145376080.h"

float sub_1408d7cb0(struct s_1408d7cb0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v12, v13, v14, v15, v17, v18;
    uint128_t v2, v3, v4;
    void *v5;
    float v6;
    uint64_t v7, v16;
    int32_t v8, v9, v10, v11;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if ((a1->f0xa0_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)a3;
        v4 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        sub_1408d7e10(a1, &local_5c, v2, v4);
        v5 = (void *)a1->f0x48_64;
        v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        v1 = *(uint32_u *)(v5 + (uint64_t)local_5c * 40 + 36);
        ((void (*)(FD_ANYARGS))sub_145376080)(a1, f32_max_x86(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3)), a1->f0x1c_f32), f32_max_x86(f32_min_x86(as_f32((uint32_t)v4), v6), a1->f0x24_f32), f32_min_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3)), a1->f0x20_f32), f32_min_x86(f32_max_x86(as_f32((uint32_t)v4), v6), a1->f0x28_f32), &local_60, &local_64, &local_68, &local_6c,   &v7);
        if ((uint8_t)v7 == 0) {
            return as_f32(v1);
        }
        v9 = local_68;
        v8 = local_60;
        if (v8 > v9) {
            return as_f32(v1);
        }
        v10 = local_64;
        v11 = local_6c;
        v12 = v11 - v10;
        if (v11 <= v10) {
            return as_f32(v1);
        }
        v13 = a1->f0xc_32;
        v14 = a1->f0x10_32 - v13 + 1;
        v15 = (v10 - a1->f0x14_32) * v14 + v8 - v13;
        v16 = (uint32_t)v8;
        for (;;) {
            v17 = v15;
            v18 = v12;
            do {
                v1 = as_u32(as_f32(v1) + *(float_u *)(v5 + (uint64_t)v17 * 40 + 36));
                v17 = v17 + v14;
                v18 = v18 - 1;
            } while (v18 != 0);
            if ((uint32_t)v16 != (uint32_t)v9) {
                v15 = v15 + 1;
                v16 = (uint32_t)(v16 + 1);
            } else {
                break;
            }
        }
    }
    return as_f32(v1);
}
