#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f7350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"

int32_t class_14622dde0::vf7(void *a2, uint32_t a3)
{
    void *v1, *v2, *v8, *v19;
    uint32_t v3, v6, v7, v9, v12, v13, v14, v17, v18, v20;
    uint64_t v4, v10, v15;
    struct s_1426f7350_32 *v5;
    struct s_1426f7350_33 *v11;
    struct s_1426f7350_34 *v16;
    v256_t v21, v22, v23;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v1 = 0;
    v2 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v2 = 0;
    v3 = this->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    }
                }
            }
        }
    }
    if ((this->f0x130_32 & 0x7f) == 4) {
        sub_141fedfc0(((struct s_14000c2f0_35 *)(((char *)((void *)this)) + 208)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    } else {
        v9 = this->f0x148_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) {
                    sub_141fedfc0(((struct s_14000c2f0_35 *)(((char *)((void *)this)) + 208)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
                }
            }
        }
    }
    v14 = this->f0x114_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18)) {
                v19 = (void *)v16->f0x0_64;
                if (v19 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32)), ((struct s_14007c4d0_32 *)(v2)), 2);
                }
            }
        }
    }
    if (a2 == NULL) {
        v20 = 1;
    } else if (a3 != 112) {
        v20 = 2;
    } else {
        v21 = *(v256_u *)v1;
        v22 = *(v256_u *)(((char *)((void *)this)) + 192);
        v23 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)((void *)this)) + 240);
        *(v256_u *)(((char *)(a2)) + 64) = v23;
        *(v256_u *)(((char *)(a2)) + 32) = v22;
        *(v256_u *)a2 = v21;
        v20 = 0;
    }
    return v20;
}
