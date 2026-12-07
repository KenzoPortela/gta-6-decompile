#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"

int8_t class_1463df840::vf4()
{
    sub_1417b8af0(this);
    return 1;
}

void sub_1417b8af0(struct class_1463df840 *a1)
{
    struct class_1463df7f0 *v1;
    float v2, v3;
    uint8_t v4, v6;
    int32_t v5;
    uint32_t v7, v8, v9, v11, v12, v13;
    uint128_t v10;

    v1 = (struct class_1463df7f0 *)a1->f0x10_64;
    v2 = 1.0f + v1->f0x18_f32;
    v3 = 1.0f + v1->f0x28_f32;
    v4 = v1->f0xc_8;
    v5 = f32_to_i32_trunc(255.0f * v1->f0x10_f32);
    v6 = (uint8_t)sub_1417b8c90(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x4c_8);
    v7 = ((uint32_t)f64_to_i64_trunc((double)v3 * 127.0) << 24) | ((((uint32_t)f64_to_i64_trunc((double)v2 * 127.0) & 0xff) << 16) | ((((uint32_t)v5 & 0xff) << 8) | (uint8_t)(v4 + v6)));
    a1->f0x28_32 = v7;
    v8 = ((uint32_t)f64_to_i64_trunc((double)(1.0f + v1->f0x2c_f32) * 127.0) << 24) | ((((uint32_t)f64_to_i64_trunc((double)(1.0f + v1->f0x1c_f32) * 127.0) & 0xff) << 16) | (((f32_to_i32_trunc(255.0f * v1->f0x14_f32) & 0xff) << 8) | (uint8_t)(v6 + v1->f0xe_8)));
    a1->f0x2c_32 = v8;
    v9 = (uint32_t)v1->f0x4d_8 << 24;
    __unknown("unlifted vcvtps2ph",   v1->f0x50_f32 * 15.0f,   &v10);
    v11 = v9 | (uint16_t)v10;
    a1->f0x30_32 = v11;
    v12 = (((uint32_t)f64_to_i64_trunc((double)(1.0f + v1->f0x20_f32) * 127.0) & 0xff) << 16) | v11;
    a1->f0x34_32 = v12;
    v13 = (((uint32_t)f64_to_i64_trunc((double)(1.0f + *(float_u *)(a1->f0x10_64 + 36)) * 127.0) & 0xff) << 16) | v11;
    a1->f0x38_32 = v13;
    a1->f0x3c_32 = v7;
    a1->f0x40_32 = v7;
    a1->f0x44_32 = v12;
    a1->f0x48_32 = v8;
    a1->f0x4c_32 = v8;
    a1->f0x50_32 = v13;
    return;
}

int8_t sub_1417b8c90(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140005970(a1) << 7;
    return v1;
}
