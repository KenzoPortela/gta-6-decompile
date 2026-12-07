#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1450c0980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1640.h"

uint128_t sub_14082c1c0(struct s_14082c1c0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v2, v4, v5;
    struct s_14082c1c0_32 *v3;

    v1 = a1->f0x1c_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
    if (v2 != 0.0f) {
        if (v2 > 0.0f) {
            return sub_1453f1640(a1, a2, a3);
        }
        return sub_14082c300(a1, a2, a3);
    }
    v3 = (struct s_14082c1c0_32 *)a1->f0x0_64;
    v4 = v3->f0x4_f32;
    v5 = *(float_u *)((void *)v3 + ((uint64_t)((uint32_t)a1->f0x8_16 - 1) << 3) + 4);
    if (((a4 ^ 1) | !(as_f32((uint32_t)a2) > -1.0f)) != 0) {
        return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))));
    }
    return sub_1450c0bc0(a2, v4, v5, v5 - v4);
}

float sub_14082c250(void *a1, uint16_t a2, float a3, int32_t a4)
{
    int32_t v1, v2;
    void *v3, *v4, *v9;
    float v5, v6, v7, v8, v10, v11, v12, v13;

    v1 = (uint32_t)a2 - 1;
    v2 = a4 > 0 ? (a4 < v1 ? a4 : v1) : 1;
    v3 = a1 + ((uint64_t)(uint32_t)v2 << 3);
    v4 = a1 + ((uint64_t)(uint32_t)(v2 - 1) << 3);
    v5 = *(float_u *)v4;
    v6 = *(float_u *)v3 - v5;
    if (v6 == 0.0f) {
        return *(float_u *)(v4 + 4);
    }
    v7 = a3 - v5;
    if (v7 == 0.0f) {
        return *(float_u *)(v4 + 4);
    }
    v8 = v7 / v6;
    if (0.0f > v8) {
        return *(float_u *)(v4 + 4);
    }
    v9 = v4 + 4;
    v10 = f32_min_x86(1.0f, v8);
    if (!(v10 > 0.0f)) {
        return *(float_u *)v9;
    }
    v11 = *(float_u *)v9;
    v12 = *(float_u *)(v3 + 4);
    v13 = f32_fma(v12 - v11, v10, v11);
    if (!(v12 > v11)) {
        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v11, v13))));
    }
    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, v13))));
}

float sub_14082c300(struct s_14082c300_0 *a1, float a2, float a3)
{
    uint16_t v1, v4;
    uint64_t v2;
    struct s_14082c300_32 *v3;
    uint32_t v5, v6;
    float v7, v8, v9;
    uint128_t v10;
    uint32_t v11, v12;

    v1 = a1->f0x8_16;
    if (!(a2 >= 0.0f)) {
        v2 = 0;
        v3 = (struct s_14082c300_32 *)a1->f0x0_64;
        v4 = v1;
    } else {
        v3 = (struct s_14082c300_32 *)a1->f0x0_64;
        if (v1 == 0) {
            v4 = 0;
            v2 = 0;
        } else {
            v2 = 0;
            do {
                if (!(a2 > *(float_u *)((void *)v3 + (v2 << 3) + 4))) {
                    v4 = v1;
                    goto L_b5;
                }
                v2 = v2 + 1;
            } while (v1 != v2);
            v4 = v1;
            v2 = v1;
        }
    }
L_b5:
    v5 = (uint32_t)v4 - 1;
    v6 = (int32_t)v2 < v5 ? (uint32_t)v2 : (uint32_t)v5;
    v7 = *(float_u *)((void *)v3 + ((uint64_t)(uint32_t)v6 << 3));
    v8 = a3 - as_f32((uint32_t)sub_1450c0a20(a1, v7));
    v9 = v7 + as_f32((uint32_t)sub_1450c0a20(a1, v8));
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v9), (uint128_t)as_u32(v9 - a1->f0x1c_f32), (uint128_t)as_u32(v9));
    if (v6 >= v1) {
        v11 = v6;
        if ((int32_t)v11 < 1) {
            return as_f32(v3->f0x4_32);
        }
        return sub_14082c250(v3, v1, v10, v11);
    }
    v11 = v6;
    do {
        if (!(0.0f >= *(float_u *)((void *)v3 + ((uint64_t)v11 << 3)) - as_f32((uint32_t)v10))) goto continue_14082c3ab;
        if ((int32_t)v11 < 1) {
            return as_f32(v3->f0x4_32);
        }
        return sub_14082c250(v3, v1, v10, v11);
    continue_14082c3ab:
        v12 = v11 + 1;
        v11 = v12;
    } while (v1 != v11);
    v11 = v1;
    if ((int32_t)v11 < 1) {
        return as_f32(v3->f0x4_32);
    }
    return sub_14082c250(v3, v1, v10, v11);
}
