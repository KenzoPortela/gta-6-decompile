#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/camera/camera_142447560.h"

void sub_145434ae0(struct s_145434ae0_0 *a1, struct s_142447560_1 *a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v24;
    uint8_t v2, v4, v20;
    uint32_t v3, v5, v6, v12;
    void *v7, *v13, *v21;

    v1 = a3;
    v2 = a1->f0x10_8;
    v3 = (uint32_t)v2 & 0xf;
    v4 = v1 + v2;
    a1->f0x10_8 = v4;
    if (__builtin_expect(!!(v3 + a3 > 15), 0)) {
        v5 = (uint8_t)v3 != 0 ? 16 - v3 : 0;
        if ((uint8_t)v3 != 0) {
            v6 = v3 < 8 ? v3 : 8;
            v7 = (void *)a1 + 17;
            ((__regs_t (*)(FD_ANYARGS))sub_142447560)((void *)a1 + 25, (void *)a2 + (8 - v6), (v3 > 8 ? v3 : 8) - 8,   &v8);
            ((__regs_t (*)(FD_ANYARGS))sub_142447560)(v7, a2, v6,   &v9);
            v10 = a1->f0x8_64;
            v11 = (ror64(((((v9 * 0x87c37b91114253d5) >> 33) | (v9 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ a1->f0x0_64, 37) + v10) * 5;
            a1->f0x0_64 = v11 + 0x52dce729;
            a1->f0x8_64 = (ror64(((((v8 * 0x4cf5ad432745937f) >> 31) | (v8 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v10, 33) + v11 + 0x52dce729) * 5 + 0x38495ab5;
        }
        v12 = a3 - v5;
        if (v12 >= 16) {
            v13 = (void *)a2 + v5 + 15;
            v14 = a1->f0x0_64;
            v15 = a1->f0x8_64;
            v16 = v12 >> 4;
            do {
                v17 = *(uint64_u *)(v13 - 15);
                v18 = *(uint64_u *)(v13 - 7);
                v19 = (ror64(((((v17 * 0x87c37b91114253d5) >> 33) | (v17 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v14, 37) + v15) * 5;
                v14 = v19 + 0x52dce729;
                a1->f0x0_64 = v14;
                v15 = (ror64(((((v18 * 0x4cf5ad432745937f) >> 31) | (v18 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v15, 33) + v19 + 0x52dce729) * 5 + 0x38495ab5;
                a1->f0x8_64 = v15;
                v13 = v13 + 16;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        v20 = v4 & 0xf;
        if (v20 != 0) {
            v21 = (void *)a2 + (a3 - v20);
            v22 = 0;
            do {
                *(uint8_t *)((void *)a1 + v22 + 17) = *(uint8_t *)(v21 + v22);
                v22 = v22 + 1;
            } while (v20 != v22);
        }
    } else if (a3 != 0) {
        v23 = 0;
        do {
            v24 = v23 + 1;
            *(uint8_t *)((void *)a1 + (uint32_t)(v3 + v23) + 17) = *(uint8_t *)((void *)a2 + v23);
            v23 = v24;
        } while (v1 != v23);
    }
    return;
}
