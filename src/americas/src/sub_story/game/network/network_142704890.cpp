#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142704890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_141fc50f0.h"

int32_t class_14632d0b0::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_142704890_32 *v3;
    void *v6, *v7, *v8;

    v1 = this->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    v8 = ((char *)((void *)this)) + 160;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v8)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v9 = 1;
    } else if ((uint32_t)a3 != 32) {
        v9 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v9 = 0;
    }
    return v9;
}
