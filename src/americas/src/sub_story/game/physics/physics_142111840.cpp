#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111840.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t class_146675520::vf3(struct class_146696f80 *a2, struct s_14070ba40_32 *a3)
{
    float v1, v24;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint32_t v13;
    uint8_t v25;

    this->f0x20_32 = a3->f0x18_32;
    this->f0x24_32 = a3->f0x1c_32;
    this->f0x28_32 = a3->f0x20_32;
    this->f0x2c_32 = a3->f0x24_32;
    this->f0x30_32 = a3->f0x28_32;
    v1 = this->f0x428_f32;
    if (!(v1 > 0.0f)) {
        this->f0x158_64 = this->f0x420_64;
    } else {
        v2 = this->f0x158_32;
        v3 = this->f0x420_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (uint128_t)as_u32(v1 * 0.5f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (uint128_t)as_u32(this->f0x420_f32 - this->f0x158_f32);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fcmp_une32x4(v8, 0) & ((v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v_fmuladd32x4(v9, v6, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        v11 = v_fsub32x4(v4, v10);
        v12 = v_fcmp_une32x4(v11, 0) & ((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v9, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
            v13 = v4;
        } else {
            v13 = v10;
        }
        this->f0x158_32 = v13;
        v14 = this->f0x15c_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = this->f0x424_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v17) - as_f32((uint32_t)v15));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fcmp_une32x4(v19, 0) & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v20, v6, v15);
        v22 = v_fsub32x4(v17, v21);
        v23 = v_fcmp_une32x4(v22, 0) & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v20, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
            v24 = as_f32((uint32_t)v17);
        } else {
            v24 = as_f32((uint32_t)v21);
        }
        this->f0x15c_f32 = v24;
    }
    v25 = (uint8_t)sub_144e0b820(a2, ((struct s_14478e820_2 *)(((char *)((void *)this)) + 32))) ^ 1;
    this->f0x8_16 = v25;
    return v25;
}
