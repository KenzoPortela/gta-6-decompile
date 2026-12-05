#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fecc80.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/140fed010.h"

void sub_140fecc80(uint64_t a1, uint64_t a2, struct s_140fed010_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t v14, v17;
    uint64_t v15;
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = (void *)a6;
    *(uint64_u *)&local_fc[12] = a1;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) == 0) {
        v4 = *(uint128_t *)a4;
        v5 = *(uint128_t *)(a4 + 16);
        v6 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_fmul32x4(v_fsub32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = (uint32_t)v6;
        v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a4 + 48))));
        v10 = (uint32_t)v7;
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        v11 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 1, -1, 4), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v12 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 1, -1, 4), v_shuffle32x4(v7, v7, 1, 1, 5, 5));
        v13 = v_fsub32x4(v9, v12);
        local_d8 = v_fsub32x4(v13, v11);
        v14 = (uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, local_108, local_e8, local_b8);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        local_d8 = v_fadd32x4(v13, v11);
        v15 = sub_140fed010(a3, a2, &local_d8, &local_c8, &local_108[4], local_e8, local_b8);
        v16 = v_fadd32x4(v9, v12);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        local_d8 = v_fsub32x4(v16, v11);
        v17 = (uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, &local_108[8], local_e8, local_b8);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        local_d8 = v_fadd32x4(v16, v11);
        if (((uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, local_fc, local_e8, local_b8) & 1) + (v17 & 1) + (((uint32_t)v15 & 1) + (v14 & 1)) >= 4) {
            v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            v23 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            v28 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v27, v25), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v22, v20), 0, 4, -1, -1);
            v29 = *(uint64_u *)local_108;
            v30 = *(uint32_u *)local_fc;
            v31 = v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v29, v_shuffle32x4((uint128_t)*(uint32_u *)&local_108[8], v29, 0, 4, -1, -1)), v_fadd32x4((uint128_t)*(uint64_u *)&local_108[4], v_shuffle32x4(v30, v30, 0, 0, 0, 0))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v28, v28));
            v32 = v_fmul32x4(v31, v31);
            v33 = (uint32_t)v31;
            v34 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) + 1.0f + as_f32((uint32_t)v32)));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = rcpps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v27, v11), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v22, v12)), v_shuffle32x4(v31, v31, 1, 1, 5, 5), u128(0x80000000bf800000, 0x8000000080000000)))));
            *(uint128_t *)*(uint64_u *)&local_fc[12] = v37;
            return;
        }
    }
    v37 = u128(0x3f800000, 0x0);
    *(uint128_t *)*(uint64_u *)&local_fc[12] = v37;
    return;
}
