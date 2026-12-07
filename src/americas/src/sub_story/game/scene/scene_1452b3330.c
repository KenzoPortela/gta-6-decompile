#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b3330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8960.h"

void sub_1452b3330(struct s_1452b3330_0 *a1)
{
    uint16_t v1, v2, v19, v21, v32;
    uint32_t v3, v6, v7, v17, v20, v30, v33, v34;
    uint64_t v4, v12, v13, v18, v22, v25, v26, v31;
    struct s_1452b3330_32 *v5;
    void *v8, *v10;
    struct s_1452b3330_33 *v9, *v23;
    float v11, v24;
    int32_t v14, v27;
    bool v15, v28;
    uint8_t v16, v29;

    v1 = a1->f0x1416_16;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (uint32_t)v1 & 0xff9e;
    } else {
        v3 = a1->f0xf0c_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
            return;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_1452b3330_33 *)a1->f0x13f8_64;
        v10 = v8 + (uint32_t)v4 * v5->f0x8_32;
        v11 = (float)(int64_t)(uint64_t)v9->f0x10_32 * 0.01f;
        if (!(v11 >= 1.0f)) {
            v12 = *(uint64_u *)&g_14ab7ef38;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v13;
            v14 = (uint32_t)v13 & 0x7fffff;
            v15 = v11 > (float)v14 * 1.1920929e-7f;
            v16 = v15;
            v17 = (uint32_t)v1 & 8;
            v18 = v17 >> 3;
            if (v17 == 0 || v15) {
                v19 = v17;
            } else {
                v19 = 1;
                if (((uint8_t)v1 & 0x20) != 0) {
                    v16 = 0;
                    v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v9->f0xc_8 == 2);
                } else {
                    v16 = 0;
                    v18 = 0;
                }
            }
        } else {
            v20 = (uint32_t)v1 & 8;
            v16 = 1;
            v19 = v20;
            v18 = v20 >> 3;
        }
        sub_1404a8960(a1, v10, v19 != 0, v18, (uint8_t)(((uint32_t)v1 & 0x20) >> 5), v16, a1->f0x141a_8);
        v21 = a1->f0x1416_16;
        v22 = (uint32_t)v21 & 8;
        a1->f0x1416_16 = ((uint32_t)v21 & 0xffffffd7) + (v22 << 2);
        v23 = (struct s_1452b3330_33 *)a1->f0x13f8_64;
        v24 = (float)(int64_t)(uint64_t)v23->f0x10_32 * 0.01f;
        if (!(v24 >= 1.0f)) {
            v25 = *(uint64_u *)&g_14ab7ef38;
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v26;
            v27 = (uint32_t)v26 & 0x7fffff;
            v28 = v24 > (float)v27 * 1.1920929e-7f;
            v29 = v28;
            v30 = (uint32_t)v21 & 0x10;
            v31 = v30 >> 4;
            if (v30 == 0 || v28) {
                v32 = v30;
            } else {
                v32 = 1;
                if (((uint8_t)v21 & 0x40) != 0) {
                    v29 = 0;
                    v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(v23->f0xc_8 == 2);
                } else {
                    v29 = 0;
                    v31 = 0;
                }
            }
        } else {
            v33 = (uint32_t)v21 & 0x10;
            v29 = 1;
            v32 = v33;
            v31 = v33 >> 4;
        }
        sub_1404a8960(a1, v10, v32 != 0, v31, (uint8_t)(((uint32_t)v21 & 0x40) >> 6), v29, a1->f0x141b_8);
        v34 = a1->f0x1416_16;
        v2 = (v34 & 0xffffffaf) + ((uint64_t)(v34 & 0x10) << 2);
    }
    a1->f0x1416_16 = v2;
    return;
}
