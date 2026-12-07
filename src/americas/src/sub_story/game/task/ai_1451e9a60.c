#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e9a60.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443666b0.h"

void sub_1451e9a60(struct s_1451e9a60_0 *a1, struct s_1451e9a60_1 *a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t v2, v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    void *v12, *v14;

    v1 = a2->f0x78_32;
    a1->f0x21_8 = 1;
    v2 = (uint64_t)v1 & 0xffff;
    a1->f0x20_8 = v1 + 2;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v3);
    a1->f0x0_16 = v3;
    __unknown("unlifted vcvtps2ph",   a3,   &v4);
    a1->f0x2_16 = v4;
    v5 = *(uint128_t *)a2;
    __unknown("unlifted vcvtps2ph",   v5,   &v6);
    a1->f0x4_16 = v6;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 1, 1, 3, 3),   &v7);
    a1->f0x6_16 = v7;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v5, v5, 1, 2),   &v8);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 3, 3, 7, 7),   &v9);
    a1->f0x8_16 = v8;
    a1->f0xa_16 = v9;
    __unknown("unlifted vcvtps2ph",   a2->f0x10_32,   &v10);
    a1->f0xc_16 = v10;
    __unknown("unlifted vcvtps2ph",   a2->f0x14_32,   &v11);
    a1->f0xe_16 = v11;
    if (v2 != 0) {
        v12 = (void *)a2 + 32;
        v13 = 2;
        for (;;) {
            v14 = v12 + 12;
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)v12,   &v15);
            *(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)v13 << 1) + 12) = v15;
            if (v13 - v2 != 1) {
                v12 = v14;
                v13 = v13 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
