#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_14373f690(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_68;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    local_68 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v4 = (uint64_t)v1;
    v5 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v7 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), 0x3f800000)));
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_fmul32x4(v10, v10);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v17 = v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v14));
    return sub_14373f870(&local_68, a4, v_select32x4(v_shuffle64x2(v9, v9, 1, 3), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
}

int8_t sub_14373f870(void *a1, float a2, uint128_t a3)
{
    uint128_t v1, v3, v6, v10, v12, v13, v14, v15, v16, v17, v18;
    float v2, v4, v5, v7, v8, v9, v11;

    v1 = v_fmul32x4(u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35), *(uint128_u *)a1);
    v2 = as_f32((uint32_t)v1) + a2;
    v3 = insert128(v1, as_u32(v2), 0, 32);
    v4 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - as_f32((uint32_t)v1);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, 0xc0490fdb));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v2 + as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), insert128(v6, as_u32(v7 * 0.5f), 0, 32)));
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(a3, v3, 0, 4, 2, 3));
    v14 = v_select32x4(v_fcmp_ole32x4(0, v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v15 = v_fadd32x4(v14, v13);
    v16 = fmodf(v15, 6.2831855f);
    v17 = v_fsub32x4(v_shuffle32x4(v16, as_u128(fmodf(v_shuffle32x4(v15, v15, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v14);
    v18 = v_select32x4(v_fcmp_ole32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) > as_f32((uint32_t)v18);
}

int32_t class_1465eda00::vf4(struct s_14373fa00_1 *a2)
{
    struct s_14373fa00_32 *v1;
    struct s_14075e560_0 *v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_38;

    v1 = (struct s_14373fa00_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 != NULL) {
        v2 = (struct s_14075e560_0 *)a2->f0x60_64;
        if (v2 != NULL) {
            v3 = atan2f(v1->f0x44_32, v1->f0x54_32);
            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v2,   &v4);
            local_38 = this->f0x10_64;
            v5 = sub_14373f870(&local_38, v3, v4);
            return v5;
        }
    }
    return 0;
}
