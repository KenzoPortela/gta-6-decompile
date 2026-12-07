#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133e160.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfac00.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"

uint128_t sub_14133e160(struct s_14133e160_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v2, v6, v7;
    uint32_t v3;
    struct s_14133e160_32 *v4, *v5;

    v1 = a1->f0x1c_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
    if (v2 != 0.0f) {
        v3 = a1->f0x4_32;
        v4 = (struct s_14133e160_32 *)a1->f0x8_64;
        if (v2 > 0.0f) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144812030)(v3, v4, a2, a3);
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_14133e200)(v3, v4, a2, a3);
    }
    v5 = (struct s_14133e160_32 *)a1->f0x8_64;
    v6 = v5->f0x4_f32;
    v7 = *(float_u *)((void *)v5 + ((int64_t)(int32_t)a1->f0x4_32 << 3) - 4);
    if (((a4 ^ 1) | !(as_f32((uint32_t)a2) > -1.0f)) == 0) {
        return sub_1450c0bc0(a2, v6, v7, v7 - v6);
    }
    return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)a2))));
}

void sub_14133e200(uint64_t a1, struct s_14133e200_1 *a2, float a3, uint128_t a4)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v4;
    int64_t v5, v6, v7, v8;

    if (__builtin_expect(!!(a3 >= 0.0f), 0)) {
        if ((int32_t)a1 < 1) {
            v1 = 0;
        } else {
            v2 = (uint32_t)a1;
            v1 = 0;
            while (a3 > *(float_u *)((void *)a2 + (v1 << 3) + 4)) {
                v1 = v1 + 1;
                if (v2 == v1) {
                    v1 = v2;
                    break;
                }
            }
        }
    } else {
        v1 = 0;
    }
    v3 = a1 - 1;
    v4 = (int32_t)v1 < v3 ? (uint32_t)v1 : (uint32_t)v3;
    if (*(float_u *)((void *)a2 + ((int64_t)v4 << 3)) > as_f32((uint32_t)a4)) {
        v5 = (int32_t)a1;
        v6 = (int32_t)v1;
        v7 = v5 - 1;
        v8 = v7 < v6 ? v7 : v6;
        while (!(0.0f >= *(float_u *)((void *)a2 + (v8 << 3)) - as_f32((uint32_t)a4))) {
            v8 = v8 + 1;
            if (v8 >= v5) {
                v8 = (uint32_t)a1;
                break;
            }
        }
        if ((int32_t)v8 < 1) {
            return;
        }
    } else {
        v9 = (uint32_t)v4;
        v8 = (uint32_t)(v4 + 1);
        for (;;) {
            if ((int32_t)v9 <= 0) {
                return;
            }
            v8 = (uint32_t)v8 - 1;
            if (!(*(float_u *)((void *)a2 + (v9 << 3) - 8) - as_f32((uint32_t)a4) >= 0.0f)) {
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    sub_140cfac00((uint32_t)a1, a2, a4, v8); return;
}
