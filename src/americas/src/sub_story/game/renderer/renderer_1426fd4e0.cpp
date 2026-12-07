#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int32_t class_146236300::vf7(struct s_1400df830_33 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15;
    struct s_1426fd4e0_32 *v2;
    void *v5, *v6, *v7, *v12, *v13, *v14;
    struct s_1426fd4e0_33 *v9;
    v256_t v16;

    v1 = this->f0xe8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)this)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0xec_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                v14 = ((char *)((void *)this)) + 176;
                sub_1402a6520(((struct s_1400016d0_33 *)(v13)), ((struct s_14007c4d0_32 *)(v14)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 68) {
        v15 = 2;
    } else {
        a2->f0x40_32 = this->f0xe0_32;
        v16 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v16;
        v15 = 0;
    }
    return v15;
}
