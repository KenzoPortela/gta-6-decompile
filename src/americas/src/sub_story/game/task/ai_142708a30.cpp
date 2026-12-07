#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142708a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"

int32_t class_1462512f0::vf7(struct s_14003aff0_32 *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v12, *v13, *v14;
    uint32_t v2, v4, v5, v8, v10, v11, v15;
    struct s_142708a30_32 *v3;
    struct s_142708a30_33 *v9;

    v1 = ((char *)((void *)this)) + 164;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = this->f0xc8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v1)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0xcc_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)((void *)this)) + 180;
                v14 = ((char *)(v12)) + v10 * v9->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v14)), ((struct s_14007c4d0_32 *)(v13)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 36) {
        v15 = 2;
    } else {
        a2->f0x20_32 = this->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v15 = 0;
    }
    return v15;
}
