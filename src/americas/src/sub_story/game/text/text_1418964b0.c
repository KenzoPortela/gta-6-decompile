#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418964b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

uint64_t sub_1418964b0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_141896530(v1 + 8);
}

uint64_t sub_141896530(struct s_141896530_0 *a1)
{
    uint32_t v1, v7, v14, v16;
    struct s_141896530_32 *v2;
    uint64_t v3, v5, v11, v13;
    void *v4, *v8, *v9, *v10, *v15, *v17, *v19;
    struct s_141896530_33 *v6;
    uint128_t v12, v18;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_141896530_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 80 + (uint64_t)v2;
    v4 = (void *)(uint64_t)v1;
    do {
        if (v2->f0x47_8 != 1) goto continue_b13;
        if (v2->f0x44_8 != 0) goto continue_b13;
        v5 = sub_145308c40();
        v2->f0x44_8 = 2;
        v2->f0x40_32 = v5;
        v6 = (struct s_141896530_33 *)a1->f0x20_64;
        v7 = v6->f0x4_32 + 1;
        v6->f0x4_32 = v7;
        v8 = (void *)v6->f0x8_64;
        v9 = v8 + (uint64_t)v7 * 24;
        *(uint32_u *)v9 = v5;
        v10 = v9 + 8;
        *(ptr_u *)v10 = v2;
        *(ptr_u *)(v9 + 16) = (void *)v6 + 16;
        v6->f0x10_64 = (uint64_t)v9;
        if (v7 < 2) {
            v11 = v7;
        } else {
            v12 = *(uint128_u *)v10;
            v13 = v7;
            v14 = v7;
            for (;;) {
                v8 = (void *)v6->f0x8_64;
                v13 = (uint32_t)v13 >> 1;
                v15 = v8 + v13 * 24;
                v16 = *(uint32_u *)v15;
                if (v16 <= (uint32_t)v5) {
                    v13 = v14;
                    break;
                }
                v17 = v8 + (uint64_t)v14 * 24;
                *(uint32_u *)v17 = v16;
                v18 = *(uint128_u *)(v15 + 8);
                *(uint128_u *)(v17 + 8) = v18;
                *(ptr_u *)(uint64_t)(v18 >> 64) = v17;
                if (v14 <= 3) {
                    v8 = (void *)v6->f0x8_64;
                    break;
                }
                v14 = v13;
            }
            if ((uint32_t)v13 == v7) {
                v11 = v7;
            } else {
                v11 = (uint32_t)v13;
                v19 = v8 + v11 * 24;
                *(uint32_u *)v19 = v5;
                *(uint128_u *)(v19 + 8) = v12;
                *(ptr_u *)(uint64_t)(v12 >> 64) = v19;
                v8 = (void *)v6->f0x8_64;
            }
        }
        v4 = v8 + v11 * 24;
        *(ptr_u *)*(uint64_u *)(v4 + 16) = v4;
    continue_b13:
        v2 = (void *)v2 + 80;
    } while ((uint64_t)v2 != v3);
    return (uint64_t)v4;
}
