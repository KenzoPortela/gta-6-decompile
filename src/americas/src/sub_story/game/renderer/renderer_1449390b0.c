#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449390b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_1449390b0(struct s_1449390b0_0 *a1, void *a2, void *a3)
{
    struct s_1449390b0_32 *v1, *v2, *v6;
    struct s_1449390b0_33 *v3;
    uint32_t v4;
    uint64_t v5, v8;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (struct s_1449390b0_32 *)a1->f0x8_64;
    VCALL(v1, 60)(v1, &local_a8);
    v2 = (struct s_1449390b0_32 *)a1->f0x8_64;
    VCALL(v2, 62)(v2, &local_b8);
    v3 = *(ptr_u *)(a1->f0x8_64 + 0x3b30);
    v4 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v5 = sub_14001bd40(*(uint64_u *)(v3->f0x10_64 + 128), v4);
    v6 = (struct s_1449390b0_32 *)a1->f0x8_64;
    if ((uint32_t)v5 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
        v7 = 0;
    } else {
        v8 = VCALL(v6, 30)(v6, (uint32_t)v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_98);
        v7 = *(uint128_t *)&local_98[16];
    }
    v9 = v_fsub32x4(*(uint128_t *)a3, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, local_b8), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, local_a8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = rcpps(v14);
    v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v14, v17), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
    return;
}
