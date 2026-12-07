#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f76c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"

int32_t class_14622e250::vf7(void *a2, uint32_t a3)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6, v9;
    uint64_t v3;
    struct s_1426f76c0_32 *v4;
    v256_t v10, v11;

    v1 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v1 = 0;
    v2 = this->f0x100_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                }
            }
        }
    }
    v8 = ((char *)((void *)this)) + 192;
    sub_141fedfc0(((struct s_14000c2f0_35 *)(v8)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 272)));
    if (a2 == NULL) {
        v9 = 1;
    } else if (a3 != 96) {
        v9 = 2;
    } else {
        v10 = *(v256_u *)(((char *)((void *)this)) + 160);
        v11 = *(v256_u *)v8;
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 32) = v11;
        *(v256_u *)a2 = v10;
        v9 = 0;
    }
    return v9;
}
