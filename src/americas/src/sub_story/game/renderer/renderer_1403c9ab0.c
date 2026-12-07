#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9ab0.h"

void sub_1403c9ab0(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v3;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1,   &v2);
    *(uint128_t *)local_d8 = v2;
    local_e8 = v1;
    v3 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 5, 5), v_shuffle32x4(v2, v2, 2, 2, 7, 7)));
    if (v3 == 0) {
        v4 = *(uint128_t *)a2;
        v5 = v_fcmp_ole32x4(v2, v4);
        v6 = v_fcmp_ole32x4(v4, v2);
        v7 = v_shuffle32x4(v6, v6, 2, 2, 7, 7);
        if ((~(v_shuffle32x4(v5, v5, 0, 0, 5, 5) & v7) & v_eq32x4(v7, v7)) == 0) goto L_b3;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v1, v1, 0, 0, 5, 5), v_shuffle32x4(v1, v1, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            local_e8 = *(uint128_t *)a2;
            goto L_b3;
        }
    } else {
        if ((v_fcmp_uge32x4(v_shuffle32x4(v1, v1, 0, 0, 5, 5), v_shuffle32x4(v1, v1, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)local_d8 = *(uint128_t *)a2;
            v2 = *(uint128_t *)local_d8;
            goto L_b3;
        }
        v4 = *(uint128_t *)a2;
    }
    v8 = v_fcmp_ole32x4(v1, v4);
    v9 = v_fcmp_ole32x4(v4, v1);
    v10 = v_shuffle32x4(v9, v9, 2, 2, 7, 7);
    if ((~(v_shuffle32x4(v8, v8, 0, 0, 5, 5) & v10) & v_eq32x4(v10, v10)) != 0) {
        if ((uint8_t)v3 != 0) {
            *(uint128_t *)local_d8 = *(uint128_t *)a2;
            v2 = *(uint128_t *)local_d8;
        } else {
            local_88 = v1;
            *(v256_u *)&local_d8[16] = concat256_128(v1, v2);
            sub_1403c9dd0(&local_58, local_d8, &local_88);
            local_98 = v4;
            sub_1403c9dd0(&local_68, local_d8, &local_98);
            local_a8 = v4;
            sub_1403c9dd0(&local_78, &local_e8, &local_a8);
            v2 = trunc128_256(*(v256_u *)&local_d8[16]);
            v11 = v_fsub32x4(v_shuffle32x4(v2, v2, 2, 3, 7, 7), v2);
            v12 = (uint32_t)v11;
            v13 = v_fsub32x4(v_shuffle32x4(v1, v1, 2, 3, 7, 7), v1);
            v14 = (uint32_t)v13;
            v15 = v_fsub32x4(v_shuffle32x4(v4, v4, 2, 3, 7, 7), v4);
            v16 = (uint32_t)v15;
            v17 = local_58;
            v18 = v_fsub32x4(v_shuffle32x4(v17, v17, 2, 3, 7, 7), v17);
            v19 = (uint32_t)v18;
            v20 = local_68;
            v21 = v_fsub32x4(v_shuffle32x4(v20, v20, 2, 3, 7, 7), v20);
            v22 = (uint32_t)v21;
            v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 1, 5, 5)));
            v24 = local_78;
            v25 = v_fsub32x4(v_shuffle32x4(v24, v24, 2, 3, 7, 7), v24);
            v26 = (uint32_t)v25;
            v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 1, 5, 5)));
            v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v23, v27), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5))));
            if ((v_fcmp_une32x4(v23, v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v2, insert128(v4, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v4, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            } else if ((v_fcmp_une32x4(v27, v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                local_e8 = *(uint128_t *)a2;
                v2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v2, insert128(v1, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v1, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            } else {
                local_e8 = v_fmax_x86_32x4(v_fmin_x86_32x4(v1, insert128(v4, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v4, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            }
        }
    }
L_b3:
    v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_e8, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(v_fmax_x86_32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)),   0,   &v30);
    __unknown("unlifted vcvtps2ph",   v29,   0,   &v31);
    *(uint128_t *)a1 = insert128(v30, (uint64_t)v31, 64, 64);
    return;
}

void sub_1403c9dd0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)a1, insert128(v1, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v1, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
    return;
}
