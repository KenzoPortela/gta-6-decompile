#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458d14b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/text/text_1458d15e0.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"
#include "americas/src/sub_story/game/text/text_1458d1660.h"

int8_t sub_1458d14b0(struct s_140440d80_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1, v3, v5;
    float v2, v4;

    v1 = sub_140440d80(a1);
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + as_f32((uint32_t)v1), 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    return sub_1458d1580(v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v1)), v1, v5), v5), a2, a3, a4);
}

int8_t sub_1458d1580(uint128_t a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (((uint8_t)((a3 & 0x20) >> 5) | (a3 == 0)) != 0) {
        return 1;
    }
    v1 = sub_1458d15f0(sub_1458d1660(a1, a2));
    v2 = sub_1458d15e0((uint32_t)v1);
    if ((uint32_t)v2 != 0) {
        if (a4 == 0) {
            v3 = 0;
        } else {
            v3 = (a3 >> ((uint32_t)v2 & 0x1f)) & 1;
        }
    } else {
        v3 = (uint8_t)a3 & 1;
    }
    return v3;
}
