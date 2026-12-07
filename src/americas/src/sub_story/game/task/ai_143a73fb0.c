#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a73fb0.h"
#include "americas/src/sub_story/game/task/ai_141196f50.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

int8_t sub_143a73fb0(struct s_143a73fb0_0 *a1)
{
    void *v1, *v2, *v7, *v21;
    int64_t v3;
    uint64_t v4, v16, v17;
    struct s_143a73fb0_32 *v5;
    int32_t v6, v13, v14, v20;
    uint128_t v8, v9, v10, v15;
    float v11, v12;
    uint32_t v18, v19;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;

    if ((int32_t)a1->f0x40d0_32 < 1) {
        return 1;
    }
    v1 = (void *)a1 + 0x40e0;
    v2 = (void *)a1 + 208;
    v3 = 0;
    do {
        local_98 = *(uint64_u *)v2;
        v4 = sub_145104670(&local_98);
        v5 = (struct s_143a73fb0_32 *)sub_144f0eb80((uint32_t)v4, 0);
        if (v5 == NULL) {
            v6 = a1->f0x70e0_32;
            a1->f0x70e0_32 = v6 + 1;
            v7 = v1 + (int64_t)v6 * 12;
            *(uint64_u *)v7 = 0xffffffffffff;
            *(uint32_u *)(v7 + 8) = 0;
        } else {
            v8 = *(uint128_t *)v2;
            v9 = v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v10 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
            v12 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
            v13 = f32_to_i32_trunc(f32_round_ceil(v11));
            v14 = f32_to_i32_trunc(f32_round_ceil(v12));
            *(uint16_u *)&local_a8[8] = v13;
            v15 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5)));
            v16 = v_truncsats32to16x4(v15);
            *(uint64_u *)local_a8 = v16;
            *(uint16_u *)&local_a8[10] = v14;
            if (as_f32((uint32_t)v_sitof32x4(v15)) > as_f32((uint32_t)v9)) {
                *(uint16_u *)local_a8 = (uint32_t)v15 - 1;
            }
            if ((float)(int32_t)(int16_t)(uint16_t)(v16 >> 32) > as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))) {
                *(uint16_u *)&local_a8[4] = (uint16_t)(v16 >> 32) - 1;
            }
            if ((float)(int32_t)(int16_t)v13 > v11) {
                *(uint16_u *)&local_a8[8] = v13 - 1;
            }
            if (as_f32((uint32_t)v10) > (float)(int32_t)(int16_t)(uint16_t)(v16 >> 16)) {
                *(uint16_u *)&local_a8[2] = (uint16_t)(v16 >> 16) + 1;
            }
            if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v16 >> 48)) {
                *(uint16_u *)&local_a8[6] = (uint16_t)(v16 >> 48) + 1;
            }
            if (v12 > (float)(int32_t)(int16_t)v14) {
                *(uint16_u *)&local_a8[10] = v14 + 1;
            }
            local_88 = *(uint128_t *)v2;
            v17 = sub_141196f50(v5, &local_88, local_a8);
            if ((uint32_t)v17 == 0xffff) {
                v18 = 0xffffffff;
                v17 = 0xffff;
                v19 = 0;
            } else {
                v18 = v4;
                v19 = *(uint32_u *)(v5->f0xe0_64 + 24);
            }
            v20 = a1->f0x70e0_32;
            a1->f0x70e0_32 = v20 + 1;
            v21 = v1 + (int64_t)v20 * 12;
            *(uint32_u *)v21 = v18;
            *(uint32_u *)(v21 + 4) = v17;
            *(uint32_u *)(v21 + 8) = v19;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < (int32_t)a1->f0x40d0_32);
    return 1;
}
