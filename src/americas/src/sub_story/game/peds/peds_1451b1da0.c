#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b1da0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_1451b1da0(void *a1, struct s_1451b1da0_1 *a2, struct s_1451b1da0_2 *a3)
{
    uint8_t v1, v2, v3, v11, v17, v18, v29, v30;
    uint32_t v4, v5, v9, v12, v16, v19, v22;
    struct s_1451b5e10_2 *v6;
    struct s_1451b1da0_32 *v7;
    uint16_t v8, v15, v21;
    bool v10, v23, v24;
    struct s_1451b5e10_2 *v13;
    struct s_1451b1da0_33 *v14;
    struct s_1451b1da0_34 *v20;
    void *v25, *v27;
    uint64_t v26;
    uint128_t v28, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t local_80;
    uint8_t local_7c[20];
    uint8_t local_68[8];
    uint8_t local_58[8];

    v1 = a3->f0x1b_8;
    v2 = a2->f0x1b_8;
    v3 = v1 - v2;
    if (v1 <= v2) {
        return 0;
    }
    if (v3 == 2) {
        v4 = 3;
    } else {
        v5 = a2->f0x0_32;
        if ((uint16_t)v5 > 4799) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v5 << 3) + 3120);
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x8_16;
                v9 = v5 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 >= v8 || (v10 | v11) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1451b5e10_2 *)((uint64_t)v9 * 52 + v7->f0x0_64);
                }
            }
        }
        v12 = a2->f0x4_32;
        if ((uint16_t)v12 > 4799) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v12 << 3) + 3120);
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v15 = v14->f0x8_16;
                v16 = v12 >> 16;
                v17 = v15 != 0;
                v18 = v14->f0x48_16 != 0;
                if (v16 >= v15 || (v17 | v18) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1451b5e10_2 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
        v19 = a3->f0x4_32;
        if ((uint16_t)v19 > 4799) {
            return 0;
        }
        v20 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v19 << 3) + 3120);
        if (v20 == NULL) {
            return 0;
        }
        v21 = v20->f0x8_16;
        v22 = v19 >> 16;
        v23 = v21 != 0;
        v24 = v20->f0x48_16 != 0;
        if (v22 >= v21) {
            return 0;
        }
        if ((v23 | v24) == 0 || v6 == NULL || v13 == NULL) {
            v4 = 0;
        } else {
            v25 = (void *)v20->f0x0_64;
            if (v25 == NULL) {
                v4 = 0;
            } else {
                v26 = (uint64_t)v22 * 52;
                *(uint64_u *)&local_7c[12] = v26;
                v27 = v25 + v26;
                sub_1451b5e10(a1, local_58, v6, v13, local_7c);
                *(ptr_u *)&local_7c[4] = v6;
                sub_1451b5e10(a1, local_68, v13, v27, &local_80);
                v28 = *(uint32_u *)&local_68[4];
                v29 = a2->f0x1b_8;
                v30 = a3->f0x1b_8;
                v31 = (uint128_t)as_u32(f32_fma((float)(int32_t)(((v30 + (uint32_t)(v30 == 0)) & 0xff) - 1) * a3->f0x8_f32, 0.5f, as_f32(local_80)));
                v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v28, 0, 1, 5, 4));
                v33 = v_fadd32x4(v32, *(uint128_u *)v13);
                v34 = (uint128_t)as_u32(f32_fma((float)(int32_t)(((v29 + (uint32_t)(v29 == 0)) & 0xff) - 1) * a2->f0x8_f32, -0.5f, -*(float_u *)local_7c));
                v35 = v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_58[4], (uint128_t)*(uint32_u *)local_58 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fsub32x4(v33, *(uint128_u *)*(uint64_u *)&local_7c[4]));
                v36 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v35, v35, 1, 1, 3, 3), v35 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v37 = (uint64_t)v_fsub32x4(v_fadd32x4(v32, *(uint128_u *)(v25 + *(uint64_u *)&local_7c[12])), v33);
                v38 = v_fmul32x4(v_shuffle64x2(v36, v36, 0, 0), v_shuffle64x2(v37, v37, 0, 0));
                v4 = (uint32_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) + 1;
            }
        }
    }
    return v4;
}
