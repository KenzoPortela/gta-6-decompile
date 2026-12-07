#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347ea30.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"

int8_t sub_14347ea30(struct s_14347ea30_0 *a1, float a2, float a3)
{
    float v1, v2, v4;
    uint128_t v3;

    if (a2 >= *(float_u *)&g_14a02e13c) {
        if (a1->f0x5e4_8 == 1) {
            if ((uint8_t)sub_1407caee0(a1->f0x590_32, a1->f0x594_32) != 0) {
                v1 = a3 - a1->f0x5e0_f32;
                v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v3 = fmodf(v2 + v1, 6.2831855f);
                v4 = as_f32((uint32_t)v3) - v2;
                if (*(float_u *)&g_14a02e128 > as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
