#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fda4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"

void sub_140fda4b0(struct s_140fda4b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140fda540_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_140fda540_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140fda540(v1, a2, a3); return;
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) == 0) {
        sub_144ec07b0(a1->f0x0_64, a2, a3); return;
    }
    sub_144e2ab00(local_48, a1->f0x0_64, v2);
    sub_140fda540(local_48, a2, a3);
    sub_144e2aa90(local_48);
    return;
}

void sub_140fda540(struct s_140fda540_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    void *v2;
    uint8_t local_b8[64];

    sub_1453fe500(a1, a2, local_b8);
    v1 = *(uint128_t *)local_b8;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint128_t *)(v2 + 16);
    v4 = *(uint128_t *)(v2 + 32);
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)(v2 + 48);
    v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
    v12 = rcpps(v11);
    v13 = v_select32x4(v_fcmp_oeq32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
    v14 = v_fmul32x4(v13, *(uint128_u *)&local_b8[16]);
    v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_b8[48]);
    v16 = v_fmul32x4(v13, v1);
    v17 = v_fmul32x4(v13, *(uint128_u *)&local_b8[32]);
    v18 = (uint32_t)v16;
    v19 = (uint32_t)v14;
    *(uint128_t *)a3 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v5)));
    v20 = (uint32_t)v17;
    v21 = (uint32_t)v15;
    v22 = v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6)));
    v23 = v_shuffle32x4(v22, v6, 0, 1, 2, 7);
    v24 = v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5))), v24, 0, 1, 2, 4);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v5))), v24, 0, 1, 2, 6);
    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v26 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    return;
}
