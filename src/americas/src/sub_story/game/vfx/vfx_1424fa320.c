#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fa320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9f10.h"
#include "americas/src/sub_story/game/vfx/vfx_143d6d1f0.h"

void sub_1424fa320(struct s_1424fa320_0 *a1, struct s_1424fa320_1 *a2, struct s_1424fa320_2 *a3, void *a4)
{
    float v1, v4, v5, v8, v9;
    uint64_t v2;
    uint32_t v3;
    uint128_t v6, v7, v10;

    v1 = a3->f0x40_f32 * *(float_u *)a4;
    v2 = sub_143d6d1f0(a3->f0x8_64);
    v3 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v2 == 0) {
        a1->f0x344_32 = v3;
        v4 = v1;
    } else {
        if (v3 - a1->f0x344_32 >= a2->f0x4c_32) {
            v4 = v1;
            *(float_u *)a4 = v4 / a3->f0x40_f32;
            return;
        }
        if ((*(uint8_t *)(a3->f0x10_64 + 520) & 0x20) != 0) {
            v4 = v1;
        } else {
            v5 = a3->f0x30_f32;
            if (!(v5 > 1.0f) || !(0.0f > a3->f0x28_f32)) {
                v4 = v1;
            } else {
                v6 = atan2f((uint128_t)a3->f0x34_32 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
                v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < -0.2617994f), 0, 32), u128(0xbe860a92be860a92, 0xbe860a92be860a92), insert128(0x3e860a92, as_u32(f32_min_x86(0.2617994f, as_f32((uint32_t)v6))), 0, 32));
                v8 = a3->f0x40_f32;
                v9 = as_f32((uint32_t)v7) + v1;
                v10 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
                v4 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < as_f32((uint32_t)v10)), 0, 32), v10, (uint128_t)as_u32(f32_min_x86(v8, v9))));
            }
        }
    }
    *(float_u *)a4 = v4 / a3->f0x40_f32;
    return;
}
