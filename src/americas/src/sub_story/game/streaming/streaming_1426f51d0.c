#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f51d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"

int32_t sub_1426f51d0(struct s_1426f51d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v11, v12, v16;
    struct s_1426f51d0_32 *v2;
    void *v5, *v6, *v7, *v13, *v14, *v15;
    uint64_t v9;
    struct s_1426f51d0_33 *v10;
    v256_t v17, v18, v19;

    v1 = a1->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                v7 = (void *)a1 + 160;
                sub_1402a6520(v6, v7, 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = a1->f0x124_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                    v15 = (void *)a1 + 176;
                    sub_1402a6520(v14, v15, 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 128) {
        v16 = 2;
    } else {
        v17 = *(v256_u *)((void *)a1 + 160);
        v18 = *(v256_u *)((void *)a1 + 192);
        v19 = *(v256_u *)((void *)a1 + 224);
        *(v256_u *)(a2 + 96) = *(v256_u *)((void *)a1 + 256);
        *(v256_u *)(a2 + 64) = v19;
        *(v256_u *)(a2 + 32) = v18;
        *(v256_u *)a2 = v17;
        v16 = 0;
    }
    return v16;
}
