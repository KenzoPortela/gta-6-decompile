#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142703730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"

int32_t class_146244110::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142703730_32 *v2;
    void *v5, *v6, *v7;

    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)this)) + 176;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 32) {
        v8 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v8 = 0;
    }
    return v8;
}
