#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f69b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"

int32_t class_14622c7b0::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v11, v12, v17;
    uint64_t v2, v7, v9;
    struct s_1426f69b0_32 *v3;
    void *v6, *v13, *v14, *v15, *v16;
    struct s_1426f69b0_33 *v10;
    v256_t v18;

    v1 = this->f0xe4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 4;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 4;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 4;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 4;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    if (this->f0xe9_8 == 1) {
        v8 = this->f0xe0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((char *)((void *)this)) + 160;
                            v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                            sub_1402a6520(((struct s_1400016d0_33 *)(v15)), ((struct s_14007c4d0_32 *)(v14)), 2);
                            a3 = (uint32_t)a3;
                        }
                    }
                }
            }
        }
    }
    if (this->f0xe8_8 == 1) {
        v16 = ((char *)((void *)this)) + 176;
        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), ((struct s_14007c4d0_32 *)(v16)), 2);
        a3 = (uint32_t)a3;
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 64) {
        v17 = 2;
    } else {
        v18 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v18;
        v17 = 0;
    }
    return v17;
}
