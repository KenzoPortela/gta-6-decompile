#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int32_t class_146607c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9ac0_32 *v1;
    uint64_t v2;
    struct s_1420e9ac0_33 *v3;
    struct s_1420e9ac0_34 *v4;
    uint32_t v5, v8;
    uint128_t v6, v9, v12, v16, v20, v22, v25;
    struct s_1420e9ac0_35 *v7;
    float v10, v11, v13, v14, v15, v17, v18, v19, v21, v23, v24;
    uint8_t v26;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1420e9ac0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420e9ac0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1420e9ac0_34 *)sub_145033e90(v3);
    v5 = v4->f0x10_32;
    local_88 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v5, 1,   &v6);
    v7 = (struct s_1420e9ac0_35 *)sub_144ecfea0(v3);
    v8 = v7->f0x10_32;
    local_98 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v9);
    v10 = as_f32((uint32_t)sub_1451b8f90((uint8_t)v3->f0x174_32, v3->f0x1560_32)) + as_f32((uint32_t)v9);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32))) - as_f32((uint32_t)v6);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32)));
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    v23 = this->f0x10_f32 + -0.0001f;
    v24 = this->f0x14_f32 + 0.0001f;
    if (this->f0x1a_8 == 1) {
        v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v22))), 0, 32);
    }
    v26 = this->f0x19_8;
    if (this->f0x18_8 == 1) {
        if (v26 == 0) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v22) >= v23);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v23), v22) & v_fcmp_ole32x4(v22, (uint128_t)as_u32(v24)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v26 != 0) {
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v24 >= as_f32((uint32_t)v22));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
