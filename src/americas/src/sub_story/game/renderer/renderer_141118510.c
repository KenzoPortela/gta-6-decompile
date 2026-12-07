#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141118510.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141118510(struct class_1463e5de0 *a1, struct s_141118620_2 *a2)
{
    struct s_141118510_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v5, v6;
    uint128_t local_38;

    v1 = (struct s_141118510_32 *)a1->f0xf8_64;
    if (v1->f0x8aa_16 <= 21) {
        v2 = v1->f0x8a8_16;
        v3 = (void *)v1->f0x8a0_64;
        v4 = (void *)sub_144d9c140(16, 352);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 4);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0x8aa_16 = 22;
        v1->f0x8a0_64 = (uint64_t)v4;
    }
    v1->f0x8a8_16 = 22;
    v5 = 30;
    v6 = 0;
    do {
        if (*(int16_u *)(*(uint64_u *)a1->f0xf8_64 + (v5 << 1)) > -1) {
            sub_141118620(a1, &local_38, a2, (uint32_t)v5);
            *(uint128_t *)(*(uint64_u *)(a1->f0xf8_64 + 2208) + v6) = local_38;
        }
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v5 != 52);
    return;
}

void sub_141118620(struct class_1463e5de0 *a1, void *a2, struct s_141118620_2 *a3, int32_t a4)
{
    int16_t v1, v6, v12;
    struct s_141118620_32 *v2;
    struct s_141118620_33 *v3;
    void *v4, *v5;
    struct s_141118620_34 *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    *(uint128_t *)a2 = 0;
    v1 = *(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + ((int64_t)a4 << 1));
    if (v1 < 0) {
        return;
    }
    if (a3 == NULL) {
        v2 = (struct s_141118620_32 *)sub_144e91330(a1);
        if (v2 == NULL) {
            return;
        }
    } else {
        v2 = (struct s_141118620_32 *)a3->f0x18_64;
    }
    v3 = (struct s_141118620_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    v5 = v4 + (int64_t)v1 * 80;
    *(uint128_t *)a2 = *(uint128_t *)(v5 + 16);
    v6 = *(uint16_u *)(v5 + 70);
    if (v6 >= 0 && v4 != NULL) {
        v7 = v5 + (v6 - (uint64_t)*(uint16_u *)(v5 + 72)) * 80;
        v8 = *(uint128_t *)a2;
        do {
            v9 = *(uint128_t *)v7;
            v10 = v7->f0xc_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v7->f0x46_16;
            v13 = v_fadd32x4(v9, v9);
            v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v11));
            v19 = v_fmuladd32x4(v_fneg32x4(v11), v17, v_fmul32x4(v14, v13));
            v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v21 = (uint32_t)v8;
            v8 = v_fmuladd32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 16))));
            v7 = (void *)v7 + (v12 - (uint64_t)v7->f0x48_16) * 80;
        } while (v12 > -1);
        *(uint128_t *)a2 = v8;
    }
    return;
}
