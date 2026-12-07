#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad97f0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_143aa75c0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t sub_143ad97f0(int32_t a1, struct s_143ad97f0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (!((a3 >> ((uint32_t)a1 & 0x1f)) & 1)) {
        return 0xffffffff;
    }
    v1 = a2->f0x308d4_32;
    if (v1 < 1) {
        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_143acb6a0(&local_68, a2, (uint32_t)a1, 0.4f, &local_58);
        v2 = (uint64_t)&local_68;
    } else {
        v3 = (uint128_t)as_u32((float)a1);
        local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_144e2cfb0(a1 == 0 ? (uint64_t)a2 + 0x308e0 : (uint64_t)a2 + (int64_t)v1 * 80 + 0x30890, local_48, &local_68);
        v2 = (uint64_t)local_48;
    }
    v4 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v5 = v_shuffle32x4(v_fsub32x4(v4, *(uint128_u *)a4), 0, 0, 1, 6, 3), v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = rsqrtps(v8), v10 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_u *)a5), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.75f))) {
        v12 = 0xffffffff;
    } else {
        *(uint128_t *)a6 = v4;
        v12 = a1;
    }
    return v12;
}

int32_t sub_143ad9950(struct s_143ad9950_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint64_t v9, v10;
    bool v11;
    uint8_t v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x35940_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), 0, 0, 1, 6, 3);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        local_68 = v8;
        local_c8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_78 = *(uint128_t *)a2;
        v9 = sub_143ad97f0(0, a1, v1, &local_78, &local_68, &local_c8);
        local_88 = v8;
        local_98 = *(uint128_t *)a2;
        v10 = sub_143ad97f0(1, a1, v1, &local_98, &local_88, &local_d8);
        v11 = (uint32_t)v9 != 0;
        if (!v11) {
            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_143acb6a0(&local_c8, a1, 0, 0.4f, &local_a8);
            v10 = (uint32_t)v10;
        }
        if ((uint32_t)v10 == 1) {
            local_b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_143acb6a0(&local_d8, a1, 1, 0.4f, &local_b8);
            v10 = (uint32_t)v10;
        }
        v12 = local_c8;
        v13 = v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        v14 = local_d8;
        v15 = ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) | ((uint32_t)v10 != 1);
        if (v11 || ((uint8_t)movemask32x4(v13) & 7) != 7) {
            v2 = v15 != 0 ? 0xffffffff : (uint32_t)v10;
        } else if (v15 != 0) {
            v2 = 0;
        } else {
            v16 = *(uint128_t *)a2;
            v17 = (uint64_t)v_fsub32x4(v12, v16);
            v18 = (uint64_t)v_fsub32x4(v14, v16);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = rsqrtps(v23);
            v26 = rsqrtps(v24);
            v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v8), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), v8), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v2 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
        }
    }
    return v2;
}
