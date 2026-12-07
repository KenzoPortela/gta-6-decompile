#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df7ac0.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7c80.h"

int32_t sub_140df7ac0(struct s_140df7ac0_0 *a1, float a2, uint8_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v2, v3, v16;
    uint32_t v15;

    if (a1->f0x64_8 == 1) {
        a1->f0x65_8 = 1;
    }
    if (a3 != 0) {
        a1->f0x66_8 = 0;
    }
    a1->f0x64_8 = 0;
    a1->f0x68_16 = 0xffff;
    a1->f0x26_8 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) + a1->f0xa0_f32;
    v3 = as_f32((uint32_t)v1) - a1->f0x9c_f32;
    v4 = v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(insert128(v1, as_u32(v3), 0, 32), insert128(v1, as_u32(v2), 0, 32), 0, 4, 2, 3)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v5 = fmodf(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) + v2, 6.2831855f);
    v6 = v_fsub32x4(v_shuffle32x4(as_u128(fmodf(as_f32((uint32_t)v4) + v3, 6.2831855f)), v5, 0, 4, 2, 3), v4);
    v7 = (uint128_t)as_u32(a2);
    v8 = v_fsub32x4(v_select32x4(v_fcmp_ole32x4(v6, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v10 = v_fadd32x4(v9, v8);
    v11 = fmodf(v10, 6.2831855f);
    v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
    v13 = v_select32x4(v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v12);
    v14 = v_fcmp_ole32x4(0, v13);
    v15 = movemask64x2(v_shuffle32x4(v14, v14, 0, 0, 5, 5));
    v16 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    if (((uint8_t)v15 & 2) == 0) {
        v16 = v16 + 6.2831855f;
    }
    a1->f0x74_f32 = v16;
    if (((uint8_t)v15 & 1) != 0) {
        v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32);
    }
    a1->f0x7c_32 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return v15;
}
