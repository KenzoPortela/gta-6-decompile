#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418301c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

int32_t sub_1418301c0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3, v4, v9, v10;
    void *v7, *v8;
    float v11, v12;
    uint32_t local_120;
    uint8_t local_11c[36];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a5;
    *(uint64_u *)&local_11c[28] = a4;
    *(uint64_u *)&local_11c[20] = a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a1;
        *(uint64_u *)&local_11c[12] = v1;
        v5 = -(uint64_t)v1;
        *(uint64_u *)&local_11c[4] = v5;
        v6 = 1;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = *(ptr_u *)&local_11c[28];
            v8 = *(ptr_u *)&local_11c[20];
            v9 = *(uint64_u *)(v8 + ((uint32_t)*(uint8_t *)(v7 + v6 - 1) << 4));
            v10 = *(uint64_u *)(v8 + ((uint32_t)*(uint8_t *)(v7 + (v5 + v6 == 0 ? 0 : v6)) << 4));
            local_c8 = (uint64_t)v3;
            local_d8 = (uint64_t)v4;
            local_f8 = v9;
            local_e8 = v_fsub32x4(v10, v9);
            sub_1418303e0(&local_f8, &local_e8, &local_d8, &local_c8, local_11c, &local_120);
            v11 = as_f32(local_120);
            if (!(v11 >= 1e-5f)) goto continue_141830324;
            v12 = *(float_u *)local_11c;
            if (v12 >= 0.0f && 1.0f >= v12) {
                *(uint128_t *)a6 = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_141830324:
            v5 = *(uint64_u *)&local_11c[4];
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < *(uint64_u *)&local_11c[12]);
            if (v5 + v6 != 0) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1418303e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24,
        v25, v26;
    void *v2, *v3;
    float v6, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v6 > 1e-12f)) {
        v7 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a2;
        v8 = *(uint128_t *)a1;
        local_78 = v7;
        local_68 = v8;
        *(uint32_u *)v3 = (uint32_t)sub_1453d28d0(&local_68, &local_58, &local_78);
        v9 = 0x3f000000;
    } else {
        v10 = *(uint128_t *)a2;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v1), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = (uint128_t)as_u32(1.0f / v6);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fmuladd32x4(v_fneg32x4(v1), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v14), v10);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(v18 > 1e-12f)) {
            v19 = 0.5f;
        } else {
            v20 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v1), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v14), v20), v15), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) ^ 0x80000000) / v18;
        }
        *(float_u *)v3 = v19;
        v25 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1);
        local_48 = *(uint128_t *)a4;
        v26 = *(uint128_t *)a3;
        local_98 = v25;
        local_88 = v26;
        v9 = sub_1453d28d0(&local_88, &local_48, &local_98);
    }
    *(uint32_u *)v2 = v9;
    return;
}
