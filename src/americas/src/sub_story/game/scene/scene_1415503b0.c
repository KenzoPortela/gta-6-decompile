#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1415503b0(struct s_1415503b0_0 *a1, void *a2, void *a3, struct s_1415503b0_3 *a4)
{
    void *v1;
    uint32_t v2, v19, v20;
    uint8_t v3, v7, v28;
    uint128_t v4, v5, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25;
    uint64_t v6, v8;
    float v9, v11, v12, v26, v27;
    struct s_1415503b0_32 *v10;
    uint8_t local_ea;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a1 + 1280;
    v2 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 1328) = *(uint128_t *)a2;
    local_e9 = 0;
    v4 = *(uint128_t *)v1;
    local_b8 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(a1->f0x508_f32 + 1.0f), 0, 1, 4, 3), v4, 0, 1, 2, 4);
    v5 = ((float (*)(FD_ANYARGS))sub_140039840)(&local_b8, &local_e9, 0, 0.0, 4,   &v6);
    v7 = a3 == NULL;
    v8 = (v6 & 0xffffffffffffff00) | v7;
    if (((a4 == NULL) | v7) != 0) {
        v9 = as_f32((uint32_t)v5);
    } else {
        v10 = (struct s_1415503b0_32 *)a4->f0x8_64;
        if (v10 == NULL) {
            v9 = as_f32((uint32_t)v5);
        } else {
            v8 = a1->f0x820_64;
            if (!((v8 >> 34) & 1)) {
                v8 = v8 | 0x400000000;
                a1->f0x820_64 = v8;
            }
            local_c8 = *(uint128_t *)(a3 + 112);
            sub_144dc3790(&local_c8, local_d8);
            v11 = *(float_u *)&local_d8[8];
            v12 = as_f32((uint32_t)v5) - v11;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) > v10->f0x8_f32)) {
                v9 = as_f32((uint32_t)v5);
            } else if (v10->f0x10_8 == 0) {
                v9 = as_f32((uint32_t)v5);
            } else {
                v13 = *(uint128_t *)local_d8;
                v14 = v_fsub32x4(v13, *(uint128_u *)v1);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14);
                v19 = 0;
                v9 = as_f32((uint32_t)v5);
                for (;;) {
                    v20 = v19 + 1;
                    v21 = (uint128_t)as_u32((float)(int32_t)v20 * v10->f0xc_f32);
                    v22 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v1);
                    v23 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v13, v22)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) break;
                    local_ea = 0;
                    local_e8 = v22;
                    v25 = ((float (*)(FD_ANYARGS))sub_140039840)(&local_e8, &local_ea, 0, 0.0, 4,   &v8);
                    v10 = (struct s_1415503b0_32 *)a4->f0x8_64;
                    if (local_ea == 1) {
                        v26 = as_f32((uint32_t)v25) - v11;
                        v27 = v10->f0x8_f32;
                        local_e9 = 1;
                        if (!(f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26) > v27)) {
                            v9 = as_f32((uint32_t)v25);
                            break;
                        }
                        v9 = as_f32((uint32_t)v25);
                    }
                    v28 = v10->f0x10_8;
                    if (v20 >= v28) {
                        v8 = v28;
                        break;
                    }
                    v19 = v20;
                    v8 = v28;
                }
            }
        }
    }
    if (local_e9 == 1) {
        a1->f0x538_f32 = v9;
    }
    return v8;
}
