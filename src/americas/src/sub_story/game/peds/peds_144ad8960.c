#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8960.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"

void sub_144ad8960(struct s_144ad8960_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23;
    struct s_144ad8960_32 *v4;
    float v8, v15, v24;
    int8_t v20;

    v2 = a1->f0x2a4_32 * 0x2c9277b5 + 0xac564b05;
    v1 = a1->f0x2a0_32;
    v3 = (lshr32(v2, (uint8_t)((uint8_t)(v2 >> 28) + 4)) ^ v2) * 0x108ef2d9;
    v4 = (struct s_144ad8960_32 *)a1->f0x0_64;
    v5 = (uint32_t)(((v3 >> 22) ^ v3) + (uint64_t)((v1 >> 2) + (v1 << 6)) + 0xffffffff9e3779b9) ^ v1;
    v6 = v5 * 0x19660d;
    v7 = v5 * 0x17385ca9;
    v8 = v4->f0x78_f32;
    v9 = v6 + 0x534ce09f;
    v10 = v7 + 0xc6435453;
    v11 = v5 * 0xd5ac7e08 + 0x8e514342;
    v12 = ((v10 >> 16) ^ v10) * 0x19660d + ((v9 >> 16) ^ v9);
    v13 = (v6 + 0xf60c97e5) * v11 + 0xf00fbc27;
    v14 = (v13 >> 16) ^ v13;
    v15 = f32_fma(v4->f0x7c_f32 - v8, as_f32(((v12 >> 9) ^ (v12 >> 25)) | 0x3f800000) + -1.0f, v8);
    v16 = v13 * v11 + (uint64_t)v6 + 0xfffffffff60c97e5;
    v17 = (v16 >> 16) ^ v16;
    a1->f0x2a8_f32 = v15;
    v18 = v17 * v14 + ((v11 >> 16) ^ v11);
    v19 = v18 * v17 + v14;
    a1->f0x2ac_f32 = 1.0f / v15;
    *(uint128_t *)((void *)a1 + 752) = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v18, (uint128_t)v19, 0, 4, 1, 5), (uint128_t)(v19 * v18 + v17), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), *(uint128_u *)((void *)v4 + 96));
    v20 = a1->f0x387_8;
    if (__builtin_expect(!!(v20 > -1), 0)) {
        v21 = v6 + 0xf1412f55;
        v22 = v7 + 0xce1cf99f;
        v23 = ((v22 >> 16) ^ v22) * 0x19660d + ((v21 >> 16) ^ v21);
        v24 = as_f32(((v23 >> 9) ^ (v23 >> 25)) | 0x3f800000) + -1.0f;
        *(uint8_t *)((void *)a1 + v20 + 944) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24) * 255.0f), 0, 32))));
    }
    return;
}
