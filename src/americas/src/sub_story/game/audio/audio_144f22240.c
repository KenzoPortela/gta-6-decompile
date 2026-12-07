#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f22240.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_140093520.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/control/control_140c1ec20.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"

int8_t sub_144f22240(uint128_t a1, uint128_t a2, struct s_144f22240_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19)
{
    uint64_t rbp;
    uint8_t v1, v15, v19, v34;
    float v2, v5, v7, v10, v14, v21, v23, v24, v30, v31, v32, v33, v35, v36, v37, v38;
    uint128_t v3, v4, v12, v13, v16, v22;
    void *v6, *v18, *v25, *v26, *v27, *v28, *v29;
    bool v8, v9, v20;
    int32_t v11, v17;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a10;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = f32_max_x86(*(float_u *)&g_1469c3f10, 0.0f);
        v3 = (uint128_t)as_u32(v2 * *(float_u *)&g_1469c3f30);
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = as_f32(a5);
        v3 = (uint128_t)as_u32(v5 * *(float_u *)&g_1469c3f2c);
        v4 = (uint128_t)as_u32(v5);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v3) > a3->f0x4_f32), 0)) {
        return 0;
    }
    v6 = (void *)a19;
    v7 = as_f32(a6);
    v8 = !(as_f32((uint32_t)v3) > a3->f0xc_f32);
    v9 = !(as_f32((uint32_t)v3) > a3->f0x10_f32);
    *(uint8_t *)a18 = a3->f0x1c_f32 >= as_f32((uint32_t)v3);
    *(uint8_t *)v6 = a3->f0x20_f32 >= as_f32((uint32_t)v3);
    sub_144f225e0(a3->f0x30_32, v4, &local_8c, &local_90, v1);
    sub_144f22600(a1, a3, v4, a2, &local_8c, &local_90, v1);
    v10 = as_f32(local_8c);
    v11 = *(uint32_u *)&g_1469c3f1c;
    if (v11 < a4) {
        v12 = powf((float)(int64_t)(uint64_t)v11 / (float)(int64_t)(uint64_t)a4, 1.0f / (1.0f + a3->f0x44_f32));
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v10), 0, 32);
    } else {
        v13 = (uint128_t)as_u32(v10);
    }
    v14 = v7 * 1024.0f;
    if (a3->f0x24_f32 > as_f32((uint32_t)v13) * v14) {
        return 0;
    }
    v15 = a7;
    v16 = v_fmul32x4((uint128_t)a3->f0x34_64, v_shuffle32x4((uint128_t)local_90, v13, 0, 4, 2, 3));
    if (v15 == 0) {
        v16 = v_fmul32x4(v16, (uint128_t)a3->f0x3c_64);
    }
    if (__builtin_expect(!!(a3->f0x28_f32 > as_f32((uint32_t)v16) * v14), 1)) {
        v17 = 0;
    } else {
        v17 = (rbp & 0xffffffffffffff00) | (v8 & a8);
    }
    v18 = (void *)a14;
    if (a3->f0x2c_f32 > as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * v14) {
        v19 = 0;
    } else {
        v19 = v9 & a9;
    }
    *(uint32_u *)v18 = (uint32_t)sub_144f22640(v4, v15, v1);
    v20 = v15 != 0;
    if (v20) {
        v21 = as_f32((uint32_t)v13);
    } else {
        v21 = 0.0f;
    }
    v22 = v16 & v_ashr32x4(v_shl32x4(insert128((uint128_t)v17, v19, 32, 8), 31), 31);
    v23 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
    v24 = f32_max_x86(v21, f32_max_x86(as_f32((uint32_t)v22), v23));
    if (0.0009765625f > v24) {
        return 0;
    }
    v25 = (void *)a13;
    v26 = (void *)a12;
    v27 = (void *)a17;
    v28 = (void *)a16;
    v29 = (void *)a15;
    *(float_u *)a11 = v24;
    *(uint32_u *)v26 = v22;
    *(float_u *)v25 = v23;
    v30 = a3->f0x8_f32;
    v31 = (as_f32((uint32_t)v3) - v30) / (a3->f0x4_f32 - v30);
    if (v31 > 1.0f) {
        v32 = 1.0f;
    } else {
        v32 = v31;
    }
    *(uint32_u *)v28 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - v32), 0, 32));
    *(uint32_u *)v27 = 0;
    v33 = as_f32((uint32_t)v3) * *(float_u *)(v20 ? (uint64_t)&g_1469c3f38 : (uint64_t)&g_1469c3f3c);
    *(uint8_t *)v29 = f32_to_i32_trunc(f32_max_x86(1.0f - v33 / a3->f0x14_f32, 0.0f) * 255.0f);
    v34 = 1;
    v35 = a3->f0x14_f32;
    if (!(v35 >= v33)) {
        return v34;
    }
    v36 = a3->f0x18_f32;
    v37 = (v33 - v36) / (v35 - v36);
    if (v37 > 1.0f) {
        v38 = 1.0f;
    } else {
        v38 = v37;
    }
    *(uint32_u *)v27 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - v38), 0, 32));
    return v34;
}

