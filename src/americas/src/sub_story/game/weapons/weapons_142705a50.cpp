#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142705a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"

int32_t class_146248880::vf7(struct s_14003aff0_32 *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v8, *v14, *v15;
    uint32_t v2, v4, v5, v9, v11, v12, v13, v16;
    struct s_142705a50_32 *v3;
    struct s_142705a50_33 *v10;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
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
    v8 = ((char *)((void *)this)) + 176;
    *(uint128_u *)v8 = 0;
    v9 = this->f0xcc_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) <= 0x1ffff && (v13 = v10->f0x30_32, (v12 & v13) == v13)) {
            v14 = (void *)v10->f0x0_64;
            if (v14 != NULL) {
                v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
                if (*(uint8_t *)(((char *)(v15)) + 472) == 0) {
                    *(uint128_u *)v8 = *(uint128_u *)(((char *)(v15)) + 456);
                }
            }
        }
    }
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 36) {
        v16 = 2;
    } else {
        a2->f0x20_32 = this->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)v1;
        v16 = 0;
    }
    return v16;
}
