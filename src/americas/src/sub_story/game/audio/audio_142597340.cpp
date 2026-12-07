#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142597340.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

float class_1465e1e90::vf2(void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v6;
    uint8_t v4;
    float v5;
    uint32_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v2 = this->f0x10_32;
    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v4 = this->f0x90_8 & 1;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_48 = v1;
    local_68 = v3;
    v5 = as_f32((uint32_t)sub_142597410(&local_48, &local_58, &local_68, v2, v4));
    if (v5 != 0.0f) {
        v6 = sub_140495660(this->f0x14_32, this->f0x18_32, a3, a4, a5);
        if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
            v7 = as_u32(as_f32((uint32_t)v6) * v5 * as_f32((uint32_t)sub_14004bd60(this->f0x20_32)));
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    return as_f32(v7);
}

float sub_142597410(void *a1, void *a2, void *a3, uint128_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v2, v1);
    if (a5 != 0) {
        v4 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.28867513f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    } else {
        v5 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v6 = v_fmul32x4(v_fmax_x86_32x4(0, v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v2, v1)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v5)), u128(0x3f80000040400000, 0x3f8000003f800000));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return f32_fma(-as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))), as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a4)), 0, 32))), 1.0f);
}
