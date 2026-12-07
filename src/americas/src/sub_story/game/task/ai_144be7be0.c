#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144be7be0(struct s_140440d80_0 *a1, struct s_144be7be0_1 *a2, float a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v9, v11;
    float v7, v8, v10;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_88);
        if (((v3 == 0) | (a1 == NULL)) == 0) {
            v4 = sub_140440d80(a1);
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, local_88);
            local_78 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_78, local_58);
            v5 = v_shuffle32x4(v4, as_u128(atan2f(*(float_u *)local_88 - *(float_u *)local_58, *(float_u *)&local_58[4] - *(float_u *)&local_88[4])), 0, 4, 2, 3);
            v6 = v_select32x4(v_fcmp_ole32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v5, v_fadd32x4(v5, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v5, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
            v7 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            return a3 >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11));
        }
    }
    return 0;
}
