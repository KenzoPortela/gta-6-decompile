#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c9a3c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038e8e0.h"
#include "unsorted/140462760.h"
#include "unsorted/140824930.h"
#include "unsorted/140c7d420.h"
#include "unsorted/140cf47a0.h"
#include "unsorted/14522c4d0.h"
#include "unsorted/1453ed040.h"

void sub_140c9a3c0(struct s_140c9a3c0_0 *a1, struct s_14522c4d0_1 *a2)
{
    struct s_140c9a3c0_32 *v1, *v5;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35;
    uint64_t v4, v34;
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = (struct s_140c9a3c0_32 *)a1->f0x3a0_64;
    v2 = sub_140c7d8c0(v1);
    v3 = sub_140824930(v1);
    v4 = sub_1453ed040(a1->f0x394_32);
    v5 = (struct s_140c9a3c0_32 *)a1->f0x3a0_64;
    VCALL(v5, 6)(v5, local_108);
    v6 = *(uint128_t *)local_108;
    v7 = *(uint128_t *)&local_108[16];
    v8 = *(uint128_t *)&local_108[32];
    v9 = *(uint32_u *)&local_108[40];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&local_108[48];
    v12 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v16 = v_fadd32x4(v15, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v20 = v_fadd32x4(v19, v14);
    v21 = v_fsub32x4(v19, v14);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = v_fmuladd32x4(v6, v6, v_fmuladd32x4(v7, v7, v_fmul32x4(v8, v8)));
    v27 = *(uint32_u *)local_108;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = *(uint32_u *)&local_108[20];
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v16);
    *(uint128_t *)local_168 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v10) & v_fcmp_olt32x4(v30, v10), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v11));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = rsqrtps(v26);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    *(uint128_t *)&local_168[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v26);
    sub_140cf6220(a1, local_138, local_168, (uint8_t)v4);
    sub_14522c4d0(a1, a2, local_138, insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2))), 0, 32), 1);
    return;
}
