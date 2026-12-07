#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142705c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"

int32_t class_146248cf0::vf7(struct s_1400df830_33 *a2, uint64_t a3)
{
    void *v1, *v7, *v8, *v9, *v14, *v15, *v16, *v22, *v23;
    uint32_t v2, v5, v6, v10, v12, v13, v17, v19, v20, v21, v24;
    uint64_t v3;
    struct s_142705c60_32 *v4;
    struct s_142705c60_33 *v11;
    struct s_142705c60_34 *v18;
    v256_t v25;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xe8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = ((char *)((void *)this)) + 180;
    *(uint128_u *)v9 = 0;
    v10 = this->f0xec_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v15)), ((struct s_14007c4d0_32 *)(v9)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v16 = ((char *)((void *)this)) + 196;
    *(uint128_u *)v16 = 0;
    v17 = this->f0xf0_32;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((v17 ^ v20) <= 0x1ffff && (v21 = v18->f0x30_32, (v20 & v21) == v21)) {
            v22 = (void *)v18->f0x0_64;
            if (v22 != NULL) {
                v23 = ((char *)(v22)) + v19 * v18->f0x8_32;
                if (*(uint8_t *)(((char *)(v23)) + 472) == 0) {
                    *(uint128_u *)v16 = *(uint128_u *)(((char *)(v23)) + 456);
                }
            }
        }
    }
    if (a2 == NULL) {
        v24 = 1;
    } else if ((uint32_t)a3 != 68) {
        v24 = 2;
    } else {
        a2->f0x40_32 = this->f0xe0_32;
        v25 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v25;
        v24 = 0;
    }
    return v24;
}
