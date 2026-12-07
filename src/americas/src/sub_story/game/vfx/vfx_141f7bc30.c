#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7bc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"

int32_t sub_141f7bc30(void *a1, void *a2, struct s_141f7bc30_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint32_t v3;
    struct s_141f7bc30_32 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = 0;
    } else {
        v4 = a3->f0x0_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v5, 0)) == 0) {
            v3 = 0;
        } else {
            v6 = *(uint128_t *)a2;
            v7 = *(uint128_t *)a1;
            v8 = (struct s_141f7bc30_32 *)a5;
            local_a8 = v_sub16x8(v6, v7);
            v9 = v_shuffle32x4(v_fsub32x4(v6, v7), local_a8, 0, 1, 2, 7);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            sub_1454d82b0(&local_88, &local_98, 2);
            v16 = rcpps(v5);
            *(uint128_t *)v8 = local_88;
            v17 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v2);
            v19 = rcpps(v18);
            v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
            v25 = v_select32x4(v_fcmp_oeq32x4(v5, v17), v_select32x4(v_fcmp_olt32x4(0, v2), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v5, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v2, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
            *(uint128_t *)a4 = v25;
            v26 = v8->f0x4_32;
            v3 = (v_fcmp_ole32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v26, v26, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return v3;
}
