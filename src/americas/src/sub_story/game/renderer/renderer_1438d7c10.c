#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438d7c10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1438d7c10(struct s_1438d7c10_0 *a1, struct class_1462e6510 *a2)
{
    uint128_t local_48;
    uint8_t local_38[28];

    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, a1);
    class_1462e6510__vf70(a2, local_38);
    a1->f0x8_f32 = f32_fma(*(float_u *)&local_38[24] - *(float_u *)&local_38[8], -0.5f, a1->f0x8_f32 + 0.5f);
    return;
}

void sub_1438d7c70(struct s_1438d7c70_0 *a1, struct class_1462e6510 *a2, float a3)
{
    uint128_t local_38;

    if ((a1->f0x1c_8 & 1) == 0) {
        sub_1438d7cd0(a1, 1);
        sub_1438d7c10(&local_38, a2);
        *(uint128_t *)a1 = local_38;
        a1->f0x10_32 = 0x3f800000;
        a1->f0x14_32 = as_u32(a3);
    }
    return;
}

void sub_1438d7cd0(struct s_1438d7cd0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x1c_32;
    v2 = (uint8_t)v1 & 1;
    a1->f0x1c_8 = (uint8_t)(a2 != 0 ? (v2 != 0 ? v1 : (uint32_t)((uint8_t)v1 | 8)) : (v2 == 0 ? v1 : (uint32_t)((uint8_t)v1 | 0x10))) & 0xfb;
    return;
}

void sub_1438d7d10(struct s_1438d7d10_0 *a1, struct s_1438d7e30_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x1c_8;
    if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
        sub_1438d7d30(a1, a2); return;
    }
    if ((v1 & 1) != 0) {
        sub_1438d7d30(a1, a2); return;
    }
    return;
}

void sub_1438d7d30(struct s_1438d7d30_0 *a1, struct s_1438d7e30_1 *a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x1c_8;
    if (((((v1 & 0x10) == 0) | ~v1) & 1) != 0) {
        v2 = sub_1438d7e30(v1, a2);
        if ((v1 & 1) != 0) {
            v3 = v1 & 2;
            if ((((uint8_t)v2 ^ 1) | (v3 >> 1)) != 0) {
                if (((v3 == 0) | (uint8_t)v2) == 0) {
                    sub_1438d7de0(a1);
                }
            } else {
                sub_1438d7e20(a1);
            }
        }
        v4 = 247;
        if ((a1->f0x1c_8 & 1) == 0) {
            if ((uint8_t)v2 == 0) {
                sub_1438d80f0(a1);
            } else {
                sub_1438d7e50(a1, a2);
            }
        }
    } else {
        if ((v1 & 2) != 0) {
            sub_1438d7de0(a1);
        } else {
            sub_1438d7e20(a1);
        }
        v4 = 239;
    }
    a1->f0x1c_8 = a1->f0x1c_8 & v4;
    return;
}

void sub_1438d7de0(struct s_1438d7de0_0 *a1)
{
    if (a1->f0x1a_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x18_32);
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_8 = a1->f0x1c_8 & 0xfe;
    return;
}

void sub_1438d7e20(struct s_1438d7e20_0 *a1)
{
    a1->f0x1c_8 = a1->f0x1c_8 & 0xfe;
    return;
}

int8_t sub_1438d7e30(uint8_t a1, struct s_1438d7e30_1 *a2)
{
    uint8_t v1;
    struct s_1438d7e30_32 *v2;

    if ((a1 & 4) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1438d7e30_32 *)a2->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v1 = v2->f0x156_8 == 1;
    }
    return v1;
}

void sub_1438d7e50(struct s_1438d7e50_0 *a1, struct s_1438d7e50_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26;
    float v24, v27;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint8_t local_1a8[7];
    uint8_t local_1a0[316];

    sub_1451986d0(a2->f0x38_64, local_1a0);
    sub_1438d7c10(&local_1b8, a2);
    *(uint32_u *)local_1a8 = 13;
    *(uint16_u *)&local_1a8[4] = 257;
    *(uint8_t *)&local_1a8[6] = 0;
    *(uint64_u *)&local_1a0[8] = 0xffffffff00000000;
    *(uint8_t *)&local_1a0[34] = 0;
    *(uint16_u *)&local_1a0[32] = 256;
    *(uint64_u *)&local_1a0[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_1a0[24] = 0x3f80000000000000;
    *(uint8_t *)&local_1a0[36] = 0;
    *(uint64_u *)&local_1a0[40] = 0x461c4000;
    *(uint64_u *)&local_1a0[88] = 0x3f800000;
    *(uint64_u *)&local_1a0[96] = 0;
    *(uint64_u *)&local_1a0[112] = 0;
    *(uint64_u *)&local_1a0[104] = 0x3f80000000000000;
    *(uint64_u *)&local_1a0[120] = 0;
    *(uint64_u *)&local_1a0[128] = 0x3f800000;
    *(uint64_u *)&local_1a0[136] = 0x3f800000;
    *(uint64_u *)&local_1a0[144] = 0;
    *(uint64_u *)&local_1a0[160] = 0;
    *(uint64_u *)&local_1a0[152] = 0x3f80000000000000;
    *(uint64_u *)&local_1a0[168] = 0;
    *(uint64_u *)&local_1a0[176] = 0x3f800000;
    *(v256_u *)&local_1a0[264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a0[200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a0[232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a0[280] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a0[312] = 1;
    v1 = *(uint128_t *)((void *)a2 + 64);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v1, v1, 1, 2, 0, 3);
    v11 = v_shuffle32x4(v1, v1, 2, 0, 1, 3);
    v12 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v5, v10));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fmul32x4(v7, v11));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v5, v_fmul32x4(v8, v6));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v20 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v2), local_1b8), v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)));
    v21 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
    v22 = (uint32_t)v20;
    v23 = local_1b8;
    *(uint128_t *)&local_1a0[56] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v19, 0, 4, 1, 5))));
    *(uint128_t *)&local_1a0[72] = v23;
    *(uint64_u *)&local_1a0[184] = 0x40c0000040c00000;
    *(uint64_u *)&local_1a0[192] = 0x40c0000000000000;
    v24 = a1->f0x10_f32;
    v25 = (uint128_t)as_u32(v24 * -0.5f);
    *(uint128_t *)&local_1a0[248] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v26 = (uint128_t)as_u32(v24 * 0.5f);
    *(uint128_t *)&local_1a0[264] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v27 = a1->f0x14_f32;
    if (v27 > 0.0f) {
        *(uint8_t *)&local_1a0[36] = 1;
        *(float_u *)&local_1a0[40] = v27;
    }
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, &local_1bc, local_1a8);
    a1->f0x18_32 = local_1bc;
    a1->f0x1c_8 = a1->f0x1c_8 | 3;
    return;
}

void sub_1438d80f0(struct s_1438d80f0_0 *a1)
{
    a1->f0x1c_8 = (a1->f0x1c_8 & 0xfc) + 1;
    return;
}
