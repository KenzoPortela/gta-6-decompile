#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002d10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t class_1463d6490::vf1()
{
    uint32_t v1, v24;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v25, v28;
    struct s_142002d10_33 *v23;
    float v26, v27, v29;
    struct s_14017c310_0 *v30;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v2 != 0) {
        v3 = sub_144e6ea40(v1);
        if (v3 == 0) {
            v2 = v3;
        } else {
            sub_140668bb0(local_58);
            v4 = atanf(*(uint32_u *)&local_58[8]);
            v5 = *(uint128_t *)local_58;
            local_6c = v4;
            v6 = v_fmul32x4(v5, v5);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v5, 0x3f800000);
            v11 = (uint64_t)v5;
            v12 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v13 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
            v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
            v17 = rsqrtps(v16);
            v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
            v19 = v_fmul32x4(v14, v14);
            v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v20));
            v22 = v_select32x4(v_shuffle64x2(v13, v13, 1, 3), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = (struct s_142002d10_33 *)sub_144ecfea0(((void *)(v2)));
            v24 = v23->f0x10_32;
            local_68 = *(uint128_t *)v23;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v24, 1,   &v25);
            v26 = as_f32((uint32_t)v22) + as_f32((uint32_t)v25);
            v27 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v26 <= 0.0f), 0, 32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v28 = fmodf(v27 - v26, 6.2831855f);
            v29 = as_f32((uint32_t)v28) - v27;
            local_70 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            v30 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
            sub_14017c310(v30, 0x4509dd1e, &local_70, 1);
            v2 = sub_14017c310(v30, 0xc7635099, &local_6c, 1);
        }
    }
    return v2;
}
