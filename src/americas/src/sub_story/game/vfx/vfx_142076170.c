#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142076170.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void sub_142076170(struct s_142076170_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_b8[32];
    uint8_t local_98[60];

    sub_144fbe280(a1, local_98);
    sub_140686e30(a1->f0x8_64, local_b8);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[32];
    v3 = *(uint128_t *)&local_98[16];
    v4 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = *(uint32_u *)&local_98[48];
    v7 = *(uint32_u *)&local_98[52];
    v8 = *(uint32_u *)&local_98[56];
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v4, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0)))));
    v10 = v_fsub32x4(*(uint128_t *)&local_b8[16], v9);
    v11 = v_fsub32x4(*(uint128_t *)local_b8, v9);
    v12 = v_fmul32x4(v_fadd32x4(v10, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_fmul32x4(v_fsub32x4(v10, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = (uint32_t)v12;
    v15 = v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v1)));
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v18 = *(uint32_u *)(a1->f0x50_64 + 72);
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fadd32x4(v15, v17);
    v21 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_fmul32x4(v21, v21);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v20, v19), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 1, 2, 7));
    return;
}
