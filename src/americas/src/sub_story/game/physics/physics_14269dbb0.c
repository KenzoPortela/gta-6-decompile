#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269dbb0.h"

struct s_14269dbb0_0 *sub_14269dbb0(struct s_14269dbb0_0 *a1, struct s_14269dbb0_1 *a2, uint32_t a3)
{
    float v1, v6, v7, v9, v11, v15, v17, v18, v20, v22;
    uint128_t v2, v3, v8, v10, v12, v13, v14, v16, v19, v21, v23, v24, v25, v26, v27, v28, v29;
    v256_t v4, v5;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_16 = 0;
    v1 = a2->f0x8_f32;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v1)), 0, 32)),   &v3);
    v4 = zext256_16((uint16_t)v2);
    v5 = v_shuffle16x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 40) = pshufb(v_shuffle16x8(v2, v3, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x302010001000100, 0x100010001000100));
    v6 = a2->f0x18_f32;
    v7 = a2->f0x1c_f32;
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v6)), 0, 32)),   &v8);
    v9 = a2->f0x14_f32;
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v7)), 0, 32)),   &v10);
    v11 = a2->f0xc_f32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v11)), 0, 32)), 4, 1, 2, 3),   &v12);
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v9)), 0, 32)),   &v13);
    __unknown("unlifted insertq",   v_shuffle32x4(v_shuffle16x8(v8, v10, 0, 8, 1, 9, 2, 10, 3, 11), v12, 0, 4, 1, 5),   v13,   &v14);
    v15 = a2->f0x28_f32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v15)), 0, 32)), 4, 1, 2, 3),   &v16);
    v17 = a2->f0x30_f32;
    v18 = a2->f0x2c_f32;
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v17)), 0, 32)),   &v19);
    v20 = a2->f0x24_f32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v18)), 0, 32)), 4, 1, 2, 3),   &v21);
    v22 = a2->f0x20_f32;
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v20)), 0, 32)),   &v23);
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v22)), 0, 32)),   &v24);
    v25 = (uint16_t)v19;
    v26 = (uint32_t)v21;
    v27 = (uint16_t)v23;
    v28 = v_shuffle16x8(v_shuffle32x4(v_shuffle16x8(v_shuffle64x2(v14, v16, 0, 2), v_shuffle16x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0, 1, 2, 7), v_shuffle16x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    *(v256_u *)((void *)a1 + 56) = v_shuffle16x16(v_shuffle32x8(zext256_128(v28), v5, 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v24, v28), 16, 1, 2, 3, 4, 5, 6, 7, 24, 9, 10, 11, 12, 13, 14, 15);
    __unknown("unlifted vcvtps2ph",   0.0,   &v29);
    a1->f0x58_64 = trunc64_256(v5);
    a1->f0x60_32 = 0xffff;
    a1->f0x64_16 = v29;
    a1->f0x66_16 = v2;
    a1->f0x68_16 = 0xffff;
    a1->f0x6a_16 = v2;
    a1->f0x6c_16 = v2;
    a1->f0x6e_16 = v2;
    a1->f0x1a_32 = 0;
    a1->f0x1e_16 = 0;
    return a1;
}
