#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bd150.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"

int32_t sub_1453bd150(struct s_1453bd150_0 *a1, struct s_1453bd150_1 *a2, struct s_1453bd150_2 *a3, struct s_1453bd150_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15;
    uint64_t v4, v6, v21, v26, v27, v30, v32, v33, v38;
    bool v10, v12;
    uint128_t v16, v17, v18, v29;
    uint32_t v19, v20, v22, v24, v34, v35;
    void *v23, *v25, *v28, *v31, *v36, *v37;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[256];

    if (a4->f0x0_32 != a1->f0xc8_32) {
        return 0;
    }
    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = f32_max_x86(v2, v1) + 1.0f;
    v4 = a2->f0x0_64;
    v5 = f32_min_x86(v1, v2) + -1.0f;
    v6 = a3->f0x0_64;
    v7 = f32_round_ceil(v5);
    v8 = f32_round_ceil(v3);
    v9 = f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v6)) + -1.0f;
    v10 = v7 > v5;
    v11 = f32_round_ceil(v9);
    v12 = v3 > v8;
    if ((int16_t)(f32_to_i32_trunc(v11) - (v11 > v9)) >= (int16_t)a4->f0xe_16) {
        return 0;
    }
    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)v4, (uint128_t)v6) >> 32) & 1) != 0) {
        v13 = as_f32((uint32_t)(v4 >> 32));
    } else {
        v13 = as_f32((uint32_t)(v6 >> 32));
    }
    v14 = v13 + -1.0f;
    v15 = f32_round_ceil(v14);
    if ((int16_t)(f32_to_i32_trunc(v15) - (v15 > v14)) >= (int16_t)a4->f0x12_16 || (int16_t)(f32_to_i32_trunc(v7) - v10) >= (int16_t)a4->f0x16_16) {
        return 0;
    }
    v16 = v_fadd32x4(v_fmax_x86_32x4((uint128_t)v6, (uint128_t)v4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
    v18 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v17))), v16);
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    if ((int16_t)a4->f0xc_16 >= (int16_t)((uint32_t)v17 + (v19 & 1))) {
        return 0;
    }
    if ((int16_t)a4->f0x10_16 >= (int16_t)((uint16_t)(v17 >> 32) + (uint32_t)((uint8_t)v19 >> 1)) || (int16_t)a4->f0x14_16 >= (int16_t)(v12 + f32_to_i32_trunc(v8))) {
        return 0;
    }
    v20 = a4->f0x4_32;
    v21 = a5;
    v22 = v20 & 0xf;
    if (v22 != 0) {
        v23 = (void *)a1->f0x78_64;
        v24 = (v20 >> 4) & 0xfffff;
        v25 = *(ptr_u *)(a1->f0x80_64 + 16);
        if ((a1->f0x10_8 & 1) == 0) {
            v26 = v22 << 4;
            v27 = 0;
            do {
                *(uint128_t *)(local_1a8 + v27 + 80) = *(uint128_t *)(v23 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v25 + (v24 >> 13 << 4)) + ((uint64_t)(v24 & 0x1fff) << 1)) << 4));
                v27 = v27 + 16;
                v24 = v24 + 1;
            } while (v26 != v27);
        } else {
            v28 = (void *)a1->f0xe0_64;
            v29 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
            v30 = v22 << 4;
            v31 = *(ptr_u *)(a1->f0x70_64 + 16);
            v32 = 0;
            do {
                v33 = (uint64_t)local_1a8 + v32 + 80;
                v34 = *(uint16_u *)(*(uint64_u *)(v25 + (v24 >> 13 << 4)) + ((uint64_t)(v24 & 0x1fff) << 1));
                v35 = ((v34 >> 1) * 0xc00d) >> 26;
                v36 = *(ptr_u *)(v31 + (v35 << 4));
                if (v36 == NULL) {
                    *(uint128_t *)v33 = *(uint128_t *)(v23 + (v34 << 4));
                } else {
                    v37 = v36 + (uint64_t)(v34 + v35 * 0xfffff556) * 6;
                    *(uint128_t *)v33 = v_fmuladd32x4(v29, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v37, *(uint16_u *)(v37 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v28);
                }
                v32 = v32 + 16;
                v24 = v24 + 1;
            } while (v30 != v32);
        }
    }
    local_168 = *(uint128_t *)a3;
    local_178 = *(uint128_t *)a2;
    v38 = sub_1453bd460(&local_178, &local_168, v22, local_158, v21);
    return v38;
}

int32_t sub_1453bd460(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint128_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    *(uint128_t *)local_78 = *(uint128_t *)a4;
    if (a3 >= 3) {
        v1 = 1 - (uint64_t)(uint32_t)(a3 - 1);
        v2 = a4 + 32;
        v3 = 3;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = (void *)a5;
            *(uint128_t *)&local_78[16] = *(uint128_t *)v2;
            *(uint128_t *)&local_78[32] = *(uint128_t *)(v2 - 16);
            v6 = *(uint128_t *)a1;
            local_98 = *(uint128_t *)a2;
            local_88 = v6;
            if ((uint8_t)sub_144e9bd40(&local_88, &local_98, local_78, v5) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)a3);
            if (v1 + v3 == 2) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v2 = v2 + 16;
            v3 = v3 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
