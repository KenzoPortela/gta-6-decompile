#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_141c699a0.h"

int32_t class_146236be0::vf7(struct s_14003aff0_32 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v12, v13, v17;
    uint64_t v2, v10;
    struct s_1426fd980_32 *v3;
    void *v6, *v7, *v8, *v14, *v15, *v16;
    struct s_1426fd980_33 *v11;

    v1 = this->f0xc8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)((void *)this)) + 160;
                    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v7)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0xcc_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)this)) + 176;
                    v16 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v16)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 36) {
        v17 = 2;
    } else {
        a2->f0x20_32 = this->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v17 = 0;
    }
    return v17;
}
