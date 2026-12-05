#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f3b00.h"
#include "unsorted/140008a30.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140622d30.h"
#include "unsorted/1406741c0.h"
#include "unsorted/1407f3ff0.h"
#include "unsorted/142a5ea90.h"

void sub_1407f3b00(struct s_1407f3b00_0 *a1, struct s_1407f3b40_1 *a2, void *a3, uint8_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x12c_8 == 2), 0)) {
        local_18 = *(uint128_t *)a3;
        sub_142a5ea90(a1, a2, &local_18, a4);
    } else {
        local_28 = *(uint128_t *)a3;
        sub_1407f3b40(a1, a2, &local_28, a4);
    }
    return;
}

uint128_t sub_1407f3b40(struct s_1407f3b40_0 *a1, struct s_1407f3b40_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43;
    uint64_t v3, v10;
    float v4, v5, v11, v26, v32, v38;
    uint32_t v8;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_a8 = v1;
    v2 = sub_1407f3f70(a1, &local_a8, local_f8, a2);
    if (a4 == 0) {
        return v2;
    }
    if (a1->f0x12d_8 != 1) {
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x12e_8 == 1), 0)) {
        v3 = *(uint64_u *)local_f8;
        v4 = a1->f0x4_f32;
        v5 = *(float_u *)&local_f8[8];
        v6 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3);
        v7 = v_shuffle32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)as_u32(v5), 0, 1, 4, 3), (uint128_t)a1->f0x0_32, 0, 1, 2, 4);
        if ((~v_fcmp_ole32x4(v_shuffle32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)v3, 0, 1, 2, 4), v7) & v_eq32x4(v7, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(v4 >= as_f32((uint32_t)v6)) || !(a1->f0x8_f32 >= v5)) {
            v8 = *(uint32_u *)&local_f8[12];
            v9 = *(uint128_t *)a1;
            *(uint64_u *)local_88 = v3;
            *(float_u *)&local_88[8] = v5;
            local_98 = 0;
            local_78 = v9;
            *(uint32_u *)&local_88[12] = v8;
            v2 = ((float (*)(FD_ANYARGS))sub_14001b8c0)(&local_98, local_88, &local_78, local_118, local_108,   &v10);
            if ((uint8_t)v10 != 0) {
                v11 = as_f32((uint32_t)v6) * *(float_u *)local_108;
                a2->f0x0_f32 = as_f32((uint32_t)v3 ^ 0x80000000) * *(float_u *)local_118;
                a2->f0x4_f32 = v11;
                v2 = insert128(v6, as_u32(v11), 0, 32);
            }
        } else {
            v2 = (uint128_t)as_u32(v5);
        }
    } else {
        v12 = (uint32_t)v1;
        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 160), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_t *)((void *)a1 + 192), *(uint128_u *)((void *)a1 + 208)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v13 = *(uint128_u *)((void *)a1 + 68);
        v14 = a1->f0x40_32;
        v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
        v16 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v22 = *(uint128_t *)((void *)a1 + 224);
        local_e8 = v15;
        local_d8 = v21;
        *(uint128_t *)local_108 = v22;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v1 = *(uint128_t *)local_118;
            v23 = v_fsub32x4(v1, *(uint128_u *)&a1->f0x40_32);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 3.4028235e38f);
        } else {
            v26 = 3.4028235e38f;
        }
        v27 = *(uint128_t *)((void *)a1 + 240);
        local_d8 = v21;
        local_e8 = v15;
        *(uint128_t *)local_108 = v27;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v28 = *(uint128_t *)local_118;
            v29 = v_fsub32x4(v28, *(uint128_u *)&a1->f0x40_32);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (!(v26 > v32)) {
                v28 = v1;
            }
            v26 = f32_min_x86(v32, v26);
            v1 = v28;
        }
        v33 = *(uint128_t *)((void *)a1 + 256);
        local_d8 = v21;
        local_e8 = v15;
        *(uint128_t *)local_108 = v33;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v34 = *(uint128_t *)local_118;
            v35 = v_fsub32x4(v34, *(uint128_u *)&a1->f0x40_32);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            if (!(v26 > v38)) {
                v34 = v1;
            }
            v26 = f32_min_x86(v38, v26);
            v1 = v34;
        }
        v39 = *(uint128_t *)((void *)a1 + 272);
        local_d8 = v21;
        local_e8 = v15;
        *(uint128_t *)local_108 = v39;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v40 = *(uint128_t *)local_118;
            v41 = v_fsub32x4(v40, *(uint128_u *)&a1->f0x40_32);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (!(v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                v40 = v1;
            }
            v1 = v40;
        }
        local_b8 = v1;
        v2 = sub_1407f3f70(a1, &local_b8, local_f8, a2);
    }
    return v2;
}

uint128_t sub_1407f3f70(struct s_1407f3f70_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = (uint32_t)v2;
        v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 128), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 112), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 96), *(uint128_u *)((void *)a1 + 144))));
        v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v6 = rcpps(v5);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    }
    *(uint128_t *)a3 = v1;
    v7 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 32));
    *(uint128_t *)a3 = v7;
    *(uint64_u *)a4 = v7;
    return v7;
}
