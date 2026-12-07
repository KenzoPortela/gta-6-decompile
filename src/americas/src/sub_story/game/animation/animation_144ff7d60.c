#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff7d60.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"

void sub_144ff7d60(struct s_144ff7d60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = (uint32_t)*(uint16_u *)(a1->f0x0_64 + (uint64_t)a2 * 12 + 38) & 0x7ff;
    if (v1 == 2047) {
        v2 = *(uint128_t *)a3;
    } else {
        sub_144de9000(a1, v1, local_58);
        v3 = *(uint128_t *)local_58;
        v4 = *(uint128_t *)&local_58[32];
        v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_58[16]);
        v6 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
        v7 = rcpps(v4);
        v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v10 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v8));
        v11 = v_fadd32x4(v10, v10);
        v12 = *(uint32_u *)&local_58[12];
        v2 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    }
    local_68 = v2;
    sub_144ff7e60(a1, a2, &local_68);
    return;
}

void sub_144ff7e60(struct s_144ff7e60_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v19;
    uint32_t v2, v9, v23, v24, v25, v26, v28;
    uint64_t v3, v11, v12, v13, v15, v16, v27;
    uint16_t v4, v22;
    struct s_144ff7e60_32 *v5;
    struct s_144ff7e60_33 *v6;
    int32_t v7, v8, v10, v14, v18, v20;
    void *v17;
    struct s_144ff7e60_34 *v21;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = *(uint16_u *)(a1->f0x0_64 + v1 * 12 + 32);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = (uint64_t)a1 + (v1 << 1) + 32;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 & 0x3fff;
    if (__builtin_expect(!!(((uint32_t)v4 & 0x4000) == 0), 0)) {
        return;
    }
    v5 = (struct s_144ff7e60_32 *)a1->f0x8_64;
    v6 = (struct s_144ff7e60_33 *)sub_144da1090(v5, (uint32_t)a2, local_48);
    v7 = v6->f0x4e_16 - (uint32_t)v6->f0x48_16;
    v8 = v7 + a2;
    if (v7 >= 2) {
        v9 = a2 + 1;
        do {
            v10 = v9 + 1;
            v11 = (uint64_t)a1 + ((uint64_t)v9 << 1) + 33;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
            v9 = v10;
        } while ((int32_t)v9 < v8);
    }
    v12 = v5->f0x1b0_64;
    v13 = 4 - ((uint64_t)v5->f0x1ac_32 << 2);
    v14 = 0xffffffff;
    for (;;) {
        v15 = (int64_t)v14 << 2;
        v16 = v13 + v15;
        v17 = (void *)(v12 + v15);
        do {
            if (v16 == 0) {
                return;
            }
            v17 = v17 + 4;
            v16 = v16 + 4;
            v18 = *(int16_u *)v17;
        } while (v18 < a2 || v8 <= v18);
        v19 = (uint64_t)v17 - v12;
        v14 = v19 >> 2;
        if ((uint32_t)((uint64_t)v19 >> 2) == -1) break;
        v20 = *(int16_u *)(v12 + ((uint64_t)(uint32_t)((uint64_t)v19 >> 2) << 2) + 2);
        v21 = (struct s_144ff7e60_34 *)sub_144da1090(v5, (uint32_t)v20, local_44);
        v22 = v21->f0x4e_16;
        v23 = v21->f0x48_16;
        if ((int32_t)((uint32_t)(v22 + (uint64_t)(uint32_t)v20) - v23) <= v20) continue;
        v24 = v20;
        v25 = v22 - v23;
        for (;;) {
            v26 = v24 + 1;
            v27 = (uint64_t)a1 + ((uint64_t)v24 << 1) + 33;
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xbf;
            v28 = v25 - 1;
            if (v25 == 1) break;
            v24 = v26;
            v25 = v28;
        }
    }
    return;
}
