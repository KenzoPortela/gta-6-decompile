#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0870.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/task/ai_1453bc4e0.h"

void sub_140770b10(struct s_140770b10_0 *a1, void *a2)
{
    struct s_140770b10_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    float v5, v8, v10;
    uint8_t v6, v7;
    void *v9, *v11;
    v256_t v12;
    uint8_t local_68[48];

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0x0_64;
    if (v2 > (uint64_t)a1) {
        return;
    }
    v3 = v1->f0x8_32;
    if (v1->f0xc_32 * v3 + v2 <= (uint64_t)a1) {
        return;
    }
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v2) / v3) & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    memcpy((void *)a1 + 1136, a2 + 32, 1840);
    v4 = sub_140770d60();
    if (v4 == 0) {
        a1->f0xc44_8 = 0;
        v5 = a1->f0x18_f32;
    } else {
        v6 = *(uint8_t *)(v4 + 341);
        v7 = v6 & 8;
        a1->f0xc44_8 = *(int8_t *)(v4 + 340) < 0 ? 1 : ((v6 & 1) != 0 ? 1 : (uint32_t)(v7 >> 3));
        if (v7 != 0) {
            v5 = a1->f0x18_f32 * 10.0f;
        } else {
            v5 = a1->f0x18_f32;
        }
    }
    v8 = a1->f0xb48_f32;
    v9 = (void *)a1 + 3040;
    *(uint128_t *)v9 = *(uint128_t *)a2;
    a1->f0xc43_8 = a1->f0x3f_8;
    a1->f0xc24_32 = 0;
    v10 = as_f32((uint32_t)sub_140770d80(v8, f32_to_i32_trunc(f32_fma(2.0f, a1->f0x670_f32, 0.5f)), f32_to_i32_trunc(f32_fma(-a1->f0x684_f32, 2.0f, 0.5f))));
    if ((int32_t)(as_u32(v10) & 0x7fffffff) >= 2139095040) {
        v10 = *(float_u *)&g_147128838;
    }
    a1->f0xc28_f32 = v10;
    v11 = a2 + 16;
    a1->f0xc2c_f32 = v10 / *(float_u *)&g_147128834;
    a1->f0xc30_f32 = v10 * *(float_u *)&g_147128840;
    a1->f0xc38_f32 = v8 * 0.022222223f * a1->f0x20_f32;
    a1->f0xc34_f32 = f32_max_x86(v5, v8 / a1->f0x1c_f32) * 0.017453292f;
    if (__builtin_expect(!!(a1->f0x4d_8 != 0), 0)) {
        *(uint128_t *)((void *)a1 + 3056) = *(uint128_t *)v11;
        *(uint128_t *)&local_68[16] = *(uint128_t *)v11;
        *(uint128_t *)local_68 = *(uint128_t *)a2;
        *(uint128_t *)&local_68[32] = 0;
        sub_140770fb0(local_68, v8 * 0.017453292f);
        v12 = *(v256_u *)local_68;
        *(v256_u *)((void *)a1 + 2992) = *(v256_u *)&local_68[16];
        *(v256_u *)((void *)a1 + 2976) = v12;
        v9 = a2;
        v11 = a2 + 1780;
    }
    *(uint128_t *)((void *)a1 + 3024) = v_shuffle32x4(*(uint128_t *)v9, (uint128_t)*(uint32_u *)v11, 0, 1, 2, 4);
    return;
}

uint64_t sub_140770d60(void)
{
    if ((uint8_t)sub_1453bc4e0() == 0) {
        return 0;
    }
    return sub_144eb0870();
}

float sub_140770d80(uint128_t a1, int32_t a2, int32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12, v13, v14, v15;
    uint8_t local_818[64];
    uint8_t local_7d8[64];
    uint8_t local_798[1814];

    *(uint128_t *)&local_818[48] = 0;
    v1 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1, v1), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, v1), u128(0xbf800000, 0x0));
    *(uint128_t *)&local_818[32] = v2;
    v3 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), u128(0x3f800000, 0x0), v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)local_818 = v10;
    *(uint128_t *)&local_818[16] = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v4));
    sub_1451d17a0(local_798);
    v11 = (float)a2;
    v12 = (float)a3;
    sub_1451d15d0(local_798, a1, v11 / v12, 0.05f, 0x461c4000, 0);
    *(uint64_u *)local_7d8 = 0;
    *(float_u *)&local_7d8[8] = v11;
    *(float_u *)&local_7d8[12] = v12;
    *(uint64_u *)&local_7d8[16] = 0x3f80000000000000;
    sub_1451d1b40(local_798, local_7d8);
    sub_144fa0510(local_798, 0.0, 0.0);
    if (*(uint8_t *)&local_798[1813] == 0) {
        *(uint64_u *)local_7d8 = 0x3f800000;
        *(uint64_u *)&local_7d8[8] = 0;
        *(uint64_u *)&local_7d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_7d8[24] = 0;
        *(uint64_u *)&local_7d8[32] = 0;
        *(uint64_u *)&local_7d8[40] = 0x3f800000;
        *(uint128_t *)&local_7d8[48] = 0;
        sub_144e3d5c0(local_798, local_7d8, 0);
    }
    *(uint8_t *)&local_798[1813] = 1;
    sub_144fa32f0(local_798, local_818, 0);
    sub_144f1d350(local_798, local_7d8);
    v14 = *(float_u *)&local_7d8[20];
    v13 = *(float_u *)local_7d8;
    v15 = v14 * v13;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), (uint128_t)as_u32(f32_fma(-v14, v13, -0.0f)), (uint128_t)as_u32(v15)));
}

void sub_140770fb0(struct s_140770fb0_0 *a1, float a2)
{
    float v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = a2 * 0.5f;
    v2 = (uint128_t)as_u32(v1 + 1.5707964f);
    v3 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    v4 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v5 = v_fmuladd32x4(v4, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v3);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v4) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v7, v5), v_fmuladd32x4(v_fneg32x4(v5), v7, u128(0x8000000080000000, 0x8000000080000000)));
    a1->f0x24_32 = v8;
    v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    a1->f0x20_f32 = v9;
    a1->f0x28_32 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v8)), 0, 32);
    a1->f0x2c_f32 = v9 * v9;
    return;
}
