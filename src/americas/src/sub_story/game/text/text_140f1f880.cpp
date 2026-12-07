#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1f880.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void class_1463def10::sub_140f1f880()
{
    struct class_1463def10 *self = this;
    uint8_t v1, v8;
    uint64_t v2;
    uint32_t v3, v4, v9, v11, v13;
    float v5, v6, v7;
    int32_t v10, v12;

    v1 = self->f0x190_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 3;
        v4 = 0x3f800000;
    } else {
        v2 = sub_140f1fb90(self->f0x1dc_32);
        v3 = 0;
        v4 = 0;
    }
    v5 = self->f0x254_f32;
    v7 = self->f0x1e8_f32;
    v6 = self->f0x1ec_f32;
    *(uint128_u *)(((char *)((void *)self)) + 260) = *(uint128_u *)&self->f0x240_64;
    self->f0x114_32 = self->f0x250_32;
    self->f0x118_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v7), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, v5)));
    *(uint128_u *)(((char *)((void *)self)) + 284) = *(uint128_u *)&self->f0x258_64;
    self->f0xd4_64 = self->f0x240_64;
    self->f0x12c_64 = self->f0x268_64;
    v8 = self->f0x169_8;
    self->f0xdc_32 = self->f0x248_32;
    self->f0xe0_8 = v8;
    self->f0xe1_16 = self->f0x24d_16;
    self->f0xe4_32 = 1;
    self->f0xe3_8 = self->f0x24f_8;
    self->f0xe8_32 = v_select32x4(insert128(0x41400000, (uint32_t)-(int32_t)(12.0f < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, 12.0f)));
    self->f0xec_64 = self->f0x258_64;
    self->f0xf4_32 = self->f0x260_32;
    self->f0xf8_32 = 0xfffffffd;
    self->f0x100_32 = 0x3f800000;
    self->f0xfc_32 = (int32_t)v2 < 1 ? (uint32_t)v2 : 1;
    v9 = self->f0x1c2_8;
    v10 = 2 - v9;
    self->f0xa4_8 = 1;
    self->f0xa8_64 = 0x3f80000000000003;
    self->f0xb0_8 = v1 ^ 1;
    self->f0xb4_32 = 1;
    v11 = v_select32x4(insert128(0x41800000, (uint32_t)-(int32_t)(16.0f < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, 16.0f)));
    self->f0xb8_32 = v11;
    self->f0xbc_16 = 257;
    self->f0xc0_32 = 0x3f800000;
    self->f0xc4_16 = 257;
    self->f0xc8_32 = 0xfffffffe;
    self->f0xcc_32 = (int32_t)v2 < v10 ? (uint32_t)v2 : (uint32_t)v10;
    self->f0xd0_32 = 0x3f800000;
    self->f0x74_8 = 1;
    self->f0x78_32 = v3;
    self->f0x7c_32 = v4;
    v12 = (int32_t)v2 < 2 ? (uint32_t)v2 : 2;
    self->f0x80_8 = 1;
    self->f0x84_32 = 2;
    self->f0x88_32 = v11;
    self->f0x8c_16 = 0;
    self->f0x90_32 = 0x3f800000;
    self->f0x94_16 = 257;
    self->f0x98_32 = 0;
    self->f0x9c_32 = v12;
    self->f0xa0_32 = 0x3f800000;
    self->f0x44_8 = 0;
    self->f0x48_64 = 0x3f80000000000004;
    self->f0x50_8 = 0;
    self->f0x54_64 = 0x4140000000000001;
    self->f0x5c_16 = 257;
    self->f0x60_32 = 0x3f800000;
    self->f0x64_16 = 256;
    self->f0x68_32 = 0;
    self->f0x70_32 = 0x3f800000;
    self->f0x6c_32 = v12;
    v13 = self->f0x1a0_32;
    self->f0x210_8 = 1;
    self->f0x214_64 = 0x3f80000000000003;
    self->f0x21c_8 = 0;
    self->f0x220_32 = 1;
    self->f0x224_32 = v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, 4.0f)));
    self->f0x228_16 = 257;
    self->f0x22c_32 = v13;
    self->f0x230_16 = 256;
    self->f0x234_64 = 0xfffffffc;
    self->f0x23c_32 = 0x3f800000;
    return;
}

uint64_t sub_140f1fb90(float a1)
{
    return f32_to_i32_trunc(f32_min_x86(*(float_u *)&g_14ab4913c, a1));
}
