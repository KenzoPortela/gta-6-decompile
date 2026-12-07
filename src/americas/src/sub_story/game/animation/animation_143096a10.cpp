#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143096a10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

float class_1463c1270::vf138()
{
    uint64_t v1;
    struct s_143096a10_33 *v2;
    uint32_t v3, v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v16, v18;
    struct s_143096a10_34 *v5;
    float v14, v15, v17;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
    v2 = (struct s_143096a10_33 *)sub_144ecfea0(((void *)(v1)));
    v3 = v2->f0x10_32;
    local_98 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v3, 1,   &v4);
    v5 = (struct s_143096a10_34 *)sub_145033e90(((void *)(v1)));
    v6 = v5->f0x10_32;
    local_a8 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v6, 1,   &v7);
    v8 = v_shuffle32x4(v7, v4, 0, 4, 2, 3);
    v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v10 = v_fadd32x4(v9, v8);
    v11 = fmodf(v10, 6.2831855f);
    v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
    v13 = v_select32x4(v_fcmp_ole32x4(v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v8, v_select32x4(v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v12));
    v14 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (-3.1415927f > as_f32((uint32_t)v18)) {
        v18 = 0xc0490fdb;
    } else if (as_f32((uint32_t)v18) > 3.1415927f) {
        v18 = 0x40490fdb;
    }
    return as_f32((uint32_t)v18);
}
