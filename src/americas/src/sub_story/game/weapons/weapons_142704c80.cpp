#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142704c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"

int32_t class_146247250::vf7(struct s_140001830_35 *a2, uint64_t a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v7;
    struct s_142704c80_32 *v3;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0xb0_64 = this->f0xbc_64;
    v2 = this->f0xb8_32;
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
    } else if ((uint32_t)a3 != 24) {
        v7 = 2;
    } else {
        a2->f0x10_64 = this->f0xb0_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v7 = 0;
    }
    return v7;
}
