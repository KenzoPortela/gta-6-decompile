#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142703640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1420af9f0.h"

int32_t class_1465a8220::vf7(void *a2, uint64_t a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v7;
    struct s_142703640_32 *v3;
    v256_t v8;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xe0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v7 = 1;
    } else if ((uint32_t)a3 != 64) {
        v7 = 2;
    } else {
        v8 = *(v256_u *)v1;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v8;
        v7 = 0;
    }
    return v7;
}
