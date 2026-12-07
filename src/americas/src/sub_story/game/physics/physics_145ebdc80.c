#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebdc80.h"

float sub_145ebdc80(uint128_t a1)
{
    float v1, v3, v6, v7, v8, v9, v11, v12;
    uint128_t v2, v5;
    uint64_t v4, v10;
    uint8_t local_88[112];

    *(uint64_u *)&local_88[48] = 0x3fec827f3fec827f;
    *(uint64_u *)&local_88[32] = 0xc0800000c0800000;
    *(uint64_u *)&local_88[40] = 0xbef872b0c04a1275;
    *(uint64_u *)&local_88[72] = 0x4080000040800000;
    *(uint64_u *)&local_88[56] = 0x40052f9bbf37f2c7;
    *(uint64_u *)&local_88[64] = 0x40800000406ac28c;
    *(v256_u *)&local_88[80] = *(v256_t *)&g_146163080;
    v1 = as_f32((uint32_t)as_u128(log10f(v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) <= 0.0f), 0, 32), a1, u128(0x3880000038800000, 0x3880000038800000)))));
    if (-5.2601776f >= v1) {
        v2 = 0xc0800000;
    } else {
        if (!(v1 > -5.2601776f) || !(-0.7447275f > v1)) {
            if (!(v1 >= -0.7447275f) || !(4.6738124f > v1)) {
                v2 = 0x40800000;
                return powf(10.0f, v2);
            }
            v3 = f32_fma(v1, 0.5536547f, 0.41232184f);
            v4 = (uint64_t)local_88 + ((int64_t)(int32_t)f32_to_i32_trunc(v3) << 2);
            v5 = *(uint32_u *)(v4 + 56);
            v6 = *(float_u *)(v4 + 60);
            v7 = *(float_u *)(v4 + 64);
            v8 = v3 - f32_round_trunc(v3);
        } else {
            v9 = f32_fma(v1, 0.66438556f, 3.4947863f);
            v10 = (uint64_t)local_88 + ((int64_t)(int32_t)f32_to_i32_trunc(v9) << 2);
            v5 = *(uint32_u *)(v10 + 32);
            v6 = *(float_u *)(v10 + 36);
            v7 = *(float_u *)(v10 + 40);
            v8 = v9 - f32_round_trunc(v9);
        }
        v11 = as_f32((uint32_t)v5) * 0.5f;
        v12 = v7 * 0.0f;
        v2 = insert128(v5, as_u32(f32_fma(v8, f32_fma(v8, f32_fma(v7, 0.5f, v11 - v6), v6 - as_f32((uint32_t)v5) + v12), f32_fma(v6, 0.5f, v11) + v12)), 0, 32);
    }
    return powf(10.0f, v2);
}
