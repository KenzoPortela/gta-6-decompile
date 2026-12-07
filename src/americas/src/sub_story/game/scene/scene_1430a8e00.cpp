#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430a8e00.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

struct s_140661db0_33 *class_1463c6ea0::vf173(float a2, uint128_t a3, void *a4)
{
    struct s_1430a8e00_16 *v1;
    float v2, v3, v5, v7, v9, v10;
    uint128_t v4, v6, v8;

    v1 = (struct s_1430a8e00_16 *)this->f0x290_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1f1_8 != 1), 1)) {
        return v1;
    }
    v2 = this->f0x8e4_f32;
    v3 = v2 - this->f0xd8_f32;
    if (!(v3 > 0.0f)) {
        return v1;
    }
    v4 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v2), 0, 32), (uint128_t)as_u32(v3 / v2 + -0.3f), u128(0xbe99999abe99999a, 0xbe99999abe99999a));
    if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
        v5 = as_f32((uint32_t)v4) + as_f32((uint32_t)v4);
        v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 0.5f, 1.2f)), 0, 32));
    } else {
        v6 = 0x3f99999a;
    }
    v7 = as_f32((uint32_t)a3) / v3;
    v8 = insert128(a3, as_u32(v7), 0, 32);
    v9 = *(float_u *)a4;
    v10 = as_f32((uint32_t)v6) * v7;
    if (1.1920929e-7f > a2 || v9 > v10) {
        *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v7), v8, insert128(v6, as_u32(f32_min_x86(v10, v9)), 0, 32));
    }
    return v1;
}
