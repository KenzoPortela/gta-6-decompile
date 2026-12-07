#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146514a70::vf3(void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_144eea460_0 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v7, v14, v16;
    uint32_t v15;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = this->f0x5d_8;
    if ((v1 & 8) != 0) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x70_64 + ((uint64_t)a4 << 3) + 8) + 56) == -1) {
            return;
        }
    }
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        v2 = ((struct s_144eea460_0 *)(*(ptr_u *)(this->f0x70_64 + ((uint64_t)a4 << 3) + 8)));
        sub_144eea460(v2, local_68);
        sub_144eea520(v2, local_a8);
        v3 = *(uint128_t *)&local_68[48];
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
        v6 = v_fround_rtz32x4(v_fmul32x4(v5, v3));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = v_shuffle32x4(0, *(uint128_u *)&local_68[16], 4, 5, 6, 3);
        v9 = v_shuffle32x4(0, *(uint128_u *)&local_68[32], 4, 5, 6, 3);
        *(uint128_t *)a2 = *(uint128_t *)local_68;
        *(uint128_t *)(((char *)(a2)) + 16) = v8;
        *(uint128_t *)(((char *)(a2)) + 32) = v9;
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
        v10 = *(uint128_t *)&local_a8[48];
        v11 = v_fround_rtz32x4(v_fmul32x4(v10, v5));
        v12 = v_shuffle32x4(0, *(uint128_u *)&local_a8[16], 4, 5, 6, 3);
        v13 = v_shuffle32x4(0, *(uint128_u *)&local_a8[32], 4, 5, 6, 3);
        *(uint128_t *)a3 = *(uint128_t *)local_a8;
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)(((char *)(a3)) + 16) = v12;
        *(uint128_t *)(((char *)(a3)) + 32) = v13;
        *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        return;
    }
    v15 = this->f0x90_32;
    if (v15 == 0 || a4 != 0) {
        return;
    }
    v16 = this->f0x88_64;
    if (v16 == 0) {
        return;
    }
    sub_144eea330(v16, v15 << 7, 0); return;
}

void sub_144eea330(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;

    if (*(uint64_u *)&g_149ab3b48 != 0) {
        sub_144eea3f0(a1, a2, a3);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149ab3b46;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_144d9dcc0(v3, v1, ((void *)(a1)), a2, 128, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)(((char *)((void *)v3)) + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

struct s_144eea3f0_16 *sub_144eea3f0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144eea3f0_16 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = ((struct s_144eea3f0_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x930_64 = a1;
    v1->f0x938_64 = a2;
    v1->f0x940_32 = a3;
    return v1;
}

void sub_144eea460(struct s_144eea460_0 *a1, void *a2)
{
    struct s_144eea460_32 *v1, *v4, *v7, *v10;
    uint64_t v2, v5, v8;
    uint128_t v3, v6, v9, v11;

    v1 = (struct s_144eea460_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        return;
    }
    v2 = v1->f0x4_64;
    v3 = v1->f0x0_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    v4 = (struct s_144eea460_32 *)a1->f0x58_64;
    v5 = v4->f0x14_64;
    v6 = v4->f0x10_32;
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    v7 = (struct s_144eea460_32 *)a1->f0x58_64;
    v8 = v7->f0x24_64;
    v9 = v7->f0x20_32;
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    v10 = (struct s_144eea460_32 *)a1->f0x58_64;
    v11 = v10->f0xc_32;
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)v10->f0x1c_32, 0, 4, 2, 3), (uint128_t)v10->f0x2c_32, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    return;
}

void sub_144eea520(struct s_144eea520_0 *a1, void *a2)
{
    struct s_144eea520_32 *v1, *v4, *v7, *v10;
    uint64_t v2, v5, v8;
    uint128_t v3, v6, v9, v11;

    v1 = (struct s_144eea520_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        return;
    }
    v2 = v1->f0x34_64;
    v3 = v1->f0x30_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    v4 = (struct s_144eea520_32 *)a1->f0x58_64;
    v5 = v4->f0x44_64;
    v6 = v4->f0x40_32;
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    v7 = (struct s_144eea520_32 *)a1->f0x58_64;
    v8 = v7->f0x54_64;
    v9 = v7->f0x50_32;
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    v10 = (struct s_144eea520_32 *)a1->f0x58_64;
    v11 = v10->f0x3c_32;
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)v10->f0x4c_32, 0, 4, 2, 3), (uint128_t)v10->f0x5c_32, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    return;
}
