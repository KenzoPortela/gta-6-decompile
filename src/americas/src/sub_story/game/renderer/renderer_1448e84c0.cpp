#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e84c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_146699020::vf59(void *a2)
{
    uint64_t v1, v4, v6, v8;
    struct s_144e05fa0_0 *v2;
    uint128_t v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), 0x8133de19);
    sub_1415d4170(this, &local_88);
    v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
    if ((uint32_t)v1 == (uint32_t)sub_144e05fa0(v2)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v4, local_78);
        v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
        v3 = *(uint128_t *)local_78;
    }
    v5 = local_88;
    v6 = sub_144e05fa0(v2);
    if ((uint32_t)v1 == (uint32_t)v6) {
        v7 = 0;
    } else {
        v8 = this->vt->vf30(this, (uint32_t)v1);
        v6 = this->vt->vf33(this, (uint32_t)v8, local_78);
        v7 = *(uint128_t *)&local_78[16];
    }
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v9, 0x3f800000));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v14 = v_shuffle32x4(v_fmul32x4(v5, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmuladd32x4(v_fneg32x4(v5), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fneg32x4(v13));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
    *(uint128_t *)a2 = v21;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7)), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(a2)) + 32) = v5;
    *(uint128_t *)(((char *)(a2)) + 48) = v7;
    return v6;
}
