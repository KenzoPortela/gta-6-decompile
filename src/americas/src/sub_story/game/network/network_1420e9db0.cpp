#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

int32_t class_146607b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9db0_32 *v1;
    uint64_t v2, v3;
    struct s_1420e9db0_33 *v4;
    uint32_t v5, v8, v12;
    uint128_t v6, v9, v13, v19, v21, v22;
    struct s_1420e9db0_35 *v7;
    float v10, v14, v16, v17, v18, v20;
    struct s_1420e9db0_34 *v11;
    uint8_t v15, v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1420e9db0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1420e9db0_33 *)sub_144ecfea0(((void *)(v3)));
    v5 = v4->f0x10_32;
    local_68 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v5, 1,   &v6);
    if (this->f0x1b_8 == 0) {
        v7 = (struct s_1420e9db0_35 *)sub_145033e90(((void *)(v3)));
        v8 = v7->f0x10_32;
        local_78 = *(uint128_t *)v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v8, 1,   &v9);
        v10 = as_f32((uint32_t)v9);
    } else {
        v10 = as_f32((uint32_t)v6);
    }
    v11 = (struct s_1420e9db0_34 *)sub_144e2c880(((void *)(v3)));
    v12 = v11->f0x10_32;
    local_88 = *(uint128_t *)v11;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v12, 1,   &v13);
    v14 = v10 - as_f32((uint32_t)v13);
    v15 = this->f0x1a_8;
    v16 = this->f0x14_f32 + 0.001f;
    v17 = this->f0x10_f32 + -0.001f;
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v14, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    if (v15 == 1) {
        v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v21))), 0, 32);
    }
    v23 = this->f0x19_8;
    if (this->f0x18_8 == 1) {
        if (v23 != 0) {
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v17), v21) & v_fcmp_ole32x4(v21, (uint128_t)as_u32(v16)));
        } else {
            v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v21) >= v17);
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v23 != 0) {
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v16 >= as_f32((uint32_t)v21));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
