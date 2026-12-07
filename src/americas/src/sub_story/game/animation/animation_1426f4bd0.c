#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int32_t sub_1426f4bd0(struct s_1426f4bd0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v12, v13, v17;
    uint64_t v2, v10;
    struct s_1426f4bd0_32 *v3;
    void *v6, *v7, *v8, *v14, *v15, *v16;
    struct s_1426f4bd0_33 *v11;
    v256_t v18, v19, v20;

    if (a1->f0x128_8 == 1) {
        v1 = a1->f0x120_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (void *)a1 + 160;
                        v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        sub_1402a6520(v8, v7, 2);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if (a1->f0x129_8 == 1) {
        v9 = a1->f0x124_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = (void *)a1 + 176;
                        v16 = v14 + (uint32_t)v10 * v11->f0x8_32;
                        sub_1402a6520(v16, v15, 2);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 128) {
        v17 = 2;
    } else {
        v18 = *(v256_u *)((void *)a1 + 160);
        v19 = *(v256_u *)((void *)a1 + 192);
        v20 = *(v256_u *)((void *)a1 + 224);
        *(v256_u *)(a2 + 96) = *(v256_u *)((void *)a1 + 256);
        *(v256_u *)(a2 + 64) = v20;
        *(v256_u *)(a2 + 32) = v19;
        *(v256_u *)a2 = v18;
        v17 = 0;
    }
    return v17;
}
