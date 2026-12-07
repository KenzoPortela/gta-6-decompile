#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f6b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_143a3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146522510::sub_145c3f6b0()
{
    uint128_t v1, v2, v4, v6, v7, v8, v12, v16;
    struct s_145c3f6b0_32 *v3;
    float v5, v9, v10, v13;
    uint8_t v11, v15;
    void *v14, *v17, *v18;

    v1 = this->sub_145c3f820(((struct s_145c3f820_1 *)(((char *)((void *)this)) + 2400)), 0.0f);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 624);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = (struct s_145c3f6b0_32 *)this->f0x950_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v5 = v3->f0x1b4_f32;
    v6 = v_fsub32x4(v4, v2);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_shuffle32x4(v7, v7, 0, 2, 4, 6);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v9 >= v5 * v5) {
        v10 = v3->f0x1b8_f32;
        v11 = v10 * v10 > v9;
    } else {
        v11 = 0;
    }
    v12 = v_fsub32x4(v2, v4);
    v13 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
    if (!(v13 >= v3->f0x1bc_f32)) {
        return 0;
    }
    if ((v11 & (v3->f0x1c0_f32 > v13)) != 1) {
        return 0;
    }
    if ((uint8_t)this->sub_143a3b8e0(((struct s_1400016d0_33 *)(this->f0xa00_64))) == 0) {
        return 0;
    }
    v14 = (void *)this->f0x268_64;
    if (v14 == NULL || *(uint8_t *)(((char *)(v14)) + 48) != 2) {
        v15 = 0;
    } else {
        v15 = (*(uint8_t *)(((char *)(v14)) + 250) & 0xfe) == 12;
    }
    if (this->f0x960_8 != 1) {
        v16 = 0x3e4ccccd;
    } else {
        v17 = (void *)this->f0x990_64;
        if (v17 == NULL || *(uint8_t *)(((char *)(v17)) + 48) != 2) {
            v16 = 0x3e4ccccd;
        } else if ((*(uint8_t *)(((char *)(v17)) + 250) & 0xfe) == 12) {
            v16 = 0;
        } else {
            v16 = 0x3e4ccccd;
        }
    }
    v18 = ((char *)((void *)this)) + 2512;
    if (v15 == 0) {
        v16 = 0;
    }
    if (as_f32((uint32_t)this->sub_145c3f820(((struct s_145c3f820_1 *)(v18)), v16)) > as_f32((uint32_t)v1)) {
        return 1;
    }
    return 0;
}

float class_146522510::sub_145c3f820(struct s_145c3f820_1 *a2, float a3)
{
    struct class_146522510 *self = this;
    bool v1, v5;
    float v2, v3, v20, v21;
    uint64_t v4, v7;
    uint32_t v6, v22;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a2->f0x0_8 != 0;
    if (v1) {
        v2 = 1.4f;
    } else {
        v2 = 1.0f;
    }
    v3 = v2 + a3;
    v4 = v1 ? (uint64_t)16 : 64;
    v5 = a2->f0x1_8 == 0;
    if (v5) {
        v6 = as_u32(v3);
    } else {
        v6 = as_u32(v3 + 0.4f);
    }
    v7 = ((uint64_t)(sub_1450fb340(self->f0x140_32)));
    if (v7 != 0) {
        v8 = self->f0x80_32;
        v9 = *(uint128_t *)(v7 + 112);
        v10 = self->f0x84_32;
        v11 = self->f0x88_32;
        v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v7 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v7 + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v7 + 64), v9)));
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_shuffle32x4(v12, v9, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    } else {
        v19 = *(uint128_t *)&self->f0x80_32;
    }
    v20 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) - *(float_u *)(((char *)((void *)a2)) + v4 + 8);
    v21 = self->f0x17c_f32;
    if (a2->f0x30_64 == 0 || v5) {
        if (v20 > v21) {
            v6 = as_u32(as_f32(v6) + -0.4f);
        }
    }
    v22 = (uint32_t)a2->f0x60_8 - 1;
    if (v22 >= 4) {
        if (a2->f0x61_8 != 0) {
            v6 = 0xc2c60000;
        }
        return as_f32(v6);
    }
    switch ((uint64_t)v22) {
    case 0: case 1: case 3:
        v6 = as_u32(as_f32(v6) + -0.4f);
        break;
    case 2:
        v6 = as_u32(as_f32(v6) + 0.4f);
        break;
    default:
        __unreachable();
    }
    if (a2->f0x61_8 != 0) {
        v6 = 0xc2c60000;
    }
    return as_f32(v6);
}
