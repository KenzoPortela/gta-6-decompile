#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c38e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"

int32_t sub_143c38e20(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16)
{
    uint32_t v1, v6, v7, v8;
    float v2, v5;
    uint128_t v3, v4, v14, v17;
    uint8_t v9, v11;
    uint64_t v10;
    int32_t v12, v13, v15, v16;
    uint32_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint8_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a12;
    v2 = as_f32(a11);
    v3 = a10;
    v4 = a9;
    v5 = as_f32(a8);
    v6 = a7;
    v7 = a6;
    v8 = a5;
    v9 = a14;
    if (a16 != 0) {
        v10 = (a1 & 0xffffffffffffff00) | 12;
    } else {
        v11 = a13;
        if (a15 == 0) {
            v10 = (a1 & 0xffffffffffffff00) | (uint8_t)((v11 << 2) + 6);
        } else {
            v10 = (uint64_t)(v11 != 0) * 3 + 8;
        }
    }
    v12 = f32_to_i32_trunc(f32_fma(255.0f, v5, 0.5f));
    v13 = v12 > 254 ? 255 : v12;
    v14 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v4, v3, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    v15 = f32_to_i32_trunc(f32_fma(255.0f, v2, 0.5f));
    v16 = v15 < 255 ? v15 : 255;
    local_68 = *(uint128_t *)a4;
    v17 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)a2;
    local_88 = v17;
    local_98 = 0;
    local_a0 = 0;
    local_a8 = 0xbf800000;
    local_c8 = 0xbf800000;
    local_b0 = 0;
    local_b8 = 0;
    local_d8 = 0;
    local_e0 = 0;
    local_90 = 0xffffffff;
    local_c0 = 0;
    local_e8 = 0x41700000;
    return sub_140b6e2c0(v10, (uint32_t)a1, &local_78, &local_88, &local_68, v8, v7, v6, v1, 0, 0x3f800000, 0x3f800000, 0, ((~(v16 >> 31) & v16) << 24) | (uint32_t)(v14 >> 32) | ((uint32_t)v14 | (~(v13 >> 31) & v13)), 0, 0, 0, 1, v9, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
}
