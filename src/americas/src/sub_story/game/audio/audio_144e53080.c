#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"

void *sub_144e53080(struct s_144e53080_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144e530b0(a1->f0x28_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_144e53170(*(uint64_u *)v1, a1);
}

uint64_t sub_144e530b0(uint32_t a1)
{
    uint32_t local_4;

    if (__builtin_expect(!!(((uint8_t)a1 & 1) == 0), 1)) {
        return 0;
    }
    sub_144e530e0(&local_4, a1);
    return sub_144e53110(local_4);
}

void sub_144e530e0(struct s_144e530e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a14bfe0;
    a1->f0x2_16 = (a2 >> 17) - (v1 >> 17);
    a1->f0x0_16 = (a2 >> 1) - (v1 >> 1);
    return;
}

void *sub_144e53110(uint32_t a1)
{
    int16_t v1, v2, v3;
    uint8_t v4;

    v1 = -(uint16_t)a1;
    v2 = -(uint16_t)(a1 >> 16);
    v3 = v2 < 0 ? (uint16_t)(a1 >> 16) : (uint16_t)v2;
    if ((int16_t)(v1 < 0 ? (uint16_t)a1 : (uint16_t)v1) > 10) {
        v4 = 0;
    } else {
        v4 = v3 < 11;
    }
    if (v4 == 0) {
        return NULL;
    }
    return (void *)g_14a04ec30 + (int64_t)(int16_t)a1 * 672 + ((int64_t)(int16_t)(uint16_t)(a1 >> 16) << 5) + 7040;
}

int32_t sub_144e53170(struct s_144e53170_0 *a1, struct s_144e53170_1 *a2)
{
    uint32_t v1, v12, v13, v16;
    uint16_t v2;
    uint64_t v3, v14, v15;
    uint128_t v4, v5, v6, v7;
    uint8_t v8, v9, v10, v11;
    uint32_t local_1c;
    uint128_t local_18;

    v1 = a1->f0x414_32;
    a1->f0x414_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 1048) = a2;
    if (__builtin_expect(!!(a2->f0x30_8 == 1), 0)) {
        a1->f0x8f0_32 = a1->f0x8f0_32 + 1;
    }
    v2 = a2->f0x0_16;
    if (__builtin_expect(!!(a1->f0x8f4_32 != v2), 0)) {
        a1->f0x8f4_32 = v2;
        if (__builtin_expect(!!(v2 > 4799), 0)) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120);
        }
        a1->f0x8e8_64 = v3;
    }
    v4 = a1->f0x8f8_64;
    v5 = a2->f0x10_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_u *)((void *)a2 + 8);
    a1->f0x8f8_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v4, v6, 0, 5, 2, 3), v_shuffle32x4(v6, v4, 0, 5, 2, 3)), v4, v6);
    v8 = a1->f0x900_8;
    v9 = a2->f0x2f_8;
    v10 = a2->f0x2f_8;
    a1->f0x900_8 = v8 < v9 ? (uint32_t)v8 : (uint32_t)v9;
    v11 = a1->f0x901_8;
    a1->f0x901_8 = v11 > v10 ? (uint32_t)v11 : (uint32_t)v10;
    local_18 = v7;
    sub_144e532a0(&local_1c, &local_18);
    v12 = a1->f0x864_32;
    v13 = local_1c;
    v14 = (uint64_t)v12 << 2;
    if (v12 != 0) {
        v15 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v15 + 2152) == v13) {
                return v12;
            }
            v15 = v15 + 4;
        } while (v14 != v15);
    }
    v16 = v12 + 1;
    a1->f0x864_32 = v16;
    *(uint32_u *)((void *)a1 + v14 + 2152) = v13;
    return v16;
}

void sub_144e532a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = rcpps(u128(0x4200000041800000, 0x4200000042000000));
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000041800000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v_fadd32x4(*(uint128_t *)a2, u128(0x44d48000, 0x4705000047050000)));
    v3 = v_mul32x4(v_shuffle16x8(v_ftosi_rtz32x4(v_shuffle32x4(v2, v2, 1, 2, 6, 7)), 0, 0, 9, 2, 11, 4, 13, 6, 15), 0x45190000000850);
    *(uint32_u *)a1 = (uint32_t)(v3 >> 32) + ((uint32_t)v3 + (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v2)));
    return;
}
