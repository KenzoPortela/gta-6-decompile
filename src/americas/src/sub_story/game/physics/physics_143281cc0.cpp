#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143281cc0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/text/text_140f1f880.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"

int32_t sub_143281cc0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2;
    if (__builtin_expect(!!(a2 == 2 && (a1 & 1) != 0), 0)) {
        v1 = 1;
    }
    return v1;
}

void class_1463def10::sub_143281ce0(struct s_143281ce0_1 *a2)
{
    uint32_t v1, v5, v9;
    int32_t v2;
    bool v3, v4, v7, v8;
    uint8_t v6;

    this->f0x240_8 = 1;
    this->f0x241_16 = 0;
    this->f0x243_8 = 0;
    this->f0x254_64 = 0x10141400000;
    this->f0x260_32 = 256;
    this->f0x264_64 = 0xfffffffc;
    this->f0x26c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 580) = 0x3f80000000000003;
    *(uint64_u *)(((char *)((void *)this)) + 588) = 0x100000000;
    this->f0x25c_32 = this->f0x1a0_32;
    this->f0x19c_8 = 1;
    this->f0x18d_8 = 1;
    v1 = a2->f0x13c_32;
    v2 = a2->f0x68_32;
    v4 = v2 > 1;
    v3 = v1 != 0;
    if (v4) {
        v5 = 0x40000000;
    } else {
        v5 = 0x3f800000;
    }
    this->f0x1dc_32 = v5;
    this->f0x1d8_8 = v3 | v4;
    *(uint128_u *)(((char *)((void *)this)) + 480) = insert128(0x3ee666663e666666, (uint64_t)v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), u128(0x4000000040000000, 0x4000000040000000), 0x4300000041000000), 64, 64);
    v6 = (v1 | a2->f0x138_32) != 0;
    this->f0x190_8 = v6;
    v7 = a2->f0x50_32 == 0;
    this->f0x16b_8 = v6;
    this->f0x16d_8 = v6;
    this->f0x1cf_8 = v6;
    v8 = v2 == 0;
    if (v2 != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = *(uint32_u *)(g_14616e1b0 + ((uint64_t)v7 << 2));
    }
    this->f0x18f_8 = v7 & v8;
    this->f0x15c_32 = v9;
    this->f0x1f0_8 = 1;
    this->f0x20c_32 = a2->f0x1cc_32;
    return;
}

int32_t class_1463def10::sub_143281e50()
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1451b40e0();
    v2 = this->f0x188_32;
    v3 = this->f0x180_32;
    return (uint8_t)v1 == 0 ? v3 : (v2 == 5 ? v3 : v2);
}

void class_1463def10::sub_143281e80(uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint64_t x1)
{
    uint8_t v1, v2, v3, v10, v20, v27;
    float v4, v5, v6, v7, v8, v12, v23, v26;
    int32_t v9, v14, v15, v17, v18, v19, v22, v25, v29, v30, v31, v32, v33;
    uint64_t v11, v21, v28;
    bool v13, v16, v24;

    v1 = a8;
    v2 = a9;
    v3 = a12;
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    v6 = as_f32(a7);
    v7 = as_f32(a10);
    v8 = as_f32(a11);
    this->sub_140f1f880();
    this->f0x194_32 = 0x3f800000;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v9 = 0;
    } else {
        v10 = this->f0x18e_8;
        v11 = this->sub_143281e50();
        this->f0x184_32 = v11;
        this->f0x1a8_8 = v2;
        v12 = this->f0x1ac_f32;
        v13 = !(v12 > 0.0f);
        if (__builtin_expect(!!(!v13), 1)) {
            this->f0xc4_8 = 1;
        }
        if (*(float_u *)&g_14ab49050 > 0.5f) {
            v14 = f32_to_i32_trunc(*(float_u *)&g_14ab49054);
            v15 = (int32_t)v11 >= v14 ? (uint32_t)v14 : (uint32_t)v11;
            this->f0x184_32 = v15;
            v11 = (uint32_t)v15;
        }
        if (!(a4 > 0.5f)) {
            v9 = v11;
        } else {
            v16 = v4 > 0.0f;
            v17 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v16 << 2) + 368);
            v18 = v1 == 0 ? v17 : (v17 < 3 ? v17 : 3) + 1;
            v19 = (int32_t)v11 < v18 ? (uint32_t)v11 : (uint32_t)v18;
            this->f0x184_32 = v19;
            this->f0xbc_8 = 1;
            if (v13) {
                v9 = v19;
            } else {
                if (v16) {
                    v20 = 1;
                } else {
                    v21 = sub_144dacd70();
                    if ((uint8_t)v21 == 0) {
                        v20 = v12 > v8;
                    } else {
                        v20 = 0;
                    }
                }
                this->f0xc4_8 = v20;
                v9 = v19;
            }
        }
        if (!(v4 > 0.0f)) {
            if (v5 > 0.0f) {
                if (0.33f > v6) {
                    v22 = 2;
                } else {
                    v22 = this->f0x178_32;
                }
                v9 = v9 >= v22 ? v22 : v9;
            }
        } else {
            if (!(*(float_u *)&g_14ab48d54 > 0.0f)) {
                v23 = *(float_u *)&g_14ab4a3ac;
                v24 = f32_unordered(v23, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v23, 0.0f) || v24), 0)) {
                    v25 = 0;
                    goto L_b18;
                }
            }
            v26 = a3 * 4.75f;
            v27 = this->f0x16b_8;
            v28 = sub_143281cc0(v27, this->f0x17c_32);
            v29 = v10 != 0 ? f32_to_i32_trunc(v26) : 4;
            v30 = v29 != 1 ? v29 : 2;
            v31 = (int32_t)v28 < v30 ? (uint32_t)v28 : (uint32_t)v30;
            v32 = (uint32_t)sub_143281cc0(v27, 2);
            v25 = v31 <= v32 ? v32 : v31;
        L_b18:
            this->f0xbc_8 = ~((v3 & this->f0x1c0_8) | this->f0x18c_8) & 1;
            v9 = v9 >= v25 ? v25 : v9;
        }
    }
    v33 = v9 < 4 ? v9 : 4;
    this->f0x184_32 = ~(v33 >> 31) & v33;
    this->f0x1a6_8 = (v7 > 0.5f) & this->f0x18e_8;
    sub_140a554c0(((struct s_140a554c0_0 *)(((char *)((void *)this)) + 496))); return;
}
