#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"

int32_t class_146211010::vf7(void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11;
    uint64_t v3;
    struct s_141f9f2f0_32 *v4;
    void *v7, *v12;
    struct s_141f9f2f0_33 *v9;
    uint8_t local_38[32];

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 != 32) {
        v1 = 2;
    } else {
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        v2 = this->f0xb8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(local_38)), 2);
                    }
                }
            }
        }
        v8 = this->f0xbc_32;
        if (v8 == 0x1ffff) {
            *(v256_u *)a2 = *(v256_u *)local_38;
            return 0;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), ((struct s_14007c4d0_32 *)(&local_38[16])), 2);
            }
        }
        *(v256_u *)a2 = *(v256_u *)local_38;
        v1 = 0;
    }
    return v1;
}
