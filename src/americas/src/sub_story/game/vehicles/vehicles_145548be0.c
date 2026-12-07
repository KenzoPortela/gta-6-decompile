#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"

float sub_145548be0(struct s_145548be0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v9, v17, v18, v19, v23, v24, v27, v34, v35, v36;
    uint8_t v2;
    uint64_t v3, v8, v21, v26;
    void *v5, *v10, *v11, *v14, *v16, *v28, *v29;
    uint16_t v6, v25;
    bool v7;
    uint128_t v12, v15, v20, v22, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42;
    struct s_145548be0_33 *v13;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2 & 0xf;
    v2 = a1->f0x10_32;
    v3 = (a2 >> 4) & 0xfffff;
    v4 = v1 + v3 - 1;
    v5 = *(ptr_u *)(a1->f0x80_64 + 16);
    local_120 = (uint64_t)v5;
    v6 = *(uint16_u *)(*(uint64_u *)(v5 + (v4 >> 13 << 4)) + ((uint64_t)(v4 & 0x1fff) << 1));
    v7 = (v2 & 1) == 0;
    if (v7) {
        v8 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v6 << 4));
    } else {
        v9 = (((uint32_t)v6 >> 1) * 0xc00d) >> 26;
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v9 << 4));
        if (v10 == NULL) {
            v8 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v6 << 4));
        } else {
            v11 = v10 + (uint64_t)(v6 + v9 * 0xfffff556) * 6;
            v8 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    if (v1 != 0) {
        v12 = *(uint64_u *)a3;
        v13 = (struct s_145548be0_33 *)a1->f0x70_64;
        v14 = (void *)a1->f0xe0_64;
        v15 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
        v16 = *(ptr_u *)(a1->f0x88_64 + 16);
        v17 = *(uint32_u *)(*(uint64_u *)(v16 + ((v4 / 1365) << 4)) + (uint64_t)(v4 % 1365) * 12 + 4);
        v18 = (v17 >> 16) & 0xff;
        v19 = v17 >> 24;
        v20 = (uint128_t)as_u32((float)(int32_t)(v18 < v19 ? v18 : v19) * 0.03125f);
        v21 = v3 * 12 + 4;
        v22 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v23 = 0x7f7fffff;
        v24 = v1;
        for (;;) {
            v25 = *(uint16_u *)(*(uint64_u *)(local_120 + ((uint32_t)v3 >> 13 << 4)) + ((uint64_t)((uint32_t)v3 & 0x1fff) << 1));
            if (v7) {
                v26 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v25 << 4));
            } else {
                v27 = (((uint32_t)v25 >> 1) * 0xc00d) >> 26;
                v28 = *(ptr_u *)(v13->f0x10_64 + (v27 << 4));
                if (v28 == NULL) {
                    v26 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v25 << 4));
                } else {
                    v29 = v28 + (uint64_t)(v25 + v27 * 0xfffff556) * 6;
                    v26 = v_fmuladd32x4(v15, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v29, *(uint16_u *)(v29 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v14);
                }
            }
            v30 = v_fsub32x4((uint128_t)v26, (uint128_t)v8);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v34 = *(uint32_u *)(*(uint64_u *)(v16 + (((uint32_t)v3 / 1365) << 4)) + (v21 - v3 / 1365 * 0x3ffc));
                local_118 = v12;
                v35 = (v34 >> 16) & 0xff;
                v36 = v34 >> 24;
                v37 = (uint128_t)as_u32(0.03125f * (float)(int32_t)(v35 < v36 ? v35 : v36));
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = rsqrtps(v33);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v30);
                v41 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), 0x3f800000));
                local_108 = v_fmuladd32x4(v38, v41, (uint128_t)v26);
                local_f8 = v_fmuladd32x4(v41, v22, (uint128_t)v8);
                v42 = sub_145054730(&local_f8, &local_108, &local_118);
                v8 = v26;
                v22 = v38;
                v23 = as_u32(f32_min_x86(f32_sqrt(as_f32((uint32_t)v42)), as_f32(v23)));
            }
            if (v24 == 1) {
                return as_f32(v23);
            }
            v3 = v3 + 1;
            v21 = v21 + 12;
            v24 = v24 - 1;
        }
    }
    return 3.4028235e38f;
}
