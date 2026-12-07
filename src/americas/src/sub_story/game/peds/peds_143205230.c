#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143205230.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7c80.h"
#include "americas/src/sub_story/game/peds/peds_143203260.h"

int8_t sub_143205230(struct s_143205230_0 *a1, float a2)
{
    uint16_t v1;
    uint128_t v2, v5, v7, v10, v13, v15;
    float v3, v4, v6, v8, v9, v11, v12, v14;

    v1 = *(uint16_u *)(a1->f0x64_8 != 0 ? (uint64_t)a1 + 104 : (uint64_t)a1 + 98);
    if ((uint8_t)sub_143204870(v1) == 0) {
        if ((uint8_t)sub_143204950(v1) == 0) {
            return 0;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v2);
        v3 = a2 - as_f32((uint32_t)v2);
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + v3, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        v8 = a1->f0x9c_f32;
        v9 = as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v10);
        v11 = a2 - as_f32((uint32_t)v10);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        v8 = a1->f0xa0_f32;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32)));
    }
    return v8 >= v9;
}
