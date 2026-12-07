#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dafc80.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"

int8_t sub_142dafc80(struct s_142dafc80_0 *a1, void *a2, float a3)
{
    float v1, v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_a8[16];

    if ((a1->f0x11_8 & 0x20) == 0) {
        return 0;
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_142dab780(a1, local_a8, 0, 1) != 0) {
        v1 = a1->f0x1534_f32 - a3;
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v3 = fmodf(v2 + v1, 6.2831855f);
        v4 = as_f32((uint32_t)v3) - v2;
        v5 = insert128(v3, as_u32(v4), 0, 32);
        if (!(-3.1415927f >= v4)) {
            if (!(as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f)) {
                return 0;
            }
        }
        v6 = *(uint64_u *)local_a8;
        v7 = (uint128_t)as_u32(a3);
        v8 = v_fsub32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v10 = v_fadd32x4(v9, v8);
        v11 = fmodf(v10, 6.2831855f);
        v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
        v13 = v_select32x4(v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint32_u *)a2 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3))), 0, 32), v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        return 1;
    }
    return 0;
}
