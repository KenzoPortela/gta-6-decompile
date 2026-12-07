#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abfa40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"
#include "americas/src/sub_story/game/audio/audio_145467700.h"
#include "americas/src/sub_story/game/peds/peds_1456ec330.h"

uint128_t sub_140abfa40(struct s_140abfa40_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v2, v4, v5;
    struct s_140abfa40_32 *v3;

    v1 = a1->f0x1c_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
    if (v2 != 0.0f) {
        if (v2 > 0.0f) {
            return sub_145467700(a1, a2, a3);
        }
        return sub_1456ec330(a1, a2, a3);
    }
    v3 = (struct s_140abfa40_32 *)a1->f0x0_64;
    v4 = v3->f0x4_f32;
    v5 = *(float_u *)((void *)v3 + ((uint64_t)((uint32_t)a1->f0x8_16 - 1) << 3) + 4);
    if (((a4 ^ 1) | !(as_f32((uint32_t)a2) > -1.0f)) != 0) {
        return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))));
    }
    return sub_1450c0bc0(a2, v4, v5, v5 - v4);
}
