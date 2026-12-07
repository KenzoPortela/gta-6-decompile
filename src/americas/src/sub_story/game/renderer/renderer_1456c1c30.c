#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1c30.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_1456c1c30(struct class_1461ffe40 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v12, v18;
    float v2, v3;
    uint64_t v7, v9, v11, v14, v17;
    uint8_t v10;
    uint16_t v13;
    void *v15, *v16;
    uint8_t local_54[28];

    v1 = a1->f0x158_32;
    v2 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
    v3 = f32_fma(v2, 0.5f, a1->f0x124_f32) / v2;
    v4 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v3) + f32_round_floor(v3)));
    v5 = a1->f0x150_32 * v4;
    v6 = v4 * a1->f0x154_32;
    v7 = sub_14045ecc0(a1->f0x228_32, a1->f0x1c0_32);
    if (v7 == 0) {
        v8 = 0;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 28;
    } else {
        v10 = *(uint8_t *)(v7 + 63);
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v10;
        if ((((uint8_t)(v9 - 70) > 14) & ((uint8_t)(v9 - 94) > 5)) != 0) {
            if ((uint8_t)(v10 - 121) < 4) {
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 28;
            }
        } else {
            v9 = v10 == 95 ? (uint32_t)10 : 28;
        }
        v8 = *(uint8_t *)(v7 + 66);
    }
    if (v5 == 0 || v6 == 0) {
        a1->f0x18_64 = 0;
        a1->f0x12c_8 = a1->f0x12c_8 & 0xfe;
    } else {
        sub_14501f4a0(local_54, v9, (uint16_t)v5, (uint16_t)v6, v8, 0, 255, v1, (uint8_t)(((a1->f0x128_32 == 3) << 1) + 1));
        v11 = *(uint64_u *)local_54;
        a1->f0xe_64 = *(uint64_u *)&local_54[6];
        a1->f0x8_64 = v11;
        a1->vt->vf29(a1, (void *)a1 + 24, (void *)a1 + 8);
        *(uint32_u *)local_54 = 2;
        *(uint64_u *)&local_54[12] = 0xfff00000000;
        *(uint64_u *)&local_54[20] = 0;
        if (v8 == 0) {
            return;
        }
        v12 = 0;
        do {
            *(uint32_u *)&local_54[4] = v12;
            *(uint32_u *)&local_54[8] = 1;
            v13 = a1->f0x240_16;
            if (v13 != a1->f0x242_16) {
                v14 = v13;
            } else {
                sub_14045f0d0((void *)a1 + 568, (uint64_t)v13 + 16, v13);
                v14 = a1->f0x240_16;
            }
            v15 = (void *)a1->f0x238_64;
            a1->f0x240_16 = v14 + 1;
            v16 = v15 + ((uint64_t)(uint16_t)v14 << 3);
            *(uint64_u *)v16 = 0;
            v17 = sub_141647220(a1->f0x18_64, local_54, 0);
            v18 = v12 + 1;
            *(uint64_u *)v16 = v17;
            v12 = v18;
        } while (v8 != v12);
    }
    return;
}
