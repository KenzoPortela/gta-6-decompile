#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109c270.h"
#include "unsorted/140ac1630.h"
#include "unsorted/14109c570.h"
#include "unsorted/1450efd40.h"

void sub_14109c270(void *a1)
{
    struct s_14109c570_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v7;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (struct s_14109c570_0 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        if ((uint8_t)sub_14109c540(v1, &local_108, *(uint32_u *)(g_14651f3d0 + v2)) != 0) {
            *(uint128_t *)(a1 + 144 + (v2 << 2)) = local_108;
        }
        v2 = v2 + 4;
    } while (v2 != 168);
    v3 = 0;
    do {
        if (v3 == 2) {
            if ((uint8_t)sub_14109c570(v1, local_f8, 0x8133de19) == 0) goto continue_b13;
            v4 = *(uint128_t *)local_f8;
            v5 = *(uint128_t *)&local_f8[16];
            v6 = *(uint128_t *)&local_f8[32];
            v7 = a1 + 848;
        } else {
            if (v3 != 1) goto continue_b13;
            if ((uint8_t)sub_14109c570(v1, local_f8, 0x34c53e77) == 0) goto continue_b13;
            v4 = *(uint128_t *)local_f8;
            v5 = *(uint128_t *)&local_f8[16];
            v6 = *(uint128_t *)&local_f8[32];
            v7 = a1 + 832;
        }
        v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v16 = v_fadd32x4(v11, v15);
        v17 = v_fsub32x4(v15, v11);
        v18 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v19 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
        v21 = (uint32_t)v4;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v24 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v25 = (uint32_t)v20;
        v26 = (uint32_t)v_fcmp_olt32x4(0, v12);
        *(uint128_t *)v7 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v13, 0, 1, 2, 7), v_shuffle32x4(v20, v20, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v22, v24) & v_fcmp_olt32x4(v23, v24), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v23), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    continue_b13:
        v3 = v3 + 1;
    } while (v3 != 5);
    return;
}

int8_t sub_14109c540(struct s_14109c570_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_58[64];

    v1 = sub_14109c570(a1, local_58, a3);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return v1;
}
