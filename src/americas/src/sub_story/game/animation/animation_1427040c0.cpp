#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1427040c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int32_t class_1462452d0::vf7(void *a2, uint64_t a3)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6, v9;
    uint64_t v3;
    struct s_1427040c0_32 *v4;
    uint128_t v10;

    v1 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xc0_32;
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
    if (a2 == NULL) {
        v9 = 1;
    } else if ((uint32_t)a3 != 28) {
        v9 = 2;
    } else {
        v10 = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)a2 = v10;
        v9 = 0;
    }
    return v9;
}
