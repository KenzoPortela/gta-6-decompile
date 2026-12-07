#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145252740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"

int8_t sub_145252740(struct s_145252740_0 *a1)
{
    void *v1;
    struct s_145252740_32 *v2;
    struct s_145252740_33 *v3;
    float v4;
    uint32_t v5, v16;
    struct s_145252740_35 *v6;
    uint8_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145252740_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145252740_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(float_u *)(sub_145252a20(v2->f0x9c_32) + 2200);
    local_a8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_a8, &local_d8);
    local_b8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v5 = v3->f0x9c_32;
    v6 = (struct s_145252740_35 *)sub_144fdf400(v5);
    if (v6 != NULL) {
        v7 = v6->f0xd60_8;
        v8 = *(uint128_t *)((void *)v6 + 3408);
    } else {
        v7 = 0;
        v8 = 0;
    }
    v9 = local_d8;
    v10 = v_fsub32x4(v9, local_e8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    if ((v_fcmp_uge32x4(v15, u128(0x41a0000041a00000, 0x41a0000041a00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = (struct s_145252740_35 *)sub_144fdf400(v5);
        if (v6 != NULL) {
            v6 = (struct s_145252740_35 *)sub_1450af680(v6, 163);
            if ((uint32_t)(uint64_t)v6 != 0) {
                v16 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 10.0f), 0, 32), u128(0x459c4000459c4000, 0x459c4000459c4000), insert128(0x42fa0000, as_u32(f32_fma(f32_min_x86(50.0f, as_f32((uint32_t)v15)), 125.0f, 3750.0f)), 0, 32))));
                v17 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)(uint64_t)v6, 163);
                v6 = (struct s_145252740_35 *)((v17 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v17 > v16) {
                    return (uint64_t)v6;
                }
            }
        }
    }
    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v7 & 1) == 0) {
            return 0;
        }
        v18 = v_fsub32x4(v9, v8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (uint128_t)as_u32(v4 * 0.75f);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    local_c8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_c8, &local_98);
    v24 = v_fsub32x4(v9, local_98);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x4499200044992000, 0x4499200044992000), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
