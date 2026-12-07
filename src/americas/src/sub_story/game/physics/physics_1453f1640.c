#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f1640.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0980.h"

float sub_1453f1640(struct s_1453f1640_0 *a1, float a2, float a3)
{
    uint16_t v1, v4;
    uint64_t v2;
    struct s_1453f1640_32 *v3;
    uint32_t v5, v6;
    float v7, v8, v9;
    uint128_t v10;
    uint32_t v11, v12;

    v1 = a1->f0x8_16;
    if (!(a2 >= 0.0f)) {
        v2 = 0;
        v3 = (struct s_1453f1640_32 *)a1->f0x0_64;
        v4 = v1;
    } else {
        v3 = (struct s_1453f1640_32 *)a1->f0x0_64;
        if (v1 == 0) {
            v4 = 0;
            v2 = 0;
        } else {
            v2 = 0;
            while (a2 > *(float_u *)((void *)v3 + (v2 << 3) + 4)) {
                v2 = v2 + 1;
                if (v1 == v2) {
                    v4 = v1;
                    v2 = v1;
                    goto L_b8;
                }
            }
            v4 = v1;
        }
    }
L_b8:
    v5 = (uint32_t)v4 - 1;
    v6 = (int32_t)v2 < v5 ? (uint32_t)v2 : (uint32_t)v5;
    v7 = *(float_u *)((void *)v3 + ((uint64_t)(uint32_t)v6 << 3));
    v8 = a3 - as_f32((uint32_t)sub_1450c0a20(a1, v7));
    v9 = v7 + as_f32((uint32_t)sub_1450c0a20(a1, v8));
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v7), (uint128_t)as_u32(v9 + a1->f0x1c_f32), (uint128_t)as_u32(v9));
    if (v6 >= v1) {
        v11 = v6;
        if ((int32_t)v11 < 1) {
            return as_f32(v3->f0x4_32);
        }
        return sub_14082c250(v3, v1, v10, v11);
    }
    v11 = v6;
    do {
        if (!(*(float_u *)((void *)v3 + ((uint64_t)v11 << 3)) - as_f32((uint32_t)v10) >= 0.0f)) goto continue_1453f16f7;
        if (__builtin_expect(!!((int32_t)v11 < 1), 1)) {
            return as_f32(v3->f0x4_32);
        }
        return sub_14082c250(v3, v1, v10, v11);
    continue_1453f16f7:
        v12 = v11 + 1;
        v11 = v12;
    } while (v1 != v11);
    v11 = v1;
    if ((int32_t)v11 < 1) {
        return as_f32(v3->f0x4_32);
    }
    return sub_14082c250(v3, v1, v10, v11);
}
