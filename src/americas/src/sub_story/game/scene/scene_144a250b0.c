#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a250b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

uint64_t sub_144a250b0(void *a1, uint32_t a2)
{
    struct s_144fbdf60_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144fbdf60(v1, local_88);
        local_b8 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_b8, &local_98);
        sub_144f2b0e0(&local_a8);
        v3 = v_shuffle32x4(0, *(uint128_u *)&local_88[48], 4, 5, 2, 7);
        v4 = *(uint128_t *)&local_88[16];
        v5 = v_fsub32x4(v_shuffle32x4(0, local_98, 4, 5, 2, 7), v3);
        v6 = v_fsub32x4(v_shuffle32x4(0, local_a8, 4, 5, 2, 7), v3);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = rsqrtps(v11);
        v14 = rsqrtps(v12);
        v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v5), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v2 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0) ^ v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
