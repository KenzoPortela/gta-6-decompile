#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e581c0(void)
{
    struct s_144e581c0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0xac0_32;
    if (v2 != 0 && v2 != 5) {
        v3 = sub_144e58200();
        v1->f0xac0_32 = 0;
        v1 = (struct s_144e581c0_33 *)v3;
    }
    return (uint64_t)v1;
}

uint64_t sub_144e58200(void)
{
    struct s_144e58200_33 *v1, *v4, *v17;
    uint32_t v2, v11, v12, v19;
    void *v3, *v16;
    uint16_t v5, v15;
    struct s_144e58200_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v14;
    uint8_t v18;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0xad4_32;
    v1->f0xad4_32 = v2 - 1;
    if (v2 != 1) {
        return (uint64_t)v1;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e585e0(*(uint64_u *)(*(uint64_u *)v3 + 2776));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = v4->f0xae0_16;
    v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    if (__builtin_expect(!!(v6->f0x1236e_16 != v5), 0)) {
        v6->f0x1236e_16 = v5;
        v7 = v6->f0x12520_64;
        if (v6->f0x123ee_16 == v5) {
            v8 = v7 & 0xffffffffffefffff;
        } else {
            v8 = v7 | 0x100000;
        }
        v6->f0x12520_64 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    if (v6->f0x12368_32 != 255) {
        v6->f0x12368_32 = 255;
        v9 = v6->f0x12520_64;
        if (__builtin_expect(!!(v6->f0x123e8_32 == 255), 0)) {
            v10 = v9 & 0xfffffffffdffffff;
        } else {
            v10 = v9 | 0x2000000;
        }
        v6->f0x12520_64 = v10;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
        v11 = v6->f0x12368_32;
    } else {
        v11 = 255;
    }
    v12 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788);
    if (__builtin_expect(!!(v11 != v12), 0)) {
        v6->f0x12368_32 = v12;
        v13 = v6->f0x12520_64;
        if (__builtin_expect(!!(v6->f0x123e8_32 == v12), 0)) {
            v14 = v13 & 0xfffffffffdffffff;
        } else {
            v14 = v13 | 0x2000000;
        }
        v6->f0x12520_64 = v14;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    v15 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2792);
    if (v6->f0x12378_16 != v15) {
        v6->f0x12378_16 = v15;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    v16 = (void *)v6 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v6->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v6 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v6->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    if (v6->f0x12360_64 != -1) {
        v6->f0x12360_64 = 0xffffffffffffffff;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v18 = v17->f0xaea_8;
    v6->f0x12741_8 = 0;
    v6->f0x12742_8 = v18;
    if (__builtin_expect(!!(v17->f0xaeb_8 != 1), 1)) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0xac8_64 = 0;
        return (uint64_t)v1;
    }
    if (v17->f0xaec_32 == 62) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0xac8_64 = 0;
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_144e58200_35 *)v4->f0x12a8_64;
    }
    sub_144fa7ab0(v6);
    v19 = v17->f0xaec_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(v4->f0x12a8_64, v19);
    v17->f0xaeb_8 = 0;
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0xac8_64 = 0;
    return (uint64_t)v1;
}
