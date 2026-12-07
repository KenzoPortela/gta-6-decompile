#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d5be0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

void sub_1447d5be0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5, v13, v14, v21, v22;
    int32_t v2, v55;
    void *v3, *v4, *v12, *v16, *v17, *v18, *v53, *v54;
    float v6, v9, v10, v11, v23, v33, v36, v48, v49, v50;
    uint16_t v7, v8;
    uint32_t v15;
    uint128_t v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v51, v52;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a8;
    local_170 = a4;
    *(uint64_u *)&local_158[24] = a1;
    *(uint64_u *)&local_158[40] = a2 + 32;
    *(uint64_u *)&local_158[32] = v1 + 28;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&local_158[40];
        v4 = *(ptr_u *)&local_158[32];
        v5 = *(uint64_u *)&local_158[24];
        local_16c = v2;
        v6 = 0.0f;
        do {
            v7 = *(uint16_u *)(v3 - 30);
            v8 = *(uint16_u *)(v3 - 22);
            v9 = *(float_u *)(a3 + ((uint64_t)v7 << 2));
            v10 = *(float_u *)(a3 + ((uint64_t)v8 << 2));
            v11 = v10 + v9;
            if (v11 == 0.0f) goto continue_b9;
            v12 = (void *)a6;
            v13 = (uint32_t)v7 << 4;
            v14 = (uint32_t)v8 << 4;
            v15 = *(uint32_u *)v3;
            v16 = v12 + v13;
            v17 = v12 + v14;
            v18 = (void *)a7;
            v19 = *(uint128_t *)v17;
            v20 = *(uint128_t *)v16;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0xff7fffff00000000;
            v21 = v13 + (uint64_t)v18;
            v22 = v14 + (uint64_t)v18;
            v23 = 1.0f / v11;
            local_108 = v19;
            local_f8 = v20;
            if ((uint8_t)sub_1447d5fc0(&local_f8, &local_108, v15, local_158) == 0) {
                v24 = *(uint128_t *)v22;
            } else {
                v25 = (uint128_t)as_u32(v23 * *(float_u *)&local_158[12]);
                v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_158);
                v27 = v_fmul32x4(v26, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0));
                v28 = v_fadd32x4(v27, *(uint128_u *)v21);
                *(uint128_t *)v16 = v_fadd32x4(v20, v27);
                v29 = v_fmul32x4(v26, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0));
                v30 = *(uint128_t *)v17;
                *(uint128_t *)v21 = v28;
                v31 = *(uint128_t *)v22;
                v19 = v_fsub32x4(v30, v29);
                *(uint128_t *)v17 = v19;
                v24 = v_fsub32x4(v31, v29);
                *(uint128_t *)v22 = v24;
            }
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0xff7fffff00000000;
            v32 = *(uint128_t *)v21;
            local_128 = v24;
            local_118 = v32;
            if ((uint8_t)sub_1447d5fc0(&local_118, &local_128, v15, local_168) != 0) {
                v33 = *(float_u *)&local_168[12];
                v34 = *(uint128_t *)local_168;
                v35 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
                v36 = v23 * v33;
                v37 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v34);
                v38 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                *(uint128_t *)v21 = v_fmuladd32x4(v37, v38, v32);
                v39 = v_fmuladd32x4(v_fneg32x4(v35), v37, *(uint128_u *)v22);
                *(uint128_t *)v22 = v39;
                v40 = v_fsub32x4(v39, v19);
                *(float_u *)v4 = v36 + *(float_u *)v4;
                v41 = *(uint128_t *)v21;
                v42 = v_fsub32x4(v41, v_fadd32x4(v40, *(uint128_u *)v16));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v34), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fmuladd32x4(v_fneg32x4(v34), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v42);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                v49 = as_f32(rsqrtss(as_u32(v48)));
                v50 = v11 * v36 * *(float_u *)(v3 - 8) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)) + 1e-12f);
                v51 = (uint128_t)as_u32(v23 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < 1.0f), (uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v52 = v_fmul32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0));
                *(uint128_t *)v21 = v_fmuladd32x4(v52, v38, v41);
                *(uint128_t *)v22 = v_fmuladd32x4(v_fneg32x4(v52), v35, *(uint128_u *)v22);
                v53 = v4 - 28;
                *(uint128_t *)v53 = v_shuffle32x4(v34, *(uint128_u *)v53, 0, 1, 2, 7);
                *(float_u *)(v4 - 16) = v33;
                v54 = v4 - 12;
                *(uint128_t *)v54 = v_shuffle32x4(v40, *(uint128_u *)v54, 0, 1, 2, 7);
                v6 = f32_fma(v36, v36, v6);
            }
        continue_b9:
            v3 = v3 + 40;
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v55 = local_16c + 1;
        v2 = v55;
    } while (v2 < (int32_t)local_170 && v6 > as_f32(a5));
    return;
}

int8_t sub_1447d5fc0(void *a1, void *a2, float a3, struct s_1447d5fc0_3 *a4)
{
    uint128_t v1, v2, v4, v7, v8, v9;
    float v3, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = a3 * a3;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v3 > v5) {
        v6 = f32_sqrt(v5);
        v7 = (uint128_t)as_u32(v6 + 1e-6f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1), *(uint128_u *)a4, 0, 1, 2, 7);
        a4->f0xc_f32 = a3 - v6;
    }
    return v3 > v5;
}
