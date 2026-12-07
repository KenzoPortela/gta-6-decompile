#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14442cdc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

int32_t class_146600a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442ce30_32 *v1;
    uint64_t v2;
    struct s_14442ce30_33 *v3;
    struct s_14442ce30_34 *v4;
    struct s_14442ce30_35 *v5;
    uint32_t v6;
    uint128_t v7, v8, v10, v15, v17, v18;
    uint8_t v9, v19;
    float v11, v12, v13, v14, v16;
    uint128_t local_68;

    v1 = (struct s_14442ce30_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14442ce30_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_14442ce30_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_14442ce30_35 *)sub_144ecfea0(v3);
    v6 = v5->f0x10_32;
    local_68 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
    v8 = v_shuffle32x4(v7, (uint128_t)v4->f0x3a4_32, 0, 4, 2, 3);
    v9 = this->f0x1a_8;
    v10 = v_select32x4(v_fcmp_ole32x4(v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v8, v_fadd32x4(v8, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v8, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v11 = this->f0x14_f32 + 0.001f;
    v12 = this->f0x10_f32 + -0.001f;
    v13 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    if (v9 == 1) {
        v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v17))), 0, 32);
    }
    v19 = this->f0x19_8;
    if (this->f0x18_8 == 1) {
        if (v19 == 0) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v17) >= v12);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v12), v17) & v_fcmp_ole32x4(v17, (uint128_t)as_u32(v11)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v19 != 0) {
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v11 >= as_f32((uint32_t)v17));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
