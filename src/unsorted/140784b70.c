#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140784b70.h"
#include "unsorted/140001000.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401ef030.h"
#include "unsorted/144dc06e0.h"

int32_t sub_140784b70(struct class_1465ad3a0 *a1, struct s_140784b70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140784b70_32 *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v29, v30, v31, v32;
    float v6, v7, v8, v21, v22, v28;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0x8f0_32 == 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140784b70_32 *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = v1->f0x4_32;
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v2));
    v7 = f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3));
    if (a1->f0x4cc_32 == 2 && a1->f0x8f4_8 == 0) {
        v8 = v6 - v7;
        if (0.02f > f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
            return 0;
        }
    }
    v9 = *(uint128_t *)((void *)a1 + 2384);
    v10 = a1->f0x958_32;
    local_e8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v11 = v_fsub32x4(local_d8, *(uint128_u *)a3);
    if (v7 > v6) {
        v12 = v_shuffle32x4(v2, v3, 0, 4, -1, -1);
        v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v12) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        if (!f32_lessgreater(as_f32((uint32_t)v13), as_f32((uint32_t)v14)) && !f32_unordered(as_f32((uint32_t)v13), as_f32((uint32_t)v14))) {
            *(uint128_t *)local_f8 = v14;
            local_108 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_10c = as_u32(v7);
            v15 = v_fmul32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v16 = v_fmul32x4(v9, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v15), v_fadd32x4(v15, v17), 0, 4, 1, 5), local_108, 2, 1, 4, 7), v11), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3f800000));
            v22 = *(float_u *)local_f8;
            if (!f32_lessgreater(v21, v22) && !f32_unordered(v21, v22) && as_f32((uint32_t)v20) > as_f32(local_10c)) {
                return 0;
            }
        }
    }
    v23 = v_shuffle32x4(v_fmul32x4(v9, v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v4, 0, 4, 2, 3);
    v27 = v_select32x4(v_fcmp_olt32x4(v26, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v26) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    if (!f32_lessgreater(as_f32((uint32_t)v27), v28) && !f32_unordered(as_f32((uint32_t)v27), v28)) {
        v29 = v_shuffle32x4(v2, v3, 5, 1, -1, -1);
        v30 = (uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        v31 = v_fadd32x4(v_fmax_x86_32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29), u128(0x3faccccd3faccccd, 0x3faccccd3faccccd));
        v32 = v_fcmp_olt32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
        if ((~v_shuffle32x4(v32, v32, 0, 0, 5, 5) & v_eq32x4(v31, v31) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return 0;
        }
    }
    return 1;
}
