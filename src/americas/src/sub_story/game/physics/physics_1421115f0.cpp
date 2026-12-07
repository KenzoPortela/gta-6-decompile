#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421115f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t class_146675460::vf3(struct class_146696f80 *a2, struct s_14070ba40_32 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint32_t v12;
    float v23;
    uint8_t v24;

    this->f0x20_32 = a3->f0x18_32;
    this->f0x24_32 = a3->f0x1c_32;
    this->f0x28_32 = a3->f0x20_32;
    this->f0x2c_32 = a3->f0x24_32;
    this->f0x30_32 = a3->f0x28_32;
    v1 = this->f0x190_32;
    v2 = this->f0x480_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (uint128_t)as_u32(this->f0x480_f32 - this->f0x190_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fcmp_une32x4(v5, 0) & ((v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (uint128_t)as_u32(this->f0x488_f32 * 0.5f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fmuladd32x4(v6, v8, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v10 = v_fsub32x4(v3, v9);
    v11 = v_fcmp_une32x4(v10, 0) & ((v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v6, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
        v12 = v3;
    } else {
        v12 = v9;
    }
    this->f0x190_32 = v12;
    v13 = this->f0x194_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = this->f0x484_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v16) - as_f32((uint32_t)v14));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fcmp_une32x4(v18, 0) & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_fmuladd32x4(v19, v8, v14);
    v21 = v_fsub32x4(v16, v20);
    v22 = v_fcmp_une32x4(v21, 0) & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v19, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
        v23 = as_f32((uint32_t)v16);
    } else {
        v23 = as_f32((uint32_t)v20);
    }
    this->f0x194_f32 = v23;
    v24 = (uint8_t)sub_144e0caa0(a2, ((struct s_14001e250_32 *)(((char *)((void *)this)) + 32))) ^ 1;
    this->f0x8_16 = v24;
    return v24;
}
