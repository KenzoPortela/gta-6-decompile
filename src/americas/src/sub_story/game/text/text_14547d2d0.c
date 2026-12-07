#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"

struct s_14547d2d0_0 *sub_14547d2d0(struct s_14547d2d0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v14;
    uint32_t v2, v3, v5, v6, v7, v12;
    struct s_14547d2d0_33 *v4;
    void *v8, *v9;
    uint8_t v10;
    struct s_14547d2d0_34 *v11;
    struct s_14547d2d0_32 *v13;

    v1 = a6;
    v2 = a5;
    v3 = a2 & 0x1ffff;
    a1->f0x0_32 = 0x1ffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x72_16 = 0xffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v6 >> 17) & 0x3ff) != a2 >> 22 || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
                v5 = 0x1ffff;
            } else {
                v8 = (void *)v4->f0x0_64;
                if (v8 == NULL) {
                    v5 = 0x1ffff;
                } else {
                    v9 = v8 + v3 * v4->f0x8_32;
                    v10 = *(uint8_t *)(v9 + 48);
                    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                    v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v5 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                }
            }
        }
    } else {
        v5 = 0x1ffff;
    }
    a1->f0x0_32 = v5;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    a1->f0x30_32 = v2;
    a1->f0x38_64 = v1;
    v13 = *(ptr_u *)&g_14a9b33c0;
    v14 = v1 & v13->f0x10_64;
    if (v14 >= v13->f0x18_32) {
        v14 = 0;
    }
    sub_14547d440(*(uint32_u *)(v13->f0x20_64 + v13->f0x1c_32 * v14 + 64), (void *)a1 + 64, (void *)a1 + 80, (void *)a1 + 96, (void *)a1 + 112);
    a1->f0x71_8 = 0;
    a1->f0x74_32 = 0xbf800000;
    return a1;
}

void sub_14547d440(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm1;
    uint128_t xmm3;
    void *v1;
    struct s_14547d440_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = (struct s_14547d440_32 *)sub_144dd7690((uint32_t)a1);
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0xffff00ff;
        *(uint128_t *)a3 = 0;
        *(uint128_t *)a4 = 0;
        v3 = 0;
    } else {
        *(uint32_u *)a2 = v2->f0x18_32;
        v4 = v_sitof32x4(v_zext8to32x4((uint32_t)v2->f0x1e_16));
        v5 = insert128(xmm1, as_u32((float)(int32_t)(uint32_t)v2->f0x1c_16), 0, 32);
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), u128(0x3b360b613c23d70a, 0x3c23d70a3b360b61));
        v6 = v_sitof32x4(v_zext8to32x4((uint32_t)v2->f0x22_16));
        v7 = insert128(xmm3, as_u32((float)(int32_t)(uint32_t)v2->f0x20_16), 0, 32);
        *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v7, (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), v7, 0, 1, 2, 4), u128(0x3b360b613c23d70a, 0x3c23d70a3b360b61));
        v3 = v2->f0x24_8;
    }
    *(uint8_t *)v1 = v3;
    return;
}
