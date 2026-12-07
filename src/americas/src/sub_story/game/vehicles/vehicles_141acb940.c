#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb940.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"

uint128_t sub_141acb940(struct s_141acb940_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v2, v4, v5;
    struct s_141acb940_32 *v3, *v6;
    uint16_t v7, v8;
    int32_t v9, v12, v13;
    uint64_t v10, v11, v14;
    int64_t v15;
    uint32_t v16, v17;

    v1 = a1->f0x1c_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
    if (__builtin_expect(!!(v2 == 0.0f), 0)) {
        v3 = (struct s_141acb940_32 *)a1->f0x0_64;
        v4 = v3->f0x4_f32;
        v5 = *(float_u *)((void *)v3 + ((uint64_t)((uint32_t)a1->f0x8_16 - 1) << 3) + 4);
        if (((a4 ^ 1) | !(as_f32((uint32_t)a2) > -1.0f)) != 0) {
            return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))));
        }
        return sub_1450c0bc0(a2, v4, v5, v5 - v4);
    }
    v6 = (struct s_141acb940_32 *)a1->f0x0_64;
    v7 = a1->f0x8_16;
    if (!(v2 > 0.0f)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144811f70)(v6, v7, a2, a3);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a2) >= 0.0f), 0)) {
        if (v7 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            while (as_f32((uint32_t)a2) > *(float_u *)((void *)v6 + (v10 << 3) + 4)) {
                v10 = v10 + 1;
                if (v7 == v10) {
                    v8 = v7;
                    v9 = v7;
                    goto L_b8;
                }
            }
            v8 = v7;
            v9 = v10;
        }
    } else {
        v8 = v7;
        v9 = 0;
    }
L_b8:
    v11 = v8;
    v12 = v11 - 1;
    v13 = v9 < v12 ? v9 : v12;
    if (!(as_f32((uint32_t)a3) > *(float_u *)((void *)v6 + ((uint64_t)(uint32_t)v13 << 3)))) {
        v14 = (uint32_t)v13;
        v15 = (uint32_t)(v13 + 1);
        for (;;) {
            if ((int32_t)v14 <= 0) {
                return v6->f0x4_32;
            }
            v15 = (uint32_t)v15 - 1;
            if (!(0.0f >= *(float_u *)((void *)v6 + (v14 << 3) - 8) - as_f32((uint32_t)a3))) {
                v14 = v14 - 1;
            } else {
                break;
            }
        }
        return sub_14082c250(v6, v7, a3, v15);
    }
    v16 = v13;
    for (;;) {
        if (*(float_u *)((void *)v6 + ((uint64_t)v16 << 3)) - as_f32((uint32_t)a3) >= 0.0f) break;
        v17 = v16 + 1;
        if (v17 >= v8) {
            v16 = v11;
            break;
        }
        v16 = v17;
    }
    if ((int32_t)v16 >= 1) {
        v15 = v16;
        return sub_14082c250(v6, v7, a3, v15);
    }
    return v6->f0x4_32;
}
