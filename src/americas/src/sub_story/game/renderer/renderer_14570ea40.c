#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ea40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t sub_14570ea40(struct s_14570ea40_0 *a1, struct s_14570ea40_1 *a2, float a3)
{
    struct s_14570ea40_32 *v1, *v3;
    uint32_t v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint64_t v5;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = (struct s_14570ea40_32 *)a1->f0x0_64;
    sub_1415f93a0(a1, &local_c8);
    v2 = a1->f0x8_32;
    v3 = (struct s_14570ea40_32 *)a1->f0x0_64;
    if (v2 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_b8);
        v4 = *(uint128_t *)local_b8;
    }
    v6 = local_c8;
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = a2->f0x0_32;
    v10 = a2->f0x4_32;
    v11 = a2->f0x8_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v13 = v_fadd32x4(v12, v12);
    v14 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v7)));
    VCALL(v1, 17)(v1, local_b8, v14, v8);
    v15 = *(uint128_t *)local_b8;
    v16 = *(uint128_t *)&local_b8[32];
    v17 = *(uint128_t *)&local_b8[16];
    v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 0, 4, 1, 5)))), v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fneg32x4(v6)))), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_fmul32x4(v22, v22);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = (uint128_t)as_u32(a3 * 0.017453292f);
    return v_fcmp_olt32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v28))) == 0;
}