void sub_144f225e0(float a1, float a2, void *a3, void *a4, uint8_t a5)
{
    float v1;

    v1 = a2 * a1;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        sub_140093520(v1, a3, a4); return;
    }
    sub_144f226a0(v1, a3, a4); return;
}

void sub_144f22600(uint128_t a1, struct s_144f22600_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1;
    uint8_t v2, v4;
    void *v3;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    v4 = a2->f0x60_8;
    if (__builtin_expect(!!(v4 != 2), 0)) {
        if (v4 == 1) {
            sub_140093430(a1, a2, a3, a4, v3, v1, a7); return;
        }
    } else {
        sub_144f22710(a1, a2, a3, v3, v1, v2);
    }
    return;
}

float sub_144f22640(float a1, uint8_t a2, uint8_t a3)
{
    float v1, v2, v3, v4;

    if (a2 != 0) {
        v1 = 1.0f;
    } else {
        v1 = 2.0f;
    }
    v2 = v1 * a1;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v3 = *(float_u *)&g_1469c4e70;
    } else {
        v3 = *(float_u *)&g_1469c4e6c;
    }
    v4 = v2 * v3;
    if (__builtin_expect(!!(!(v4 > 1e-6f)), 0)) {
        v4 = 1e-6f;
    }
    return f32_min_x86(1.0f, 1.0f / v4);
}

void sub_144f226a0(float a1, void *a2, void *a3)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = f32_fma(a1, *(float_u *)&g_1469c4e30, -*(float_u *)&g_1469c4e38);
    v2 = f32_fma(a1, *(float_u *)&g_1469c4e34, -*(float_u *)&g_1469c4e3c);
    v3 = 1.0f / (v1 + 1.0f);
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    if (__builtin_expect(!!(!(v1 > 0.0f) || !(v2 > 0.0f)), 0)) {
        v2 = f32_max_x86(v2, 0.0f);
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), v4, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    *(float_u *)a2 = v3;
    *(float_u *)a3 = 1.0f / (v2 + 1.0f);
    return;
}

void sub_144f22710(float a1, struct s_144f22710_1 *a2, float a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v8, *v9;
    float v2, v3, v4, v5, v6, v7, v10, v11, v12, v13;

    v1 = (void *)a5;
    v2 = a2->f0x48_f32;
    v3 = a2->f0x58_f32;
    v4 = a2->f0x5c_f32;
    v5 = *(float_u *)&g_1469c4e64;
    v6 = *(float_u *)&g_1469c4e5c;
    v7 = *(float_u *)a4;
    if (a6 != 0) {
        v8 = (void *)&g_1469c3f18;
        v9 = (void *)&g_1469c3f30;
    } else {
        v8 = (void *)&g_1469c3f34;
        v9 = (void *)&g_1469c3f2c;
    }
    v10 = f32_min_x86(v5 * a1 * (float)(int64_t)(uint64_t)*(uint32_u *)v8 / (f32_max_x86(a3 * 0.5f * *(float_u *)v9, v4) * v3), 1.0f);
    v11 = v10 * v6;
    *(float_u *)a4 = f32_min_x86(v7, v10);
    *(float_u *)v1 = f32_min_x86(*(float_u *)v1, v11);
    v12 = *(float_u *)a4;
    *(float_u *)a4 = f32_fma(v2, v10 - v12, v12);
    v13 = *(float_u *)v1;
    *(float_u *)v1 = f32_fma(v2, v11 - v13, v13);
    return;
}
