#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"

void sub_14261f3f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(uint128_t *)(a2 + 48);
    *(uint64_u *)local_b8 = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[32] = 0x3f800000;
    *(uint128_t *)&local_b8[48] = 0;
    *(uint128_u *)&local_b8[8] = 0;
    local_d8 = v1;
    sub_144e8f840(&local_c8, &local_d8, 0, local_b8);
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    local_f8 = v1;
    sub_144e8f840(&local_e8, &local_f8, 0, local_b8);
    v2 = local_e8;
    v3 = local_c8;
    local_118 = v1;
    sub_144fe4760(&local_108, &local_118, 0);
    v4 = local_108;
    if ((*(uint8_t *)&g_149feffb4 & 1) != 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)&g_149e44f08 + 400);
    }
    v6 = v_fmul32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    v7 = (uint64_t)v_fsub32x4(v6, v_fround_rdn32x4(v6));
    v8 = v_fmul32x4(v_shuffle64x2(v7, v7, 0, 0), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v9 = (uint32_t)as_u128(sinf(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + (float)((double)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.0062831854820251465)));
    v10 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v2, u128(0x3e8000003e800000, 0x3e8000003e800000), v4), v5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v3, v2));
    v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(a2 + 32)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v16 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v16, v16), v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7)));
    return;
}

void sub_14261f5d0(void *a1, struct s_14261f5d0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v4;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = (void *)a2 + 48;
    v5 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)(a1 + 48));
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v10, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v9, v11));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v3), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
    v21 = a2->f0x8_32;
    v22 = a2->f0x4_32;
    v23 = a2->f0x18_32;
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18) & v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = a2->f0x28_32;
    v26 = v_fmul32x4(v24, v_shuffle32x4(v20, v19, 0, 4, 1, 5));
    v27 = v_fmul32x4(v24, v_shuffle32x4(v20, v19, 2, 6, 3, 7));
    v28 = v_fmul32x4(v24, v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v29 = a2->f0x0_32;
    v30 = a2->f0x10_32;
    v31 = a2->f0x14_32;
    v32 = a2->f0x20_32;
    v33 = a2->f0x24_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v34 = (uint32_t)v5;
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)v4 = v_fmuladd32x4(v28, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    return;
}

void sub_14261f750(void *a1, struct s_14261f750_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1 + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v1)) & 7) == 0) {
        local_78 = *(uint128_t *)(a1 + 64);
        sub_14261f3f0(&local_68, a1, &local_78);
        *(uint128_t *)v1 = local_68;
    }
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(a1 + 32);
    v7 = a2->f0x8_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a1 + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return;
}
