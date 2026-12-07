#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459660.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"

void sub_142459660(struct class_1461da2d0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v8, v9, v13;
    uint64_t v2, v3, v5, v11, v14, v17, v20;
    struct s_144530bc0_0 *v6;
    uint128_t v7, v12, v16, v19;
    struct s_142459660_32 *v10;
    void *v15, *v18;
    uint8_t local_258[40];
    uint8_t local_230[12];
    uint8_t local_210[8];
    uint8_t local_170[280];

    *(uint32_u *)local_210 = 19;
    *(uint32_u *)&local_170[256] = 0;
    *(uint128_u *)&local_170[264] = 0;
    sub_144530b00(a1->f0xa8_64, local_170);
    v1 = a1->f0x3bc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = v3 * 80;
            if (!(as_f64((uint64_t)a2) >= *(double_u *)(a1->f0x3c0_64 + v5 + 56))) goto continue_b9;
            v6 = *(ptr_u *)(local_258 + (v3 << 3) + 232);
            *(uint64_u *)local_230 = 0;
            *(uint32_u *)&local_230[8] = 0;
            sub_144530bc0(v6, local_230);
            v7 = sub_140e10310(v5 + a1->f0x3c0_64, a2);
            v8 = *(uint32_u *)&local_230[8];
            if (v8 == 0) {
                v9 = v2;
            } else {
                v10 = *(ptr_u *)local_230;
                v11 = v8;
                do {
                    ((__regs_t (*)(FD_ANYARGS))sub_142459840)(v10, v7,   &v12);
                    v13 = v2 + 1;
                    *(uint32_u *)&local_210[4] = v13;
                    v14 = (uint64_t)local_258 + ((uint64_t)(uint32_t)v2 << 3);
                    *(uint32_u *)(v14 + 80) = v10->f0x0_32;
                    *(uint32_u *)(v14 + 84) = v12;
                    v10 = (void *)v10 + 16;
                    v2 = v13;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v9 = v13;
            }
            v4 = a1->f0x3bc_32;
            v2 = v9;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v15 = (void *)a1->f0xb8_64;
    if (v15 == NULL) {
        v16 = a1->f0x3d8_32;
    } else {
        v16 = VCALL(v15, 20)(v15);
        a1->f0x3d8_32 = v16;
    }
    v17 = (uint64_t)local_258 + ((uint64_t)(uint32_t)v2 << 3);
    *(uint32_u *)(v17 + 80) = 0x47e50da6;
    *(uint32_u *)(v17 + 84) = v16;
    v18 = (void *)a1->f0xb0_64;
    if (v18 == NULL) {
        v19 = a1->f0x3dc_32;
    } else {
        v19 = VCALL(v18, 20)(v18);
        a1->f0x3dc_32 = v19;
    }
    *(uint32_u *)&local_210[4] = (uint32_t)v2 + 2;
    v20 = (uint64_t)local_258 + ((uint64_t)(uint32_t)(v2 + 1) << 3);
    *(uint32_u *)(v20 + 80) = 0x382b22f3;
    *(uint32_u *)(v20 + 84) = v19;
    sub_1450e5ab0((void *)a1 + 216, local_210);
    return;
}

__regs_t sub_142459840(struct s_142459840_0 *a1, uint128_t a2)
{
    uint128_t xmm10;
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v14, v18, v22;
    float v6, v7, v13, v15, v19, v20, v21;
    uint32_t v16;
    uint64_t v17;

    v1 = a1->f0xd_8;
    if (v1 == 2) {
        v2 = a1->f0x4_64;
        v3 = v_fmul32x4(v2, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
        v4 = exp2f(v3);
        v5 = v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v4, as_u128(exp2f(v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 4, 2, 3);
        v6 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 7, 7)) - as_f32((uint32_t)v5), as_f32((uint32_t)a2), as_f32((uint32_t)v5));
        v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    } else if (v1 == 1) {
        v9 = a1->f0x4_64;
        v10 = v_fmul32x4(v9, u128(0x3851b7173851b717, 0x3851b7173851b717));
        v11 = (v10 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v12 = v_fcmp_olt32x4(0, v9) & v_fmuladd32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v10, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 7, 7)) - as_f32((uint32_t)v12), as_f32((uint32_t)a2), as_f32((uint32_t)v12));
        if (!(v13 > 0.0f)) {
            v8 = 0;
        } else {
            v14 = exp2f(f32_fma(v13, 11.513367f, -11.513367f));
            v8 = insert128(v14, as_u32(as_f32((uint32_t)v14) * 20000.0f), 0, 32);
        }
    } else {
        v15 = a1->f0x4_f32;
        v8 = insert128(a2, as_u32(f32_fma(a1->f0x8_f32 - v15, as_f32((uint32_t)a2), v15)), 0, 32);
    }
    v16 = (uint32_t)a1->f0xc_8 - 1;
    if (v16 > 3) {
        v17 = v16;
    } else {
        v17 = *(int32_u *)(g_14674e0ac + ((uint64_t)v16 << 2)) + (uint64_t)g_14674e0ac;
        switch ((uint64_t)v16) {
        case 0:
            exp2f(as_f32((uint32_t)v8) * 0.1660964f);
            v17 = __clobbered_rax;
            v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 99.0f) & v18;
            break;
        case 1:
            v19 = as_f32(((uint32_t)v8 & 0x7fffff) | 0x3f800000);
            v17 = (uint64_t)as_u32(v19);
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + -1e-5f), insert128(xmm10, as_u32(f32_fma(v19, f32_fma(v19, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v8 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            break;
        case 2:
            v20 = as_f32((uint32_t)v8) * 5e-5f;
            v21 = as_f32((as_u32(v20) & 0x7fffff) | 0x3f800000);
            v17 = (uint64_t)as_u32(v21);
            v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)) & insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v20) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32);
            break;
        case 3:
            if (!(as_f32((uint32_t)v8) > 0.0f)) {
                v8 = 0;
            } else {
                exp2f(f32_fma(as_f32((uint32_t)v8), 11.513367f, -11.513367f));
                v17 = __clobbered_rax;
                v8 = insert128(v22, as_u32(as_f32((uint32_t)v22) * 20000.0f), 0, 32);
            }
            break;
        default:
            __unreachable();
        }
    }
    return __regs(  v17,   v8);
}
