#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144967540.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_144365a30.h"
#include "americas/src/sub_story/game/animation/animation_144966c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144967540(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144967540_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = (struct s_144967540_32 *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = *(uint128_t *)v1;
    v5 = v1->f0xc_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_58 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_58[32] = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = *(uint128_t *)v3;
    v16 = *(uint128_t *)a4;
    local_78 = *(uint128_t *)v2;
    local_68 = v16;
    local_88 = v15;
    ((uint64_t (*)(FD_ANYARGS))sub_144365a30)(a1, a2, a3, &local_68, &local_78, local_58, &local_88,   &v17);
    return v17;
}

uint64_t sub_144967650(void *a1)
{
    struct s_144967650_32 *v1;
    uint64_t v2, v4, v5, v7, v9;
    struct s_144967650_33 *v3;
    uint128_t v6;
    struct s_145a8b920_0 *v8;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144967650_33 *)v1->f0x0_64;
    local_50 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144967650_33 *)local_50;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 72);
    v6 = *(uint128_u *)((void *)v1 + 56);
    local_28 = *(uint128_u *)((void *)v1 + 40);
    local_38 = *(uint128_u *)((void *)v1 + 24);
    v7 = v1->f0x8_64;
    v8 = (struct s_145a8b920_0 *)v3->f0x10_64;
    v9 = v1->f0x10_64;
    local_48 = v6;
    return sub_144967540(v8, v7, v9, &local_38, &local_28, &local_48, &local_18);
}
