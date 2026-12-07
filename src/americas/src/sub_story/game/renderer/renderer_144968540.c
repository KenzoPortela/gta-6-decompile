#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144968540.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/animation/animation_144966c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144968540(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_144968540_32 *v1;
    struct s_144968540_33 *v2;
    void *v3, *v4, *v5, *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v35;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (struct s_144968540_32 *)a6;
    v2 = (struct s_144968540_33 *)a7;
    v3 = (void *)a5;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = *(uint128_t *)v1;
    v9 = v1->f0xc_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)v2;
    v12 = v_fadd32x4(v8, v8);
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v10));
    v18 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v13, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_88 = v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = v_fadd32x4(v11, v11);
    v22 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v23 = v2->f0xc_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v22, v21, v_fmul32x4(v25, v24));
    v28 = v_fmuladd32x4(v_fneg32x4(v24), v26, v_fmul32x4(v20, v21));
    v29 = v_fmuladd32x4(v_fneg32x4(v26), v22, v_fneg32x4(v_fmuladd32x4(v20, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_b8 = v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v30 = *(uint128_t *)v5;
    v31 = *(uint128_t *)v4;
    v32 = *(uint128_t *)a4;
    v33 = *(uint128_t *)v6;
    v34 = *(uint128_t *)v7;
    local_d8 = *(uint128_t *)v3;
    local_c8 = v32;
    local_e8 = v31;
    local_f8 = v30;
    local_108 = v33;
    local_118 = v34;
    ((uint64_t (*)(FD_ANYARGS))sub_145a8b7a0)(a1, a2, a3, &local_c8, &local_d8, local_88, local_b8, &local_e8, &local_f8, &local_108, &local_118,   &v35);
    return v35;
}

uint64_t sub_144968750(void *a1)
{
    struct s_144968750_32 *v1;
    uint64_t v2, v4, v5, v8, v10;
    struct s_144968750_33 *v3;
    uint128_t v6, v7;
    struct s_145a8b920_0 *v9;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144968750_33 *)v1->f0x0_64;
    local_b0 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_b0 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_b0 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144968750_33 *)local_b0;
        }
    }
    local_38 = *(uint128_u *)((void *)v1 + 136);
    local_48 = *(uint128_u *)((void *)v1 + 120);
    local_58 = *(uint128_u *)((void *)v1 + 104);
    local_68 = *(uint128_u *)((void *)v1 + 88);
    v6 = *(uint128_u *)((void *)v1 + 56);
    v7 = *(uint128_u *)((void *)v1 + 72);
    local_78 = *(uint128_u *)((void *)v1 + 40);
    local_88 = *(uint128_u *)((void *)v1 + 24);
    v8 = v1->f0x8_64;
    v9 = (struct s_145a8b920_0 *)v3->f0x10_64;
    v10 = v1->f0x10_64;
    local_a8 = v7;
    local_98 = v6;
    return sub_144968540(v9, v8, v10, &local_88, &local_78, &local_98, &local_a8, &local_68, &local_58, &local_48, &local_38);
}
