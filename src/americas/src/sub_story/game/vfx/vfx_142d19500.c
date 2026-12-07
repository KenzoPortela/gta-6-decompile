#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d19500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49db0.h"

uint64_t class_146376ea0__vf2(uint64_t a1, void *a2, struct s_142d19500_2 *a3)
{
    struct s_142d19500_32 *v1;
    struct s_142d19500_33 *v2;
    uint64_t v3, v5, v11, v13;
    uint16_t v4, v17, v18;
    uint32_t v6, v7, v8, v9, v15;
    struct s_142d19500_34 *v10, *v12, *v16;
    void *v14;
    uint8_t v19;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_142d19500_33 *)v1->f0x2a070_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x3524_32 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    for (;;) {
        v4 = a3->f0x30_16;
        v5 = v2->f0x3530_64 + v3 * 48;
        v6 = *(uint32_u *)v5;
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        if (v4 != 0) {
            v10 = (struct s_142d19500_34 *)a3->f0x28_64;
            v11 = v4;
            v12 = v10;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + (v13 << 6);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v9 ? v13 : ~v13 + v11;
                v12 = (struct s_142d19500_34 *)(v15 < v9 ? (uint64_t)v14 + 64 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 != (uint64_t)v10 + ((uint32_t)v4 << 6) && v12->f0x0_32 == v9) goto L_b16;
        }
        a3->f0x20_8 = 0;
        if (v4 != a3->f0x32_16) {
            v16 = (struct s_142d19500_34 *)a3->f0x28_64;
            v17 = (uint64_t)v4 + 1;
            a3->f0x30_16 = v17;
            v12 = (void *)v16 + ((uint32_t)v4 << 6);
            v12->f0x0_32 = v9;
        } else {
            sub_145c49db0((void *)a3 + 40, (uint64_t)v4 + 16, v4);
            v18 = a3->f0x30_16;
            v16 = (struct s_142d19500_34 *)a3->f0x28_64;
            v17 = (uint64_t)v18 + 1;
            a3->f0x30_16 = v17;
            v12 = (void *)v16 + ((uint32_t)v18 << 6);
            v19 = a3->f0x20_8 & 1;
            v12->f0x0_32 = v9;
            if (v19 != 0) goto L_b16;
        }
        if (v17 != 0) {
            sub_145234d50(v16, (void *)v16 + ((uint32_t)v17 << 6), v17);
        }
        a3->f0x20_8 = 1;
    L_b16:
        v3 = v3 + 1;
        v12->f0x34_32 = *(uint32_u *)&g_14abbef40 + 2000;
        *(uint128_t *)((void *)v12 + 16) = *(uint128_t *)(v5 + 32);
        v12->f0x24_64 = 0x641700000;
        v1 = (struct s_142d19500_32 *)(uint64_t)v2->f0x3524_32;
        if (v3 >= (uint64_t)v1) break;
    }
    return (uint64_t)v1;
}
