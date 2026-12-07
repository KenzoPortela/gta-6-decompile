#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143734320.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/task/ai_141fb0da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437342c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

uint64_t class_1464ee6d0::vf10(struct s_14004dc20_0 *a2)
{
    struct s_143734320_32 *v1;
    struct s_141769cd0_1 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v24, v26,
        v27, v28, v29;
    struct s_14017c310_0 *v14;
    float v22, v23, v25;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_143734320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141769cd0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 == 0) {
        v1 = (struct s_143734320_32 *)v3;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v9, rsqrtps(v12));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v13)) & 7) == 0) {
            v1 = (struct s_143734320_32 *)v3;
        } else {
            v14 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_c8, &local_a8);
            v15 = v_shuffle32x4(v_fsub32x4(local_98, local_a8), 0, 0, 1, 6, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(rsqrtps(v18), v15), v13);
            v20 = sub_144f7b090(v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3));
            v21 = v_fmul32x4(v19, *(uint128_u *)(((char *)((void *)v1)) + 64));
            v22 = as_f32((uint32_t)v20) - as_f32((uint32_t)as_u128(atan2f(v1->f0x44_32, v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v24 = fmodf(v23 + v22, 6.2831855f);
            v25 = as_f32((uint32_t)v24) - v23;
            local_cc = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v24, as_u32(v25 * 57.295776f), 0, 32));
            v26 = v_shuffle32x4(v21, 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_shuffle32x4(v_fmul32x4(v4, v19), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            *(uint32_u *)local_d0 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            sub_14017c310(v14, 0xcf604d7e, local_d0, 0x8000);
            *(uint32_u *)local_d0 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            sub_14017c310(v14, 0xba1e22fa, local_d0, 0x8000);
            sub_14017c310(v14, 0x7264c278, &local_cc, 0x8000);
            sub_14017c310(v14, 0xa3382a35, ((void *)(&g_1464eca28)), 0x8000);
            sub_14017c310(v14, 0x2406af87, ((void *)(&g_1464eca2c)), 0x8000);
            *(uint8_t *)local_d0 = 1;
            sub_140264ac0(v14, 0x44089b2b, local_d0, 0x8000);
            sub_140437e10(((struct s_140437e10_0 *)(v14)), 0xe3e1de96, 0);
            v1 = (struct s_143734320_32 *)sub_144f3aef0(v1->f0x9c_32);
            if (v1 != NULL) {
                v1 = (struct s_143734320_32 *)sub_141769cd0(((struct s_1403068f0_34 *)(v1)), v2);
            }
        }
    }
    return (uint64_t)v1;
}
