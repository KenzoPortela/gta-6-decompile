#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_1401accf0(struct s_1401accf0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v9, v10, v11, v18, v19, v20, v25;
    float v2, v5, v6, v14, v15, v23, v24;
    uint16_t v7, v16;
    void *v8, *v12, *v17, *v21;
    uint32_t v13, v22;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x68_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(float_u *)a3 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a1->f0x6c_f32 - v2) * 3.051851e-5f, v2);
    v5 = a1->f0x70_f32;
    v6 = a1->f0x74_f32;
    *(uint64_u *)&g_146df5b88 = v4;
    *(float_u *)a4 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v6 - v5) * 3.051851e-5f, v5);
    if (a2 == 0) {
        return;
    }
    v7 = a1->f0xc0_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0xb8_64;
        v9 = v7;
        v10 = (uint64_t)v8;
        do {
            v11 = v9 >> 1;
            v12 = (void *)(v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 2));
            v13 = *(uint32_u *)v12;
            v9 = v13 >= a2 ? v11 : ~v11 + v9;
            v10 = v13 < a2 ? (uint64_t)v12 + 12 : v10;
        } while ((int64_t)v9 > 0);
        if (v10 != (uint64_t)v8 + (uint64_t)v7 * 12 && *(uint32_u *)v10 == a2) {
            v14 = *(float_u *)(v10 + 4);
            v15 = *(float_u *)(v10 + 8);
            v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            *(float_u *)a3 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f, v15 - v14, v14);
        }
    }
    v16 = a1->f0xa8_16;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return;
    }
    v17 = (void *)a1->f0xa0_64;
    v18 = v16;
    v19 = (uint64_t)v17;
    do {
        v20 = v18 >> 1;
        v21 = (void *)(v19 + ((v20 + (v18 & 0xfffffffffffffffe)) << 2));
        v22 = *(uint32_u *)v21;
        v18 = v22 >= a2 ? v20 : ~v20 + v18;
        v19 = v22 < a2 ? (uint64_t)v21 + 12 : v19;
    } while ((int64_t)v18 > 0);
    if (v19 != (uint64_t)v17 + (uint64_t)v16 * 12 && *(uint32_u *)v19 == a2) {
        v23 = *(float_u *)(v19 + 4);
        v24 = *(float_u *)(v19 + 8);
        v25 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v25;
        *(float_u *)a4 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), (v24 - v23) * 3.051851e-5f, v23);
    }
    return;
}
